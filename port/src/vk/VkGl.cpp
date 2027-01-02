// The OpenGL functions of the Vulkan renderer. See VkGl.h; work for the GPU is in VkDraw.cpp, objects in VkObjects.cpp.
#include "VkGl.h"

#include "VkState.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <filesystem>
#include <string_view>

#include "../nvn/CopyThreads.h"
#include "port/Port.h"

#undef MemoryBarrier

namespace port::vk {

State gState;
Names<Texture> gTextures;
Names<BufferObject> gBuffers;
Names<Program> gPrograms;
std::shared_ptr<Framebuffer> gScreen;

namespace {

GLenum gError = GL_NO_ERROR;
bool gRunning = false;
Names<Sampler> gSamplers;
Names<Framebuffer> gFramebuffers;
Names<Texture> gRenderbuffers;
Names<Shader> gShaders;  // the link thread makes them too
std::shared_ptr<Shader> ShaderOf(GLuint id) {
    std::lock_guard<std::recursive_mutex> lock(gLock);
    return gShaders.Get(id);
}
Names<Query> gQueries;
Names<VertexArray> gArrays;
std::vector<std::string> gExtensions;
std::shared_ptr<Texture> gScreenTexture;

template <typename T>
void NewNames(Names<T>& names, GLsizei n, GLuint* out) {
    for (GLsizei i = 0; i < n; i++) out[i] = names.Add(std::make_shared<T>());
}

std::shared_ptr<Framebuffer> FramebufferOf(GLuint id) { return id ? gFramebuffers.Get(id) : gScreen; }
std::shared_ptr<Program> ProgramOf(GLuint id, bool finished = true) {
    std::lock_guard<std::recursive_mutex> lock(gLock);
    std::shared_ptr<Program> p = gPrograms.Get(id);
    if (p && finished) p->Finish();
    return p;
}

// ============================================================================ errors, strings, numbers

GLenum APIENTRY GetError() {
    const GLenum e = gError;
    gError = GL_NO_ERROR;
    return e;
}

const GLubyte* APIENTRY GetString(GLenum name) {
    static std::string version, vendor;
    const char* s = "";
    switch (name) {
    case GL_VENDOR: vendor = "Vulkan device " + std::to_string(gDev.props.vendorID), s = vendor.c_str(); break;
    case GL_RENDERER: s = gDev.props.deviceName; break;
    case GL_VERSION: {
        const uint32_t v = gDev.props.apiVersion;
        version = "4.5 on Vulkan " + std::to_string(VK_API_VERSION_MAJOR(v)) + "." + std::to_string(VK_API_VERSION_MINOR(v)) + " (" + gDev.driver + ")";
        s = version.c_str();
        break;
    }
    default: SetError(GL_INVALID_ENUM); break;
    }
    return reinterpret_cast<const GLubyte*>(s);
}
const GLubyte* APIENTRY GetStringi(GLenum name, GLuint i) {
    if (name != GL_EXTENSIONS || i >= gExtensions.size()) return SetError(GL_INVALID_VALUE), nullptr;
    return reinterpret_cast<const GLubyte*>(gExtensions[i].c_str());
}

bool* Cap(GLenum cap) {
    State& g = gState;
    switch (cap) {
    case GL_RASTERIZER_DISCARD: return &g.discard;
    case GL_DEPTH_CLAMP: return &g.depthClamp;
    case GL_POLYGON_OFFSET_POINT: return &g.offsetPoint;
    case GL_POLYGON_OFFSET_LINE: return &g.offsetLine;
    case GL_POLYGON_OFFSET_FILL: return &g.offsetFill;
    case GL_COLOR_LOGIC_OP: return &g.logicOn;
    case GL_MULTISAMPLE: return &g.multisample;
    case GL_SAMPLE_ALPHA_TO_COVERAGE: return &g.alphaToCoverage;
    case GL_DEPTH_TEST: return &g.depthTest;
    case GL_STENCIL_TEST: return &g.stencilTest;
    case GL_CULL_FACE: return &g.cull;
    case GL_PRIMITIVE_RESTART: return &g.restart;
    case GL_SAMPLE_MASK: return &g.sampleMaskOn;
    case 0x8890 /*DEPTH_BOUNDS_TEST_EXT*/: return &g.depthBoundsOn;
    case GL_FRAMEBUFFER_SRGB: return &g.srgb;
    case GL_PROGRAM_POINT_SIZE: return &g.programPointSize;
    case GL_TEXTURE_CUBE_MAP_SEAMLESS: return &g.seamless;
    case GL_DITHER: return &g.dither;
    default: return nullptr;
    }
}
void SetCap(GLenum cap, bool on) {
    if (bool* b = Cap(cap)) *b = on;
    else if (cap == GL_BLEND) gState.blendOn = on ? 255 : 0;
    else if (cap == GL_SCISSOR_TEST) gState.scissorOn = on ? 0xFFFF : 0;
    else if (on) SetError(GL_INVALID_ENUM);
}
void SetCapi(GLenum cap, GLuint i, bool on) {
    if (cap == GL_BLEND && i < 8) gState.blendOn = (uint8_t)((gState.blendOn & ~(1u << i)) | (uint32_t)on << i);
    else if (cap == GL_SCISSOR_TEST && i < 16) gState.scissorOn = (uint16_t)((gState.scissorOn & ~(1u << i)) | (uint32_t)on << i);
    else SetError(GL_INVALID_VALUE);
}
void APIENTRY Enable(GLenum cap) { SetCap(cap, true); }
void APIENTRY Disable(GLenum cap) { SetCap(cap, false); }
void APIENTRY Enablei(GLenum cap, GLuint i) { SetCapi(cap, i, true); }
void APIENTRY Disablei(GLenum cap, GLuint i) { SetCapi(cap, i, false); }
GLboolean APIENTRY IsEnabled(GLenum cap) {
    if (const bool* b = Cap(cap)) return *b;
    return cap == GL_BLEND ? gState.blendOn & 1 : cap == GL_SCISSOR_TEST ? gState.scissorOn & 1 : 0;
}
GLboolean APIENTRY IsEnabledi(GLenum cap, GLuint i) {
    return cap == GL_BLEND ? gState.blendOn >> i & 1 : cap == GL_SCISSOR_TEST ? gState.scissorOn >> i & 1 : IsEnabled(cap);
}

template <typename T>
GLuint NameOf(const Names<T>& names, const std::shared_ptr<T>& o) {
    for (size_t i = 1; o && i < names.list.size(); i++)
        if (names.list[i] == o) return (GLuint)i;
    return 0;
}

int Numbers(GLenum name, GLuint i, double* v) {  // how many
    const State& g = gState;
    const auto& limits = gDev.props.limits;
    const StencilFace &front = g.face[0], &back = g.face[1];
    const BlendState& b = g.blend[i & 7];
    auto one = [&](double x) { return v[0] = x, 1; };
    auto list = [&](const auto* p, int n) {
        for (int k = 0; k < n; k++) v[k] = p[k];
        return n;
    };
    if (Cap(name) || name == GL_BLEND || name == GL_SCISSOR_TEST) return one(IsEnabledi(name, i));
    switch (name) {
    case GL_NUM_EXTENSIONS: return one((double)gExtensions.size());
    case GL_MAJOR_VERSION: return one(4);
    case GL_MINOR_VERSION: return one(5);
    case GL_UNIFORM_BUFFER_OFFSET_ALIGNMENT: return one((double)limits.minUniformBufferOffsetAlignment);
    case GL_SHADER_STORAGE_BUFFER_OFFSET_ALIGNMENT: return one((double)limits.minStorageBufferOffsetAlignment);
    case GL_NUM_PROGRAM_BINARY_FORMATS: return one(1);
    case GL_PROGRAM_BINARY_FORMATS: return one(0x564B);
    case GL_MAX_TEXTURE_SIZE: return one(limits.maxImageDimension2D);
    case GL_MAX_3D_TEXTURE_SIZE: return one(limits.maxImageDimension3D);
    case GL_MAX_ARRAY_TEXTURE_LAYERS: return one(limits.maxImageArrayLayers);
    case GL_MAX_SAMPLES: return one(limits.framebufferColorSampleCounts & 8 ? 8 : 4);
    case GL_MAX_COMBINED_TEXTURE_IMAGE_UNITS: return one((double)g.textures.size());
    case GL_MAX_IMAGE_UNITS: return one((double)g.images.size());
    case GL_MAX_UNIFORM_BUFFER_BINDINGS: return one((double)g.uniforms.size());
    case GL_MAX_VIEWPORTS: return one(16);
    case 0x90DE /*GL_MAX_SHADER_STORAGE_BLOCK_SIZE*/: return one((double)std::min<uint32_t>(limits.maxStorageBufferRange, INT32_MAX));
    case 0x9047: case 0x9048: case 0x9049: {  // NVX_gpu_memory_info: dedicated, total, available; KiB
        uint64_t total, available;
        MemoryBudget(&total, &available);
        return one((double)((name == 0x9049 ? available : total) >> 10));
    }
    case GL_DEPTH_FUNC: return one(g.depthFunc);
    case GL_DEPTH_WRITEMASK: return one(g.depthMask);
    case GL_STENCIL_FUNC: return one(front.func);
    case GL_STENCIL_BACK_FUNC: return one(back.func);
    case GL_STENCIL_FAIL: return one(front.fail);
    case GL_STENCIL_PASS_DEPTH_FAIL: return one(front.depthFail);
    case GL_STENCIL_PASS_DEPTH_PASS: return one(front.pass);
    case GL_STENCIL_BACK_FAIL: return one(back.fail);
    case GL_STENCIL_BACK_PASS_DEPTH_FAIL: return one(back.depthFail);
    case GL_STENCIL_BACK_PASS_DEPTH_PASS: return one(back.pass);
    case GL_STENCIL_REF: return one(front.ref);
    case GL_STENCIL_BACK_REF: return one(back.ref);
    case GL_STENCIL_VALUE_MASK: return one(front.valueMask);
    case GL_STENCIL_BACK_VALUE_MASK: return one(back.valueMask);
    case GL_STENCIL_WRITEMASK: return one(front.writeMask);
    case GL_STENCIL_BACK_WRITEMASK: return one(back.writeMask);
    case GL_BLEND_SRC_RGB: return one(b.src);
    case GL_BLEND_DST_RGB: return one(b.dst);
    case GL_BLEND_SRC_ALPHA: return one(b.srcA);
    case GL_BLEND_DST_ALPHA: return one(b.dstA);
    case GL_BLEND_EQUATION_RGB: return one(b.eq);
    case GL_BLEND_EQUATION_ALPHA: return one(b.eqA);
    case GL_BLEND_COLOR: return list(g.blendColor, 4);
    case GL_COLOR_WRITEMASK:
        for (int k = 0; k < 4; k++) v[k] = g.colorMask[i & 7] >> k & 1;
        return 4;
    case GL_CULL_FACE_MODE: return one(g.cullFace);
    case GL_FRONT_FACE: return one(g.frontFace);
    case GL_POLYGON_MODE: return v[0] = v[1] = g.polygonMode, 2;
    case GL_POLYGON_OFFSET_FACTOR: return one(g.offsetFactor);
    case GL_POLYGON_OFFSET_UNITS: return one(g.offsetUnits);
    case 0x8E1B /*POLYGON_OFFSET_CLAMP*/: return one(g.offsetClamp);
    case GL_LOGIC_OP_MODE: return one(g.logicOp);
    case GL_LINE_WIDTH: return one(g.lineWidth);
    case GL_POINT_SIZE: return one(g.pointSize);
    case GL_PRIMITIVE_RESTART_INDEX: return one(g.restartIndex);
    case GL_PATCH_VERTICES: return one(g.patchVertices);
    case GL_PATCH_DEFAULT_INNER_LEVEL: return list(g.inner, 2);
    case GL_PATCH_DEFAULT_OUTER_LEVEL: return list(g.outer, 4);
    case GL_SAMPLE_MASK_VALUE: return one(g.sampleMask);
    case 0x8891 /*DEPTH_BOUNDS_EXT*/: return list(g.depthBounds, 2);
    case GL_CLIP_ORIGIN: return one(g.upperLeft ? GL_UPPER_LEFT : GL_LOWER_LEFT);
    case GL_CLIP_DEPTH_MODE: return one(g.zeroToOne ? GL_ZERO_TO_ONE : GL_NEGATIVE_ONE_TO_ONE);
    case GL_VIEWPORT: return list(g.viewport[i & 15], 4);
    case GL_SCISSOR_BOX: return list(g.scissor[i & 15], 4);
    case GL_DEPTH_RANGE: return list(g.depthRange[i & 15], 2);
    case GL_CURRENT_PROGRAM: {
        std::lock_guard<std::recursive_mutex> lock(gLock);
        return one(NameOf(gPrograms, g.program));
    }
    case GL_DRAW_FRAMEBUFFER_BINDING: return one(NameOf(gFramebuffers, g.drawFbo));
    case GL_READ_FRAMEBUFFER_BINDING: return one(NameOf(gFramebuffers, g.readFbo));
    case GL_VERTEX_ARRAY_BINDING: return one(NameOf(gArrays, g.vao));
    case GL_PIXEL_PACK_BUFFER_BINDING: return one(NameOf(gBuffers, g.pack));
    case GL_PACK_ROW_LENGTH: case GL_PACK_SKIP_ROWS: case GL_PACK_SKIP_PIXELS: return one(0);
    case GL_PACK_ALIGNMENT: return one(g.packAlignment);
    case GL_UNPACK_ALIGNMENT: return one(g.unpackAlignment);
    case GL_UNPACK_ROW_LENGTH: return one(g.unpackRow);
    default:
        port::LogOnce(("vk-get-" + std::to_string(name)).c_str(), "vk: glGet of 0x%X is not known", name);
        SetError(GL_INVALID_ENUM);
        return 0;
    }
}
template <typename T>
void Get(GLenum name, GLuint i, T* out) {
    double v[4];
    const int n = Numbers(name, i, v);
    for (int k = 0; k < n; k++) {
        if constexpr (std::is_same_v<T, GLint>) out[k] = (GLint)(int64_t)std::floor(v[k] + 0.5);
        else out[k] = (T)v[k];
    }
}
void APIENTRY GetIntegerv(GLenum name, GLint* v) { Get(name, 0, v); }
void APIENTRY GetFloatv(GLenum name, GLfloat* v) { Get(name, 0, v); }
void APIENTRY GetDoublev(GLenum name, GLdouble* v) { Get(name, 0, v); }
void APIENTRY GetIntegeri_v(GLenum name, GLuint i, GLint* v) { Get(name, i, v); }
void APIENTRY GetFloati_v(GLenum name, GLuint i, GLfloat* v) { Get(name, i, v); }
void APIENTRY GetDoublei_v(GLenum name, GLuint i, GLdouble* v) { Get(name, i, v); }

void APIENTRY PixelStorei(GLenum name, GLint v) {
    if (name == GL_PACK_ALIGNMENT) gState.packAlignment = v;
    else if (name == GL_UNPACK_ALIGNMENT) gState.unpackAlignment = v;
    else if (name == GL_UNPACK_ROW_LENGTH) gState.unpackRow = v;
    else if (v) SetError(GL_INVALID_ENUM);
}

// ============================================================================ state

void APIENTRY Viewport(GLint x, GLint y, GLsizei w, GLsizei h) {
    for (auto& v : gState.viewport) v[0] = (float)x, v[1] = (float)y, v[2] = (float)w, v[3] = (float)h;
}
void APIENTRY ViewportIndexedf(GLuint i, GLfloat x, GLfloat y, GLfloat w, GLfloat h) {
    if (i >= 16) return SetError(GL_INVALID_VALUE);
    float* v = gState.viewport[i];
    v[0] = x, v[1] = y, v[2] = w, v[3] = h;
}
void APIENTRY ScissorIndexed(GLuint i, GLint x, GLint y, GLsizei w, GLsizei h) {
    if (i >= 16) return SetError(GL_INVALID_VALUE);
    int* v = gState.scissor[i];
    v[0] = x, v[1] = y, v[2] = w, v[3] = h;
}
void APIENTRY Scissor(GLint x, GLint y, GLsizei w, GLsizei h) {
    for (GLuint i = 0; i < 16; i++) ScissorIndexed(i, x, y, w, h);
}
void APIENTRY DepthRangeIndexed(GLuint i, GLdouble n, GLdouble f) {
    if (i >= 16) return SetError(GL_INVALID_VALUE);
    gState.depthRange[i][0] = (float)n, gState.depthRange[i][1] = (float)f;
}
void APIENTRY DepthRangef(GLfloat n, GLfloat f) {
    for (GLuint i = 0; i < 16; i++) DepthRangeIndexed(i, n, f);
}
void APIENTRY ClipControl(GLenum origin, GLenum depth) { gState.upperLeft = origin == GL_UPPER_LEFT, gState.zeroToOne = depth == GL_ZERO_TO_ONE; }
void APIENTRY BlendFuncSeparatei(GLuint i, GLenum s, GLenum d, GLenum sa, GLenum da) {
    if (i >= 8) return SetError(GL_INVALID_VALUE);
    BlendState& b = gState.blend[i];
    b.src = s, b.dst = d, b.srcA = sa, b.dstA = da;
}
void APIENTRY BlendEquationSeparatei(GLuint i, GLenum e, GLenum a) {
    if (i >= 8) return SetError(GL_INVALID_VALUE);
    gState.blend[i].eq = e, gState.blend[i].eqA = a;
}
void APIENTRY BlendColor(GLfloat r, GLfloat g, GLfloat b, GLfloat a) {
    float* c = gState.blendColor;
    c[0] = r, c[1] = g, c[2] = b, c[3] = a;
}
void APIENTRY ColorMaski(GLuint i, GLboolean r, GLboolean g, GLboolean b, GLboolean a) {
    if (i >= 8) return SetError(GL_INVALID_VALUE);
    gState.colorMask[i] = (uint8_t)((r ? 1 : 0) | (g ? 2 : 0) | (b ? 4 : 0) | (a ? 8 : 0));
}
void APIENTRY DepthFunc(GLenum f) { gState.depthFunc = f; }
void APIENTRY DepthMask(GLboolean on) { gState.depthMask = on != 0; }
template <typename F>
void Faces(GLenum face, F f) {
    if (face != GL_BACK) f(gState.face[0]);
    if (face != GL_FRONT) f(gState.face[1]);
}
void APIENTRY StencilFuncSeparate(GLenum face, GLenum func, GLint ref, GLuint mask) {
    Faces(face, [&](StencilFace& s) { s.func = func, s.ref = ref, s.valueMask = mask; });
}
void APIENTRY StencilOpSeparate(GLenum face, GLenum fail, GLenum depthFail, GLenum pass) {
    Faces(face, [&](StencilFace& s) { s.fail = fail, s.depthFail = depthFail, s.pass = pass; });
}
void APIENTRY StencilMaskSeparate(GLenum face, GLuint mask) {
    Faces(face, [&](StencilFace& s) { s.writeMask = mask; });
}
void APIENTRY CullFace(GLenum f) { gState.cullFace = f; }
void APIENTRY FrontFace(GLenum f) { gState.frontFace = f; }
void APIENTRY PolygonMode(GLenum, GLenum m) { gState.polygonMode = m; }
void APIENTRY PrimitiveRestartIndex(GLuint i) { gState.restartIndex = i; }
void APIENTRY LineWidth(GLfloat w) { gState.lineWidth = w; }
void APIENTRY PointSize(GLfloat s) { gState.pointSize = s; }
void APIENTRY PolygonOffsetClamp(GLfloat factor, GLfloat units, GLfloat clamp) {
    gState.offsetFactor = factor, gState.offsetUnits = units, gState.offsetClamp = clamp;
}
void APIENTRY PolygonOffset(GLfloat factor, GLfloat units) { PolygonOffsetClamp(factor, units, 0); }
void APIENTRY LogicOp(GLenum op) { gState.logicOp = op; }
void APIENTRY SampleMaski(GLuint i, GLbitfield mask) {
    if (i == 0) gState.sampleMask = mask;
}
void APIENTRY PatchParameteri(GLenum name, GLint v) {
    if (name == GL_PATCH_VERTICES && v > 0) gState.patchVertices = v;
}
void APIENTRY PatchParameterfv(GLenum name, const GLfloat* v) {
    if (name == GL_PATCH_DEFAULT_INNER_LEVEL) std::memcpy(gState.inner, v, 8);
    else if (name == GL_PATCH_DEFAULT_OUTER_LEVEL) std::memcpy(gState.outer, v, 16);
}
void APIENTRY DepthBoundsEXT(GLdouble lo, GLdouble hi) { gState.depthBounds[0] = (float)lo, gState.depthBounds[1] = (float)hi; }

// ============================================================================ textures

void APIENTRY CreateTextures(GLenum target, GLsizei n, GLuint* ids) {
    NewNames(gTextures, n, ids);
    for (GLsizei i = 0; i < n; i++) gTextures.Get(ids[i])->target = target;
}
void APIENTRY GenTextures(GLsizei n, GLuint* ids) { NewNames(gTextures, n, ids); }
GLboolean APIENTRY IsTexture(GLuint id) { return gTextures.Get(id) && gTextures.Get(id)->target; }
void APIENTRY DeleteTextures(GLsizei n, const GLuint* ids) {
    for (GLsizei i = 0; i < n; i++) {
        const std::shared_ptr<Texture> t = gTextures.Get(ids[i]);
        if (!t) continue;
        for (auto& u : gState.textures)
            if (u == t) u.reset();
        for (auto& u : gState.images)
            if (u.texture == t) u = ImageUnit();
        gTextures.Remove(ids[i]);
    }
}
void Storage(GLuint id, GLsizei levels, GLenum internal, GLsizei w, GLsizei h, GLsizei d, GLsizei samples) {
    const std::shared_ptr<Texture> t = gTextures.Get(id);
    if (!t || t->image) return SetError(GL_INVALID_OPERATION);
    const auto made = MakeTexture(t->target, levels, internal, w, h, d, samples, t->sparse);
    if (!made) return SetError(FormatOf(internal) ? GL_OUT_OF_MEMORY : GL_INVALID_ENUM);
    t->format = made->format, t->image = made->image, t->levels = made->levels, t->layers = made->layers;
}
void APIENTRY TextureStorage1D(GLuint id, GLsizei levels, GLenum f, GLsizei w) { Storage(id, levels, f, w, 1, 1, 1); }
void APIENTRY TextureStorage2D(GLuint id, GLsizei levels, GLenum f, GLsizei w, GLsizei h) { Storage(id, levels, f, w, h, 1, 1); }
void APIENTRY TextureStorage3D(GLuint id, GLsizei levels, GLenum f, GLsizei w, GLsizei h, GLsizei d) { Storage(id, levels, f, w, h, d, 1); }
void APIENTRY TextureStorage2DMultisample(GLuint id, GLsizei samples, GLenum f, GLsizei w, GLsizei h, GLboolean) { Storage(id, 1, f, w, h, 1, samples); }
void APIENTRY TextureStorage3DMultisample(GLuint id, GLsizei samples, GLenum f, GLsizei w, GLsizei h, GLsizei d, GLboolean) { Storage(id, 1, f, w, h, d, samples); }
void APIENTRY TextureView(GLuint id, GLenum target, GLuint of, GLenum internal, GLuint level, GLuint levels, GLuint layer, GLuint layers) {
    const std::shared_ptr<Texture> t = gTextures.Get(id), o = gTextures.Get(of);
    if (!t || t->target || !o || !o->image) return SetError(GL_INVALID_OPERATION);
    const auto made = MakeView(*o, target, FormatOf(internal), level, levels, layer, layers);
    if (!made) return SetError(GL_INVALID_OPERATION);
    t->target = target, t->format = made->format, t->image = made->image;
    t->level = made->level, t->levels = made->levels, t->layer = made->layer, t->layers = made->layers;
}
bool SetParameter(Sampler& s, GLenum name, const GLint* i, const GLfloat* f) {
    SamplerState& p = s.s;
    const GLint v = i ? i[0] : (GLint)f[0];
    const GLfloat x = f ? f[0] : (GLfloat)i[0];
    switch (name) {
    case GL_TEXTURE_MIN_FILTER: p.min = (GLenum)v; break;
    case GL_TEXTURE_MAG_FILTER: p.mag = (GLenum)v; break;
    case GL_TEXTURE_WRAP_S: p.wrap[0] = (GLenum)v; break;
    case GL_TEXTURE_WRAP_T: p.wrap[1] = (GLenum)v; break;
    case GL_TEXTURE_WRAP_R: p.wrap[2] = (GLenum)v; break;
    case GL_TEXTURE_COMPARE_MODE: p.compareMode = (GLenum)v; break;
    case GL_TEXTURE_COMPARE_FUNC: p.compareFunc = (GLenum)v; break;
    case GL_TEXTURE_MIN_LOD: p.minLod = x; break;
    case GL_TEXTURE_MAX_LOD: p.maxLod = x; break;
    case GL_TEXTURE_LOD_BIAS: p.bias = x; break;
    case GL_TEXTURE_MAX_ANISOTROPY_EXT: p.anisotropy = x; break;
    case GL_TEXTURE_SRGB_DECODE_EXT: p.skipDecode = v == 0x8A4A; break;
    case 0x9366 /*TEXTURE_REDUCTION_MODE*/: p.reduction = (GLenum)v; break;
    default: return false;
    }
    s.Changed();
    return true;
}
void APIENTRY TextureParameteriv(GLuint id, GLenum name, const GLint* v) {
    const std::shared_ptr<Texture>& t = gTextures.Get(id);
    if (!t) return SetError(GL_INVALID_OPERATION);
    if (name == GL_TEXTURE_SWIZZLE_RGBA) std::memcpy(t->swizzle, v, 16);
    else if (name == 0x91A6 /*TEXTURE_SPARSE*/) return void(t->sparse = v[0] && t->target == GL_TEXTURE_3D);
    else if (name == 0x91A7 /*VIRTUAL_PAGE_SIZE_INDEX*/) return;  // there is one
    else if (name == GL_DEPTH_STENCIL_TEXTURE_MODE) t->stencil = v[0] == GL_STENCIL_INDEX;
    else if (!SetParameter(t->sampler, name, v, nullptr)) return SetError(GL_INVALID_ENUM);
    t->sampled[0] = t->sampled[1] = VK_NULL_HANDLE;
}
void APIENTRY TextureParameteri(GLuint id, GLenum name, GLint v) { TextureParameteriv(id, name, &v); }
// what GL_ARB_sparse_texture asks: only volumes are sparse here (the game's light volumes)
void APIENTRY GetInternalformativ(GLenum target, GLenum internal, GLenum name, GLsizei n, GLint* v) {
    const Format* f = FormatOf(internal);
    VkExtent3D page;
    if (n < 1) return;
    const bool has = target == GL_TEXTURE_3D && f && SparsePage(*f, &page);
    if (name == 0x91A8 /*NUM_VIRTUAL_PAGE_SIZES*/) v[0] = has;
    else if (name >= 0x9195 && name <= 0x9197 && has) v[0] = (GLint)(name == 0x9195 ? page.width : name == 0x9196 ? page.height : page.depth);
    else if (name < 0x9195 || name > 0x9197) SetError(GL_INVALID_ENUM);
}
void APIENTRY TexturePageCommitmentEXT(GLuint id, GLint level, GLint x, GLint y, GLint z, GLsizei w, GLsizei h, GLsizei d, GLboolean commit) {
    const std::shared_ptr<Texture> t = gTextures.Get(id);
    if (!t || !t->image || !t->image->page.width || level) return SetError(GL_INVALID_OPERATION);
    CommitPages(*t->image, {x, y, z}, {(uint32_t)w, (uint32_t)h, (uint32_t)d}, commit);
}
void APIENTRY BindTextureUnit(GLuint unit, GLuint id) {
    if (unit < gState.textures.size()) gTextures.Set(gState.textures[unit], id);
}
void APIENTRY BindImageTexture(GLuint unit, GLuint id, GLint level, GLboolean layered, GLint layer, GLenum, GLenum format) {
    if (unit < gState.images.size()) gState.images[unit] = {gTextures.Get(id), (uint32_t)std::max(0, level), layered ? -1 : layer, format};
}
void APIENTRY GetTextureLevelParameteriv(GLuint id, GLint level, GLenum name, GLint* v) {
    const std::shared_ptr<Texture>& t = gTextures.Get(id);
    if (!t) return SetError(GL_INVALID_OPERATION);
    if (!t->image || level < 0 || (uint32_t)level >= t->levels) return void(*v = 0);
    const uint32_t l = (uint32_t)level;
    switch (name) {
    case GL_TEXTURE_WIDTH: *v = (GLint)t->Width(l); break;
    case GL_TEXTURE_HEIGHT: *v = (GLint)(t->target == GL_TEXTURE_1D_ARRAY ? t->layers : t->Height(l)); break;
    case GL_TEXTURE_DEPTH: *v = (GLint)(t->target == GL_TEXTURE_1D_ARRAY || t->target == GL_TEXTURE_CUBE_MAP ? 1 : t->Depth(l)); break;
    case GL_TEXTURE_INTERNAL_FORMAT: *v = (GLint)t->format->gl; break;
    case GL_TEXTURE_SAMPLES: *v = t->image->samples > 1 ? (GLint)t->image->samples : 0; break;
    default: SetError(GL_INVALID_ENUM); break;
    }
}

struct Region {
    uint32_t level = 0, layer = 0, layers = 1;
    VkOffset3D offset{};
    VkExtent3D extent{};
};
// OpenGL's box of a level (layers as the last coordinate) as part of the image
bool RegionOf(const Texture& t, GLint level, GLint x, GLint y, GLint z, GLsizei w, GLsizei h, GLsizei d, Region* r) {
    if (!t.image || level < 0 || (uint32_t)level >= t.levels || x < 0 || y < 0 || z < 0 || w < 1 || h < 1 || d < 1) return false;
    r->level = t.level + (uint32_t)level;
    if (t.target == GL_TEXTURE_1D_ARRAY) r->layer = (uint32_t)y, r->layers = (uint32_t)h, y = 0, h = 1;
    else if (t.target != GL_TEXTURE_3D) r->layer = (uint32_t)z, r->layers = (uint32_t)d, z = 0, d = 1;
    const uint32_t most = t.target == GL_TEXTURE_3D ? 1 : t.layers;
    if (r->layer + r->layers > most) return false;
    r->layer += t.layer;
    r->offset = {x, y, z}, r->extent = {(uint32_t)w, (uint32_t)h, (uint32_t)d};
    const uint32_t lw = std::max(1u, t.image->w >> r->level), lh = std::max(1u, t.image->h >> r->level), ld = std::max(1u, t.image->d >> r->level);
    if ((uint32_t)(x + w) > lw || (uint32_t)(y + h) > lh || (uint32_t)(z + d) > ld) {
        if (!(t.format->kind == Kind::Block)) return false;
        r->extent.width = std::min(r->extent.width, lw - std::min(lw, (uint32_t)x)), r->extent.height = std::min(r->extent.height, lh - std::min(lh, (uint32_t)y));
        if (!r->extent.width || !r->extent.height) return false;
    }
    return true;
}
size_t RowBytes(size_t bytes, int alignment) { return (bytes + (size_t)alignment - 1) / (size_t)alignment * (size_t)alignment; }

void CopyIn(Texture& t, const Region& r, const VkBufferImageCopy* c, uint32_t n, VkBuffer from) {
    Image& im = *t.image;
    const bool deep = im.type == VK_IMAGE_TYPE_3D;
    const uint32_t first = deep ? (uint32_t)r.offset.z : r.layer, end = first + (deep ? r.extent.depth : r.layers);
    const bool all = r.offset.x == 0 && r.offset.y == 0;  // parts of a layer may overlap: then as if it were the first upload
    if (!all) im.upBatch = 0;
    if (!all || r.extent.width < std::max(1u, im.w >> r.level) || r.extent.height < std::max(1u, im.h >> r.level)) Wipe(im);
    vk.CmdCopyBufferToImage(UploadTo(im, r.level, first, end), from, im.image, VK_IMAGE_LAYOUT_GENERAL, n, c);
}
void CopyNow(void* to, const void* from, size_t size) {  // drawing thread
    if (size < (256 << 10)) return void(std::memcpy(to, from, size));
    nvn::copies::Add(to, from, size);
    nvn::copies::Finish();
}

void Upload(GLuint id, GLint level, GLint x, GLint y, GLint z, GLsizei w, GLsizei h, GLsizei d, GLenum format, GLenum type, const void* data) {
    const std::shared_ptr<Texture> t = gTextures.Get(id);
    Region r;
    if (!t || w == 0 || h == 0 || d == 0) return;
    if (!RegionOf(*t, level, x, y, z, w, h, d, &r)) return SetError(GL_INVALID_VALUE);
    const Format& f = *t->format;
    const auto* from = static_cast<const uint8_t*>(data);
    if (const auto& b = gState.unpack; b && b->store) {
        if (!b->store->at.map) return SetError(GL_INVALID_OPERATION);
        WaitForGpu();  // not used by the backend
        from = b->store->at.map + (size_t)data;
    }
    if (!from) return;
    const size_t texel = TexelBytes(format, type);
    const size_t row = (size_t)(gState.unpackRow ? gState.unpackRow : w) * texel, stride = RowBytes(row, gState.unpackAlignment);
    const size_t rows = (size_t)h * (size_t)d, count = (size_t)w * rows;
    if (!texel || f.kind == Kind::Block) return SetError(GL_INVALID_OPERATION);
    VkBufferImageCopy c[2]{};
    c[0].imageSubresource = {t->image->aspects, r.level, r.layer, r.layers}, c[0].imageOffset = r.offset, c[0].imageExtent = r.extent;
    if (f.kind == Kind::DepthStencil) {
        const Staging s = Stage(count * 5);
        std::vector<uint8_t> tight(count * texel);
        for (size_t i = 0; i < rows; i++) std::memcpy(tight.data() + i * (size_t)w * texel, from + i * stride, (size_t)w * texel);
        if (!SplitDepthStencil(f, format, type, tight.data(), s.map, s.map + count * 4, count)) return SetError(GL_INVALID_OPERATION);
        c[1] = c[0];
        c[0].bufferOffset = s.offset, c[0].imageSubresource.aspectMask = VK_IMAGE_ASPECT_DEPTH_BIT;
        c[1].bufferOffset = s.offset + count * 4, c[1].imageSubresource.aspectMask = VK_IMAGE_ASPECT_STENCIL_BIT;
        return CopyIn(*t, r, c, 2, s.buffer);
    }
    const Staging s = Stage(count * f.bytes);
    c[0].bufferOffset = s.offset;
    if (stride == (size_t)w * texel) {
        if (format == f.format && type == f.type) CopyNow(s.map, from, count * texel);
        else if (!Convert(format, type, from, f.format, f.type, s.map, count)) return SetError(GL_INVALID_OPERATION);
    } else {
        for (size_t i = 0; i < rows; i++)
            if (!Convert(format, type, from + i * stride, f.format, f.type, s.map + i * (size_t)w * f.bytes, (size_t)w)) return SetError(GL_INVALID_OPERATION);
    }
    CopyIn(*t, r, c, 1, s.buffer);
}
void APIENTRY TextureSubImage1D(GLuint id, GLint l, GLint x, GLsizei w, GLenum f, GLenum t, const void* p) { Upload(id, l, x, 0, 0, w, 1, 1, f, t, p); }
void APIENTRY TextureSubImage2D(GLuint id, GLint l, GLint x, GLint y, GLsizei w, GLsizei h, GLenum f, GLenum t, const void* p) { Upload(id, l, x, y, 0, w, h, 1, f, t, p); }
void APIENTRY TextureSubImage3D(GLuint id, GLint l, GLint x, GLint y, GLint z, GLsizei w, GLsizei h, GLsizei d, GLenum f, GLenum t, const void* p) {
    Upload(id, l, x, y, z, w, h, d, f, t, p);
}
void APIENTRY CompressedTextureSubImage3D(GLuint id, GLint level, GLint x, GLint y, GLint z, GLsizei w, GLsizei h, GLsizei d, GLenum, GLsizei size, const void* data) {
    const std::shared_ptr<Texture> t = gTextures.Get(id);
    Region r;
    const auto& from = gState.unpack;
    if (!t || w == 0 || h == 0 || d == 0 || (!data && !from)) return;
    if (!RegionOf(*t, level, x, y, z, w, h, d, &r)) return SetError(GL_INVALID_VALUE);
    if (t->format->kind != Kind::Block) return SetError(GL_INVALID_OPERATION);
    if (from) {  // what a shader packed: the card copies it, in order with that shader
        const size_t at = reinterpret_cast<size_t>(data);
        Image& im = *t->image;
        if (!from->store || at + (size_t)size > from->size) return SetError(GL_INVALID_OPERATION);
        VkBufferImageCopy c{};
        c.bufferOffset = at, c.imageSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, r.level, r.layer, r.layers}, c.imageOffset = r.offset, c.imageExtent = r.extent;
        im.upBatch = 0;
        if (r.offset.x || r.offset.y || r.extent.width < std::max(1u, im.w >> r.level) || r.extent.height < std::max(1u, im.h >> r.level)) Wipe(im);
        im.fresh = false;
        return vk.CmdCopyBufferToImage(CopyTo(im.track, &from->store->track), from->store->buffer, im.image, VK_IMAGE_LAYOUT_GENERAL, 1, &c);
    }
    const Staging s = Stage((size_t)size);
    CopyNow(s.map, data, (size_t)size);
    VkBufferImageCopy c{};
    c.bufferOffset = s.offset, c.imageSubresource = {VK_IMAGE_ASPECT_COLOR_BIT, r.level, r.layer, r.layers}, c.imageOffset = r.offset, c.imageExtent = r.extent;
    CopyIn(*t, r, &c, 1, s.buffer);
}
void APIENTRY CompressedTextureSubImage2D(GLuint id, GLint level, GLint x, GLint y, GLsizei w, GLsizei h, GLenum f, GLsizei size, const void* data) {
    CompressedTextureSubImage3D(id, level, x, y, 0, w, h, 1, f, size, data);
}

// Texels to the CPU, or to the buffer at PIXEL_PACK_BUFFER
void Download(Texture& t, const Region& r, GLenum format, GLenum type, void* data) {
    const Format& f = *t.format;
    Image& im = *t.image;
    if (im.samples > 1) return SetError(GL_INVALID_OPERATION);
    const uint32_t w = r.extent.width, h = r.extent.height;
    const size_t slices = (size_t)r.extent.depth * r.layers;
    const bool block = f.kind == Kind::Block, both = f.kind == Kind::DepthStencil;
    const size_t bw = (w + f.bw - 1) / f.bw, bh = (h + f.bh - 1) / f.bh, count = bw * bh * slices;
    const size_t texel = block ? f.bytes : TexelBytes(format, type);
    if (!texel) return SetError(GL_INVALID_ENUM);
    const size_t stride = block ? bw * texel : RowBytes(bw * texel, gState.packAlignment), tight = bw * texel;
    const std::shared_ptr<BufferObject> pack = gState.pack;
    if (pack && !pack->store) return SetError(GL_INVALID_OPERATION);
    VkBufferImageCopy c[2]{};
    c[0].imageSubresource = {im.aspects, r.level, r.layer, r.layers}, c[0].imageOffset = r.offset, c[0].imageExtent = r.extent;
    const bool same = block || (!both && format == f.format && type == f.type);
    if (pack && same && stride == tight && (size_t)data % std::max<size_t>(4, texel) == 0) {
        Wipe(im);
        Transfer({{&im.track, Use::Read}, {&pack->store->track, Use::Write}});
        c[0].bufferOffset = (size_t)data;
        return vk.CmdCopyImageToBuffer(Main(), im.image, VK_IMAGE_LAYOUT_GENERAL, pack->store->buffer, 1, c);
    }
    if (pack && !pack->store->at.map) return SetError(GL_INVALID_OPERATION);
    const size_t bytes = both ? 5 : f.bytes;
    std::shared_ptr<Buffer> b = Reusable(count * bytes, Mem::ReadBack);
    if (!b) return SetError(GL_OUT_OF_MEMORY);
    Wipe(im);
    Transfer({{&im.track, Use::Read}});
    if (both) {
        c[1] = c[0];
        c[0].imageSubresource.aspectMask = VK_IMAGE_ASPECT_DEPTH_BIT;
        c[1].imageSubresource.aspectMask = VK_IMAGE_ASPECT_STENCIL_BIT, c[1].bufferOffset = count * 4;
    }
    vk.CmdCopyImageToBuffer(Main(), im.image, VK_IMAGE_LAYOUT_GENERAL, b->buffer, both ? 2 : 1, c);
    const Format* fp = &f;
    auto convert = [=](uint8_t* to) {
        const uint8_t* from = b->at.map;
        if (same && stride == tight) return void(std::memcpy(to, from, count * bytes));
        for (size_t i = 0; i < bh * slices; i++) {
            const size_t at = i * bw;
            if (both) MergeDepthStencil(*fp, from + at * 4, from + count * 4 + at, format, type, to + i * stride, bw);
            else Convert(fp->format, fp->type, from + at * bytes, format, type, to + i * stride, bw);
        }
    };
    if (pack) {
        pack->AddHostWrite((size_t)data, stride * bh * slices);
        Later([convert, pack, store = pack->store, at = (size_t)data] { convert(store->at.map + at); });
    } else {
        WaitForGpu();
        convert(static_cast<uint8_t*>(data));
    }
    Reuse(std::move(b), Mem::ReadBack);
}
void Read(GLuint id, GLint level, GLint x, GLint y, GLint z, GLsizei w, GLsizei h, GLsizei d, GLenum format, GLenum type, void* data) {
    std::shared_ptr<Texture> t = gTextures.Get(id);
    Region r;
    if (!t || !RegionOf(*t, level, x, y, z, w, h, d, &r)) return SetError(GL_INVALID_VALUE);
    if (t->format->kind != Kind::Block) return Download(*t, r, format, type, data);
    // decoded texels of a compressed texture: drawn to a plain one first
    if (t->target == GL_TEXTURE_3D) return SetError(GL_INVALID_OPERATION);
    const auto plain = MakeTexture(GL_TEXTURE_2D_ARRAY, 1, GL_RGBA32F, w, h, d, 1);
    if (!plain) return SetError(GL_OUT_OF_MEMORY);
    Framebuffer from, to;
    for (int i = 0; i < d; i++) {
        from.color[0] = {t, (uint32_t)level, z + i}, to.color[0] = {plain, 0, i};
        from.version++, to.version++;
        const uint16_t scissor = gState.scissorOn;
        gState.scissorOn = 0;
        const int a[4] = {x, y, x + w, y + h}, b[4] = {0, 0, w, h};
        Blit(from, to, a, b, GL_COLOR_BUFFER_BIT, false);
        gState.scissorOn = scissor;
    }
    Region all;
    if (RegionOf(*plain, 0, 0, 0, 0, w, h, d, &all)) Download(*plain, all, format, type, data);
}
void APIENTRY GetTextureSubImage(GLuint id, GLint l, GLint x, GLint y, GLint z, GLsizei w, GLsizei h, GLsizei d, GLenum f, GLenum t, GLsizei, void* p) {
    Read(id, l, x, y, z, w, h, d, f, t, p);
}
void LevelSize(const Texture& t, GLint level, GLsizei* w, GLsizei* h, GLsizei* d) {
    *w = (GLsizei)t.Width((uint32_t)level), *h = (GLsizei)t.Height((uint32_t)level), *d = (GLsizei)t.Depth((uint32_t)level);
    if (t.target == GL_TEXTURE_1D_ARRAY) *h = (GLsizei)t.layers, *d = 1;
}
void APIENTRY GetTextureImage(GLuint id, GLint level, GLenum f, GLenum type, GLsizei, void* p) {
    const std::shared_ptr<Texture> t = gTextures.Get(id);
    if (!t || !t->image || level < 0 || (uint32_t)level >= t->levels) return SetError(GL_INVALID_VALUE);
    GLsizei w, h, d;
    LevelSize(*t, level, &w, &h, &d);
    Read(id, level, 0, 0, 0, w, h, d, f, type, p);
}
void APIENTRY GetCompressedTextureImage(GLuint id, GLint level, GLsizei, void* p) {
    const std::shared_ptr<Texture> t = gTextures.Get(id);
    if (!t || !t->image || level < 0 || (uint32_t)level >= t->levels || t->format->kind != Kind::Block) return SetError(GL_INVALID_OPERATION);
    GLsizei w, h, d;
    LevelSize(*t, level, &w, &h, &d);
    Region r;
    if (RegionOf(*t, level, 0, 0, 0, w, h, d, &r)) Download(*t, r, 0, 0, p);
}
void APIENTRY ClearTexImage(GLuint id, GLint level, GLenum format, GLenum type, const void* data) {
    const std::shared_ptr<Texture> t = gTextures.Get(id);
    if (!t || !t->image || level < 0 || (uint32_t)level >= t->levels) return SetError(GL_INVALID_OPERATION);
    const Format& f = *t->format;
    Image& im = *t->image;
    if (f.kind == Kind::Block) return SetError(GL_INVALID_OPERATION);
    Wipe(im);
    const VkImageSubresourceRange range{im.aspects, t->level + (uint32_t)level, 1, t->layer, t->target == GL_TEXTURE_3D ? 1 : t->layers};
    if (im.aspects != VK_IMAGE_ASPECT_COLOR_BIT) {
        VkClearDepthStencilValue v{0, 0};
        if (data && format == GL_DEPTH_COMPONENT) Convert(format, type, data, GL_DEPTH_COMPONENT, GL_FLOAT, &v.depth, 1);
        if (data && format == GL_DEPTH_STENCIL) {
            Format f32 = f;
            f32.vk = VK_FORMAT_D32_SFLOAT_S8_UINT;
            uint8_t s = 0;
            SplitDepthStencil(f32, format, type, data, &v.depth, &s, 1);
            v.stencil = s;
        }
        return vk.CmdClearDepthStencilImage(CopyTo(im.track, nullptr), im.image, VK_IMAGE_LAYOUT_GENERAL, &v, 1, &range);
    }
    VkClearColorValue v{};
    if (data && f.kind != Kind::Float) Convert(format, type, data, GL_RGBA_INTEGER, f.kind == Kind::Uint ? GL_UNSIGNED_INT : GL_INT, &v, 1);
    else if (data) Convert(format, type, data, GL_RGBA, GL_FLOAT, &v, 1);
    if (data && im.format->vk != im.format->plain)  // it encodes the value, OpenGL stores it
        for (int i = 0; i < 3; i++) v.float32[i] = v.float32[i] <= 0.04045f ? v.float32[i] / 12.92f : std::pow((v.float32[i] + 0.055f) / 1.055f, 2.4f);
    if (data && im.format->vk != f.vk && im.format->plain != f.plain) {  // a view in another format: through its bytes
        uint8_t texel[16] = {};
        const bool srgb = im.format->vk != im.format->plain;
        if (srgb || !Convert(format, type, data, f.format, f.type, texel, 1)) return SetError(GL_INVALID_OPERATION);
        const Kind k = im.format->kind;
        Convert(im.format->format, im.format->type, texel, k == Kind::Float ? GL_RGBA : GL_RGBA_INTEGER, k == Kind::Float ? GL_FLOAT : k == Kind::Uint ? GL_UNSIGNED_INT : GL_INT, &v, 1);
    }
    vk.CmdClearColorImage(CopyTo(im.track, nullptr), im.image, VK_IMAGE_LAYOUT_GENERAL, &v, 1, &range);
}
void APIENTRY CopyImageSubData(GLuint src, GLenum srcTarget, GLint sl, GLint sx, GLint sy, GLint sz, GLuint dst, GLenum dstTarget, GLint dl, GLint dx, GLint dy,
                               GLint dz, GLsizei w, GLsizei h, GLsizei d) {
    const std::shared_ptr<Texture> a = srcTarget == GL_RENDERBUFFER ? gRenderbuffers.Get(src) : gTextures.Get(src);
    const std::shared_ptr<Texture> b = dstTarget == GL_RENDERBUFFER ? gRenderbuffers.Get(dst) : gTextures.Get(dst);
    Region from, to;
    if (!a || !b || !RegionOf(*a, sl, sx, sy, sz, w, h, d, &from)) return SetError(GL_INVALID_VALUE);
    // the target's box in its own texels, if one of the two is compressed
    const Format &fa = *a->format, &fb = *b->format;
    if (!RegionOf(*b, dl, dx, dy, dz, std::max(1, w / fa.bw * fb.bw), std::max(1, h / fa.bh * fb.bh), d, &to)) return SetError(GL_INVALID_VALUE);
    if (fa.bytes != fb.bytes || a->image->samples != b->image->samples) return SetError(GL_INVALID_OPERATION);
    VkImageCopy c{};
    c.srcSubresource = {a->image->aspects, from.level, from.layer, from.layers}, c.dstSubresource = {b->image->aspects, to.level, to.layer, to.layers};
    c.srcOffset = from.offset, c.dstOffset = to.offset, c.extent = from.extent;
    // between a volume's slices and layers the depth counts the layers
    if (a->target == GL_TEXTURE_3D && b->target != GL_TEXTURE_3D) c.extent.depth = to.layers;
    if (b->target == GL_TEXTURE_3D && a->target != GL_TEXTURE_3D) c.extent.depth = from.layers;
    a->image->upBatch = b->image->upBatch = 0;
    Wipe(*a->image), Wipe(*b->image);
    vk.CmdCopyImage(CopyTo(b->image->track, &a->image->track), a->image->image, VK_IMAGE_LAYOUT_GENERAL, b->image->image, VK_IMAGE_LAYOUT_GENERAL, 1, &c);
}

// ---- samplers
void APIENTRY CreateSamplers(GLsizei n, GLuint* ids) { NewNames(gSamplers, n, ids); }
void SamplerSet(GLuint id, GLenum name, const GLint* i, const GLfloat* f) {
    const auto& s = gSamplers.Get(id);
    if (!s || !SetParameter(*s, name, i, f)) SetError(GL_INVALID_ENUM);
}
void APIENTRY SamplerParameteri(GLuint id, GLenum name, GLint v) { SamplerSet(id, name, &v, nullptr); }
void APIENTRY SamplerParameterf(GLuint id, GLenum name, GLfloat v) { SamplerSet(id, name, nullptr, &v); }
void Border(GLuint id, GLenum name, const void* v, uint8_t kind) {
    const auto& s = gSamplers.Get(id);
    if (!s || name != GL_TEXTURE_BORDER_COLOR) return SetError(GL_INVALID_ENUM);
    std::memcpy(&s->s.border, v, 16), s->s.borderKind = kind;
    s->Changed();
}
void APIENTRY SamplerParameterfv(GLuint id, GLenum name, const GLfloat* v) {
    if (name == GL_TEXTURE_BORDER_COLOR) Border(id, name, v, 0);
    else SamplerSet(id, name, nullptr, v);
}
void APIENTRY SamplerParameterIiv(GLuint id, GLenum name, const GLint* v) { Border(id, name, v, 1); }
void APIENTRY SamplerParameterIuiv(GLuint id, GLenum name, const GLuint* v) { Border(id, name, v, 2); }
void APIENTRY GetSamplerParameterfv(GLuint id, GLenum name, GLfloat* v) {
    const auto& s = gSamplers.Get(id);
    if (!s) return SetError(GL_INVALID_OPERATION);
    const SamplerState& p = s->s;
    switch (name) {
    case GL_TEXTURE_MIN_FILTER: *v = (float)p.min; break;
    case GL_TEXTURE_MAG_FILTER: *v = (float)p.mag; break;
    case GL_TEXTURE_WRAP_S: *v = (float)p.wrap[0]; break;
    case GL_TEXTURE_WRAP_T: *v = (float)p.wrap[1]; break;
    case GL_TEXTURE_WRAP_R: *v = (float)p.wrap[2]; break;
    case GL_TEXTURE_COMPARE_MODE: *v = (float)p.compareMode; break;
    case GL_TEXTURE_COMPARE_FUNC: *v = (float)p.compareFunc; break;
    case GL_TEXTURE_MIN_LOD: *v = p.minLod; break;
    case GL_TEXTURE_MAX_LOD: *v = p.maxLod; break;
    case GL_TEXTURE_LOD_BIAS: *v = p.bias; break;
    case GL_TEXTURE_MAX_ANISOTROPY_EXT: *v = p.anisotropy; break;
    case GL_TEXTURE_BORDER_COLOR: std::memcpy(v, p.border.f, 16); break;
    case 0x9366: *v = (float)p.reduction; break;
    default: SetError(GL_INVALID_ENUM); break;
    }
}
void APIENTRY GetSamplerParameteriv(GLuint id, GLenum name, GLint* v) {
    GLfloat f[4] = {};
    GetSamplerParameterfv(id, name, f);
    *v = (GLint)f[0];
}
void APIENTRY GetSamplerParameterIiv(GLuint id, GLenum name, GLint* v) {
    if (name == GL_TEXTURE_BORDER_COLOR && gSamplers.Get(id)) std::memcpy(v, gSamplers.Get(id)->s.border.i, 16);
    else GetSamplerParameteriv(id, name, v);
}
void APIENTRY BindSampler(GLuint unit, GLuint id) {
    if (unit < gState.samplers.size()) gSamplers.Set(gState.samplers[unit], id);
}

// ============================================================================ framebuffers

void APIENTRY CreateFramebuffers(GLsizei n, GLuint* ids) { NewNames(gFramebuffers, n, ids); }
void APIENTRY DeleteFramebuffers(GLsizei n, const GLuint* ids) {
    for (GLsizei i = 0; i < n; i++) {
        const auto f = gFramebuffers.Get(ids[i]);
        if (!f) continue;
        if (gState.drawFbo == f) gState.drawFbo = gScreen;
        if (gState.readFbo == f) gState.readFbo = gScreen;
        gFramebuffers.Remove(ids[i]);
    }
}
void Attach(GLuint fbo, GLenum at, std::shared_ptr<Texture> t, GLint level, GLint layer) {
    const auto& f = gFramebuffers.Get(fbo);
    if (!f) return SetError(GL_INVALID_OPERATION);
    const Attachment a{t && t->image ? std::move(t) : nullptr, (uint32_t)std::max(0, level), layer};
    if (at >= GL_COLOR_ATTACHMENT0 && at < GL_COLOR_ATTACHMENT0 + 8) f->color[at - GL_COLOR_ATTACHMENT0] = a;
    if (at == GL_DEPTH_ATTACHMENT || at == GL_DEPTH_STENCIL_ATTACHMENT) f->depth = a;
    if (at == GL_STENCIL_ATTACHMENT || at == GL_DEPTH_STENCIL_ATTACHMENT) f->stencil = a;
    f->version++;
}
void APIENTRY NamedFramebufferTexture(GLuint fbo, GLenum at, GLuint id, GLint level) { Attach(fbo, at, gTextures.Get(id), level, -1); }
void APIENTRY NamedFramebufferTextureLayer(GLuint fbo, GLenum at, GLuint id, GLint level, GLint layer) { Attach(fbo, at, gTextures.Get(id), level, layer); }
void APIENTRY NamedFramebufferDrawBuffers(GLuint fbo, GLsizei n, const GLenum* b) {
    const auto f = FramebufferOf(fbo);
    if (!f || !fbo) return;
    for (GLsizei i = 0; i < 8; i++) f->draw[i] = i < n ? b[i] : GL_NONE;
    f->version++;
}
void APIENTRY NamedFramebufferReadBuffer(GLuint fbo, GLenum b) {
    const auto f = FramebufferOf(fbo);
    if (f && fbo) f->read = b;
}
void APIENTRY NamedFramebufferParameteri(GLuint fbo, GLenum name, GLint v) {
    const auto& f = gFramebuffers.Get(fbo);
    if (!f) return SetError(GL_INVALID_OPERATION);
    if (name == GL_FRAMEBUFFER_DEFAULT_WIDTH) f->width = v;
    if (name == GL_FRAMEBUFFER_DEFAULT_HEIGHT) f->height = v;
    f->version++;
}
GLenum APIENTRY CheckNamedFramebufferStatus(GLuint fbo, GLenum) {
    const auto f = FramebufferOf(fbo);
    if (!f) return GL_FRAMEBUFFER_UNDEFINED;
    bool any = f->width > 0 && f->height > 0;
    uint32_t samples = 0;
    auto check = [&](const Attachment& a, bool color) -> GLenum {
        if (!a.texture) return 0;
        any = true;
        const Image& im = *a.texture->image;
        if (a.level >= a.texture->levels) return GL_FRAMEBUFFER_INCOMPLETE_ATTACHMENT;
        if (color ? !a.texture->format->color || !(im.usage & VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT) : im.aspects == VK_IMAGE_ASPECT_COLOR_BIT)
            return color ? GL_FRAMEBUFFER_UNSUPPORTED : GL_FRAMEBUFFER_INCOMPLETE_ATTACHMENT;
        if (samples && samples != im.samples) return GL_FRAMEBUFFER_INCOMPLETE_MULTISAMPLE;
        samples = im.samples;
        return 0;
    };
    for (const Attachment& a : f->color)
        if (const GLenum e = check(a, true)) return e;
    if (const GLenum e = check(f->depth, false)) return e;
    if (const GLenum e = check(f->stencil, false)) return e;
    return any ? GL_FRAMEBUFFER_COMPLETE : GL_FRAMEBUFFER_INCOMPLETE_MISSING_ATTACHMENT;
}
void APIENTRY BindFramebuffer(GLenum target, GLuint id) {
    const auto f = FramebufferOf(id);
    if (!f) return SetError(GL_INVALID_OPERATION);
    if (target != GL_READ_FRAMEBUFFER) gState.drawFbo = f;
    if (target != GL_DRAW_FRAMEBUFFER) gState.readFbo = f;
}
void APIENTRY BlitNamedFramebuffer(GLuint read, GLuint draw, GLint sx0, GLint sy0, GLint sx1, GLint sy1, GLint dx0, GLint dy0, GLint dx1, GLint dy1, GLbitfield mask, GLenum filter) {
    const auto a = FramebufferOf(read), b = FramebufferOf(draw);
    if (!a || !b) return SetError(GL_INVALID_OPERATION);
    const int s[4] = {sx0, sy0, sx1, sy1}, d[4] = {dx0, dy0, dx1, dy1};
    Blit(*a, *b, s, d, mask, filter == GL_LINEAR);
}
void ClearColor(GLuint fbo, GLint i, const void* v) {
    const auto f = FramebufferOf(fbo);
    if (!f) return SetError(GL_INVALID_OPERATION);
    VkClearValue c{};
    std::memcpy(&c.color, v, 16);
    Clear(*f, VK_IMAGE_ASPECT_COLOR_BIT, i, c);
}
void ClearDepth(GLuint fbo, VkImageAspectFlags aspects, GLfloat depth, GLint stencil) {
    const auto f = FramebufferOf(fbo);
    if (!f) return SetError(GL_INVALID_OPERATION);
    VkClearValue c{};
    c.depthStencil = {std::clamp(depth, 0.0f, 1.0f), (uint32_t)stencil & 255};
    Clear(*f, aspects, -1, c);
}
void APIENTRY ClearNamedFramebufferfv(GLuint fbo, GLenum what, GLint i, const GLfloat* v) {
    if (what == GL_COLOR) ClearColor(fbo, i, v);
    else if (what == GL_DEPTH) ClearDepth(fbo, VK_IMAGE_ASPECT_DEPTH_BIT, *v, 0);
}
void APIENTRY ClearNamedFramebufferiv(GLuint fbo, GLenum what, GLint i, const GLint* v) {
    if (what == GL_COLOR) ClearColor(fbo, i, v);
    else if (what == GL_STENCIL) ClearDepth(fbo, VK_IMAGE_ASPECT_STENCIL_BIT, 0, *v);
}
void APIENTRY ClearNamedFramebufferuiv(GLuint fbo, GLenum what, GLint i, const GLuint* v) {
    if (what == GL_COLOR) ClearColor(fbo, i, v);
}
void APIENTRY ClearNamedFramebufferfi(GLuint fbo, GLenum, GLint, GLfloat depth, GLint stencil) {
    ClearDepth(fbo, VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT, depth, stencil);
}
void APIENTRY ReadPixels(GLint x, GLint y, GLsizei w, GLsizei h, GLenum format, GLenum type, void* data) {
    const Framebuffer& f = *gState.readFbo;
    const bool color = f.read >= GL_COLOR_ATTACHMENT0 && f.read < GL_COLOR_ATTACHMENT0 + 8;
    const Attachment& a = format == GL_DEPTH_COMPONENT || format == GL_DEPTH_STENCIL ? f.depth : f.color[color ? f.read - GL_COLOR_ATTACHMENT0 : 0];
    Region r;
    if (!a.texture || !RegionOf(*a.texture, (GLint)a.level, x, y, std::max(0, a.layer), w, h, 1, &r)) return SetError(GL_INVALID_OPERATION);
    Download(*a.texture, r, format, type, data);
}
void APIENTRY CreateRenderbuffers(GLsizei n, GLuint* ids) { NewNames(gRenderbuffers, n, ids); }
void APIENTRY NamedRenderbufferStorage(GLuint id, GLenum format, GLsizei w, GLsizei h) {
    if (!gRenderbuffers.Get(id)) return SetError(GL_INVALID_OPERATION);
    if (auto t = MakeTexture(GL_TEXTURE_2D, 1, format, w, h, 1, 1)) gRenderbuffers.list[id] = std::move(t);
    else SetError(GL_INVALID_ENUM);
}
void APIENTRY NamedFramebufferRenderbuffer(GLuint fbo, GLenum at, GLenum, GLuint id) { Attach(fbo, at, gRenderbuffers.Get(id), 0, -1); }

// ============================================================================ buffers

void APIENTRY CreateBuffers(GLsizei n, GLuint* ids) { NewNames(gBuffers, n, ids); }
void APIENTRY DeleteBuffers(GLsizei n, const GLuint* ids) {
    for (GLsizei i = 0; i < n; i++) {
        const auto b = gBuffers.Get(ids[i]);
        if (!b) continue;
        for (auto* points : {&gState.uniforms, &gState.storage})
            for (BufferRange& r : *points)
                if (r.buffer == b) r = BufferRange();
        if (gState.feedback.buffer == b) gState.feedback = BufferRange();
        for (auto* p : {&gState.pack, &gState.unpack, &gState.queryBuffer})
            if (*p == b) p->reset();
        gBuffers.Remove(ids[i]);
    }
}
bool Idle(const Buffer& b) { return b.track.used == 0 || b.track.used <= BatchesDone(); }
void WriteBuffer(BufferObject& b, size_t offset, size_t size, const void* data) {
    if (!data || !size) return;
    Buffer& s = *b.store;
    if (s.at.map && Idle(s) && !b.HostWritesTo(offset, size)) return void(std::memcpy(s.at.map + offset, data, size));
    const Staging st = Stage(size);
    std::memcpy(st.map, data, size);
    const VkBufferCopy c{st.offset, offset, size};
    vk.CmdCopyBuffer(CopyTo(s.track, nullptr), st.buffer, s.buffer, 1, &c);
}
void Forget(BufferObject& b) {
    if (!b.store) return;
    if (b.kind != Mem::Device && b.store.use_count() == 1) Reuse(std::move(b.store), b.kind);
    b.store.reset();
}
void APIENTRY NamedBufferData(GLuint id, GLsizeiptr size, const void* data, GLenum usage) {
    const auto& b = gBuffers.Get(id);
    if (!b || size < 0) return SetError(GL_INVALID_OPERATION);
    const Mem kind = usage == GL_STREAM_READ || usage == GL_DYNAMIC_READ || usage == GL_STATIC_READ ? Mem::ReadBack : Mem::Upload;
    if (!b->store || b->kind != kind || b->store->size < (VkDeviceSize)size || b->store->size > (VkDeviceSize)size * 4 + 4096 || !Idle(*b->store)) {
        Forget(*b);
        b->store = Reusable((VkDeviceSize)size, kind), b->kind = kind;
        if (!b->store) return SetError(GL_OUT_OF_MEMORY);
    }
    b->hostWrites.clear(), b->size = (size_t)size;
    WriteBuffer(*b, 0, (size_t)size, data);
}
void APIENTRY NamedBufferStorage(GLuint id, GLsizeiptr size, const void* data, GLbitfield flags) {
    const auto& b = gBuffers.Get(id);
    if (!b || b->store) return SetError(GL_INVALID_OPERATION);
    b->kind = flags & GL_MAP_READ_BIT ? Mem::ReadBack : flags & GL_MAP_WRITE_BIT ? Mem::Upload : Mem::Device;
    if (!(b->store = MakeBuffer((VkDeviceSize)size, b->kind))) return SetError(GL_OUT_OF_MEMORY);
    b->size = (size_t)size;
    WriteBuffer(*b, 0, (size_t)size, data);
}
void* APIENTRY MapNamedBufferRange(GLuint id, GLintptr offset, GLsizeiptr, GLbitfield) {
    const auto& b = gBuffers.Get(id);
    if (!b || !b->store || !b->store->at.map) return SetError(GL_INVALID_OPERATION), nullptr;
    return b->store->at.map + offset;
}
void APIENTRY NamedBufferSubData(GLuint id, GLintptr offset, GLsizeiptr size, const void* data) {
    const auto& b = gBuffers.Get(id);
    if (!b || !b->store || (size_t)(offset + size) > b->size) return SetError(GL_INVALID_VALUE);
    WriteBuffer(*b, (size_t)offset, (size_t)size, data);
}
void APIENTRY GetNamedBufferSubData(GLuint id, GLintptr offset, GLsizeiptr size, void* data) {
    const auto& b = gBuffers.Get(id);
    if (!b || !b->store || (size_t)(offset + size) > b->size) return SetError(GL_INVALID_VALUE);
    Buffer& s = *b->store;
    if (s.at.map) {
        if (s.track.writeBatch > BatchesDone() || b->HostWritesTo((size_t)offset, (size_t)size)) WaitForGpu();
        return void(std::memcpy(data, s.at.map + offset, (size_t)size));
    }
    std::shared_ptr<Buffer> to = Reusable((VkDeviceSize)size, Mem::ReadBack);
    const VkBufferCopy c{(VkDeviceSize)offset, 0, (VkDeviceSize)size};
    Transfer({{&s.track, Use::Read}});
    vk.CmdCopyBuffer(Main(), s.buffer, to->buffer, 1, &c);
    WaitForGpu();
    std::memcpy(data, to->at.map, (size_t)size);
    Reuse(std::move(to), Mem::ReadBack);
}
void APIENTRY CopyNamedBufferSubData(GLuint from, GLuint to, GLintptr a, GLintptr b, GLsizeiptr size) {
    const auto &x = gBuffers.Get(from), &y = gBuffers.Get(to);
    if (!x || !y || !x->store || !y->store || (size_t)(a + size) > x->size || (size_t)(b + size) > y->size) return SetError(GL_INVALID_VALUE);
    if (!size) return;
    if (x->HostWritesTo((size_t)a, (size_t)size)) WaitForGpu();
    const VkBufferCopy c{(VkDeviceSize)a, (VkDeviceSize)b, (VkDeviceSize)size};
    vk.CmdCopyBuffer(CopyTo(y->store->track, &x->store->track), x->store->buffer, y->store->buffer, 1, &c);
}
void APIENTRY BindBuffer(GLenum target, GLuint id) {
    const auto b = gBuffers.Get(id);
    if (target == GL_PIXEL_PACK_BUFFER) gState.pack = b;
    else if (target == GL_PIXEL_UNPACK_BUFFER) gState.unpack = b;
    else if (target == GL_QUERY_BUFFER) gState.queryBuffer = b;
    else if (target == GL_DRAW_INDIRECT_BUFFER) gState.indirect = b;
    else SetError(GL_INVALID_ENUM);
}
void APIENTRY BindBufferRange(GLenum target, GLuint i, GLuint id, GLintptr offset, GLsizeiptr size) {
    BufferRange* r = nullptr;
    if (target == GL_UNIFORM_BUFFER && i < gState.uniforms.size()) r = &gState.uniforms[i];
    else if (target == GL_SHADER_STORAGE_BUFFER && i < gState.storage.size()) r = &gState.storage[i];
    else if (target == GL_TRANSFORM_FEEDBACK_BUFFER && i == 0) r = &gState.feedback;
    else return SetError(GL_INVALID_VALUE);
    gBuffers.Set(r->buffer, id);
    r->offset = (size_t)offset, r->size = (size_t)size;
}
void APIENTRY BindBufferBase(GLenum target, GLuint i, GLuint id) { BindBufferRange(target, i, id, 0, 0); }

// ---- vertex arrays
void APIENTRY CreateVertexArrays(GLsizei n, GLuint* ids) { NewNames(gArrays, n, ids); }
void APIENTRY BindVertexArray(GLuint id) { gState.vao = gArrays.Get(id); }
VertexArray* ArrayOf(GLuint id, GLuint i) {
    if (gArrays.Get(id) && i < 16) return gArrays.Get(id).get();
    SetError(GL_INVALID_VALUE);
    return nullptr;
}
void APIENTRY VertexArrayVertexBuffer(GLuint id, GLuint i, GLuint buffer, GLintptr offset, GLsizei stride) {
    if (VertexArray* a = ArrayOf(id, i)) gBuffers.Set(a->binding[i].buffer, buffer), a->binding[i].offset = (size_t)offset, a->binding[i].stride = (uint32_t)stride;
}
void AttribSet(GLuint id, GLuint i, GLint size, GLenum type, bool normalized, bool integer, GLuint offset) {
    VertexArray* a = ArrayOf(id, i);
    if (!a) return;
    const Attrib f = AttribFormat(size, type, normalized, integer);
    if (!f.vk) {
        port::LogOnce(("vk-attrib-" + std::to_string(type)).c_str(), "vk: no vertex format for type 0x%X, %d components", type, size);
        return SetError(GL_INVALID_ENUM);
    }
    a->attrib[i].format = f.vk, a->attrib[i].offset = offset;
}
void APIENTRY VertexArrayAttribFormat(GLuint id, GLuint i, GLint size, GLenum type, GLboolean normalized, GLuint offset) { AttribSet(id, i, size, type, normalized != 0, false, offset); }
void APIENTRY VertexArrayAttribIFormat(GLuint id, GLuint i, GLint size, GLenum type, GLuint offset) { AttribSet(id, i, size, type, false, true, offset); }
void APIENTRY VertexArrayAttribBinding(GLuint id, GLuint i, GLuint binding) {
    if (VertexArray* a = ArrayOf(id, i); a && binding < 16) a->attrib[i].binding = (uint8_t)binding;
}
void APIENTRY VertexArrayBindingDivisor(GLuint id, GLuint i, GLuint divisor) {
    if (VertexArray* a = ArrayOf(id, i)) a->binding[i].divisor = divisor;
}
void APIENTRY EnableVertexArrayAttrib(GLuint id, GLuint i) {
    if (VertexArray* a = ArrayOf(id, i)) a->enabled |= 1u << i;
}
void APIENTRY DisableVertexArrayAttrib(GLuint id, GLuint i) {
    if (VertexArray* a = ArrayOf(id, i)) a->enabled &= ~(1u << i);
}
void APIENTRY VertexArrayElementBuffer(GLuint id, GLuint buffer) {
    if (VertexArray* a = ArrayOf(id, 0)) a->elements = gBuffers.Get(buffer);
}

// ============================================================================ programs

GLuint APIENTRY CreateShader(GLenum stage) {
    std::lock_guard<std::recursive_mutex> lock(gLock);
    return gShaders.Add(std::make_shared<Shader>(Shader{stage, {}}));
}
void APIENTRY ShaderSourceText(GLuint id, GLsizei n, const GLchar* const* text, const GLint* length) {
    const auto s = ShaderOf(id);
    if (!s) return SetError(GL_INVALID_VALUE);
    s->text.clear();
    for (GLsizei i = 0; i < n; i++) s->text += length && length[i] >= 0 ? std::string(text[i], (size_t)length[i]) : std::string(text[i]);
}
void APIENTRY CompileShader(GLuint) {}  // with the link
void APIENTRY GetShaderiv(GLuint, GLenum name, GLint* v) { *v = name == GL_COMPILE_STATUS ? GL_TRUE : name == 0x91B1 ? GL_TRUE : 0; }
void APIENTRY GetShaderInfoLog(GLuint, GLsizei size, GLsizei* length, GLchar* text) {
    if (length) *length = 0;
    if (size > 0) *text = 0;
}
void APIENTRY DeleteShader(GLuint id) {
    std::lock_guard<std::recursive_mutex> lock(gLock);
    gShaders.Remove(id);
}
GLuint APIENTRY CreateProgram() {
    std::lock_guard<std::recursive_mutex> lock(gLock);
    return gPrograms.Add(std::make_shared<Program>());
}
GLboolean APIENTRY IsProgram(GLuint id) { return ProgramOf(id, false) != nullptr; }
void APIENTRY DeleteProgram(GLuint id) {
    std::shared_ptr<Program> p = ProgramOf(id, false);
    std::lock_guard<std::recursive_mutex> lock(gLock);
    gPrograms.Remove(id);
}
void APIENTRY AttachShader(GLuint id, GLuint shader) {
    const auto p = ProgramOf(id, false);
    if (const auto s = ShaderOf(shader); p && s) p->shaders.push_back(s);
}
void APIENTRY DetachShader(GLuint id, GLuint shader) {
    const auto p = ProgramOf(id, false);
    if (p) p->shaders.erase(std::remove(p->shaders.begin(), p->shaders.end(), ShaderOf(shader)), p->shaders.end());
}
void APIENTRY ProgramParameteri(GLuint, GLenum, GLint) {}
void APIENTRY TransformFeedbackVaryings(GLuint id, GLsizei n, const GLchar* const* names, GLenum) {
    if (const auto p = ProgramOf(id, false)) p->feedback.assign(names, names + n);
}
void APIENTRY LinkProgram(GLuint id) {
    const auto p = ProgramOf(id, false);
    if (!p) return SetError(GL_INVALID_VALUE);
    auto job = std::make_shared<LinkJob>();
    for (const auto& s : p->shaders) job->sources.push_back({s->stage, s->text});
    if (gDev.feedback) job->feedback = p->feedback;
    p->job = job;
    StartLink(std::move(job));
}
void APIENTRY ProgramBinary(GLuint id, GLenum, const void* data, GLsizei size) {
    const auto p = ProgramOf(id, false);
    if (!p) return SetError(GL_INVALID_VALUE);
    Linked l;
    if (!port::vk::Load(data, (size_t)size, &l)) l = Linked();
    auto job = std::make_shared<LinkJob>();
    job->result = std::move(l);
    job->parts = MakeParts(job->result);
    if (const auto made = job->parts) {
        job->result.DropCode();
        StartLater([made] { CompileParts(made, false); });
    }
    job->Set();
    p->job = std::move(job);
    ProgramOf(id);
}
void APIENTRY GetProgramiv(GLuint id, GLenum name, GLint* v) {
    if (name == 0x91B1 /*COMPLETION_STATUS_KHR*/) {
        const auto p = ProgramOf(id, false);
        *v = !p || !p->job || p->job->Done();
        return;
    }
    const auto p = ProgramOf(id);
    if (!p) return SetError(GL_INVALID_VALUE);
    switch (name) {
    case GL_LINK_STATUS: case GL_VALIDATE_STATUS: *v = p->p.ok; break;
    case GL_INFO_LOG_LENGTH: *v = p->p.log.empty() ? 0 : (GLint)p->p.log.size() + 1; break;
    case GL_PROGRAM_BINARY_LENGTH: *v = p->p.ok && p->p.HasCode() ? (GLint)Store(p->p).size() : 0; break;
    case 0x8918 /*GEOMETRY_OUTPUT_TYPE*/: *v = (GLint)p->p.geometryOut; break;
    default: SetError(GL_INVALID_ENUM); break;
    }
}
void APIENTRY GetProgramInfoLog(GLuint id, GLsizei size, GLsizei* length, GLchar* text) {
    const auto p = ProgramOf(id);
    if (!p || size < 1) return;
    const size_t n = std::min(p->p.log.size(), (size_t)size - 1);
    std::memcpy(text, p->p.log.data(), n);
    text[n] = 0;
    if (length) *length = (GLsizei)n;
}
void APIENTRY GetProgramBinary(GLuint id, GLsizei size, GLsizei* length, GLenum* format, void* data) {
    const auto p = ProgramOf(id);
    const std::vector<uint8_t> b = p && p->p.ok && p->p.HasCode() ? Store(p->p) : std::vector<uint8_t>();
    const bool fits = !b.empty() && b.size() <= (size_t)size;
    if (fits) std::memcpy(data, b.data(), b.size());
    if (length) *length = fits ? (GLsizei)b.size() : 0;
    if (format) *format = 0x564B;
}
GLuint APIENTRY GetUniformBlockIndex(GLuint id, const GLchar* name) {
    const auto p = ProgramOf(id);
    std::string_view n = name;
    for (int round = 0; p && round < 2; round++) {
        for (size_t i = 0; i < p->blockIndex.size(); i++)
            if (p->p.slots[p->blockIndex[i]].name == n) return (GLuint)i;
        if (n.empty() || n.back() != 'F') break;
        n.remove_suffix(1);  // the float view of a block shares its binding
    }
    return GL_INVALID_INDEX;
}
void APIENTRY UniformBlockBinding(GLuint id, GLuint block, GLuint point) {
    const auto p = ProgramOf(id);
    if (!p || block >= p->blockIndex.size()) return SetError(GL_INVALID_VALUE);
    p->p.slots[p->blockIndex[block]].point = (int32_t)point;
}
GLint APIENTRY GetUniformLocation(GLuint id, const GLchar* name) {
    const auto p = ProgramOf(id);
    if (!p) return -1;
    for (const Uniform& u : p->p.uniforms)
        if (u.name == name) return u.location;
    for (size_t i = 0; i < p->p.slots.size(); i++)
        if (p->p.slots[i].type >= Slot::Texture && p->p.slots[i].name == name) return kSamplerLocations + (GLint)i;
    return -1;
}
void SetUniform(GLuint id, GLint location, const void* v, size_t size) {
    const auto p = ProgramOf(id);
    if (!p || location < 0) return;
    if (location >= kSamplerLocations) {
        const size_t i = (size_t)(location - kSamplerLocations);
        if (i < p->p.slots.size()) std::memcpy(&p->p.slots[i].point, v, 4);
        return;
    }
    for (const Uniform& u : p->p.uniforms)
        if (u.location == location) std::memcpy(p->push.data() + u.offset, v, std::min<size_t>(size, u.size));
}
void APIENTRY ProgramUniform1i(GLuint id, GLint l, GLint v) { SetUniform(id, l, &v, 4); }
void APIENTRY ProgramUniform1ui(GLuint id, GLint l, GLuint v) { SetUniform(id, l, &v, 4); }
void APIENTRY ProgramUniform1f(GLuint id, GLint l, GLfloat v) { SetUniform(id, l, &v, 4); }
void APIENTRY ProgramUniform2f(GLuint id, GLint l, GLfloat a, GLfloat b) {
    const GLfloat v[2] = {a, b};
    SetUniform(id, l, v, 8);
}
void APIENTRY ProgramUniform4f(GLuint id, GLint l, GLfloat a, GLfloat b, GLfloat c, GLfloat d) {
    const GLfloat v[4] = {a, b, c, d};
    SetUniform(id, l, v, 16);
}
void APIENTRY ProgramUniform2ui(GLuint id, GLint l, GLuint a, GLuint b) {
    const GLuint v[2] = {a, b};
    SetUniform(id, l, v, 8);
}
void APIENTRY UseProgram(GLuint id) { gState.program = ProgramOf(id, false); }
void APIENTRY MaxShaderCompilerThreadsKHR(GLuint) {}

// ============================================================================ draws, order, queries

void APIENTRY DrawArraysInstancedBaseInstance(GLenum mode, GLint first, GLsizei count, GLsizei instances, GLuint base) { Draw(mode, first, count, instances, 0, base, 0, 0); }
void APIENTRY DrawElementsInstancedBaseVertexBaseInstance(GLenum mode, GLsizei count, GLenum type, const void* indices, GLsizei instances, GLint baseVertex, GLuint base) {
    Draw(mode, 0, count, instances, baseVertex, base, type, (size_t)indices);
}
void APIENTRY DrawArraysIndirect(GLenum mode, const void* at) {  // not line loops
    const auto& b = gState.indirect;
    if (!b || !b->store || (size_t)at + 16 > b->size || (size_t)at % 4) return SetError(GL_INVALID_OPERATION);
    if (b->HostWritesTo((size_t)at, 16)) WaitForGpu();
    Draw(mode, 0, 1, 1, 0, 0, 0, 0, b->store.get(), (size_t)at);
}
void APIENTRY DispatchCompute(GLuint x, GLuint y, GLuint z) { Dispatch(x, y, z); }
void APIENTRY MemoryBarrier(GLbitfield) { gStores++; }
void APIENTRY Flush() {
    if (Recording()) Submit();
}
void APIENTRY Finish() { WaitForGpu(); }
GLsync APIENTRY FenceSync(GLenum, GLbitfield) {
    Flush();
    return reinterpret_cast<GLsync>(new Fence{BatchNumber() - 1});
}
GLenum APIENTRY ClientWaitSync(GLsync f, GLbitfield, GLuint64 ns) {
    const uint64_t batch = reinterpret_cast<Fence*>(f)->batch;
    const bool done = BatchesDone() >= batch;
    if (!done && !ns) return GL_TIMEOUT_EXPIRED;
    if (!WaitBatch(batch, ns)) return GL_TIMEOUT_EXPIRED;
    return done ? GL_ALREADY_SIGNALED : GL_CONDITION_SATISFIED;
}
void APIENTRY DeleteSync(GLsync f) { delete reinterpret_cast<Fence*>(f); }
void APIENTRY BeginTransformFeedback(GLenum) { gState.feedbackOn = true, gState.feedbackStarted = false; }
void APIENTRY EndTransformFeedback() { gState.feedbackOn = false; }

void APIENTRY CreateQueries(GLenum target, GLsizei n, GLuint* ids) {
    NewNames(gQueries, n, ids);
    for (GLsizei i = 0; i < n; i++) gQueries.Get(ids[i])->target = target;
}
void APIENTRY BeginQueryOf(GLenum target, GLuint id) {
    if (gQueries.Get(id)) BeginQuery(target, gQueries.Get(id));
    else SetError(GL_INVALID_OPERATION);
}
void APIENTRY EndQueryOf(GLenum target) { EndQuery(target); }
void APIENTRY QueryCounter(GLuint id, GLenum) {
    if (gQueries.Get(id)) Timestamp(*gQueries.Get(id));
}
void APIENTRY GetQueryObjectui64v(GLuint id, GLenum name, GLuint64* v) {
    const std::shared_ptr<Query> q = gQueries.Get(id);
    if (!q) return SetError(GL_INVALID_OPERATION);
    if (const auto b = gState.queryBuffer; b && b->store) {
        if (!b->store->at.map) return SetError(GL_INVALID_OPERATION);
        const size_t at = reinterpret_cast<size_t>(v);
        b->AddHostWrite(at, 8);
        // its segments as they are now: the query may start anew before the GPU is there
        Later([copy = *q, store = b->store, at]() mutable {
            const uint64_t value = copy.Value();
            std::memcpy(store->at.map + at, &value, 8);
        });
        return;
    }
    const bool done = q->batch <= BatchesDone();
    if (name == GL_QUERY_RESULT_AVAILABLE) return void(*v = done);
    if (q->batch == BatchNumber()) Submit();
    WaitBatch(q->batch, ~0ull);
    *v = q->Value();
}

// ============================================================================ the table

struct Entry {
    const char* name;
    void* f;
};
#define F(name) {"gl" #name, reinterpret_cast<void*>(name)}
const Entry kFunctions[] = {
    F(GetError), F(GetIntegerv), F(GetFloatv), F(GetDoublev), F(GetIntegeri_v), F(GetFloati_v), F(GetDoublei_v), F(GetString), F(GetStringi),
    F(IsEnabled), F(IsEnabledi), F(PixelStorei), F(Enable), F(Disable), F(Enablei), F(Disablei), F(Viewport), F(Scissor), F(DepthRangef),
    F(ClipControl), F(BlendFuncSeparatei), F(BlendEquationSeparatei), F(BlendColor), F(ColorMaski), F(DepthFunc), F(DepthMask),
    F(StencilFuncSeparate), F(StencilOpSeparate), F(StencilMaskSeparate), F(CullFace), F(FrontFace), F(PolygonMode), F(PrimitiveRestartIndex),
    F(LineWidth), F(PointSize), F(PolygonOffset), F(PolygonOffsetClamp), F(LogicOp), F(ViewportIndexedf), F(ScissorIndexed), F(DepthRangeIndexed),
    F(SampleMaski), F(PatchParameteri), F(PatchParameterfv), F(DepthBoundsEXT), F(CreateTextures), F(GenTextures), F(IsTexture), F(DeleteTextures),
    F(TextureView), F(ClearTexImage), F(TextureParameteriv), F(TextureParameteri), F(TextureStorage1D), F(TextureStorage2D), F(TextureStorage3D),
    F(TextureStorage2DMultisample), F(TextureStorage3DMultisample), F(TextureSubImage1D), F(TextureSubImage2D), F(TextureSubImage3D),
    F(CompressedTextureSubImage2D), F(CompressedTextureSubImage3D), F(GetTextureImage), F(GetTextureLevelParameteriv), F(GetTextureSubImage),
    F(GetCompressedTextureImage), F(GetInternalformativ), F(TexturePageCommitmentEXT), F(CopyImageSubData), F(BindTextureUnit), F(BindImageTexture), F(CreateSamplers), F(SamplerParameteri),
    F(SamplerParameterf), F(SamplerParameterfv), F(SamplerParameterIiv), F(SamplerParameterIuiv), F(GetSamplerParameteriv), F(GetSamplerParameterfv),
    F(GetSamplerParameterIiv), F(BindSampler), F(CreateFramebuffers), F(DeleteFramebuffers), F(BindFramebuffer), F(NamedFramebufferTexture),
    F(NamedFramebufferTextureLayer), F(NamedFramebufferDrawBuffers), F(NamedFramebufferReadBuffer), F(NamedFramebufferParameteri),
    F(CheckNamedFramebufferStatus), F(BlitNamedFramebuffer), F(ClearNamedFramebufferfv), F(ClearNamedFramebufferiv), F(ClearNamedFramebufferuiv),
    F(ClearNamedFramebufferfi), F(ReadPixels), F(CreateRenderbuffers), F(NamedRenderbufferStorage), F(NamedFramebufferRenderbuffer), F(CreateBuffers),
    F(DeleteBuffers), F(NamedBufferData), F(NamedBufferStorage), F(MapNamedBufferRange), F(NamedBufferSubData), F(GetNamedBufferSubData),
    F(CopyNamedBufferSubData), F(BindBuffer), F(BindBufferRange), F(BindBufferBase), F(CreateVertexArrays), F(BindVertexArray),
    F(VertexArrayVertexBuffer), F(VertexArrayAttribFormat), F(VertexArrayAttribIFormat), F(VertexArrayAttribBinding), F(VertexArrayBindingDivisor),
    F(EnableVertexArrayAttrib), F(DisableVertexArrayAttrib), F(VertexArrayElementBuffer), F(CreateShader), {"glShaderSource", reinterpret_cast<void*>(ShaderSourceText)},
    F(CompileShader), F(GetShaderiv), F(GetShaderInfoLog), F(DeleteShader), F(CreateProgram), F(IsProgram), F(DeleteProgram), F(AttachShader),
    F(DetachShader), F(ProgramParameteri), F(TransformFeedbackVaryings), F(LinkProgram), F(ProgramBinary), F(GetProgramiv), F(GetProgramInfoLog),
    F(GetProgramBinary), F(GetUniformBlockIndex), F(UniformBlockBinding), F(GetUniformLocation), F(ProgramUniform1i), F(ProgramUniform1ui),
    F(ProgramUniform1f), F(ProgramUniform2f), F(ProgramUniform4f), F(ProgramUniform2ui), F(UseProgram), F(MaxShaderCompilerThreadsKHR), F(DrawArraysInstancedBaseInstance), F(DrawArraysIndirect),
    F(DrawElementsInstancedBaseVertexBaseInstance), F(DispatchCompute), F(MemoryBarrier), F(Flush), F(Finish), F(FenceSync), F(ClientWaitSync),
    F(DeleteSync), F(BeginTransformFeedback), F(EndTransformFeedback), F(CreateQueries), {"glBeginQuery", reinterpret_cast<void*>(BeginQueryOf)},
    {"glEndQuery", reinterpret_cast<void*>(EndQueryOf)}, F(QueryCounter), F(GetQueryObjectui64v),
};
#undef F

void MakeScreen(int w, int h) {
    w = std::max(1, w), h = std::max(1, h);
    if (gScreenTexture && gScreenTexture->image->w == (uint32_t)w && gScreenTexture->image->h == (uint32_t)h) return;
    gScreenTexture = MakeTexture(GL_TEXTURE_2D, 1, GL_RGBA8, w, h, 1, 1);
    if (!gScreen) gScreen = std::make_shared<Framebuffer>();
    gScreen->color[0] = {gScreenTexture, 0, 0};
    gScreen->version++;
}

}  // namespace

void SetError(GLenum e) {
    if (gError == GL_NO_ERROR) gError = e;
}

bool Start(SDL_Window* window, bool noSoftware) {
    if (gRunning) return true;
    if (!CreateDevice(window, noSoftware)) return false;
    EndWithProgram();
    EveryBatch(StartDrawing);
    BeforeSubmit(DrawingDone);
    gExtensions = {"GL_NVX_gpu_memory_info", "GL_KHR_parallel_shader_compile", "GL_EXT_texture_sRGB_decode", "GL_EXT_texture_compression_s3tc"};
    if (gDev.minmax) gExtensions.push_back("GL_ARB_texture_filter_minmax");
    if (gDev.features.shaderStorageImageReadWithoutFormat) gExtensions.push_back("GL_EXT_shader_image_load_formatted");
    if (gDev.features.depthBounds) gExtensions.push_back("GL_EXT_depth_bounds_test");
    if (gDev.features.textureCompressionASTC_LDR) gExtensions.push_back("GL_KHR_texture_compression_astc_ldr");
    if (AstcVolumes()) gExtensions.push_back("GL_KHR_texture_compression_astc_sliced_3d");
    int w = 64, h = 64;
    if (window) WindowSize(&w, &h);
    MakeScreen(w, h);
    if (!gScreenTexture) return false;
    gState.drawFbo = gState.readFbo = gScreen;
    port::Log("vk: %s, %s, Vulkan %u.%u.%u", gDev.props.deviceName, gDev.driver, VK_API_VERSION_MAJOR(gDev.props.apiVersion),
              VK_API_VERSION_MINOR(gDev.props.apiVersion), VK_API_VERSION_PATCH(gDev.props.apiVersion));
    LoadStates();
    return gRunning = true;
}

bool Running() { return gRunning; }
int CardKind() {
    const auto type = gDev.props.deviceType;
    return !gRunning ? 0 : type == VK_PHYSICAL_DEVICE_TYPE_DISCRETE_GPU ? 1 : type == VK_PHYSICAL_DEVICE_TYPE_INTEGRATED_GPU ? 2 : type == VK_PHYSICAL_DEVICE_TYPE_CPU ? 3 : 0;
}

void* GetProc(const char* name) {
    static const auto* const table = [] {
        auto* t = new std::unordered_map<std::string_view, void*>;
        for (const Entry& e : kFunctions) t->emplace(e.name, e.f);
        return t;
    }();
    const auto it = table->find(name);
    return it == table->end() ? nullptr : it->second;
}

void DrawableSize(int* w, int* h) {
    WindowSize(w, h);
    if (*w > 0 && *h > 0) MakeScreen(*w, *h);
}

void Swap(int interval, unsigned hdr) {
    EndPass();
    const auto other = hdr ? gTextures.Get(hdr) : nullptr;
    const auto& shown = other && other->image ? other : gScreenTexture;
    if (!Show(shown->image->image, (int)shown->image->w, (int)shown->image->h, interval, shown != gScreenTexture)) Flush();
    LogMemory();
    StatesNextPicture();
}

bool PipelineReady(unsigned mode) { return Prepared(mode); }
bool MissingReady() { return LeftOutReady(); }
void SetSlowCompile(int ms) { gDev.slowCompile = ms, gDev.cacheControl = false; }
void ForgetMissing() { ForgetLeftOut(); }
void HurryProgram(unsigned program, Asks asks) {
    const auto p = ProgramOf(program, false);
    if (p && p->job) HurryLink(p->job, asks);
}

static uint32_t FrontOf(unsigned raster) { return raster == kUsualRaster ? UsualFront() : gDev.clampState ? raster & ~2u : raster; }
void PrepareProgram(unsigned program, unsigned raster, Asks asks) {
    std::shared_ptr<Parts> parts;
    {
        std::lock_guard<std::recursive_mutex> lock(gLock);
        const auto p = ProgramOf(program, false);
        if (!p || (p->job && !p->job->Done())) return;  // the thread that links compiles the shaders, too
        parts = p->job ? p->job->parts : p->parts;
    }
    if (parts) HurryParts(parts, FrontOf(raster), asks);
}

bool ShadersReady(unsigned program, unsigned raster) {
    std::lock_guard<std::recursive_mutex> lock(gLock);
    const auto p = ProgramOf(program, false);
    if (!p) return true;
    if (p->job && !p->job->Done()) return false;
    const auto& parts = p->job ? p->job->parts : p->parts;
    return !parts || (parts->pixel.state == Line::kDone && parts->Front(FrontOf(raster))->state == Line::kDone);
}

void PrepareStates(unsigned program, uint64_t name) {
    std::lock_guard<std::recursive_mutex> lock(gLock);
    const auto p = ProgramOf(program, false);
    if (!p || (p->job && !p->job->Done())) return;
    if (const auto& parts = p->job ? p->job->parts : p->parts) HurryParts(parts, UsualFront(), Asks::Room);
    if (name) MakeAhead(p, name);
}

void Stop() {
    if (!gRunning) return;
    WaitForGpu();
    StopReserve();
    StopLinks();
    StorePipelineCache();
    StoreStates();
}

}  // namespace port::vk
