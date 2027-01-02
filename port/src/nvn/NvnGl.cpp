// OpenGL 4.5 backend for the NVN replacement.
//
// Memory pools stay CPU memory. Textures get GL mirrors: each mirror knows whether the CPU copy
// (pool memory) or the GL copy is newer and uploads / reads back only when the other side needs
// it. Vertex, index and uniform data are copied into a ring buffer per draw. Programs are the GLSL
// translations of the game's Maxwell shaders (port/src/shader).
//
// NvnEnums and FormatOf map the NVN enum values. Checked against the game's own tables: blend factors and
// equations, compare and stencil functions, primitives, min filters, wrap modes, faces, texture targets
// and the formats it uses. Index types, shader stages and the swizzle are assumed.
#include "Capture.h"
#include "CopyThreads.h"
#include "Hitch.h"
#include "NvnExec.h"
#include "ReadBack.h"
#include "ShaderEdits.h"
#include "SpareBytes.h"
#include "../vk/VkGl.h"
#include "StatusBox.h"
#include "port/Message.h"
#include "port/Screenshot.h"
#include "QualityTest.h"
#include "ShaderProgress.h"

#include "nvn/nvn_port.h"

#ifdef __SSE2__
#include <emmintrin.h>
#endif

#include <SDL.h>
#include <SDL_opengl.h>

#include <algorithm>
#include <array>
#include <cctype>
#include <cstdarg>
#include <cstddef>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <deque>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <memory>
#include <mutex>
#include <cmath>
#include <set>
#include <string>
#include <thread>
#include <type_traits>
#include <tuple>
#include <unordered_map>
#include <vector>
#include <filesystem>
#include <fstream>
#ifdef __GLIBC__
#include <malloc.h>
#endif
#include <iterator>

#include "port/Advice.h"
#include "port/DynamicScale.h"
#include "port/Journey.h"
#include "port/Memory.h"
#include "port/Pause.h"
#include "port/Port.h"
#include "port/Settings.h"
#include "port/ShadersAhead.h"
#include "port/TitleFilm.h"

namespace port::nvn {

namespace {

// ============================================================================ function loader

#define GL_FUNCS(X)                                                                                              \
    X(GLenum, GetError, (void))                                                                                  \
    X(void, GetIntegerv, (GLenum, GLint*))                                                                       \
    X(void, ReadPixels, (GLint, GLint, GLsizei, GLsizei, GLenum, GLenum, void*))                                 \
    X(const GLubyte*, GetString, (GLenum))                                                                       \
    X(const GLubyte*, GetStringi, (GLenum, GLuint))                                                              \
    X(void, PixelStorei, (GLenum, GLint))                                                                        \
    X(void, CreateTextures, (GLenum, GLsizei, GLuint*))                                                          \
    X(void, GenTextures, (GLsizei, GLuint*))                                                                     \
    X(void, TextureView, (GLuint, GLenum, GLuint, GLenum, GLuint, GLuint, GLuint, GLuint))                       \
    X(void, ClearTexImage, (GLuint, GLint, GLenum, GLenum, const void*))                                         \
    X(void, TextureParameteriv, (GLuint, GLenum, const GLint*))                                                  \
    X(void, ProgramUniform1f, (GLuint, GLint, GLfloat))                                                          \
    X(void, ProgramUniform2f, (GLuint, GLint, GLfloat, GLfloat))                                                 \
    X(void, ProgramUniform4f, (GLuint, GLint, GLfloat, GLfloat, GLfloat, GLfloat))                               \
    X(void, TextureStorage1D, (GLuint, GLsizei, GLenum, GLsizei))                                                \
    X(void, TextureStorage2D, (GLuint, GLsizei, GLenum, GLsizei, GLsizei))                                       \
    X(void, TextureStorage2DMultisample, (GLuint, GLsizei, GLenum, GLsizei, GLsizei, GLboolean))                 \
    X(void, TextureStorage3DMultisample, (GLuint, GLsizei, GLenum, GLsizei, GLsizei, GLsizei, GLboolean))        \
    X(void, CreateQueries, (GLenum, GLsizei, GLuint*))                                                           \
    X(void, BeginQuery, (GLenum, GLuint))                                                                        \
    X(void, BindBuffer, (GLenum, GLuint))                                                                        \
    X(void, Flush, (void))                                                                                       \
    X(void, EndQuery, (GLenum))                                                                                  \
    X(void, GetQueryObjectui64v, (GLuint, GLenum, GLuint64*))                                                    \
    X(void, QueryCounter, (GLuint, GLenum))                                                                      \
    X(void, TextureStorage3D, (GLuint, GLsizei, GLenum, GLsizei, GLsizei, GLsizei))                              \
    X(void, TextureSubImage1D, (GLuint, GLint, GLint, GLsizei, GLenum, GLenum, const void*))                     \
    X(void, TextureSubImage2D, (GLuint, GLint, GLint, GLint, GLsizei, GLsizei, GLenum, GLenum, const void*))     \
    X(void, TextureSubImage3D,                                                                                   \
      (GLuint, GLint, GLint, GLint, GLint, GLsizei, GLsizei, GLsizei, GLenum, GLenum, const void*))              \
    X(void, CompressedTextureSubImage2D, (GLuint, GLint, GLint, GLint, GLsizei, GLsizei, GLenum, GLsizei, const void*))\
    X(void, CompressedTextureSubImage3D,                                                                         \
      (GLuint, GLint, GLint, GLint, GLint, GLsizei, GLsizei, GLsizei, GLenum, GLsizei, const void*))             \
    X(void, GetTextureImage, (GLuint, GLint, GLenum, GLenum, GLsizei, void*))                                    \
    X(void, GetTextureLevelParameteriv, (GLuint, GLint, GLenum, GLint*))                                         \
    X(void, GetTextureSubImage,                                                                                  \
      (GLuint, GLint, GLint, GLint, GLint, GLsizei, GLsizei, GLsizei, GLenum, GLenum, GLsizei, void*))           \
    X(void, GetCompressedTextureImage, (GLuint, GLint, GLsizei, void*))                                          \
    X(void, TextureParameteri, (GLuint, GLenum, GLint))                                                          \
    X(void, CreateSamplers, (GLsizei, GLuint*))                                                                  \
    X(void, SamplerParameteri, (GLuint, GLenum, GLint))                                                          \
    X(void, SamplerParameterf, (GLuint, GLenum, GLfloat))                                                        \
    X(void, SamplerParameterfv, (GLuint, GLenum, const GLfloat*))                                                \
    X(void, CreateFramebuffers, (GLsizei, GLuint*))                                                              \
    X(void, NamedFramebufferTexture, (GLuint, GLenum, GLuint, GLint))                                            \
    X(void, NamedFramebufferTextureLayer, (GLuint, GLenum, GLuint, GLint, GLint))                                \
    X(void, NamedFramebufferDrawBuffers, (GLuint, GLsizei, const GLenum*))                                       \
    X(void, NamedFramebufferReadBuffer, (GLuint, GLenum))                                                        \
    X(GLboolean, IsTexture, (GLuint))                                                                            \
    X(GLenum, CheckNamedFramebufferStatus, (GLuint, GLenum))                                                     \
    X(void, BlitNamedFramebuffer,                                                                                \
      (GLuint, GLuint, GLint, GLint, GLint, GLint, GLint, GLint, GLint, GLint, GLbitfield, GLenum))              \
    X(void, ClearNamedFramebufferfv, (GLuint, GLenum, GLint, const GLfloat*))                                    \
    X(void, ClearNamedFramebufferiv, (GLuint, GLenum, GLint, const GLint*))                                      \
    X(void, ClearNamedFramebufferuiv, (GLuint, GLenum, GLint, const GLuint*))                                    \
    X(void, ClearNamedFramebufferfi, (GLuint, GLenum, GLint, GLfloat, GLint))                                    \
    X(void, CreateBuffers, (GLsizei, GLuint*))                                                                   \
    X(void, NamedBufferSubData, (GLuint, GLintptr, GLsizeiptr, const void*))                                     \
    X(void, GetNamedBufferSubData, (GLuint, GLintptr, GLsizeiptr, void*))                                        \
    X(void, CopyNamedBufferSubData, (GLuint, GLuint, GLintptr, GLintptr, GLsizeiptr))                            \
    X(void, CreateVertexArrays, (GLsizei, GLuint*))                                                              \
    X(GLuint, CreateShader, (GLenum))                                                                            \
    X(void, ShaderSource, (GLuint, GLsizei, const GLchar* const*, const GLint*))                                 \
    X(void, CompileShader, (GLuint))                                                                             \
    X(void, GetShaderiv, (GLuint, GLenum, GLint*))                                                               \
    X(void, GetShaderInfoLog, (GLuint, GLsizei, GLsizei*, GLchar*))                                              \
    X(void, DeleteShader, (GLuint))                                                                              \
    X(GLuint, CreateProgram, (void))                                                                             \
    X(void, AttachShader, (GLuint, GLuint))                                                                      \
    X(void, DetachShader, (GLuint, GLuint))                                                                      \
    X(void, ProgramParameteri, (GLuint, GLenum, GLint))                                                          \
    X(void, GetProgramBinary, (GLuint, GLsizei, GLsizei*, GLenum*, void*))                                       \
    X(void, GetProgramiv, (GLuint, GLenum, GLint*))                                                              \
    X(void, GetProgramInfoLog, (GLuint, GLsizei, GLsizei*, GLchar*))                                             \
    X(GLuint, GetUniformBlockIndex, (GLuint, const GLchar*))                                                     \
    X(void, UniformBlockBinding, (GLuint, GLuint, GLuint))                                                       \
    X(GLint, GetUniformLocation, (GLuint, const GLchar*))                                                        \
    X(void, DrawArraysInstancedBaseInstance, (GLenum, GLint, GLsizei, GLsizei, GLuint))                          \
    X(void, DrawArraysIndirect, (GLenum, const void*))                                                           \
    X(void, DrawElementsInstancedBaseVertexBaseInstance,                                                         \
      (GLenum, GLsizei, GLenum, const void*, GLsizei, GLint, GLuint))                                            \
    X(void, DispatchCompute, (GLuint, GLuint, GLuint))                                                           \
    X(void, MemoryBarrier, (GLbitfield))                                                                         \
    X(void, TransformFeedbackVaryings, (GLuint, GLsizei, const GLchar* const*, GLenum))                          \
    X(void, BeginTransformFeedback, (GLenum))                                                                    \
    X(void, EndTransformFeedback, (void))                                                                        \
    X(void, SamplerParameterIiv, (GLuint, GLenum, const GLint*))                                                 \
    X(void, SamplerParameterIuiv, (GLuint, GLenum, const GLuint*))                                               \
    X(void, Finish, (void))
#define GL_STATE_FUNCS(X)                                                                                        \
    X(void, Enable, (GLenum))                                                                                    \
    X(void, Disable, (GLenum))                                                                                   \
    X(void, Enablei, (GLenum, GLuint))                                                                           \
    X(void, Disablei, (GLenum, GLuint))                                                                          \
    X(void, Viewport, (GLint, GLint, GLsizei, GLsizei))                                                          \
    X(void, Scissor, (GLint, GLint, GLsizei, GLsizei))                                                           \
    X(void, DepthRangef, (GLfloat, GLfloat))                                                                     \
    X(void, ClipControl, (GLenum, GLenum))                                                                       \
    X(void, BlendFuncSeparatei, (GLuint, GLenum, GLenum, GLenum, GLenum))                                        \
    X(void, BlendEquationSeparatei, (GLuint, GLenum, GLenum))                                                    \
    X(void, BlendColor, (GLfloat, GLfloat, GLfloat, GLfloat))                                                    \
    X(void, ColorMaski, (GLuint, GLboolean, GLboolean, GLboolean, GLboolean))                                    \
    X(void, DepthFunc, (GLenum))                                                                                 \
    X(void, DepthMask, (GLboolean))                                                                              \
    X(void, StencilFuncSeparate, (GLenum, GLenum, GLint, GLuint))                                                \
    X(void, StencilOpSeparate, (GLenum, GLenum, GLenum, GLenum))                                                 \
    X(void, StencilMaskSeparate, (GLenum, GLuint))                                                               \
    X(void, CullFace, (GLenum))                                                                                  \
    X(void, FrontFace, (GLenum))                                                                                 \
    X(void, PolygonMode, (GLenum, GLenum))                                                                       \
    X(void, PrimitiveRestartIndex, (GLuint))                                                                     \
    X(void, LineWidth, (GLfloat))                                                                                \
    X(void, PointSize, (GLfloat))                                                                                \
    X(void, DeleteTextures, (GLsizei, const GLuint*))                                                            \
    X(void, VertexArrayAttribIFormat, (GLuint, GLuint, GLint, GLenum, GLuint))                                   \
    X(void, BindTextureUnit, (GLuint, GLuint))                                                                   \
    X(void, BindSampler, (GLuint, GLuint))                                                                       \
    X(void, DeleteFramebuffers, (GLsizei, const GLuint*))                                                        \
    X(void, BindFramebuffer, (GLenum, GLuint))                                                                   \
    X(void, NamedBufferData, (GLuint, GLsizeiptr, const void*, GLenum))                                          \
    X(void, BindBufferRange, (GLenum, GLuint, GLuint, GLintptr, GLsizeiptr))                                     \
    X(void, BindBufferBase, (GLenum, GLuint, GLuint))                                                            \
    X(void, ProgramUniform1ui, (GLuint, GLint, GLuint))                                                          \
    X(void, ProgramUniform2ui, (GLuint, GLint, GLuint, GLuint))                                                  \
    X(void, BindVertexArray, (GLuint))                                                                           \
    X(void, VertexArrayVertexBuffer, (GLuint, GLuint, GLuint, GLintptr, GLsizei))                                \
    X(void, VertexArrayAttribFormat, (GLuint, GLuint, GLint, GLenum, GLboolean, GLuint))                         \
    X(void, VertexArrayAttribBinding, (GLuint, GLuint, GLuint))                                                  \
    X(void, VertexArrayBindingDivisor, (GLuint, GLuint, GLuint))                                                 \
    X(void, EnableVertexArrayAttrib, (GLuint, GLuint))                                                           \
    X(void, DisableVertexArrayAttrib, (GLuint, GLuint))                                                          \
    X(void, VertexArrayElementBuffer, (GLuint, GLuint))                                                          \
    X(void, LinkProgram, (GLuint))                                                                               \
    X(void, ProgramBinary, (GLuint, GLenum, const void*, GLsizei))                                               \
    X(void, DeleteProgram, (GLuint))                                                                             \
    X(void, UseProgram, (GLuint))                                                                                \
    X(void, ProgramUniform1i, (GLuint, GLint, GLint))                                                            \
    X(void, BindImageTexture, (GLuint, GLuint, GLint, GLboolean, GLint, GLenum, GLenum))                         \
    X(void, PolygonOffset, (GLfloat, GLfloat))                                                                   \
    X(void, LogicOp, (GLenum))                                                                                   \
    X(void, DeleteBuffers, (GLsizei, const GLuint*))                                                             \
    X(void, ViewportIndexedf, (GLuint, GLfloat, GLfloat, GLfloat, GLfloat))                                      \
    X(void, ScissorIndexed, (GLuint, GLint, GLint, GLsizei, GLsizei))                                            \
    X(void, DepthRangeIndexed, (GLuint, GLdouble, GLdouble))                                                     \
    X(void, SampleMaski, (GLuint, GLbitfield))                                                                   \
    X(void, PatchParameteri, (GLenum, GLint))                                                                    \
    X(void, PatchParameterfv, (GLenum, const GLfloat*))
#define GL_OPTIONAL_FUNCS(X)                                                                                     \
    X(void, NamedFramebufferParameteri, (GLuint, GLenum, GLint))                                                 \
    X(void, NamedFramebufferSampleLocationsfvARB, (GLuint, GLuint, GLsizei, const GLfloat*))                     \
    X(void, NamedBufferStorage, (GLuint, GLsizeiptr, const void*, GLbitfield))                                   \
    X(void*, MapNamedBufferRange, (GLuint, GLintptr, GLsizeiptr, GLbitfield))                                    \
    X(GLsync, FenceSync, (GLenum, GLbitfield))                                                                   \
    X(GLenum, ClientWaitSync, (GLsync, GLbitfield, GLuint64))                                                    \
    X(void, DeleteSync, (GLsync))                                                                                \
    X(void, GetInternalformativ, (GLenum, GLenum, GLenum, GLsizei, GLint*))                                      \
    X(void, CopyImageSubData, (GLuint, GLenum, GLint, GLint, GLint, GLint, GLuint, GLenum, GLint, GLint, GLint, GLint, GLsizei, GLsizei, GLsizei))\
    X(void, TexturePageCommitmentEXT, (GLuint, GLint, GLint, GLint, GLint, GLsizei, GLsizei, GLsizei, GLboolean)) \
    X(void, MaxShaderCompilerThreadsKHR, (GLuint))                                                               \
    X(void, GetActiveUniform, (GLuint, GLuint, GLsizei, GLsizei*, GLint*, GLenum*, GLchar*))                     \
    X(void, GetActiveUniformBlockName, (GLuint, GLuint, GLsizei, GLsizei*, GLchar*))
#define GL_OPTIONAL_STATE_FUNCS(X)                                                                               \
    X(void, PolygonOffsetClamp, (GLfloat, GLfloat, GLfloat))                                                     \
    X(void, DepthBoundsEXT, (GLdouble, GLdouble))                                                                \
    X(void, ConservativeRasterParameterfNV, (GLenum, GLfloat))

struct Gl {
#define X(ret, name, args) ret(APIENTRY* name) args = nullptr;
    GL_FUNCS(X)
    GL_STATE_FUNCS(X)
    GL_OPTIONAL_FUNCS(X)
    GL_OPTIONAL_STATE_FUNCS(X)
#undef X
};
Gl glr;  // the driver's entry points; the backend calls GL through glf (below), test optional ones with glr

bool Load(void* (*getProc)(const char*)) {
    bool ok = true;
#define X(ret, name, args)                                                                   \
    glr.name = reinterpret_cast<ret(APIENTRY*) args>(getProc("gl" #name));                    \
    if (!glr.name) {                                                                          \
        port::Log("gl: missing gl" #name);                                                   \
        ok = false;                                                                          \
    }
    GL_FUNCS(X)
    GL_STATE_FUNCS(X)
#undef X
#define X(ret, name, args) glr.name = reinterpret_cast<ret(APIENTRY*) args>(getProc("gl" #name));
    GL_OPTIONAL_FUNCS(X)
    GL_OPTIONAL_STATE_FUNCS(X)
#undef X
    return ok;
}

// ============================================================================ GL state cache
// Every GL call of the backend goes through glf. The GL_STATE_FUNCS remember the value they set per binding
// point / unit / index and skip a call that would set the value GL already holds (redundant calls make the
// driver revalidate at the next draw; llvmpipe spends much of a draw's CPU time there). Counted:
// gGlIssued (calls that reached the driver, all kinds) and gGlSkipped (state calls the cache left out).
// The cache is kept exact for the backend's own calls, including the implicit changes (deleting a bound
// object, relinking a program resets its uniforms). Whatever else may change GL state calls
// InvalidateGlCache: an embedder's context (UseCurrentContext) at every submit and present.
// MP4_GLSHADOW=0 turns it off together with the draw state shadow (StateBlob); gl::SetStateCache for tests.
uint64_t gGlIssued = 0, gGlSkipped = 0;
bool gShadowOff = std::getenv("MP4_GLSHADOW") && !std::strcmp(std::getenv("MP4_GLSHADOW"), "0");
bool gCacheOn = !gShadowOff;

template <typename T>
uint64_t CacheWord(T v) {  // floats by their bits: only identical arguments count as the same
    if constexpr (std::is_same_v<T, float>) {
        uint32_t u;
        std::memcpy(&u, &v, 4);
        return u;
    } else if constexpr (std::is_same_v<T, double>) {
        uint64_t u;
        std::memcpy(&u, &v, 8);
        return u;
    } else {
        return (uint64_t)v;
    }
}
template <typename... A>
std::array<uint64_t, sizeof...(A)> Vals(A... a) {
    return {CacheWord(a)...};
}

template <size_t N>
struct Slot {
    std::array<uint64_t, N> w{};
    bool valid = false;
};

// true: the call has to go to GL (then the slots hold `now`); false: every slot already holds it
template <size_t N>
bool Need(Slot<N>* s, int count, const std::array<uint64_t, N>& now) {
    bool same = gCacheOn;
    for (int i = 0; i < count && same; i++) same = s[i].valid && s[i].w == now;
    if (same) {
        gGlSkipped++;
        return false;
    }
    for (int i = 0; i < count; i++) s[i].w = now, s[i].valid = true;
    gGlIssued++;
    return true;
}
template <size_t N>
bool Need(Slot<N>& s, const std::array<uint64_t, N>& now) {
    return Need(&s, 1, now);
}
template <size_t N>
void Forget(Slot<N>* s, int count) {
    for (int i = 0; i < count; i++) s[i].valid = false;
}

constexpr int kCacheUnits = 256, kCacheImages = 32, kCacheBlend = 8, kCacheViewports = 16, kCacheAttribs = 16;
constexpr int kCacheBufferPoints = 128;
const GLenum kCacheCaps[] = {GL_RASTERIZER_DISCARD, GL_DEPTH_CLAMP, GL_POLYGON_OFFSET_POINT, GL_POLYGON_OFFSET_LINE,
                             GL_POLYGON_OFFSET_FILL, GL_COLOR_LOGIC_OP, GL_MULTISAMPLE, GL_SAMPLE_ALPHA_TO_COVERAGE,
                             GL_DEPTH_TEST, GL_STENCIL_TEST, GL_CULL_FACE, GL_PRIMITIVE_RESTART, GL_SAMPLE_MASK,
                             0x9346 /*CONSERVATIVE_RASTERIZATION_NV*/, 0x8890 /*DEPTH_BOUNDS_TEST_EXT*/, GL_FRAMEBUFFER_SRGB,
                             GL_PROGRAM_POINT_SIZE, GL_TEXTURE_CUBE_MAP_SEAMLESS};
constexpr int kCacheCapCount = (int)(sizeof(kCacheCaps) / sizeof(kCacheCaps[0]));

struct GlCache {
    Slot<1> caps[kCacheCapCount], blend[kCacheBlend], scissorTest[kCacheViewports];
    Slot<4> viewport[kCacheViewports], scissor[kCacheViewports];
    Slot<2> depthRange[kCacheViewports];
    Slot<2> clipControl;
    Slot<4> blendFunc[kCacheBlend], colorMask[kCacheBlend], blendColor;
    Slot<2> blendEquation[kCacheBlend];
    Slot<1> depthFunc, depthMask, stencilMask[2];
    Slot<3> stencilFunc[2], stencilOp[2];
    Slot<1> cullFace, frontFace, polygonMode, restartIndex, lineWidth, pointSize, logicOp, sampleMask, patchVertices, dilate;
    Slot<3> polygonOffset;
    Slot<2> patchInner, depthBounds;
    Slot<4> patchOuter;
    Slot<1> program, vertexArray, drawFramebuffer, readFramebuffer;
    Slot<1> textures[kCacheUnits], samplers[kCacheUnits];
    Slot<6> images[kCacheImages];
    Slot<3> buffers[4][kCacheBufferPoints];  // uniform, storage, transform feedback, atomic counter: buffer, offset, size
    // vertex array object state, of the object vaoId
    GLuint vaoId = 0;
    Slot<5> attribFormat[kCacheAttribs];
    Slot<1> attribBinding[kCacheAttribs], attribEnabled[kCacheAttribs], divisor[kCacheAttribs], elementBuffer;
    Slot<3> vertexBuffer[kCacheAttribs];
    std::unordered_map<uint64_t, Slot<3>> uniforms;  // program << 32 | location -> kind, values
};
GlCache gCache;

void InvalidateGlCache() { gCache = GlCache(); }

int CacheCap(GLenum cap) {
    for (int i = 0; i < kCacheCapCount; i++)
        if (kCacheCaps[i] == cap) return i;
    return -1;
}
int CacheBufferTarget(GLenum target) {
    switch (target) {
    case GL_UNIFORM_BUFFER: return 0;
    case GL_SHADER_STORAGE_BUFFER: return 1;
    case GL_TRANSFORM_FEEDBACK_BUFFER: return 2;
    case GL_ATOMIC_COUNTER_BUFFER: return 3;
    default: return -1;
    }
}
// faces of a stencil call: first index and count (FRONT 0, BACK 1)
bool CacheFaces(GLenum face, int& first, int& count) {
    if (face == GL_FRONT) first = 0, count = 1;
    else if (face == GL_BACK) first = 1, count = 1;
    else if (face == GL_FRONT_AND_BACK) first = 0, count = 2;
    else return false;
    return true;
}
Slot<3>* CacheUniform(GLuint program, GLint location) {
    if (location < 0) return nullptr;
    return &gCache.uniforms[(uint64_t)program << 32 | (uint32_t)location];
}
void ForgetUniforms(GLuint program) {
    for (auto it = gCache.uniforms.begin(); it != gCache.uniforms.end();)
        it = (it->first >> 32) == program ? gCache.uniforms.erase(it) : std::next(it);
}
bool CacheVao(GLuint vao) {  // the cached object state is that of one vertex array object
    if (gCache.vaoId != vao) {
        Forget(gCache.attribFormat, kCacheAttribs), Forget(gCache.attribBinding, kCacheAttribs);
        Forget(gCache.attribEnabled, kCacheAttribs), Forget(gCache.divisor, kCacheAttribs);
        Forget(gCache.vertexBuffer, kCacheAttribs), Forget(&gCache.elementBuffer, 1);
        gCache.vaoId = vao;
    }
    return true;
}

struct GlCalls {
    // plain calls: forwarded and counted
#define X(ret, name, args)              \
    template <typename... A>            \
    ret name(A... a) {                  \
        gGlIssued++;                    \
        return glr.name(a...);          \
    }
    GL_FUNCS(X)
    GL_OPTIONAL_FUNCS(X)
#undef X

    // capabilities; BLEND and SCISSOR_TEST are indexed (the plain calls set every index)
    void Cap(GLenum cap, bool on) {
        Slot<1>* s = nullptr;
        int n = 1;
        if (cap == GL_BLEND) s = gCache.blend, n = kCacheBlend;
        else if (cap == GL_SCISSOR_TEST) s = gCache.scissorTest, n = kCacheViewports;
        else if (int i = CacheCap(cap); i >= 0) s = &gCache.caps[i];
        if (s && !Need(s, n, Vals(on))) return;
        if (!s) gGlIssued++;
        if (on) glr.Enable(cap);
        else glr.Disable(cap);
    }
    void CapI(GLenum cap, GLuint index, bool on) {
        Slot<1>* s = nullptr;
        int n = 0;
        if (cap == GL_BLEND) s = gCache.blend, n = kCacheBlend;
        else if (cap == GL_SCISSOR_TEST) s = gCache.scissorTest, n = kCacheViewports;
        if (s && index < (GLuint)n) {
            if (!Need(s[index], Vals(on))) return;
        } else {
            if (s) Forget(s, n);
            gGlIssued++;
        }
        if (on) glr.Enablei(cap, index);
        else glr.Disablei(cap, index);
    }
    void Enable(GLenum cap) { Cap(cap, true); }
    void Disable(GLenum cap) { Cap(cap, false); }
    void Enablei(GLenum cap, GLuint index) { CapI(cap, index, true); }
    void Disablei(GLenum cap, GLuint index) { CapI(cap, index, false); }

    // viewports, scissors, depth ranges: the plain calls set every index
    void Viewport(GLint x, GLint y, GLsizei w, GLsizei h) {
        if (Need(gCache.viewport, kCacheViewports, Vals((float)x, (float)y, (float)w, (float)h))) glr.Viewport(x, y, w, h);
    }
    void ViewportIndexedf(GLuint i, GLfloat x, GLfloat y, GLfloat w, GLfloat h) {
        if (i < (GLuint)kCacheViewports) {
            if (!Need(gCache.viewport[i], Vals(x, y, w, h))) return;
        } else {
            Forget(gCache.viewport, kCacheViewports), gGlIssued++;
        }
        glr.ViewportIndexedf(i, x, y, w, h);
    }
    void Scissor(GLint x, GLint y, GLsizei w, GLsizei h) {
        if (Need(gCache.scissor, kCacheViewports, Vals(x, y, w, h))) glr.Scissor(x, y, w, h);
    }
    void ScissorIndexed(GLuint i, GLint x, GLint y, GLsizei w, GLsizei h) {
        if (i < (GLuint)kCacheViewports) {
            if (!Need(gCache.scissor[i], Vals(x, y, w, h))) return;
        } else {
            Forget(gCache.scissor, kCacheViewports), gGlIssued++;
        }
        glr.ScissorIndexed(i, x, y, w, h);
    }
    void DepthRangef(GLfloat n, GLfloat f) {
        if (Need(gCache.depthRange, kCacheViewports, Vals((double)n, (double)f))) glr.DepthRangef(n, f);
    }
    void DepthRangeIndexed(GLuint i, GLdouble n, GLdouble f) {
        if (i < (GLuint)kCacheViewports) {
            if (!Need(gCache.depthRange[i], Vals(n, f))) return;
        } else {
            Forget(gCache.depthRange, kCacheViewports), gGlIssued++;
        }
        glr.DepthRangeIndexed(i, n, f);
    }

    // blending and masks
    void BlendFuncSeparatei(GLuint i, GLenum sc, GLenum dc, GLenum sa, GLenum da) {
        if (i >= (GLuint)kCacheBlend) gGlIssued++;
        else if (!Need(gCache.blendFunc[i], Vals(sc, dc, sa, da))) return;
        glr.BlendFuncSeparatei(i, sc, dc, sa, da);
    }
    void BlendEquationSeparatei(GLuint i, GLenum c, GLenum a) {
        if (i >= (GLuint)kCacheBlend) gGlIssued++;
        else if (!Need(gCache.blendEquation[i], Vals(c, a))) return;
        glr.BlendEquationSeparatei(i, c, a);
    }
    void ColorMaski(GLuint i, GLboolean r, GLboolean g, GLboolean b, GLboolean a) {
        if (i >= (GLuint)kCacheBlend) gGlIssued++;
        else if (!Need(gCache.colorMask[i], Vals(r, g, b, a))) return;
        glr.ColorMaski(i, r, g, b, a);
    }
    void BlendColor(GLfloat r, GLfloat g, GLfloat b, GLfloat a) {
        if (Need(gCache.blendColor, Vals(r, g, b, a))) glr.BlendColor(r, g, b, a);
    }
    void LogicOp(GLenum op) {
        if (Need(gCache.logicOp, Vals(op))) glr.LogicOp(op);
    }

    // depth / stencil
    void DepthFunc(GLenum f) {
        if (Need(gCache.depthFunc, Vals(f))) glr.DepthFunc(f);
    }
    void DepthMask(GLboolean m) {
        if (Need(gCache.depthMask, Vals(m))) glr.DepthMask(m);
    }
    void StencilFuncSeparate(GLenum face, GLenum f, GLint ref, GLuint mask) {
        int first, n;
        if (!CacheFaces(face, first, n)) gGlIssued++;
        else if (!Need(&gCache.stencilFunc[first], n, Vals(f, ref, mask))) return;
        glr.StencilFuncSeparate(face, f, ref, mask);
    }
    void StencilOpSeparate(GLenum face, GLenum sf, GLenum df, GLenum dp) {
        int first, n;
        if (!CacheFaces(face, first, n)) gGlIssued++;
        else if (!Need(&gCache.stencilOp[first], n, Vals(sf, df, dp))) return;
        glr.StencilOpSeparate(face, sf, df, dp);
    }
    void StencilMaskSeparate(GLenum face, GLuint mask) {
        int first, n;
        if (!CacheFaces(face, first, n)) gGlIssued++;
        else if (!Need(&gCache.stencilMask[first], n, Vals(mask))) return;
        glr.StencilMaskSeparate(face, mask);
    }
    void DepthBoundsEXT(GLdouble a, GLdouble b) {
        if (Need(gCache.depthBounds, Vals(a, b))) glr.DepthBoundsEXT(a, b);
    }

    // rasterizer
    void ClipControl(GLenum origin, GLenum depth) {
        if (Need(gCache.clipControl, Vals(origin, depth))) glr.ClipControl(origin, depth);
    }
    void CullFace(GLenum m) {
        if (Need(gCache.cullFace, Vals(m))) glr.CullFace(m);
    }
    void FrontFace(GLenum m) {
        if (Need(gCache.frontFace, Vals(m))) glr.FrontFace(m);
    }
    void PolygonMode(GLenum face, GLenum mode) {
        if (face != GL_FRONT_AND_BACK) Forget(&gCache.polygonMode, 1), gGlIssued++;
        else if (!Need(gCache.polygonMode, Vals(mode))) return;
        glr.PolygonMode(face, mode);
    }
    void PolygonOffset(GLfloat factor, GLfloat units) {  // = PolygonOffsetClamp(factor, units, 0)
        if (Need(gCache.polygonOffset, Vals(factor, units, 0.0f))) glr.PolygonOffset(factor, units);
    }
    void PolygonOffsetClamp(GLfloat factor, GLfloat units, GLfloat clamp) {
        if (Need(gCache.polygonOffset, Vals(factor, units, clamp))) glr.PolygonOffsetClamp(factor, units, clamp);
    }
    void PrimitiveRestartIndex(GLuint i) {
        if (Need(gCache.restartIndex, Vals(i))) glr.PrimitiveRestartIndex(i);
    }
    void LineWidth(GLfloat w) {
        if (Need(gCache.lineWidth, Vals(w))) glr.LineWidth(w);
    }
    void PointSize(GLfloat s) {
        if (Need(gCache.pointSize, Vals(s))) glr.PointSize(s);
    }
    void SampleMaski(GLuint i, GLbitfield mask) {
        if (i != 0) gGlIssued++;
        else if (!Need(gCache.sampleMask, Vals(mask))) return;
        glr.SampleMaski(i, mask);
    }
    void PatchParameteri(GLenum pname, GLint v) {
        if (pname != GL_PATCH_VERTICES) gGlIssued++;
        else if (!Need(gCache.patchVertices, Vals(v))) return;
        glr.PatchParameteri(pname, v);
    }
    void PatchParameterfv(GLenum pname, const GLfloat* v) {
        if (pname == GL_PATCH_DEFAULT_INNER_LEVEL) {
            if (!Need(gCache.patchInner, Vals(v[0], v[1]))) return;
        } else if (pname == GL_PATCH_DEFAULT_OUTER_LEVEL) {
            if (!Need(gCache.patchOuter, Vals(v[0], v[1], v[2], v[3]))) return;
        } else {
            gGlIssued++;
        }
        glr.PatchParameterfv(pname, v);
    }
    void ConservativeRasterParameterfNV(GLenum pname, GLfloat v) {
        if (pname != 0x9379 /*CONSERVATIVE_RASTER_DILATE_NV*/) gGlIssued++;
        else if (!Need(gCache.dilate, Vals(v))) return;
        glr.ConservativeRasterParameterfNV(pname, v);
    }

    // bindings
    void UseProgram(GLuint p) {
        if (Need(gCache.program, Vals(p))) glr.UseProgram(p);
    }
    void BindVertexArray(GLuint v) {
        if (Need(gCache.vertexArray, Vals(v))) glr.BindVertexArray(v);
    }
    void BindFramebuffer(GLenum target, GLuint fbo) {
        bool need = true;
        if (target == GL_DRAW_FRAMEBUFFER) need = Need(gCache.drawFramebuffer, Vals(fbo));
        else if (target == GL_READ_FRAMEBUFFER) need = Need(gCache.readFramebuffer, Vals(fbo));
        else if (target == GL_FRAMEBUFFER) {
            const bool same = gCacheOn && gCache.drawFramebuffer.valid && gCache.readFramebuffer.valid &&
                              gCache.drawFramebuffer.w[0] == fbo && gCache.readFramebuffer.w[0] == fbo;
            if (same) gGlSkipped++;
            else gGlIssued++;
            need = !same;
            gCache.drawFramebuffer = gCache.readFramebuffer = {{fbo}, true};
        } else {
            gGlIssued++;
        }
        if (need) glr.BindFramebuffer(target, fbo);
    }
    void BindTextureUnit(GLuint unit, GLuint texture) {
        if (unit >= (GLuint)kCacheUnits) gGlIssued++;
        else if (!Need(gCache.textures[unit], Vals(texture))) return;
        glr.BindTextureUnit(unit, texture);
    }
    void BindSampler(GLuint unit, GLuint sampler) {
        if (unit >= (GLuint)kCacheUnits) gGlIssued++;
        else if (!Need(gCache.samplers[unit], Vals(sampler))) return;
        glr.BindSampler(unit, sampler);
    }
    void BindImageTexture(GLuint unit, GLuint texture, GLint level, GLboolean layered, GLint layer, GLenum access, GLenum format) {
        if (unit >= (GLuint)kCacheImages) gGlIssued++;
        else if (!Need(gCache.images[unit], Vals(texture, level, layered, layer, access, format))) return;
        glr.BindImageTexture(unit, texture, level, layered, layer, access, format);
    }
    void BindBufferRange(GLenum target, GLuint index, GLuint buffer, GLintptr offset, GLsizeiptr size) {
        int t = CacheBufferTarget(target);
        if (t < 0 || index >= (GLuint)kCacheBufferPoints) gGlIssued++;
        else if (!Need(gCache.buffers[t][index], Vals(buffer, offset, size))) return;
        glr.BindBufferRange(target, index, buffer, offset, size);
    }
    void BindBufferBase(GLenum target, GLuint index, GLuint buffer) {  // the whole buffer, whatever its size
        int t = CacheBufferTarget(target);
        if (t < 0 || index >= (GLuint)kCacheBufferPoints) gGlIssued++;
        else if (!Need(gCache.buffers[t][index], Vals(buffer, (GLintptr)0, ~(uint64_t)0))) return;
        glr.BindBufferBase(target, index, buffer);
    }

    // vertex array object state (DSA)
    void VertexArrayAttribFormat(GLuint vao, GLuint i, GLint size, GLenum type, GLboolean norm, GLuint offset) {
        if (!CacheVao(vao) || i >= (GLuint)kCacheAttribs) gGlIssued++;
        else if (!Need(gCache.attribFormat[i], Vals(0, size, type, norm, offset))) return;
        glr.VertexArrayAttribFormat(vao, i, size, type, norm, offset);
    }
    void VertexArrayAttribIFormat(GLuint vao, GLuint i, GLint size, GLenum type, GLuint offset) {
        if (!CacheVao(vao) || i >= (GLuint)kCacheAttribs) gGlIssued++;
        else if (!Need(gCache.attribFormat[i], Vals(1, size, type, 0, offset))) return;
        glr.VertexArrayAttribIFormat(vao, i, size, type, offset);
    }
    void VertexArrayAttribBinding(GLuint vao, GLuint i, GLuint binding) {
        if (!CacheVao(vao) || i >= (GLuint)kCacheAttribs) gGlIssued++;
        else if (!Need(gCache.attribBinding[i], Vals(binding))) return;
        glr.VertexArrayAttribBinding(vao, i, binding);
    }
    void EnableVertexArrayAttrib(GLuint vao, GLuint i) {
        if (!CacheVao(vao) || i >= (GLuint)kCacheAttribs) gGlIssued++;
        else if (!Need(gCache.attribEnabled[i], Vals(1))) return;
        glr.EnableVertexArrayAttrib(vao, i);
    }
    void DisableVertexArrayAttrib(GLuint vao, GLuint i) {
        if (!CacheVao(vao) || i >= (GLuint)kCacheAttribs) gGlIssued++;
        else if (!Need(gCache.attribEnabled[i], Vals(0))) return;
        glr.DisableVertexArrayAttrib(vao, i);
    }
    void VertexArrayVertexBuffer(GLuint vao, GLuint i, GLuint buffer, GLintptr offset, GLsizei stride) {
        if (!CacheVao(vao) || i >= (GLuint)kCacheAttribs) gGlIssued++;
        else if (!Need(gCache.vertexBuffer[i], Vals(buffer, offset, stride))) return;
        glr.VertexArrayVertexBuffer(vao, i, buffer, offset, stride);
    }
    void VertexArrayBindingDivisor(GLuint vao, GLuint i, GLuint divisor) {
        if (!CacheVao(vao) || i >= (GLuint)kCacheAttribs) gGlIssued++;
        else if (!Need(gCache.divisor[i], Vals(divisor))) return;
        glr.VertexArrayBindingDivisor(vao, i, divisor);
    }
    void VertexArrayElementBuffer(GLuint vao, GLuint buffer) {
        CacheVao(vao);
        if (Need(gCache.elementBuffer, Vals(buffer))) glr.VertexArrayElementBuffer(vao, buffer);
    }

    // program uniforms (program object state)
    void ProgramUniform1i(GLuint p, GLint loc, GLint v) {
        Slot<3>* s = CacheUniform(p, loc);
        if (!s) gGlIssued++;
        else if (!Need(*s, Vals(1, v, 0))) return;
        glr.ProgramUniform1i(p, loc, v);
    }
    void ProgramUniform1ui(GLuint p, GLint loc, GLuint v) {
        Slot<3>* s = CacheUniform(p, loc);
        if (!s) gGlIssued++;
        else if (!Need(*s, Vals(2, v, 0))) return;
        glr.ProgramUniform1ui(p, loc, v);
    }
    void ProgramUniform2ui(GLuint p, GLint loc, GLuint a, GLuint b) {
        Slot<3>* s = CacheUniform(p, loc);
        if (!s) gGlIssued++;
        else if (!Need(*s, Vals(3, a, b))) return;
        glr.ProgramUniform2ui(p, loc, a, b);
    }

    // calls that change cached state implicitly: always issued, the affected entries forgotten
    void LinkProgram(GLuint p) {  // linking resets the uniforms
        gGlIssued++;
        ForgetUniforms(p);
        glr.LinkProgram(p);
    }
    void ProgramBinary(GLuint p, GLenum format, const void* data, GLsizei size) {
        gGlIssued++;
        ForgetUniforms(p);
        glr.ProgramBinary(p, format, data, size);
    }
    void ForgetProgram(GLuint p) {
        ForgetUniforms(p);
        if (gCache.program.w[0] == p) Forget(&gCache.program, 1);
    }
    void DeleteProgram(GLuint p) {
        gGlIssued++;
        ForgetProgram(p);
        glr.DeleteProgram(p);
    }
    void DeleteTextures(GLsizei n, const GLuint* ids) {  // GL unbinds them; their names may come back
        gGlIssued++;
        for (GLsizei k = 0; k < n; k++) {
            for (auto& s : gCache.textures)
                if (s.w[0] == ids[k]) s.valid = false;
            for (auto& s : gCache.images)
                if (s.w[0] == ids[k]) s.valid = false;
        }
        glr.DeleteTextures(n, ids);
    }
    void ForgetBuffer(GLuint id) {
        for (auto& target : gCache.buffers)
            for (auto& s : target)
                if (s.w[0] == id) s.valid = false;
        for (auto& s : gCache.vertexBuffer)
            if (s.w[0] == id) s.valid = false;
        if (gCache.elementBuffer.w[0] == id) gCache.elementBuffer.valid = false;
    }
    void DeleteBuffers(GLsizei n, const GLuint* ids) {
        gGlIssued++;
        for (GLsizei k = 0; k < n; k++) ForgetBuffer(ids[k]);
        glr.DeleteBuffers(n, ids);
    }
    void NamedBufferData(GLuint id, GLsizeiptr size, const void* data, GLenum usage) {  // new storage: bind it again
        gGlIssued++;
        ForgetBuffer(id);
        glr.NamedBufferData(id, size, data, usage);
    }
    void DeleteFramebuffers(GLsizei n, const GLuint* ids) {
        gGlIssued++;
        for (GLsizei k = 0; k < n; k++) {
            if (gCache.drawFramebuffer.w[0] == ids[k]) gCache.drawFramebuffer.valid = false;
            if (gCache.readFramebuffer.w[0] == ids[k]) gCache.readFramebuffer.valid = false;
        }
        glr.DeleteFramebuffers(n, ids);
    }
};
GlCalls glf;

// ============================================================================ context

enum class Mode { Off, Sdl, External };
Mode gMode = Mode::Off;
bool gTried = false;
SDL_GLContext gSdlContext = nullptr;
bool gVulkan = false;  // the functions are those of src/vk: no contexts, any thread may call them in turn
void (*gSwapHook)(SDL_Window*) = nullptr;
std::thread::id gContextThread;
std::recursive_mutex gMutex;
uint64_t gTextureCopies = 0;  // CopyTexture calls done on the GPU
// Held during SDL_GL_SwapWindow, which waits for the display (most of a frame when little is drawn). gMutex is free
// meanwhile: the loading thread needs it for every copy into pool memory (GlCpuWroteRange) and would wait along.
// Only a thread that wants the context (Ensure) waits for the swap. Order: gMutex, then gSwapMutex.
std::mutex gSwapMutex;
struct PresentTarget {
    GLuint fbo = 0;
    int w = 0, h = 0;
} gPresentTarget;  // external context: framebuffer Present blits into (gl::SetPresentTarget)
bool gSampleLocations = false;  // GL_ARB_sample_locations
bool gDepthBounds = false;      // GL_EXT_depth_bounds_test
bool gMinMaxFilter = false;     // GL_ARB_texture_filter_minmax (sampler reduction MIN / MAX)
bool gMirrorClamp = false;      // GL_EXT_texture_mirror_clamp (MIRROR_CLAMP_EXT, MIRROR_CLAMP_TO_BORDER_EXT)
bool gConservative = false, gConservativeDilate = false;  // GL_NV_conservative_raster(_dilate)
bool gMemoryInfo = false;       // GL_NVX_gpu_memory_info
bool gParallelCompile = false;  // GL_KHR_parallel_shader_compile / ARB: links finish in the background (Prewarm)
int EnvInt(const char* name, int def);

// NVIDIA's driver compiles programs again in the background after their first draws, also those of the binary cache. In a
// new room it did so on all 8 cores for 2.5 s, and the game had 40 to 55 slow frames meanwhile; the jungle's loading
// screen took 10.4 s instead of 6.6. So it gets a quarter of the cores (MP4_GL_COMPILE_THREADS=n; -1: all). Never 0 for the
// driver: then the drawing thread compiles itself and the game stands for seconds.
// That is with programs the driver has in its own cache on disk. After the first start, a driver update, or when that cache
// was full, it compiles everything for real, and draws wait for it: with a quarter of the cores the jungle was not loaded
// after 90 s, with all of them after 47. An image over kCompileStall tells: from then on it gets them all, for good
// (changing back waits until its queue is empty, up to 6 s).
constexpr double kCompileStall = 800;  // ms; with a filled cache the longest was 505
bool gCompileLimited = false;
void LimitCompileThreads() {
    const int set = EnvInt("MP4_GL_COMPILE_THREADS", 0);
    gCompileLimited = set == 0;
    glr.MaxShaderCompilerThreadsKHR((GLuint)(set ? std::max(set, -1) : std::max(1, (int)std::thread::hardware_concurrency() / 4)));
}
void WatchCompileStall(bool shown = true) {  // GL thread, once per present; not shown: HoldPicture waited, not the driver
    static std::chrono::steady_clock::time_point last;
    const auto now = std::chrono::steady_clock::now();
    const double ms = last.time_since_epoch().count() ? std::chrono::duration<double, std::milli>(now - last).count() : 0;
    last = now;
    if (!gCompileLimited || ms < kCompileStall || !shown || gVulkan) return;
    gCompileLimited = false;
    port::Log("gl: an image took %.0f ms: the driver may compile with all cores from now on (MP4_GL_COMPILE_THREADS)", ms);
    glr.MaxShaderCompilerThreadsKHR(0xFFFFFFFFu);
}
std::atomic<uint64_t> gAsyncSkipped{0};  // draws left out while their program still links (MP4_GL_ASYNC)
bool gAstcNative = false;  // GL_KHR_texture_compression_astc_ldr (MP4_ASTC=gpu / decode / flat / native overrides)
bool gAstcVolumes = false;  // ... 3D textures too: Intel has only the others. Those are decoded then (MP4_ASTC=flat: everywhere)


// ============================================================================ CPU profile
// MP4_GLPROFILE=<n>: every n presents the CPU time of the draw phases goes to the log (gl::ProfileReport).
// A draw switches through the exclusive phases; Stream and TextureFor are also timed inside them.
enum Phase { kPhProgram, kPhTargets, kPhState, kPhVertex, kPhGmem, kPhUniforms, kPhTextures, kPhImages, kPhDrawCall,
             kPhPost, kPhExclusive, kPhStream = kPhExclusive, kPhTextureFor, kPhCount };
const char* const kPhaseNames[kPhCount] = {"program lookup", "render targets", "fixed-function state", "vertex input",
                                           "global memory", "uniform buffers", "textures + samplers", "images",
                                           "draw call", "after the draw", "  Stream (memcpy, inside)",
                                           "  TextureFor (inside)"};
std::atomic<bool> gSoftwareRenderer{false};  // llvmpipe and the like: textures and programs lie in this process
bool gProfiling = std::getenv("MP4_GLPROFILE") != nullptr;
uint64_t gProfileNs[kPhCount], gProfileCalls[kPhCount], gProfileDraws = 0, gProfileFrames = 0;
uint64_t gProfileIssued0 = 0, gProfileSkipped0 = 0;  // GL call counters (state cache) when the profile was reset
int gPhase = -1;
std::chrono::steady_clock::time_point gPhaseStart;

void PhaseTo(int ph) {  // ends the running exclusive phase, starts `ph` (-1: none)
    if (!gProfiling) return;
    auto now = std::chrono::steady_clock::now();
    if (gPhase >= 0) {
        gProfileNs[gPhase] += (uint64_t)std::chrono::duration_cast<std::chrono::nanoseconds>(now - gPhaseStart).count();
        gProfileCalls[gPhase]++;
    }
    gPhase = ph;
    gPhaseStart = now;
}

struct InsideTimer {  // a nested measurement (does not end the exclusive phase)
    int ph;
    std::chrono::steady_clock::time_point t0;
    explicit InsideTimer(int p) : ph(gProfiling ? p : -1) {
        if (ph >= 0) t0 = std::chrono::steady_clock::now();
    }
    ~InsideTimer() {
        if (ph < 0) return;
        gProfileNs[ph] += (uint64_t)std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::steady_clock::now() - t0).count();
        gProfileCalls[ph]++;
    }
};

void* SdlGetProc(const char* name) { return SDL_GL_GetProcAddress(name); }

void Setup();

// Makes the context usable on this thread; creates the SDL context on first use.
bool Ensure() {
    if (gMode == Mode::External) return true;
    if (gMode == Mode::Sdl) {
        if (std::this_thread::get_id() != gContextThread) {
            std::lock_guard<std::mutex> swap(gSwapMutex);  // the context is in use there
            if (!gVulkan) SDL_GL_MakeCurrent(port::GetWindow(), gSdlContext);
            gContextThread = std::this_thread::get_id();
        }
        return true;
    }
    if (gTried) return false;
    gTried = true;
    SDL_Window* window = port::GetWindow();
    if (!window) return false;
    if (vk::Running()) {  // started with the window (Port.cpp)
        if (!Load(vk::GetProc)) return false;
        gVulkan = true;
        gContextThread = std::this_thread::get_id();
        gMode = Mode::Sdl;
        Setup();
        return true;
    }
    if (port::GetConfig().gpu != "gl") return false;
    if (!(SDL_GetWindowFlags(window) & SDL_WINDOW_OPENGL)) return false;
    gSdlContext = SDL_GL_CreateContext(window);
    if (!gSdlContext) {
        port::Log("gl: no OpenGL 4.5 context (%s), using the CPU backend", SDL_GetError());
        return false;
    }
    if (!Load(SdlGetProc)) {
        SDL_GL_DeleteContext(gSdlContext);
        gSdlContext = nullptr;
        return false;
    }
    gContextThread = std::this_thread::get_id();
    gMode = Mode::Sdl;
    Setup();
    port::Log("gl: %s / %s", (const char*)glf.GetString(GL_RENDERER), (const char*)glf.GetString(GL_VERSION));
    return true;
}

// ============================================================================ enums
// Blend factors / equations, compare, stencil and logic ops also agree with deko3d's Dk* values (deko3d.h),
// except the constant factors: deko3d uses 0x21..0x24, here 0x61..0x64 (Maxwell register values). Alpha test
// (ColorState, NVN compare values) runs in the pixel shader (uniform alpha_test); advanced blend modes are
// ignored with a warning per mode (WarnAdvancedBlend).

namespace NvnEnums {
// NVNblendAdvancedMode: 0 NONE, then from 5 in the order of Ryujinx's AdvancedBlendOp
const char* AdvancedBlendMode(int v) {
    static const char* const names[] = {
        "ZERO", "SRC", "DST", "SRC_OVER", "DST_OVER", "SRC_IN", "DST_IN", "SRC_OUT", "DST_OUT", "SRC_ATOP",
        "DST_ATOP", "XOR", "PLUS", "PLUS_CLAMPED", "PLUS_CLAMPED_ALPHA", "PLUS_DARKER", "MULTIPLY", "SCREEN",
        "OVERLAY", "DARKEN", "LIGHTEN", "COLORDODGE", "COLORBURN", "HARDLIGHT", "SOFTLIGHT", "DIFFERENCE",
        "MINUS", "MINUS_CLAMPED", "EXCLUSION", "CONTRAST", "INVERT", "INVERT_RGB", "INVERT_OVG", "LINEARDODGE",
        "LINEARBURN", "VIVIDLIGHT", "LINEARLIGHT", "PINLIGHT", "HARDMIX", "RED", "GREEN", "BLUE", "HSL_HUE",
        "HSL_SATURATION", "HSL_COLOR", "HSL_LUMINOSITY"};
    if (v == 0) return "NONE";
    return v >= 5 && v < 5 + (int)std::size(names) ? names[v - 5] : "unknown";
}
GLenum BlendFunc(int v) {
    switch (v) {
    case 1: return GL_ZERO;
    case 2: return GL_ONE;
    case 3: return GL_SRC_COLOR;
    case 4: return GL_ONE_MINUS_SRC_COLOR;
    case 5: return GL_SRC_ALPHA;
    case 6: return GL_ONE_MINUS_SRC_ALPHA;
    case 7: return GL_DST_ALPHA;
    case 8: return GL_ONE_MINUS_DST_ALPHA;
    case 9: return GL_DST_COLOR;
    case 10: return GL_ONE_MINUS_DST_COLOR;
    case 11: return GL_SRC_ALPHA_SATURATE;
    case 16: return GL_SRC1_COLOR;
    case 17: return GL_ONE_MINUS_SRC1_COLOR;
    case 18: return GL_SRC1_ALPHA;
    case 19: return GL_ONE_MINUS_SRC1_ALPHA;
    case 0x61: return GL_CONSTANT_COLOR;
    case 0x62: return GL_ONE_MINUS_CONSTANT_COLOR;
    case 0x63: return GL_CONSTANT_ALPHA;
    case 0x64: return GL_ONE_MINUS_CONSTANT_ALPHA;
    default: return GL_ONE;
    }
}
GLenum BlendEquation(int v) {
    switch (v) {
    case 2: return GL_FUNC_SUBTRACT;
    case 3: return GL_FUNC_REVERSE_SUBTRACT;
    case 4: return GL_MIN;
    case 5: return GL_MAX;
    default: return GL_FUNC_ADD;
    }
}
GLenum Compare(int v) {
    static const GLenum k[] = {GL_ALWAYS, GL_NEVER, GL_LESS, GL_EQUAL, GL_LEQUAL, GL_GREATER, GL_NOTEQUAL, GL_GEQUAL, GL_ALWAYS};
    return (v >= 0 && v <= 8) ? k[v] : GL_ALWAYS;
}
GLenum StencilOp(int v) {
    static const GLenum k[] = {GL_KEEP, GL_KEEP, GL_ZERO, GL_REPLACE, GL_INCR, GL_DECR, GL_INVERT, GL_INCR_WRAP, GL_DECR_WRAP};
    return (v >= 0 && v <= 8) ? k[v] : GL_KEEP;
}
GLenum Primitive(int v) {
    static const GLenum k[] = {GL_POINTS, GL_LINES, GL_LINE_LOOP, GL_LINE_STRIP, GL_TRIANGLES, GL_TRIANGLE_STRIP,
                               GL_TRIANGLE_FAN, GL_TRIANGLES /*quads*/, GL_TRIANGLE_STRIP /*quad strip*/,
                               GL_TRIANGLE_FAN /*polygon*/, GL_LINES_ADJACENCY, GL_LINE_STRIP_ADJACENCY,
                               GL_TRIANGLES_ADJACENCY, GL_TRIANGLE_STRIP_ADJACENCY, GL_PATCHES};
    return (v >= 0 && v <= 14) ? k[v] : GL_TRIANGLES;
}
GLint Swizzle(int v) {  // NVNtextureSwizzle: ZERO ONE R G B A
    static const GLint k[] = {GL_ZERO, GL_ONE, GL_RED, GL_GREEN, GL_BLUE, GL_ALPHA};
    return (v >= 0 && v <= 5) ? k[v] : GL_ZERO;
}
int IndexSize(int type) { return type == 0 ? 1 : type == 1 ? 2 : 4; }
GLenum IndexType(int type) { return type == 0 ? GL_UNSIGNED_BYTE : type == 1 ? GL_UNSIGNED_SHORT : GL_UNSIGNED_INT; }
GLenum MinFilter(int v) {
    static const GLenum k[] = {GL_NEAREST, GL_LINEAR, GL_NEAREST_MIPMAP_NEAREST, GL_LINEAR_MIPMAP_NEAREST,
                               GL_NEAREST_MIPMAP_LINEAR, GL_LINEAR_MIPMAP_LINEAR};
    return (v >= 0 && v <= 5) ? k[v] : GL_LINEAR;
}
// NVN CLAMP has no core GL mode (CLAMP_TO_EDGE); the game's samplers use MIRROR_CLAMP (kSamplerWrapModes
// 0x71013C2770: CLAMP_TO_EDGE, REPEAT, MIRRORED_REPEAT, MIRROR_CLAMP, CLAMP_TO_BORDER): exact with
// GL_EXT_texture_mirror_clamp, else MIRROR_CLAMP_TO_EDGE
GLenum Wrap(int v) {
    if (gMirrorClamp && v == 2) return 0x8742;  // MIRROR_CLAMP_EXT
    if (gMirrorClamp && v == 4) return 0x8912;  // MIRROR_CLAMP_TO_BORDER_EXT
    static const GLenum k[] = {GL_CLAMP_TO_EDGE /*clamp*/, GL_REPEAT, GL_MIRROR_CLAMP_TO_EDGE /*mirror clamp*/,
                               GL_MIRROR_CLAMP_TO_EDGE, GL_MIRROR_CLAMP_TO_EDGE /*to border*/, GL_CLAMP_TO_BORDER,
                               GL_MIRRORED_REPEAT, GL_CLAMP_TO_EDGE};
    return (v >= 0 && v <= 7) ? k[v] : GL_REPEAT;
}
}  // namespace NvnEnums

// ============================================================================ formats

struct GlFormat {
    GLenum internal, format, type;
    bool compressed;
    int components;  // as a vertex attribute (0: not usable)
    GLenum attribType;
    bool normalized;
    bool opaque = false;       // X formats: alpha reads as one
    bool astcDecode = false;   // ASTC decoded to RGBA8 on upload
    int packed = 0;            // and then packed again: 7 = BC7, 5 = BC5 (PackAstc)
};

GlFormat FormatOf(int f, bool volume = false) {
    switch (f) {
    case 0x01: return {GL_R8, GL_RED, GL_UNSIGNED_BYTE, false, 1, GL_UNSIGNED_BYTE, true};
    case 0x02: return {GL_R8_SNORM, GL_RED, GL_BYTE, false, 1, GL_BYTE, true};
    case 0x03: return {GL_R8UI, GL_RED_INTEGER, GL_UNSIGNED_BYTE, false, 1, GL_UNSIGNED_BYTE, false};
    case 0x04: return {GL_R8I, GL_RED_INTEGER, GL_BYTE, false, 1, GL_BYTE, false};
    case 0x05: return {GL_R16F, GL_RED, GL_HALF_FLOAT, false, 1, GL_HALF_FLOAT, false};
    case 0x06: return {GL_R16, GL_RED, GL_UNSIGNED_SHORT, false, 1, GL_UNSIGNED_SHORT, true};
    case 0x07: return {GL_R16_SNORM, GL_RED, GL_SHORT, false, 1, GL_SHORT, true};
    case 0x08: return {GL_R16UI, GL_RED_INTEGER, GL_UNSIGNED_SHORT, false, 1, GL_UNSIGNED_SHORT, false};
    case 0x09: return {GL_R16I, GL_RED_INTEGER, GL_SHORT, false, 1, GL_SHORT, false};
    case 0x0A: return {GL_R32F, GL_RED, GL_FLOAT, false, 1, GL_FLOAT, false};
    case 0x0B: return {GL_R32UI, GL_RED_INTEGER, GL_UNSIGNED_INT, false, 1, GL_UNSIGNED_INT, false};
    case 0x0C: return {GL_R32I, GL_RED_INTEGER, GL_INT, false, 1, GL_INT, false};
    case 0x0D: return {GL_RG8, GL_RG, GL_UNSIGNED_BYTE, false, 2, GL_UNSIGNED_BYTE, true};
    case 0x0E: return {GL_RG8_SNORM, GL_RG, GL_BYTE, false, 2, GL_BYTE, true};
    case 0x0F: return {GL_RG8UI, GL_RG_INTEGER, GL_UNSIGNED_BYTE, false, 2, GL_UNSIGNED_BYTE, false};
    case 0x10: return {GL_RG8I, GL_RG_INTEGER, GL_BYTE, false, 2, GL_BYTE, false};
    case 0x11: return {GL_RG16F, GL_RG, GL_HALF_FLOAT, false, 2, GL_HALF_FLOAT, false};
    case 0x12: return {GL_RG16, GL_RG, GL_UNSIGNED_SHORT, false, 2, GL_UNSIGNED_SHORT, true};
    case 0x13: return {GL_RG16_SNORM, GL_RG, GL_SHORT, false, 2, GL_SHORT, true};
    case 0x14: return {GL_RG16UI, GL_RG_INTEGER, GL_UNSIGNED_SHORT, false, 2, GL_UNSIGNED_SHORT, false};
    case 0x15: return {GL_RG16I, GL_RG_INTEGER, GL_SHORT, false, 2, GL_SHORT, false};
    case 0x16: return {GL_RG32F, GL_RG, GL_FLOAT, false, 2, GL_FLOAT, false};
    case 0x17: return {GL_RG32UI, GL_RG_INTEGER, GL_UNSIGNED_INT, false, 2, GL_UNSIGNED_INT, false};
    case 0x18: return {GL_RG32I, GL_RG_INTEGER, GL_INT, false, 2, GL_INT, false};
    case 0x19: return {GL_RGB8, GL_RGB, GL_UNSIGNED_BYTE, false, 3, GL_UNSIGNED_BYTE, true};
    case 0x1A: return {GL_RGB8_SNORM, GL_RGB, GL_BYTE, false, 3, GL_BYTE, true};
    case 0x1B: return {GL_RGB8UI, GL_RGB_INTEGER, GL_UNSIGNED_BYTE, false, 3, GL_UNSIGNED_BYTE, false};
    case 0x1C: return {GL_RGB8I, GL_RGB_INTEGER, GL_BYTE, false, 3, GL_BYTE, false};
    case 0x1D: return {GL_RGB16F, GL_RGB, GL_HALF_FLOAT, false, 3, GL_HALF_FLOAT, false};
    case 0x1E: return {GL_RGB16, GL_RGB, GL_UNSIGNED_SHORT, false, 3, GL_UNSIGNED_SHORT, true};
    case 0x1F: return {GL_RGB16_SNORM, GL_RGB, GL_SHORT, false, 3, GL_SHORT, true};
    case 0x20: return {GL_RGB16UI, GL_RGB_INTEGER, GL_UNSIGNED_SHORT, false, 3, GL_UNSIGNED_SHORT, false};
    case 0x21: return {GL_RGB16I, GL_RGB_INTEGER, GL_SHORT, false, 3, GL_SHORT, false};
    case 0x22: return {GL_RGB32F, GL_RGB, GL_FLOAT, false, 3, GL_FLOAT, false};
    case 0x23: return {GL_RGB32UI, GL_RGB_INTEGER, GL_UNSIGNED_INT, false, 3, GL_UNSIGNED_INT, false};
    case 0x24: return {GL_RGB32I, GL_RGB_INTEGER, GL_INT, false, 3, GL_INT, false};
    case 0x25: return {GL_RGBA8, GL_RGBA, GL_UNSIGNED_BYTE, false, 4, GL_UNSIGNED_BYTE, true};
    case 0x26: return {GL_RGBA8_SNORM, GL_RGBA, GL_BYTE, false, 4, GL_BYTE, true};
    case 0x27: return {GL_RGBA8UI, GL_RGBA_INTEGER, GL_UNSIGNED_BYTE, false, 4, GL_UNSIGNED_BYTE, false};
    case 0x28: return {GL_RGBA8I, GL_RGBA_INTEGER, GL_BYTE, false, 4, GL_BYTE, false};
    case 0x29: return {GL_RGBA16F, GL_RGBA, GL_HALF_FLOAT, false, 4, GL_HALF_FLOAT, false};
    case 0x2A: return {GL_RGBA16, GL_RGBA, GL_UNSIGNED_SHORT, false, 4, GL_UNSIGNED_SHORT, true};
    case 0x2B: return {GL_RGBA16_SNORM, GL_RGBA, GL_SHORT, false, 4, GL_SHORT, true};
    case 0x2C: return {GL_RGBA16UI, GL_RGBA_INTEGER, GL_UNSIGNED_SHORT, false, 4, GL_UNSIGNED_SHORT, false};
    case 0x2D: return {GL_RGBA16I, GL_RGBA_INTEGER, GL_SHORT, false, 4, GL_SHORT, false};
    case 0x2E: return {GL_RGBA32F, GL_RGBA, GL_FLOAT, false, 4, GL_FLOAT, false};
    case 0x2F: return {GL_RGBA32UI, GL_RGBA_INTEGER, GL_UNSIGNED_INT, false, 4, GL_UNSIGNED_INT, false};
    case 0x30: return {GL_RGBA32I, GL_RGBA_INTEGER, GL_INT, false, 4, GL_INT, false};
    case 0x31: return {GL_STENCIL_INDEX8, GL_STENCIL_INDEX, GL_UNSIGNED_BYTE, false, 0, 0, false};
    case 0x32: return {GL_DEPTH_COMPONENT16, GL_DEPTH_COMPONENT, GL_UNSIGNED_SHORT, false, 0, 0, false};
    case 0x33: return {GL_DEPTH24_STENCIL8, GL_DEPTH_STENCIL, GL_UNSIGNED_INT_24_8, false, 0, 0, false};
    case 0x34: return {GL_DEPTH_COMPONENT32F, GL_DEPTH_COMPONENT, GL_FLOAT, false, 0, 0, false};
    case 0x35: return {GL_DEPTH24_STENCIL8, GL_DEPTH_STENCIL, GL_UNSIGNED_INT_24_8, false, 0, 0, false};
    case 0x36: return {GL_DEPTH32F_STENCIL8, GL_DEPTH_STENCIL, GL_FLOAT_32_UNSIGNED_INT_24_8_REV, false, 0, 0, false};
    case 0x37: return {GL_SRGB8_ALPHA8, GL_RGBA, GL_UNSIGNED_BYTE, false, 0, 0, false, true};  // RGBX8_SRGB
    case 0x38: return {GL_SRGB8_ALPHA8, GL_RGBA, GL_UNSIGNED_BYTE, false, 0, 0, false};
    // Packed 16 bit formats, component order as in deko3d's format_traits.inc: red in the lowest bits
    case 0x39: return {GL_RGBA4, GL_RGBA, GL_UNSIGNED_SHORT_4_4_4_4_REV, false, 0, 0, false};
    case 0x3A: return {GL_RGB5_A1, GL_RGBA, GL_UNSIGNED_SHORT_1_5_5_5_REV, false, 0, 0, false, true};  // RGB5
    case 0x3B: return {GL_RGB5_A1, GL_RGBA, GL_UNSIGNED_SHORT_1_5_5_5_REV, false, 0, 0, false};
    case 0x3C: return {GL_RGB565, GL_RGB, GL_UNSIGNED_SHORT_5_6_5_REV, false, 0, 0, false};
    case 0x3D: return {GL_RGB10_A2, GL_RGBA, GL_UNSIGNED_INT_2_10_10_10_REV, false, 4, GL_UNSIGNED_INT_2_10_10_10_REV, true};
    case 0x3E: return {GL_RGB10_A2UI, GL_RGBA_INTEGER, GL_UNSIGNED_INT_2_10_10_10_REV, false, 0, 0, false};
    case 0x3F: return {GL_R11F_G11F_B10F, GL_RGB, GL_UNSIGNED_INT_10F_11F_11F_REV, false, 3, GL_UNSIGNED_INT_10F_11F_11F_REV, false};
    case 0x40: return {GL_RGB9_E5, GL_RGB, GL_UNSIGNED_INT_5_9_9_9_REV, false, 0, 0, false};
    case 0x41: return {GL_COMPRESSED_RGB_S3TC_DXT1_EXT, 0, 0, true, 0, 0, false};
    case 0x42: return {GL_COMPRESSED_RGBA_S3TC_DXT1_EXT, 0, 0, true, 0, 0, false};
    case 0x43: return {GL_COMPRESSED_RGBA_S3TC_DXT3_EXT, 0, 0, true, 0, 0, false};
    case 0x44: return {GL_COMPRESSED_RGBA_S3TC_DXT5_EXT, 0, 0, true, 0, 0, false};
    case 0x45: return {0x8C4C /*SRGB DXT1*/, 0, 0, true, 0, 0, false};
    case 0x46: return {0x8C4D, 0, 0, true, 0, 0, false};
    case 0x47: return {0x8C4E, 0, 0, true, 0, 0, false};
    case 0x48: return {0x8C4F, 0, 0, true, 0, 0, false};
    case 0x49: return {GL_COMPRESSED_RED_RGTC1, 0, 0, true, 0, 0, false};
    case 0x4A: return {GL_COMPRESSED_SIGNED_RED_RGTC1, 0, 0, true, 0, 0, false};
    case 0x4B: return {GL_COMPRESSED_RG_RGTC2, 0, 0, true, 0, 0, false};
    case 0x4C: return {GL_COMPRESSED_SIGNED_RG_RGTC2, 0, 0, true, 0, 0, false};
    case 0x4D: return {GL_COMPRESSED_RGBA_BPTC_UNORM, 0, 0, true, 0, 0, false};
    case 0x4E: return {GL_COMPRESSED_SRGB_ALPHA_BPTC_UNORM, 0, 0, true, 0, 0, false};
    case 0x4F: return {GL_COMPRESSED_RGB_BPTC_SIGNED_FLOAT, 0, 0, true, 0, 0, false};
    case 0x50: return {GL_COMPRESSED_RGB_BPTC_UNSIGNED_FLOAT, 0, 0, true, 0, 0, false};
    case 0x51: return {GL_RGBA8, GL_RGBA, GL_UNSIGNED_BYTE, false, 0, 0, false, true};  // RGBX8
    case 0x52: return {GL_RGBA8_SNORM, GL_RGBA, GL_BYTE, false, 0, 0, false, true};
    case 0x53: return {GL_RGBA8UI, GL_RGBA_INTEGER, GL_UNSIGNED_BYTE, false, 0, 0, false, true};
    case 0x54: return {GL_RGBA8I, GL_RGBA_INTEGER, GL_BYTE, false, 0, 0, false, true};
    case 0x55: return {GL_RGBA16F, GL_RGBA, GL_HALF_FLOAT, false, 0, 0, false, true};  // RGBX16F
    case 0x56: return {GL_RGBA16, GL_RGBA, GL_UNSIGNED_SHORT, false, 0, 0, false, true};
    case 0x57: return {GL_RGBA16_SNORM, GL_RGBA, GL_SHORT, false, 0, 0, false, true};
    case 0x58: return {GL_RGBA16UI, GL_RGBA_INTEGER, GL_UNSIGNED_SHORT, false, 0, 0, false, true};
    case 0x59: return {GL_RGBA16I, GL_RGBA_INTEGER, GL_SHORT, false, 0, 0, false, true};
    case 0x5A: return {GL_RGBA32F, GL_RGBA, GL_FLOAT, false, 0, 0, false, true};       // RGBX32F
    case 0x5B: return {GL_RGBA32UI, GL_RGBA_INTEGER, GL_UNSIGNED_INT, false, 0, 0, false, true};
    case 0x5C: return {GL_RGBA32I, GL_RGBA_INTEGER, GL_INT, false, 0, 0, false, true};
    // Vertex-only formats between RGBX32I (0x5C) and ASTC (0x79), all 28 codes: integers converted to float
    // (hardware USCALED / SSCALED: non-normalized glVertexAttribFormat), then RGB10A2SN / I / UI2F / I2F. The
    // order is inferred (NVN = deko3d's DkImageFormat plus RGB8/RGB16 and these), see docs/claude/port.md.
    case 0x75: return {0, 0, 0, false, 4, GL_INT_2_10_10_10_REV, true};    // RGB10A2SN
    case 0x77: return {0, 0, 0, false, 4, GL_UNSIGNED_INT_2_10_10_10_REV, false};  // RGB10A2_UI2F
    case 0x78: return {0, 0, 0, false, 4, GL_INT_2_10_10_10_REV, false};   // RGB10A2_I2F (0x76 RGB10A2I: GL has none)
    // blue in the lowest bits; A1BGR5: alpha in bit 0, then blue, green, red
    case 0x95: return {GL_RGB565, GL_RGB, GL_UNSIGNED_SHORT_5_6_5, false, 0, 0, false};
    case 0x96: return {GL_RGB5_A1, GL_BGRA, GL_UNSIGNED_SHORT_1_5_5_5_REV, false, 0, 0, false, true};  // BGR5
    case 0x97: return {GL_RGB5_A1, GL_BGRA, GL_UNSIGNED_SHORT_1_5_5_5_REV, false, 0, 0, false};
    case 0x98: return {GL_RGB5_A1, GL_RGBA, GL_UNSIGNED_SHORT_5_5_5_1, false, 0, 0, false};
    case 0x99: return {GL_RGBA8, GL_BGRA, GL_UNSIGNED_BYTE, false, 0, 0, false, true};  // BGRX8
    case 0x9A: return {GL_RGBA8, GL_BGRA, GL_UNSIGNED_BYTE, false, 0, 0, false};        // BGRA8
    case 0x9B: return {GL_SRGB8_ALPHA8, GL_BGRA, GL_UNSIGNED_BYTE, false, 0, 0, false, true};
    case 0x9C: return {GL_SRGB8_ALPHA8, GL_BGRA, GL_UNSIGNED_BYTE, false, 0, 0, false};
    default: {
        if (f >= 0x5D && f <= 0x74) {  // R, RG, RGB, RGBA x (8, 16, 32 bit) x (UI2F, I2F)
            static const GLenum types[6] = {GL_UNSIGNED_BYTE, GL_BYTE, GL_UNSIGNED_SHORT, GL_SHORT, GL_UNSIGNED_INT, GL_INT};
            const int i = f - 0x5D;
            return {0, 0, 0, false, i / 6 + 1, types[i % 6], false};
        }
        int index = f - kFormatASTC_4x4;  // ASTC: same footprint order as GL's enums
        bool srgb;
        if (!IsAstc(f, nullptr, nullptr, &srgb)) return {0, 0, 0, false, 0, 0, false};
        if (srgb) index = f - kFormatASTC_4x4_SRGB;
        if (volume ? gAstcVolumes : gAstcNative) return {(GLenum)((srgb ? 0x93D0 : 0x93B0) + index), 0, 0, true, 0, 0, false};
        // decoded on upload (UploadAstc, Astc.cpp)
        return {srgb ? (GLenum)GL_SRGB8_ALPHA8 : (GLenum)GL_RGBA8, GL_RGBA, GL_UNSIGNED_BYTE, false, 0, 0, false, false,
                true};
    }
    }
}

// ============================================================================ textures

struct GlTexture {
    GLuint id = 0;
    GLenum target = GL_TEXTURE_2D;
    TextureDesc desc{};
    uint8_t* data = nullptr;
    size_t size = 0;
    GlFormat format{};
    bool cpuDirty = true;   // pool memory newer than GL
    bool gpuNewer = false;  // GL newer than pool memory
    uint64_t known = 0;     // a target of the GPU: SampleHash of the pool memory when it was last like GL or older than it; 0: not known
    uint64_t wrote = 0;     // when the GPU last wrote it (GpuWrote): of several mirrors of one memory the last one counts
    bool uploaded = false;  // Upload ran before: earlier draws may still sample it
    const uint8_t* key = nullptr;  // TextureState::data it mirrors (data is cleared for unsupported formats)
    // Sparse 3D textures (Paged): uploaded by 64 KB page
    int pageW = 0, pageH = 0, pageD = 0;           // texels
    int pagesX = 0, pagesY = 0;                    // per row, per slice
    std::vector<uint8_t> pages;                    // kPageDirty, kPageCommitted
    bool sparse = false;                           // sparse in GL too: only mapped pages have memory
    GLuint staging = 0;                            // one page
    GLuint faces = 0;                              // compressed cubes: the same storage as a 2D array
    size_t bytes = 0;                              // estimated video memory (without the pages of sparse volumes)
    uint64_t lastUse = 0;                          // gPresents when TextureFor last returned it
    bool retired = false;                          // finalized, or another texture was made over its memory (CollectTextures)
    bool ahead = false;                            // uploaded ahead of its first draw, which has not come yet
    uint64_t aheadHash = 0;                        // SampleHash of the memory it was made from
    const char* staleBy = "new";                   // who made it cpuDirty last (LogAgain)
    const uint8_t* staleAt = nullptr;
    size_t staleSize = 0;
    int again = 0;                                 // uploads after the first since the last line of LogAgain
    TextureViewState lastView{};                   // what ViewFor was asked for last, and its answer (0: none yet). Views go with the texture
    GLuint lastViewId = 0;
};
constexpr uint8_t kPageDirty = 1, kPageCommitted = 2;

std::map<std::tuple<const uint8_t*, std::string>, GlTexture*> gTextures;
std::multimap<const uint8_t*, GlTexture*> gTexturesByData;

uint64_t gPresents = 0;  // gl::Present calls, the clock of GlTexture::lastUse
uint64_t gTexturesPacked = 0;  // PackLevels
uint64_t gClearsAhead = 0;   // ClearsAhead
uint64_t gTexturesKept = 0;  // made again over memory that did not change
uint64_t gTexturesMade = 0, gTexturesFreed = 0, gTextureInits = 0, gTextureFinalizes = 0, gPoolFinalizes = 0;

// What the GL storage of a mirror takes, without the driver's own alignment
size_t EstimateBytes(const GlTexture& t) {
    const TextureDesc& d = t.desc;
    size_t bytes = 0;
    if (t.sparse) return kSparsePage;  // the staging page; committed pages count in TextureBytes
    for (int lv = 0; lv < std::max(1, d.levels); lv++) {
        const size_t w = (size_t)LevelWidth(d, lv), h = (size_t)LevelHeight(d, lv), n = (size_t)LayerCount(d, lv);
        const FormatInfo fi = GetFormatInfo(d.format);
        if (t.format.packed) bytes += (w + 3) / 4 * ((h + 3) / 4) * n * 16;
        else if (t.format.astcDecode || !t.data) bytes += w * h * n * 4;
        else bytes += ((w + fi.blockWidth - 1) / fi.blockWidth) * ((h + fi.blockHeight - 1) / fi.blockHeight) * n * fi.blockBytes;
    }
    return bytes * (size_t)std::max(1, d.samples) + (t.staging ? kSparsePage : 0);
}
size_t TextureBytes(const GlTexture& t) {
    size_t bytes = t.bytes;
    if (t.sparse)
        for (uint8_t page : t.pages) bytes += (page & kPageCommitted) ? kSparsePage : 0;
    return bytes;
}

GLenum TargetOf(const TextureDesc& d) {
    switch (d.target) {
    case kTarget1D: return GL_TEXTURE_1D;
    case kTarget3D: return GL_TEXTURE_3D;
    case kTarget1DArray: return GL_TEXTURE_1D_ARRAY;
    case kTarget2DArray: return GL_TEXTURE_2D_ARRAY;
    case kTargetCubemap: return GL_TEXTURE_CUBE_MAP;
    case kTargetCubemapArray: return GL_TEXTURE_CUBE_MAP_ARRAY;
    case kTarget2DMS: return d.samples > 1 ? GL_TEXTURE_2D_MULTISAMPLE : GL_TEXTURE_2D;
    case kTarget2DMSArray: return d.samples > 1 ? GL_TEXTURE_2D_MULTISAMPLE_ARRAY : GL_TEXTURE_2D_ARRAY;
    default: return GL_TEXTURE_2D;  // 2D, rectangle
    }
}

// Memory for one upload: only grows, and new bytes are neither cleared nor kept (a vector zeroes a texture's worth of
// bytes each time a large level follows a small one)
struct Scratch {
    void resize(size_t n) {
        if (n <= mSize) return;
        mData.reset();
        mData.reset(new uint8_t[n]);
        mSize = n;
    }
    uint8_t* data() { return mData.get(); }

private:
    std::unique_ptr<uint8_t[]> mData;
    size_t mSize = 0;
};
Scratch gStaging, gDecoded;

bool Multisampled(const GlTexture& t) {
    return t.target == GL_TEXTURE_2D_MULTISAMPLE || t.target == GL_TEXTURE_2D_MULTISAMPLE_ARRAY;
}

// The light volumes of an area (1408x256x1008 BC6H + 5 x BC1, 1.2 GB) are virtual memory with some 50 of 5,544 pages
// mapped around the player, and the game changes them all the time. So they are sparse in GL as well, and only
// pages that changed are uploaded. Called before the storage is created.
void PreparePages(GlTexture& t) {
    const TextureDesc& d = t.desc;
    const FormatInfo fi = GetFormatInfo(d.format);
    if (!IsSparse3D(d) || d.levels > 1 || SparseLevels(d) != 1 || t.format.astcDecode || !glr.CopyImageSubData) return;
    const int w = 256 / (int)fi.blockBytes * fi.blockWidth, h = 16 * fi.blockHeight;
    if (d.width % w || d.height % h || d.depth % 16) return;
    t.pageW = w, t.pageH = h, t.pageD = 16;
    t.pagesX = d.width / w, t.pagesY = d.height / h;
    t.pages.assign((size_t)t.pagesX * t.pagesY * (d.depth / 16), kPageDirty);
    GLint sizes = 0;
    if (glr.TexturePageCommitmentEXT && glr.GetInternalformativ)
        glf.GetInternalformativ(GL_TEXTURE_3D, t.format.internal, 0x91A8 /*NUM_VIRTUAL_PAGE_SIZES*/, 1, &sizes);
    for (GLint i = 0; i < sizes && !t.sparse; i++) {
        std::vector<GLint> v[3];
        for (int k = 0; k < 3; k++) {
            v[k].resize((size_t)sizes);
            glf.GetInternalformativ(GL_TEXTURE_3D, t.format.internal, (GLenum)(0x9195 + k) /*VIRTUAL_PAGE_SIZE_X..Z*/, sizes, v[k].data());
        }
        if (v[0][i] <= 0 || w % v[0][i] || h % v[1][i] || 16 % v[2][i]) continue;
        glf.TextureParameteri(t.id, 0x91A6 /*TEXTURE_SPARSE*/, GL_TRUE);
        glf.TextureParameteri(t.id, 0x91A7 /*VIRTUAL_PAGE_SIZE_INDEX*/, i);
        t.sparse = true;
    }
    glf.CreateTextures(GL_TEXTURE_3D, 1, &t.staging);
    glf.TextureStorage3D(t.staging, 1, t.format.internal, w, h, 16);
}

void UploadPages(GlTexture& t) {
    static std::vector<uint8_t> mapped;
    mapped.resize(t.pages.size());
    MappedPages(t.data, t.pages.size(), mapped.data());
    const LevelLayout l = LayoutOf(t.desc, t.data, 0);
    const int blocks = t.pageW / l.fi.blockWidth, rows = t.pageH / l.fi.blockHeight;
    gStaging.resize(kSparsePage);
    bool empty = false;  // `staging` holds a page of zeros
    for (size_t i = 0; i < t.pages.size(); i++) {
        uint8_t& page = t.pages[i];
        if (!(page & kPageDirty)) continue;
        page &= (uint8_t)~kPageDirty;
        const int px = (int)(i % (size_t)t.pagesX), py = (int)(i / (size_t)t.pagesX % (size_t)t.pagesY);
        const int pz = (int)(i / (size_t)t.pagesX / (size_t)t.pagesY);
        const int x = px * t.pageW, y = py * t.pageH, z = pz * t.pageD;
        if (t.sparse && !mapped[i]) {  // reads 0
            if (page & kPageCommitted) glf.TexturePageCommitmentEXT(t.id, 0, x, y, z, t.pageW, t.pageH, t.pageD, GL_FALSE);
            page = 0;
            continue;
        }
        if (t.sparse && !(page & kPageCommitted)) {
            glf.TexturePageCommitmentEXT(t.id, 0, x, y, z, t.pageW, t.pageH, t.pageD, GL_TRUE);
            page |= kPageCommitted;
        }
        // a card without sparse volumes of this format: thousands of empty pages, the same zeros go into all of them
        if (!mapped[i] && empty) {
            glf.CopyImageSubData(t.staging, GL_TEXTURE_3D, 0, 0, 0, 0, t.id, GL_TEXTURE_3D, 0, x, y, z, t.pageW, t.pageH, t.pageD);
            continue;
        }
        empty = !mapped[i];
        uint8_t* out = gStaging.data();
        if (empty) std::memset(out, 0, kSparsePage);
        else for (int s = 0; s < t.pageD; s++)
            for (int r = 0; r < rows; r++, out += (size_t)blocks * l.bytes)
                CopyRow(l, z + s, px * blocks, py * rows + r, blocks, out, false);
        // through a small texture: NVIDIA takes 60-100 ms for an upload straight into a sparse volume of this size
        if (t.format.compressed)
            glf.CompressedTextureSubImage3D(t.staging, 0, 0, 0, 0, t.pageW, t.pageH, t.pageD, t.format.internal,
                                            (GLsizei)kSparsePage, gStaging.data());
        else
            glf.TextureSubImage3D(t.staging, 0, 0, 0, 0, t.pageW, t.pageH, t.pageD, t.format.format, t.format.type, gStaging.data());
        glf.CopyImageSubData(t.staging, GL_TEXTURE_3D, 0, 0, 0, 0, t.id, GL_TEXTURE_3D, 0, x, y, z, t.pageW, t.pageH, t.pageD);
    }
}

// NVIDIA's CompressedTextureSubImage3D fills only the first face of a cube map (and GetCompressedTextureImage reads only
// that): the rest kept whatever the video memory held, NaNs included. As a 2D array all layers arrive.
GLuint LayersOf(GlTexture& t) {
    if (t.target != GL_TEXTURE_CUBE_MAP) return t.id;
    if (!t.faces) {
        glf.GenTextures(1, &t.faces);
        glf.TextureView(t.faces, GL_TEXTURE_2D_ARRAY, t.id, t.format.internal, 0, (GLuint)std::max(1, t.desc.levels), 0, 6);
    }
    return t.faces;
}

// ASTC on GPUs without it (all desktop ones): a compute shader decodes the blocks into the mirror. The drawing thread
// only copies the blocks, a quarter to a 36th of the RGBA8 texels, instead of decoding and uploading those.
GLuint gAstcProgram = 0, gAstcTables = 0, gAstcBlocks = 0;  // program 0: the CPU decodes
constexpr size_t kAstcMaxBytes = 64 << 20;  // of blocks in one buffer; GL guarantees 128 MiB
// The setting "Texture Memory": the texels go through a buffer and are packed as BC7 or BC5 (BcPack.cpp), a quarter of RGBA8
GLuint gAstcToBuffer = 0, gBcProgram = 0, gBcTexels = 0, gBcPacked = 0;
size_t gBcTexelsSize = 0, gBcPackedSize = 0;
constexpr size_t kPackLeast = 256 << 10, kPackMost = 96 << 20;  // of texels, in bytes: small ones are not worth it

GLuint ComputeProgram(const char* source, const char* what) {
    const GLuint shader = glf.CreateShader(GL_COMPUTE_SHADER);
    glf.ShaderSource(shader, 1, &source, nullptr);
    glf.CompileShader(shader);
    const GLuint program = glf.CreateProgram();
    glf.AttachShader(program, shader);
    glf.LinkProgram(program);
    glf.DetachShader(program, shader);
    glf.DeleteShader(shader);
    GLint ok = 0;
    glf.GetProgramiv(program, GL_LINK_STATUS, &ok);
    if (ok) return program;
    char log[1000] = "";
    glf.GetProgramInfoLog(program, sizeof(log), nullptr, log);
    port::Log("gl: the %s shader does not link: %s", what, log);
    glf.DeleteProgram(program);
    return 0;
}

// Which format a decoded texture is packed into, 0: none. Only made when first asked for: most players never need the programs
int PackAstc(const TextureDesc& d, GLenum target) {
    static bool tried = false;
    if (!gAstcProgram || !port::settings::Value(port::settings::TextureMemory)) return 0;
    if (target != GL_TEXTURE_2D && target != GL_TEXTURE_2D_ARRAY && target != GL_TEXTURE_CUBE_MAP && target != GL_TEXTURE_CUBE_MAP_ARRAY) return 0;
    size_t bytes = 0;
    for (int lv = 0; lv < std::max(1, d.levels); lv++) bytes += (size_t)LevelWidth(d, lv) * (size_t)LevelHeight(d, lv) * (size_t)LayerCount(d, lv) * 4;
    if (bytes < kPackLeast || bytes > kPackMost) return 0;
    if (!tried) {
        tried = true;
        gAstcToBuffer = ComputeProgram(AstcShader(true), "ASTC to buffer"), gBcProgram = ComputeProgram(BcShader(), "BC7");
        if (gAstcToBuffer && gBcProgram) port::Log("gl: ASTC textures are packed as BC7 and BC5 (setting TextureMemory)");
    }
    if (!gAstcToBuffer || !gBcProgram) return 0;
    for (const uint8_t c : d.swizzle)  // a normal map shows red and alpha only
        if (const GLint k = NvnEnums::Swizzle(c); k == GL_GREEN || k == GL_BLUE) return 7;
    return 5;
}
GLenum PackedFormat(int packed, bool srgb) {
    return packed == 5 ? GL_COMPRESSED_RG_RGTC2 : srgb ? GL_COMPRESSED_SRGB_ALPHA_BPTC_UNORM : GL_COMPRESSED_RGBA_BPTC_UNORM;
}
void AtLeast(GLuint& buffer, size_t& size, size_t want) {
    if (size >= want) return;
    if (buffer) glf.DeleteBuffers(1, &buffer);
    size = (want + (4 << 20) - 1) / (4 << 20) * (4 << 20);
    glf.CreateBuffers(1, &buffer);
    glf.NamedBufferStorage(buffer, (GLsizeiptr)size, nullptr, 0);
}

void SetupAstc() {
    gAstcProgram = 0;
    const char* v = std::getenv("MP4_ASTC");
    const bool forced = v && !std::strcmp(v, "gpu");
    if (gAstcNative || (v && !std::strcmp(v, "decode"))) return;
    if (!forced && gSoftwareRenderer) return;  // it would run the shader slower than DecodeAstc
    const GLuint program = ComputeProgram(AstcShader(), "ASTC");
    if (!program) return port::Log("gl: ASTC textures are decoded on the CPU");
    const std::vector<uint32_t> tables = AstcShaderTables();
    glf.CreateBuffers(1, &gAstcTables);
    glf.NamedBufferData(gAstcTables, (GLsizeiptr)(tables.size() * 4), tables.data(), GL_STATIC_DRAW);
    glf.CreateBuffers(1, &gAstcBlocks);
    gAstcProgram = program;
    port::Log("gl: ASTC textures are decoded on the GPU (MP4_ASTC=decode: on the CPU)");
}

GLuint LayersOf(GlTexture& t);

// The blocks in gAstcBlocks -> texels -> BC7 or BC5 -> the mirror: all levels in one go each, with a barrier between the steps
void PackLevels(GlTexture& t, int levels, size_t texels) {
    const TextureDesc& d = t.desc;
    auto blocks4 = [&](int lv) { return (size_t)((LevelWidth(d, lv) + 3) / 4) * (size_t)((LevelHeight(d, lv) + 3) / 4) * (size_t)LayerCount(d, lv); };
    auto groups = [](int blocks) { return (GLuint)(blocks + kAstcGroup - 1) / kAstcGroup; };
    gTexturesPacked++;
    size_t packed = 0;
    for (int lv = 0; lv < levels; lv++) packed += blocks4(lv);
    AtLeast(gBcTexels, gBcTexelsSize, texels * 4);
    AtLeast(gBcPacked, gBcPackedSize, packed * 16);
    glf.MemoryBarrier(GL_SHADER_STORAGE_BARRIER_BIT | GL_BUFFER_UPDATE_BARRIER_BIT | GL_PIXEL_BUFFER_BARRIER_BIT);  // the texture before this one
    glf.UseProgram(gAstcToBuffer);
    glf.BindBufferBase(GL_SHADER_STORAGE_BUFFER, kAstcBlocksBinding, gAstcBlocks);
    glf.BindBufferBase(GL_SHADER_STORAGE_BUFFER, kAstcTablesBinding, gAstcTables);
    glf.BindBufferBase(GL_SHADER_STORAGE_BUFFER, kTexelsBinding, gBcTexels);
    int bw, bh;
    bool srgb;
    IsAstc(d.format, &bw, &bh, &srgb);
    size_t block = 0, texel = 0;
    for (int lv = 0; lv < levels; lv++) {
        const LevelLayout l = LayoutOf(d, t.data, lv);
        glf.ProgramUniform2ui(gAstcToBuffer, 0, (GLuint)LevelWidth(d, lv), (GLuint)LevelHeight(d, lv));
        glf.ProgramUniform2ui(gAstcToBuffer, 1, (GLuint)(bw | bh << 8 | (srgb ? 1 << 16 : 0)), (GLuint)block);
        glf.ProgramUniform1ui(gAstcToBuffer, 2, (GLuint)texel);
        glf.DispatchCompute(groups(l.widthBlocks), groups(l.heightBlocks), (GLuint)LayerCount(d, lv));
        block += (size_t)l.widthBlocks * l.heightBlocks * l.layers;
        texel += (size_t)LevelWidth(d, lv) * LevelHeight(d, lv) * LayerCount(d, lv);
    }
    glf.MemoryBarrier(GL_SHADER_STORAGE_BARRIER_BIT);
    glf.UseProgram(gBcProgram);
    glf.BindBufferBase(GL_SHADER_STORAGE_BUFFER, kPackedBinding, gBcPacked);
    block = texel = 0;
    for (int lv = 0; lv < levels; lv++) {
        glf.ProgramUniform2ui(gBcProgram, 0, (GLuint)LevelWidth(d, lv), (GLuint)LevelHeight(d, lv));
        glf.ProgramUniform2ui(gBcProgram, 1, (GLuint)t.format.packed, (GLuint)block);
        glf.ProgramUniform1ui(gBcProgram, 2, (GLuint)texel);
        glf.DispatchCompute(groups((LevelWidth(d, lv) + 3) / 4), groups((LevelHeight(d, lv) + 3) / 4), (GLuint)LayerCount(d, lv));
        block += blocks4(lv);
        texel += (size_t)LevelWidth(d, lv) * LevelHeight(d, lv) * LayerCount(d, lv);
    }
    glf.MemoryBarrier(GL_PIXEL_BUFFER_BARRIER_BIT);
    glf.BindBuffer(GL_PIXEL_UNPACK_BUFFER, gBcPacked);
    block = 0;
    for (int lv = 0; lv < levels; lv++) {
        const void* at = reinterpret_cast<const void*>(block * 16);
        const int w = LevelWidth(d, lv), h = LevelHeight(d, lv);
        const GLsizei size = (GLsizei)(blocks4(lv) * 16);
        if (t.target == GL_TEXTURE_2D) glf.CompressedTextureSubImage2D(t.id, lv, 0, 0, w, h, t.format.internal, size, at);
        else glf.CompressedTextureSubImage3D(LayersOf(t), lv, 0, 0, 0, w, h, LayerCount(d, lv), t.format.internal, size, at);
        block += blocks4(lv);
    }
    glf.BindBuffer(GL_PIXEL_UNPACK_BUFFER, 0);
}

// false: not a case for the shader, nothing done. Runs between the bindings of a draw (Upload comes from
// BindResources), so it puts the program and the image unit back; nothing else uses its buffer bindings.
bool UploadAstc(GlTexture& t) {
    if (!gAstcProgram || (t.target != GL_TEXTURE_2D && t.target != GL_TEXTURE_2D_ARRAY && t.target != GL_TEXTURE_CUBE_MAP &&
                          t.target != GL_TEXTURE_CUBE_MAP_ARRAY))
        return false;
    const TextureDesc& d = t.desc;
    const int levels = std::max(1, d.levels);
    size_t bytes = 0;
    uint64_t texels = 0;
    for (int lv = 0; lv < levels; lv++) {
        const LevelLayout l = LayoutOf(d, t.data, lv);
        bytes += (size_t)l.widthBlocks * l.heightBlocks * l.layers * l.bytes;
        texels += (uint64_t)LevelWidth(d, lv) * LevelHeight(d, lv) * LayerCount(d, lv);
    }
    if (bytes > kAstcMaxBytes) return false;
    HitchTimer hitch(gl::kHitchAstc, (uint32_t)levels, texels * 4);
    gStaging.resize(bytes);
    bytes = 0;
    for (int lv = 0; lv < levels; lv++) {
        const LevelLayout l = LayoutOf(d, t.data, lv);
        copies::Level(l, gStaging.data() + bytes);
        bytes += (size_t)l.widthBlocks * l.heightBlocks * l.layers * l.bytes;
    }
    glf.NamedBufferData(gAstcBlocks, (GLsizeiptr)bytes, gStaging.data(), GL_STREAM_DRAW);  // new storage each time

    const Slot<1> program = gCache.program;
    if (t.format.packed) {
        PackLevels(t, levels, (size_t)texels);
        if (program.valid) glf.UseProgram((GLuint)program.w[0]);
        return true;
    }
    const Slot<6> image = gCache.images[kAstcImageUnit];
    // sRGB textures cannot be bound as images, their view can
    GLuint view = 0;
    glf.GenTextures(1, &view);
    glf.TextureView(view, GL_TEXTURE_2D_ARRAY, t.id, GL_RGBA8UI, 0, (GLuint)levels, 0, (GLuint)LayerCount(d, 0));
    glf.UseProgram(gAstcProgram);
    glf.BindBufferBase(GL_SHADER_STORAGE_BUFFER, kAstcBlocksBinding, gAstcBlocks);
    glf.BindBufferBase(GL_SHADER_STORAGE_BUFFER, kAstcTablesBinding, gAstcTables);
    if (t.uploaded) glf.MemoryBarrier(GL_TEXTURE_FETCH_BARRIER_BIT | GL_SHADER_IMAGE_ACCESS_BARRIER_BIT);
    int bw, bh;
    bool srgb;
    IsAstc(d.format, &bw, &bh, &srgb);
    GLuint first = 0;
    for (int lv = 0; lv < levels; lv++) {
        const LevelLayout l = LayoutOf(d, t.data, lv);
        glf.ProgramUniform2ui(gAstcProgram, 0, (GLuint)LevelWidth(d, lv), (GLuint)LevelHeight(d, lv));
        glf.ProgramUniform2ui(gAstcProgram, 1, (GLuint)(bw | bh << 8 | (srgb ? 1 << 16 : 0)), first);
        glf.BindImageTexture(kAstcImageUnit, view, lv, GL_TRUE, 0, GL_WRITE_ONLY, GL_RGBA8UI);
        glf.DispatchCompute((GLuint)(l.widthBlocks + kAstcGroup - 1) / kAstcGroup,
                            (GLuint)(l.heightBlocks + kAstcGroup - 1) / kAstcGroup, (GLuint)LayerCount(d, lv));
        first += (GLuint)((size_t)l.widthBlocks * l.heightBlocks * l.layers);
    }
    glf.MemoryBarrier(GL_TEXTURE_FETCH_BARRIER_BIT | GL_SHADER_IMAGE_ACCESS_BARRIER_BIT | GL_TEXTURE_UPDATE_BARRIER_BIT |
                      GL_FRAMEBUFFER_BARRIER_BIT);
    if (image.valid)
        glf.BindImageTexture(kAstcImageUnit, (GLuint)image.w[0], (GLint)image.w[1], (GLboolean)image.w[2], (GLint)image.w[3],
                             (GLenum)image.w[4], (GLenum)image.w[5]);
    if (program.valid) glf.UseProgram((GLuint)program.w[0]);
    glf.DeleteTextures(1, &view);
    return true;
}

// ============================================================================ uploading ahead of the first draw
// A texture's mirror is made and filled by the first draw that samples it. When the player comes to a new part of a
// level that hit one frame with all of its textures (RTX 4080 SUPER, jungle: 90 textures, 372 MiB, 527 ms).
// So Present uploads some textures a little earlier, a few ms per frame: those the game put into a texture pool, whose
// whole memory was filled by writes the backend is told about (GlCpuWroteRange, texel copies) and has been left alone
// for kAheadQuiet presents. Memory written without telling is never taken: its data may still be on the way, and
// nothing would say so later. Render targets are not taken either, nobody writes them.
// A guess that was too early costs an upload, not the picture: a write that is told marks the mirror as always, and the
// first draw compares a sample of the memory (SampleHash) in case one was not told.
// MP4_GL_AHEAD=<ms per frame>, 0 = off; MP4_GL_AHEAD_MB: video memory for textures no draw has used yet.
struct AheadTexture {
    TextureState state;
    uint64_t since;  // gPresents
};
using TextureKey = std::pair<const uint8_t*, std::string>;  // data and description, as in gTextures
constexpr uint64_t kAheadQuiet = 2;
constexpr size_t kAheadFrameBytes = 32 << 20;  // GL bytes per present: what the GPU does for them has no timer here
constexpr int kAheadChecks = 256;              // candidates looked at per present
constexpr uintptr_t kWrittenPage = 0x10000;
std::map<TextureKey, AheadTexture> gAhead;     // candidates; gMutex
TextureKey gAheadNext;                         // where the next present goes on
std::map<const uint8_t*, const uint8_t*> gFilled;         // start -> end: memory filled by writes the backend was told of
std::unordered_map<uintptr_t, uint64_t> gWrittenPages;    // gPresents of the last such write
size_t gAheadUnused = 0;                       // bytes of the mirrors with `ahead`
size_t gAheadLargest = 0;                      // storage size of the largest candidate so far
bool gAheadRunning = false;
int gAheadMs = -1;                             // -1: MP4_GL_AHEAD; gl::SetTexturesAhead
std::mutex gRegisteredMutex;                   // the next two: any thread, without waiting for gMutex
std::vector<TextureState> gRegistered;
std::atomic<bool> gAnyRegistered{false};
struct {
    std::atomic<uint64_t> uploaded{0}, uploadedBytes{0}, used{0}, stale{0};
    std::atomic<uint64_t> late[gl::kLateCauses]{}, lateBytes[gl::kLateCauses]{};
} gAheadCount;

void FinishReads(const void* data, size_t size, int line = __builtin_LINE());

int AheadMs() {
    static const int env = EnvInt("MP4_GL_AHEAD", -1);
    if (gAheadMs >= 0) return gAheadMs;
    return env >= 0 ? env : gSoftwareRenderer ? 0 : 2;  // any thread, also before there is a context
}

std::string DescKey(const TextureDesc& d) { return std::string(reinterpret_cast<const char*>(&d), sizeof(d)); }

void NoteFilled(const uint8_t* a, size_t size) {  // gMutex held
    if (!AheadMs() || !size) return;
    for (uintptr_t p = (uintptr_t)a / kWrittenPage; p <= ((uintptr_t)a + size - 1) / kWrittenPage; p++) gWrittenPages[p] = gPresents;
    const uint8_t* end = a + size;
    auto it = gFilled.upper_bound(a);
    if (it != gFilled.begin() && std::prev(it)->second >= a) {
        --it;
        if (it->second >= end) return;
        a = it->first;
    }
    while (it != gFilled.end() && it->first <= end) end = std::max(end, it->second), it = gFilled.erase(it);
    gFilled[a] = end;
}

void ForgetFilled(const uint8_t* a, size_t size) {  // gMutex held
    const uint8_t* end = a + size;
    auto it = gFilled.upper_bound(a);
    if (it != gFilled.begin()) --it;
    while (it != gFilled.end() && it->first < end) {
        const auto [from, to] = *it;
        if (to <= a) {
            ++it;
            continue;
        }
        it = gFilled.erase(it);
        if (from < a) gFilled[from] = a;
        if (to > end) gFilled[end] = to;
    }
}

bool Filled(const uint8_t* a, size_t size) {
    auto it = gFilled.upper_bound(a);
    return it != gFilled.begin() && std::prev(it)->second >= a + size;
}

bool QuietSince(const AheadTexture& c) {
    if (c.since + kAheadQuiet > gPresents) return false;
    const uintptr_t a = (uintptr_t)c.state.data;
    for (uintptr_t p = a / kWrittenPage; p <= (a + c.state.storageSize - 1) / kWrittenPage; p++)
        if (auto it = gWrittenPages.find(p); it != gWrittenPages.end() && it->second + kAheadQuiet > gPresents) return false;
    return true;
}

// Up to 64 words spread over the texture's memory
uint64_t SampleHash(const uint8_t* data, size_t size) {
    const size_t words = size / 8, n = std::min<size_t>(words, 64);
    uint64_t h = size;
    for (size_t i = 0; i < n; i++) {
        uint64_t w;
        std::memcpy(&w, data + words * i / n * 8, 8);
        h = (h ^ w) * 0x9E3779B97F4A7C15ull, h ^= h >> 32;
    }
    return h;
}

void AddAhead(const TextureState& s) {  // gMutex held
    gAhead[{s.data, DescKey(s.desc)}] = AheadTexture{s, gPresents};
    gAheadLargest = std::max(gAheadLargest, s.storageSize);
}

void TakeRegistered() {  // gMutex held
    if (!gAnyRegistered.load(std::memory_order_acquire)) return;
    std::vector<TextureState> list;
    {
        std::lock_guard<std::mutex> lock(gRegisteredMutex);
        list.swap(gRegistered);
        gAnyRegistered = false;
    }
    for (const TextureState& s : list) {
        auto it = gTextures.find({s.data, DescKey(s.desc)});
        if (it == gTextures.end() || (it->second->cpuDirty && !it->second->gpuNewer)) AddAhead(s);
    }
}

// The candidates that touch a range; `except`: not this texture itself
void DropAhead(const uint8_t* a, size_t size, const TextureState* except = nullptr) {  // gMutex held
    TakeRegistered();
    auto it = gAhead.lower_bound({(uintptr_t)a > gAheadLargest ? a - gAheadLargest : nullptr, std::string()});
    while (it != gAhead.end() && it->first.first < a + size) {
        const TextureState& s = it->second.state;
        const bool same = except && s.data == except->data && std::memcmp(&s.desc, &except->desc, sizeof(TextureDesc)) == 0;
        it = s.data + s.storageSize > a && !same ? gAhead.erase(it) : std::next(it);
    }
}

void Rewritten(GlTexture& t) {  // gMutex held: a mirror no draw has used yet is out of date, so it gets another turn
    if (!t.ahead) return;
    TextureState s{};
    s.desc = t.desc, s.data = t.data, s.storageSize = t.size;
    AddAhead(s);
}

void NotAhead(GlTexture& t) {
    if (t.ahead) gAheadUnused -= std::min(gAheadUnused, t.bytes);
    t.ahead = false;
}

// A draw (or anything else but UploadAhead) looks a mirror up
void UseAhead(GlTexture& t) {
    if (!t.ahead || gAheadRunning) return;
    NotAhead(t);
    if (!t.cpuDirty && !t.gpuNewer && SampleHash(t.data, t.size) != t.aheadHash) {
        t.cpuDirty = true;
        gAheadCount.stale++;
        port::LogOnce("gl-ahead-stale", "gl: a texture (%dx%d format 0x%X) was written without a flush after its upload ahead of the "
                      "first draw: uploaded again (MP4_GL_AHEAD=0 turns uploading ahead off)", t.desc.width, t.desc.height, t.desc.format);
    }
    if (!t.cpuDirty) gAheadCount.used++;
}

// A texture is uploaded by a draw: it is no candidate any more; why was it none in time?
void CountLate(const GlTexture& t) {
    if (gAheadRunning || !AheadMs()) return;
    gl::LateCause cause = gl::kLateOther;
    if (auto it = gAhead.find({t.key ? t.key : t.data, DescKey(t.desc)}); it != gAhead.end()) {
        const AheadTexture& c = it->second;
        cause = !Filled(c.state.data, c.state.storageSize) ? gl::kLateNotFilled : !QuietSince(c) ? gl::kLateFresh : gl::kLateQueued;
        gAhead.erase(it);
    }
    gAheadCount.late[cause]++;
    gAheadCount.lateBytes[cause] += t.bytes;
}

// ---- what the GPU spends a frame on: MP4_GPUTIME=<ms> ----
// A timestamp before every draw, dispatch, upload and storage write; a frame that takes the GPU longer than <ms>
// is logged with its largest parts. A part ends where the next one starts, so work that overlaps counts to one of them.
struct GpuMark {
    const char* what;
    uint64_t shader;  // hash of the pixel or compute shader (file name in MP4_SHADER_DUMP)
    int width, height;
    int64_t count;
};
struct GpuFrame {
    std::vector<GLuint> queries;
    std::vector<GpuMark> marks;
    uint64_t number = 0;
};
constexpr int kGpuFrames = 6;
double GpuTimeLimit() {
    static const double ms = [] {
        const char* v = std::getenv("MP4_GPUTIME");
        return v ? std::atof(v) : 0.0;
    }();
    return ms;
}
GpuFrame gGpuFrames[kGpuFrames];
uint64_t gGpuFrame = 0;

void MarkGpu(const char* what, uint64_t shader = 0, int width = 0, int height = 0, int64_t count = 0) {
    if (GpuTimeLimit() <= 0) return;
    GpuFrame& f = gGpuFrames[gGpuFrame % kGpuFrames];
    if (f.marks.size() >= 20000) return;
    if (f.marks.size() >= f.queries.size()) {
        const size_t old = f.queries.size();
        f.queries.resize(old + 512);
        glf.CreateQueries(0x8E28 /*GL_TIMESTAMP*/, 512, f.queries.data() + old);
    }
    glf.QueryCounter(f.queries[f.marks.size()], 0x8E28);
    f.marks.push_back({what, shader, width, height, count});
}

void NextGpuFrame() {  // at a present, before the swap: waiting for the display does not count
    if (GpuTimeLimit() <= 0) return;
    MarkGpu("end");
    GpuFrame& f = gGpuFrames[++gGpuFrame % kGpuFrames];  // the oldest: reading it waits if the GPU is that far behind
    std::vector<uint64_t> at(f.marks.size());
    for (size_t i = 0; i < at.size(); i++) glf.GetQueryObjectui64v(f.queries[i], GL_QUERY_RESULT, &at[i]);
    if (at.size() > 1 && (double)(at.back() - at.front()) / 1e6 >= GpuTimeLimit()) {
        struct Sum {
            uint64_t ns = 0, longest = 0;
            int n = 0;
            GpuMark mark{};
        };
        std::map<std::pair<std::string, uint64_t>, Sum> sums;
        for (size_t i = 0; i + 1 < at.size(); i++) {
            const uint64_t ns = at[i + 1] - at[i];
            Sum& s = sums[{f.marks[i].what, f.marks[i].shader}];
            if (ns >= s.longest) s.longest = ns, s.mark = f.marks[i];
            s.ns += ns, s.n++;
        }
        std::vector<Sum> list;
        for (const auto& [key, s] : sums) list.push_back(s);
        std::sort(list.begin(), list.end(), [](const Sum& a, const Sum& b) { return a.ns > b.ns; });
        std::string text;
        for (size_t i = 0; i < list.size() && i < 8; i++) {
            char part[200];
            std::snprintf(part, sizeof(part), "%s %s %016llx %.1f ms (%d, longest %.1f ms: %dx%d, count %lld)", i ? "," : "",
                          list[i].mark.what, (unsigned long long)list[i].mark.shader, (double)list[i].ns / 1e6, list[i].n,
                          (double)list[i].longest / 1e6, list[i].mark.width, list[i].mark.height, (long long)list[i].mark.count);
            text += part;
        }
        port::Log("gpu: frame %llu took the GPU %.1f ms:%s", (unsigned long long)f.number, (double)(at.back() - at.front()) / 1e6,
                  text.c_str());
    }
    f.marks.clear();
    f.number = gPresents + 1;
}

// Textures uploaded again and again: at most every 5 s a line with those that came most often and who wrote their memory
void LogAgain(GlTexture& t) {
    static std::map<std::string, std::pair<int, size_t>> list;
    static uint64_t since = 0;
    static auto last = std::chrono::steady_clock::now();
    if (!since) since = gPresents;
    char text[260];
    std::snprintf(text, sizeof(text), "%dx%dx%d format %X, %d levels, target %X, %zu KiB, %s: +%llx %zu of %zu bytes", t.desc.width, t.desc.height, t.desc.depth,
                  (unsigned)t.desc.format, t.desc.levels, (unsigned)t.target, t.bytes >> 10, t.staleBy,
                  (long long)(t.staleAt - t.data), t.staleSize, t.size);
    auto& e = list[text];
    e.first++, e.second += t.bytes;
    const auto now = std::chrono::steady_clock::now();
    if (now - last < std::chrono::seconds(30)) return;
    const uint64_t images = std::max<uint64_t>(1, gPresents - since);
    std::vector<std::pair<std::string, std::pair<int, size_t>>> all(list.begin(), list.end());
    std::sort(all.begin(), all.end(), [](const auto& a, const auto& b) { return a.second.second > b.second.second; });
    for (size_t i = 0; i < all.size() && i < 3 && all[i].second.second / images >= 2u << 20; i++)
        port::Log("gl: uploaded again %.2f times per image (%.1f MiB): %s", (double)all[i].second.first / (double)images,
                  (double)all[i].second.second / 1048576 / (double)images, all[i].first.c_str());
    list.clear(), since = gPresents, last = now;
}

// A new depth texture of this size is a shadow map: only the GPU writes one, and what its memory holds is left from others
bool FreshShadowMap(const GlTexture& t) { return !t.uploaded && t.format.format == GL_DEPTH_COMPONENT && t.bytes >= 32u << 20; }

void Upload(GlTexture& t) {
    if (t.uploaded) LogAgain(t);
    MarkGpu("upload", 0, t.desc.width, t.desc.height, (int64_t)t.bytes);
    t.cpuDirty = false;
    if (!t.data || !t.format.internal) return;
    CountLate(t);
    FinishReads(t.data, t.size);
    HitchTimer hitch(gl::kHitchUpload, 1, t.bytes);
    if (!t.pages.empty()) {
        glf.PixelStorei(GL_UNPACK_ALIGNMENT, 1);
        glf.PixelStorei(GL_UNPACK_ROW_LENGTH, 0);
        return UploadPages(t);
    }
    if (Multisampled(t)) return;  // samples only come from rendering (no CPU layout for them)
    glf.PixelStorei(GL_UNPACK_ALIGNMENT, 1);
    glf.PixelStorei(GL_UNPACK_ROW_LENGTH, 0);
    if (FreshShadowMap(t)) {  // the sun's in the desert: copying its 128 MiB held a picture for 0.1 s
        const float zero = 0;
        for (int lv = 0; lv < std::max(1, t.desc.levels); lv++) glf.ClearTexImage(t.id, lv, GL_DEPTH_COMPONENT, GL_FLOAT, &zero);
        t.uploaded = true;
        return;
    }
    const bool astcDone = t.format.astcDecode && UploadAstc(t);
    t.uploaded = true;
    if (astcDone) return;
    const TextureDesc& d = t.desc;
    int levels = std::max(1, d.levels);
    for (int lv = 0; lv < levels; lv++) {
        LevelLayout l = LayoutOf(d, t.data, lv);
        int w = LevelWidth(d, lv), h = LevelHeight(d, lv), layers = LayerCount(d, lv);
        size_t bytes = (size_t)l.widthBlocks * l.heightBlocks * l.layers * l.bytes;
        gStaging.resize(bytes);
        copies::Level(l, gStaging.data());
        const uint8_t* src = gStaging.data();
        if (t.format.astcDecode) {
            int bw, bh;
            bool srgb;
            IsAstc(d.format, &bw, &bh, &srgb);
            gDecoded.resize((size_t)w * h * layers * 4);
            HitchTimer astc(gl::kHitchAstc, 1, (uint64_t)w * h * layers * 4);
            DecodeAstc(src, w, h, layers, bw, bh, srgb, gDecoded.data());
            src = gDecoded.data();
        } else if (t.format.compressed) {
            if (t.target == GL_TEXTURE_2D)
                glf.CompressedTextureSubImage2D(t.id, lv, 0, 0, w, h, t.format.internal, (GLsizei)bytes, src);
            else
                glf.CompressedTextureSubImage3D(LayersOf(t), lv, 0, 0, 0, w, h, layers, t.format.internal, (GLsizei)bytes, src);
            continue;
        }
        switch (t.target) {
        case GL_TEXTURE_1D: glf.TextureSubImage1D(t.id, lv, 0, w, t.format.format, t.format.type, src); break;
        case GL_TEXTURE_2D: glf.TextureSubImage2D(t.id, lv, 0, 0, w, h, t.format.format, t.format.type, src); break;
        case GL_TEXTURE_1D_ARRAY: glf.TextureSubImage2D(t.id, lv, 0, 0, w, layers, t.format.format, t.format.type, src); break;
        default: glf.TextureSubImage3D(t.id, lv, 0, 0, 0, w, h, layers, t.format.format, t.format.type, src); break;
        }
    }
}

// While MP4_HITCHLOG is on: waits for the GPU on its own, so the log tells a read-back's wait from its copy. The read
// that follows would wait just as long. Called inside the read-back's timer.
void HitchWaitForGpu() {
    if (!gHitchDetails.load(std::memory_order_relaxed)) return;
    HitchTimer hitch(gl::kHitchReadWait);
    GLsync f = glf.FenceSync(GL_SYNC_GPU_COMMANDS_COMPLETE, 0);
    while (glf.ClientWaitSync(f, GL_SYNC_FLUSH_COMMANDS_BIT, 1000000000ull) == GL_TIMEOUT_EXPIRED) {
    }
    glf.DeleteSync(f);
}

void GpuWrote(GlTexture& t) {
    static uint64_t clock = 0;
    t.gpuNewer = true;
    t.cpuDirty = false;
    t.wrote = ++clock;
    if (!t.known && t.data) t.known = SampleHash(t.data, t.size);
}

// Which textures are read back, one line each (MP4_HITCHLOG)
void HitchLogTexture(const char* kind, const TextureDesc& d, int level, int w, int h, int layers) {
    if (!gHitchDetails.load(std::memory_order_relaxed)) return;
    char text[160];
    std::snprintf(text, sizeof(text), "hitch: %s read-back: %dx%dx%d format %X, %d levels; level %d, %dx%dx%d", kind, d.width,
                  d.height, d.depth, (unsigned)d.format, d.levels, level, w, h, layers);
    port::LogOnce(text, "%s", text);
}

void Download(GlTexture& t);
// Several mirrors can hold one memory (dynamic resolution: a 1280x720 and a 1600x900 depth target at one address), so
// the last one the GPU wrote goes to memory last
void DownloadInOrder(std::vector<GlTexture*>& list) {
    std::sort(list.begin(), list.end(), [](const GlTexture* a, const GlTexture* b) { return a->wrote < b->wrote; });
    for (GlTexture* t : list) Download(*t);
}

void Download(GlTexture& t) {
    t.gpuNewer = false;
    if (!t.data || !t.format.internal) return;
    FinishReads(t.data, t.size);
    HitchTimer hitch(gl::kHitchReadback, 1, t.bytes);
    if (Multisampled(t)) {
        port::LogOnce("gl-ms-readback", "gl: multisampled textures are not read back (downsample them first)");
        return;
    }
    if (t.format.astcDecode) {
        port::LogOnce("gl-astc-readback", "gl: decoded ASTC textures are not read back");
        return;
    }
    glf.PixelStorei(GL_PACK_ALIGNMENT, 1);
    const TextureDesc& d = t.desc;
    HitchLogTexture("texture", d, 0, d.width, d.height, LayerCount(d, 0));
    HitchWaitForGpu();
    for (int lv = 0; lv < std::max(1, d.levels); lv++) {
        LevelLayout l = LayoutOf(d, t.data, lv);
        size_t bytes = (size_t)l.widthBlocks * l.heightBlocks * l.layers * l.bytes;
        gStaging.resize(bytes);
        if (t.format.compressed) glf.GetCompressedTextureImage(LayersOf(t), lv, (GLsizei)bytes, gStaging.data());
        else glf.GetTextureImage(t.id, lv, t.format.format, t.format.type, (GLsizei)bytes, gStaging.data());
        CopyLevel(l, gStaging.data(), true);
    }
    t.known = SampleHash(t.data, t.size);
}

// Formats that hold blue in the low bits (GL stores them as RGB: only the upload differs)
bool IsBgrFormat(int f) { return (f >= 0x95 && f <= 0x97) || (f >= 0x99 && f <= 0x9C); }

// Does sampling this texture read stencil (an unsigned integer)?
bool ReadsStencil(const GlFormat& f, int depthStencilMode) {
    return f.format == GL_STENCIL_INDEX || (f.format == GL_DEPTH_STENCIL && depthStencilMode == 1);
}

// NVN component swizzle on top of what the format itself returns, as GL texture swizzle: alpha = 1 for X
// formats, (d, d, d, 1) for depth and (s, s, s, s) for stencil (NVN's texture headers per Ryujinx
// TexturePool.GetInfo; GL has (d, 0, 0, 1)). swapRb: a view between RGB and BGR formats.
void ApplySwizzle(GLuint id, const uint8_t swizzle[4], const GlFormat& f, int depthStencilMode, bool swapRb = false) {
    const bool stencil = ReadsStencil(f, depthStencilMode);
    const bool depth = !stencil && (f.format == GL_DEPTH_COMPONENT || f.format == GL_DEPTH_STENCIL);
    GLint k[4];
    for (int i = 0; i < 4; i++) {
        GLint c = NvnEnums::Swizzle(swizzle[i]);
        if (c == GL_ALPHA && (f.opaque || depth)) c = GL_ONE;
        else if ((depth || stencil) && c != GL_ZERO && c != GL_ONE) c = GL_RED;
        else if (swapRb && (c == GL_RED || c == GL_BLUE)) c = c == GL_RED ? GL_BLUE : GL_RED;
        if (f.packed == 5 && c != GL_ZERO && c != GL_ONE) c = c == GL_ALPHA ? GL_GREEN : GL_RED;  // BC5 holds red and alpha
        k[i] = c;
    }
    if (k[0] == GL_RED && k[1] == GL_GREEN && k[2] == GL_BLUE && k[3] == GL_ALPHA) return;
    glf.TextureParameteriv(id, GL_TEXTURE_SWIZZLE_RGBA, k);
}

std::unordered_map<const TextureState*, GlTexture*> gTexturesByObject;  // TextureFor's fast path

GlTexture* TextureFor(const TextureState* ts, bool upload = true) {
    if (!ts || !ts->data) return nullptr;
    InsideTimer timer(kPhTextureFor);
    // fast path: the mirror this texture object had last time, if its storage and description still match
    // (a re-initialized object gets another one); saves building the string key and the tree search per bind
    GlTexture*& cached = gTexturesByObject[ts];
    if (cached && cached->key == ts->data && std::memcmp(&cached->desc, &ts->desc, sizeof(TextureDesc)) == 0) {
        cached->lastUse = gPresents;
        UseAhead(*cached);
        if (upload && cached->cpuDirty) Upload(*cached);
        return cached;
    }
    std::string key(reinterpret_cast<const char*>(&ts->desc), sizeof(TextureDesc));
    auto it = gTextures.find({ts->data, key});
    GlTexture* t;
    if (it != gTextures.end()) {
        t = it->second;
    } else {
        // a descriptor the game left in a texture pool although the memory is gone (a mirror would read it)
        if (!PoolHolds(ts->data, ts->storageSize)) {
            port::LogOnce("gl-texture-gone", "gl: a texture outside of every memory pool is used (%dx%d format 0x%X): reads 0",
                          ts->desc.width, ts->desc.height, ts->desc.format);
            cached = nullptr;
            return nullptr;
        }
        HitchTimer hitch(gl::kHitchUpload, 0);  // creating it; Upload counts it
        t = new GlTexture;
        t->desc = ts->desc;
        t->data = ts->data;
        t->size = ts->storageSize;
        t->target = TargetOf(ts->desc);
        t->format = FormatOf(ts->desc.format, t->target == GL_TEXTURE_3D);
        if (!t->format.internal) {
            char k[40];
            std::snprintf(k, sizeof(k), "gl-format-%d", ts->desc.format);
            port::LogOnce(k, "gl: texture format 0x%X has no GL equivalent yet (black)", ts->desc.format);
            t->format = FormatOf(0x25);
            t->data = nullptr;  // nothing to upload
        }
        const TextureDesc& d = ts->desc;
        int levels = std::max(1, d.levels);
        if (t->data && t->format.astcDecode)
            if (const int packed = PackAstc(d, t->target)) t->format.packed = packed, t->format.internal = PackedFormat(packed, t->format.internal == GL_SRGB8_ALPHA8);
        glf.CreateTextures(t->target, 1, &t->id);
        ApplySwizzle(t->id, d.swizzle, t->format, d.depthStencilMode);
        if (d.depthStencilMode == 1) glf.TextureParameteri(t->id, GL_DEPTH_STENCIL_TEXTURE_MODE, GL_STENCIL_INDEX);
        if (t->data) PreparePages(*t);
        switch (t->target) {
        case GL_TEXTURE_1D: glf.TextureStorage1D(t->id, levels, t->format.internal, d.width); break;
        case GL_TEXTURE_2D:
        case GL_TEXTURE_CUBE_MAP: glf.TextureStorage2D(t->id, levels, t->format.internal, d.width, std::max(1, d.height)); break;
        case GL_TEXTURE_1D_ARRAY: glf.TextureStorage2D(t->id, levels, t->format.internal, d.width, LayerCount(d, 0)); break;
        case GL_TEXTURE_2D_MULTISAMPLE:
            glf.TextureStorage2DMultisample(t->id, d.samples, t->format.internal, d.width, std::max(1, d.height), GL_TRUE);
            break;
        case GL_TEXTURE_2D_MULTISAMPLE_ARRAY:
            glf.TextureStorage3DMultisample(t->id, d.samples, t->format.internal, d.width, std::max(1, d.height),
                                            LayerCount(d, 0), GL_TRUE);
            break;
        default: glf.TextureStorage3D(t->id, levels, t->format.internal, d.width, std::max(1, d.height), LayerCount(d, 0)); break;
        }
        t->key = ts->data;
        t->bytes = EstimateBytes(*t);
        gTexturesMade++;
        gTextures[{ts->data, key}] = t;
        gTexturesByData.insert({ts->data, t});
    }
    cached = t;
    t->lastUse = gPresents;
    UseAhead(*t);
    if (upload && t->cpuDirty) Upload(*t);
    return t;
}

// A card whose memory is full moves textures out and in with every submit: 100 to 200 ms per image, for as long as the
// room is shown. So before that the textures nothing has drawn for the longest time go; one that is drawn again is made
// again from the game's memory. MP4_GL_KEEP_MB: how much is to stay free, 0 switches it off.
constexpr uint64_t kIdlePresents = 600;
std::atomic<uint64_t> gVideoTotal{0}, gVideoFree{0};  // bytes, 0 while unknown
std::atomic<uint64_t> gIdleFreed{0}, gIdleFreedBytes{0};

uint64_t KeepFree(uint64_t total) {
    static const int mib = EnvInt("MP4_GL_KEEP_MB", -1);
    return mib >= 0 ? (uint64_t)mib << 20 : std::clamp<uint64_t>(total / 8, 512ull << 20, 2048ull << 20);
}

bool MemoryShort() {
    const uint64_t total = gVideoTotal.load(std::memory_order_relaxed);
    return total && gVideoFree.load(std::memory_order_relaxed) < KeepFree(total);
}

// Bytes of textures uploaded ahead that no draw has used yet. Most of the title's are never drawn: 1 GiB was full with
// them, and the textures of the next room waited for their draw. So a quarter of the card's memory, 1 to 4 GiB; 1 GiB
// where the driver does not tell its size. Half of that if the "card" is part of the processor in a PC with little memory: it takes it from there.
size_t AheadLimit() {  // GL thread
    static const size_t limit = [] {
        GLint kib = 0;
        if (gMemoryInfo) glf.GetIntegerv(0x9047 /*GL_GPU_MEMORY_INFO_DEDICATED_VIDMEM_NVX*/, &kib);
        return (size_t)std::max(0, EnvInt("MP4_GL_AHEAD_MB", port::memory::Little() && port::vk::CardKind() == (int)port::advice::Card::Integrated ? 512 : std::clamp(kib / 4096, 1024, 4096))) << 20;
    }();
    return limit;
}

void UploadAhead() {  // GL thread, once per present
    TakeRegistered();
    if (!AheadMs() || gAhead.empty() || MemoryShort()) return;
    const size_t limit = AheadLimit();
    const auto end = std::chrono::steady_clock::now() + std::chrono::milliseconds(AheadMs());
    size_t bytes = 0;
    gAheadRunning = true;
    for (int n = (int)std::min<size_t>(kAheadChecks, gAhead.size()); n > 0 && gAheadUnused < limit && !gAhead.empty(); n--) {
        auto it = gAhead.lower_bound(gAheadNext);
        if (it == gAhead.end()) it = gAhead.begin();
        const TextureKey key = it->first;
        gAheadNext = {key.first, key.second + '\0'};  // the next key there can be
        const AheadTexture c = it->second;
        const TextureState& s = c.state;
        if (!Filled(s.data, s.storageSize) || !QuietSince(c)) continue;
        gAhead.erase(it);
        if (!PoolHolds(s.data, s.storageSize)) continue;
        bool rendered = false;  // the GPU has something newer in this memory
        for (auto& [start, t] : gTexturesByData) {
            if (start >= s.data + s.storageSize) break;
            rendered |= t->gpuNewer && start + t->size > s.data;
        }
        if (rendered) continue;
        GlTexture* t = TextureFor(&s, false);
        gTexturesByObject.erase(&s);  // a copy on this stack, not a texture of the game
        if (!t || !t->data || !t->cpuDirty) continue;
        Upload(*t);
        t->aheadHash = SampleHash(t->data, t->size);
        if (!t->ahead) gAheadUnused += t->bytes;
        t->ahead = true;
        gAheadCount.uploaded++;
        gAheadCount.uploadedBytes += t->bytes;
        bytes += t->format.packed ? 12 * t->bytes : t->bytes;  // packing: three times the work of a texel that is only decoded
        if (bytes >= kAheadFrameBytes || std::chrono::steady_clock::now() >= end) break;
    }
    gAheadRunning = false;
}

// Cache keys compared and hashed as bytes (plain structs without padding): a lookup per bind, no allocation
template <typename T>
struct BytesHash {
    size_t operator()(const T& v) const {
        static_assert(std::is_trivially_copyable_v<T> && sizeof(T) % 8 == 0);
        uint64_t words[sizeof(T) / 8], h = 0;
        std::memcpy(words, &v, sizeof(T));
        for (uint64_t w : words) h = (h ^ w) * 0x9E3779B97F4A7C15ull, h ^= h >> 32;
        return (size_t)h;
    }
};
template <typename T>
struct BytesEqual {
    bool operator()(const T& a, const T& b) const { return std::memcmp(&a, &b, sizeof(T)) == 0; }
};

// Texture views used for sampling: other format (same size class), level / layer range, target,
// swizzle or depth/stencil mode. GL views share the storage of the mirror.
struct ViewKey {
    GlTexture* texture;
    TextureViewState view;
};
std::unordered_map<ViewKey, GLuint, BytesHash<ViewKey>, BytesEqual<ViewKey>> gViews;

GLuint ViewFor(GlTexture* t, const TextureViewState& v) {
    const uint32_t m = v.setMask;
    if (!(m & 0x3F)) return t->id;
    if (t->lastViewId && !std::memcmp(&t->lastView, &v, sizeof(v))) return t->lastViewId;
    const ViewKey vk{t, v};
    auto it = gViews.find(vk);
    if (it != gViews.end()) return t->lastView = v, t->lastViewId = it->second;
    const TextureDesc& d = t->desc;
    TextureDesc vd = d;
    if (m & 32) vd.target = v.target;
    GLenum target = TargetOf(vd);
    GlFormat vf = t->format;
    if (m & 4) {
        GlFormat f = FormatOf(v.format);
        if (f.internal) vf = f;
        if (t->format.astcDecode) {  // the mirror holds RGBA8, BC7 or BC5: only the sRGB-ness can change
            bool srgb = false;
            IsAstc(v.format, nullptr, nullptr, &srgb);
            vf = t->format;
            vf.internal = vf.packed ? PackedFormat(vf.packed, srgb) : srgb ? GL_SRGB8_ALPHA8 : GL_RGBA8;
        }
    }
    int levels = std::max(1, d.levels);
    GLuint baseLevel = (m & 1) ? (GLuint)v.baseLevel : 0;
    GLuint numLevels = (m & 1) && v.numLevels > 0 ? (GLuint)v.numLevels : (GLuint)(levels - (int)baseLevel);
    int total = d.target == kTarget3D ? 1 : LayerCount(d, 0);
    GLuint minLayer = (m & 2) ? (GLuint)v.minLayer : 0;
    GLuint numLayers = (m & 2) && v.numLayers > 0 ? (GLuint)v.numLayers : (GLuint)(total - (int)minLayer);
    if (target == GL_TEXTURE_2D || target == GL_TEXTURE_1D || target == GL_TEXTURE_3D) numLayers = 1;
    if (target == GL_TEXTURE_CUBE_MAP) numLayers = 6;
    GLuint id = 0;
    while (glf.GetError() != GL_NO_ERROR) {
    }
    glf.GenTextures(1, &id);
    glf.TextureView(id, target, t->id, vf.internal, baseLevel, numLevels, minLayer, numLayers);
    if (glf.GetError() != GL_NO_ERROR) {
        char k[64];
        std::snprintf(k, sizeof(k), "gl-view-%d-%d", d.format, (m & 4) ? v.format : d.format);
        port::LogOnce(k, "gl: texture view 0x%X as 0x%X not possible in GL (sampling the texture itself)", d.format,
                      (m & 4) ? v.format : d.format);
        glf.DeleteTextures(1, &id);
        id = t->id;
    } else {
        int dsMode = (m & 16) ? v.depthStencilMode : d.depthStencilMode;
        ApplySwizzle(id, (m & 8) ? v.swizzle : d.swizzle, vf, dsMode,
                     (m & 4) && IsBgrFormat(v.format) != IsBgrFormat(d.format));
        if (dsMode == 1) glf.TextureParameteri(id, GL_DEPTH_STENCIL_TEXTURE_MODE, GL_STENCIL_INDEX);
    }
    gViews[vk] = id;
    return id;
}

// The texture as the shader's sampler type reads it. The GPU goes by the texture header alone, so the game binds
// 2D textures to array instructions (rain streaks: TEX.2D.ARRAY with layer 0). GL has one binding point per target
// and would sample whatever an earlier draw left on the other one.
GLuint SampledAs(GlTexture* t, const TextureViewState* view, int dim, bool array) {
    TextureDesc d = t->desc;
    if (view && (view->setMask & 32)) d.target = view->target;
    const GLenum have = TargetOf(d);
    GLenum want = have;
    int target = d.target;
    if (dim == 1 && (have == GL_TEXTURE_1D || have == GL_TEXTURE_1D_ARRAY)) {
        want = array ? GL_TEXTURE_1D_ARRAY : GL_TEXTURE_1D, target = array ? kTarget1DArray : kTarget1D;
    } else if (dim == 2 && (have == GL_TEXTURE_2D || have == GL_TEXTURE_2D_ARRAY)) {
        want = array ? GL_TEXTURE_2D_ARRAY : GL_TEXTURE_2D, target = array ? kTarget2DArray : kTarget2D;
    } else if (dim == 2 && array && (have == GL_TEXTURE_CUBE_MAP || have == GL_TEXTURE_CUBE_MAP_ARRAY)) {
        // faces as layers: the filter pass of the jungle's reflection cubes (PS 8d24b50c4bb6be2b) reads them so, and
        // without a view GL samples whatever 2D array another draw left on the unit (NaN: the white picture)
        want = GL_TEXTURE_2D_ARRAY, target = kTarget2DArray;
    } else if (dim == 4 && (have == GL_TEXTURE_CUBE_MAP || have == GL_TEXTURE_CUBE_MAP_ARRAY)) {
        want = array ? GL_TEXTURE_CUBE_MAP_ARRAY : GL_TEXTURE_CUBE_MAP, target = array ? kTargetCubemapArray : kTargetCubemap;
    }
    if (want == have) return view ? ViewFor(t, *view) : t->id;
    TextureViewState v = view ? *view : TextureViewState{};
    v.setMask |= 32;
    v.target = (uint8_t)target;
    return ViewFor(t, v);
}

// The texture a sampler reads when its handle names no texture pool entry (a handle of 0: light arrays without a
// projector texture). On the Switch the driver keeps the first pool entries as null descriptors that read 0;
// GL's texture object 0 is incomplete and reads (0, 0, 0, 1), and for shadow, multisampled or cube samplers
// the result is undefined. One 1x1 texture of zeros per sampler type, sampled with its own parameters
// (nearest, depth compare NEVER: a shadow lookup returns 0 as well).
GLuint NullTexture(int dim, bool array, bool shadow, bool multisample) {
    static std::map<int, GLuint> made;
    shadow = shadow && dim != 3 && !multisample;
    const int key = dim | (array ? 8 : 0) | (shadow ? 16 : 0) | (multisample ? 32 : 0);
    auto it = made.find(key);
    if (it != made.end()) return it->second;
    GLenum target = GL_TEXTURE_2D;
    switch (dim) {
    case 1: target = array ? GL_TEXTURE_1D_ARRAY : GL_TEXTURE_1D; break;
    case 3: target = GL_TEXTURE_3D; break;
    case 4: target = array ? GL_TEXTURE_CUBE_MAP_ARRAY : GL_TEXTURE_CUBE_MAP; break;
    default:
        if (multisample) target = array ? GL_TEXTURE_2D_MULTISAMPLE_ARRAY : GL_TEXTURE_2D_MULTISAMPLE;
        else target = array ? GL_TEXTURE_2D_ARRAY : GL_TEXTURE_2D;
        break;
    }
    const GLenum internal = shadow ? GL_DEPTH_COMPONENT32F : GL_RGBA8;
    GLuint id = 0;
    glf.CreateTextures(target, 1, &id);
    switch (target) {
    case GL_TEXTURE_1D: glf.TextureStorage1D(id, 1, internal, 1); break;
    case GL_TEXTURE_1D_ARRAY:
    case GL_TEXTURE_2D:
    case GL_TEXTURE_CUBE_MAP: glf.TextureStorage2D(id, 1, internal, 1, 1); break;
    case GL_TEXTURE_2D_MULTISAMPLE: glf.TextureStorage2DMultisample(id, 1, internal, 1, 1, GL_TRUE); break;
    case GL_TEXTURE_2D_MULTISAMPLE_ARRAY: glf.TextureStorage3DMultisample(id, 1, internal, 1, 1, 1, GL_TRUE); break;
    case GL_TEXTURE_CUBE_MAP_ARRAY: glf.TextureStorage3D(id, 1, internal, 1, 1, 6); break;
    default: glf.TextureStorage3D(id, 1, internal, 1, 1, 1); break;
    }
    if (shadow) {
        const float zero = 0.0f;
        glf.ClearTexImage(id, 0, GL_DEPTH_COMPONENT, GL_FLOAT, &zero);
    } else {
        const uint8_t zero[4] = {};
        glf.ClearTexImage(id, 0, GL_RGBA, GL_UNSIGNED_BYTE, zero);
    }
    if (!multisample) {
        glf.TextureParameteri(id, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
        glf.TextureParameteri(id, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
        if (shadow) {
            glf.TextureParameteri(id, GL_TEXTURE_COMPARE_MODE, GL_COMPARE_REF_TO_TEXTURE);
            glf.TextureParameteri(id, GL_TEXTURE_COMPARE_FUNC, GL_NEVER);
        }
    }
    made[key] = id;
    return id;
}

// ============================================================================ samplers

struct SamplerKey {  // SamplerDescState without the device and the padding
    uint8_t enums[16];  // minFilter .. borderKind
    float lod[4], border[4];
};
std::unordered_map<SamplerKey, GLuint, BytesHash<SamplerKey>, BytesEqual<SamplerKey>> gSamplers;

// What the player chose for the textures of the world: samplers with mip levels, not those of shadows and effects. And only pictures on surfaces:
// a bias also moves the levels a shader names itself, and those of the light on movable things: a robot in the shade stood in bright light with "Soft"
bool gOnSurface = false;  // the texture that is being bound: SurfaceTexture
float gFinerMips = 0;     // Fsr3Finer, for that texture
SamplerDescState WithTextureSettings(SamplerDescState s) {
    using namespace port::settings;
    if (!gOnSurface) return s;
    const int aniso = Value(Anisotropy), detail = Value(TextureDetail);
    if (!aniso && !detail && !gFinerMips) return s;
    const GLenum filter = (GLenum)NvnEnums::MinFilter(s.minFilter);
    if ((filter != GL_LINEAR_MIPMAP_LINEAR && filter != GL_LINEAR_MIPMAP_NEAREST) || !s.magFilter || s.compareMode || s.reductionFilter || s.lodMax < 1) return s;
    if (aniso) s.maxAnisotropy = (float)aniso;
    s.lodBias += (float)detail * 0.1f + gFinerMips;
    return s;
}

GLuint MakeSampler(const SamplerDescState& given) {
    const SamplerDescState s = WithTextureSettings(given);
    SamplerKey k;
    std::memset(&k, 0, sizeof(k));
    static_assert(offsetof(SamplerDescState, borderKind) - offsetof(SamplerDescState, minFilter) == 8);
    std::memcpy(k.enums, reinterpret_cast<const uint8_t*>(&s) + offsetof(SamplerDescState, minFilter), 9);
    const float lod[4] = {s.lodMin, s.lodMax, s.lodBias, s.maxAnisotropy};
    std::memcpy(k.lod, lod, sizeof(k.lod));
    std::memcpy(k.border, s.border, sizeof(k.border));
    auto it = gSamplers.find(k);
    if (it != gSamplers.end()) return it->second;
    GLuint id;
    glf.CreateSamplers(1, &id);
    glf.SamplerParameteri(id, GL_TEXTURE_MIN_FILTER, (GLint)NvnEnums::MinFilter(s.minFilter));
    glf.SamplerParameteri(id, GL_TEXTURE_MAG_FILTER, s.magFilter ? GL_LINEAR : GL_NEAREST);
    glf.SamplerParameteri(id, GL_TEXTURE_WRAP_S, (GLint)NvnEnums::Wrap(s.wrap[0]));
    glf.SamplerParameteri(id, GL_TEXTURE_WRAP_T, (GLint)NvnEnums::Wrap(s.wrap[1]));
    glf.SamplerParameteri(id, GL_TEXTURE_WRAP_R, (GLint)NvnEnums::Wrap(s.wrap[2]));
    // the ranges the sampler descriptor holds (deko3d tsc_generate.cpp); GL leaves max < min undefined
    const float lodMin = std::clamp(s.lodMin, 0.0f, 15.0f);
    glf.SamplerParameterf(id, GL_TEXTURE_MIN_LOD, lodMin);
    glf.SamplerParameterf(id, GL_TEXTURE_MAX_LOD, std::max(lodMin, std::min(s.lodMax, 15.0f)));
    glf.SamplerParameterf(id, GL_TEXTURE_LOD_BIAS, std::clamp(s.lodBias, -15.0f, 15.0f));
    glf.SamplerParameterf(id, GL_TEXTURE_MAX_ANISOTROPY_EXT, std::max(1.0f, s.maxAnisotropy));
    if (s.borderKind == 1) glf.SamplerParameterIiv(id, GL_TEXTURE_BORDER_COLOR, reinterpret_cast<const GLint*>(s.border));
    else if (s.borderKind == 2) glf.SamplerParameterIuiv(id, GL_TEXTURE_BORDER_COLOR, reinterpret_cast<const GLuint*>(s.border));
    else glf.SamplerParameterfv(id, GL_TEXTURE_BORDER_COLOR, s.border);
    if (s.reductionFilter == 1 || s.reductionFilter == 2) {  // NVN AVERAGE 0, MIN 1, MAX 2
        if (gMinMaxFilter) glf.SamplerParameteri(id, 0x9366 /*TEXTURE_REDUCTION_MODE*/, s.reductionFilter == 1 ? GL_MIN : GL_MAX);
        else port::LogOnce("gl-minmax", "gl: no GL_ARB_texture_filter_minmax, MIN / MAX sampler reduction filters average");
    }
    if (s.compareMode) {
        glf.SamplerParameteri(id, GL_TEXTURE_COMPARE_MODE, GL_COMPARE_REF_TO_TEXTURE);
        glf.SamplerParameteri(id, GL_TEXTURE_COMPARE_FUNC, (GLint)NvnEnums::Compare(s.compareFunc));
    }
    glf.GetError();  // anisotropy may be unsupported: ignore
    gSamplers[k] = id;
    return id;
}

// Every texture of every draw asks, mostly for one of a few descriptors in the game's pool: the answer of the last time stands
// by the descriptor's place, good while its bytes and the settings are the same (samplers are never deleted)
GLuint SamplerFor(const SamplerDescState& given) {
    struct Known {
        SamplerDescState state;
        int aniso, detail;
        float finer;
        GLuint id;  // 0: nothing yet
    };
    static Known known[256] = {};
    const int aniso = gOnSurface ? port::settings::Value(port::settings::Anisotropy) : 0, detail = gOnSurface ? port::settings::Value(port::settings::TextureDetail) : 0;
    const float finer = gOnSurface ? gFinerMips : 0;
    Known& k = known[(uintptr_t)&given / sizeof(SamplerDescState) % std::size(known)];
    if (k.id && !std::memcmp(&k.state, &given, sizeof(given)) && k.aniso == aniso && k.detail == detail && k.finer == finer) return k.id;
    const GLuint id = MakeSampler(given);
    std::memcpy(&k.state, &given, sizeof(given));
    k.aniso = aniso, k.detail = detail, k.finer = finer, k.id = id;
    return id;
}

// ============================================================================ ring buffer

GLuint gRing = 0, gVao = 0;
size_t gRingSize = 64 << 20, gRingPos = 0;
GLint gUniformAlign = 256;

// (address, size) -> ring offset of the copies of this submit. Asked several times per draw, thousands of entries:
// open addressing, and clear (every submit) only starts a new generation.
class UploadTable {
public:
    explicit UploadTable(size_t room = 65536) : slots(room) {}  // a power of two; 65536: 2 MiB
    const size_t* Find(uint64_t address, uint64_t size) const {
        for (size_t i = Slot(address, size);; i = (i + 1) & (slots.size() - 1)) {
            const Entry& e = slots[i];
            if (e.generation != generation) return nullptr;
            if (e.address == address && e.size == size) return &e.offset;
        }
    }
    void Put(uint64_t address, uint64_t size, size_t offset) {
        if ((used + 1) * 2 > slots.size()) Grow();
        size_t i = Slot(address, size);
        while (slots[i].generation == generation && (slots[i].address != address || slots[i].size != size))
            i = (i + 1) & (slots.size() - 1);
        if (slots[i].generation != generation) used++;
        slots[i] = {address, size, offset, generation};
    }
    void clear() { generation++, used = 0; }
    uint64_t Generation() const { return generation; }

private:
    struct Entry {
        uint64_t address = 0, size = 0;
        size_t offset = 0;
        uint64_t generation = 0;  // empty unless the current one
    };
    size_t Slot(uint64_t address, uint64_t size) const {
        // buffers of a frame lie next to each other in the game's ring: neighbouring slots keep the lookups in the CPU
        // cache (a hash that scatters them costs as much as a tree)
        return (size_t)((address >> 4) + size * 0x9E3779B9ull) & (slots.size() - 1);
    }
    void Grow() {
        std::vector<Entry> old(slots.size() * 2);
        old.swap(slots);
        used = 0;
        for (const Entry& e : old)
            if (e.generation == generation) Put(e.address, e.size, e.offset);
    }
    std::vector<Entry> slots;
    uint64_t generation = 1;
    size_t used = 0;
};
UploadTable gUploaded;
// also in the table, by end address: the last vertex copy ending there (its number in gVertexCopies)
constexpr uint64_t kVertexCopy = ~0ull;
constexpr size_t kUniformWindow = 65536;                     // largest block a translation declares (kept free after each copy)
// Copies by what they are for, for the profile. With MP4_GLPROFILE_UNCHANGED=1 it also hashes every copied range and
// counts the bytes that are the same as when the range was copied last (what a cache of static buffers would save).
// The hashing is taken out of the profile's times, not out of the frame time.
using namespace gl;  // StreamKind, StreamStats (nvn_port.h)
constexpr const char* kCopyNames[kCopyKinds] = {"uniforms", "vertices", "indices", "storage"};
StreamStats gCopies[kCopyKinds];
bool gProfileUnchanged = std::getenv("MP4_GLPROFILE_UNCHANGED") && std::strcmp(std::getenv("MP4_GLPROFILE_UNCHANGED"), "0") != 0;
struct RangeKey {
    uint64_t address, size;
};
std::unordered_map<RangeKey, uint64_t, BytesHash<RangeKey>, BytesEqual<RangeKey>> gCopiedHash;

void CountCopy(StreamKind kind, uint64_t address, size_t size, bool guest) {
    gCopies[kind].copies++;
    gCopies[kind].bytes += size;
    if (!gProfileUnchanged || !guest) return;
    const uint8_t* data = reinterpret_cast<const uint8_t*>((uintptr_t)address);
    uint64_t h = size;
    for (size_t i = 0; i < size; i += 8) {
        uint64_t w = 0;
        std::memcpy(&w, data + i, std::min<size_t>(8, size - i));
        h = (h ^ w) * 0x9E3779B97F4A7C15ull, h ^= h >> 32;
    }
    if (gCopiedHash.size() > 500000) gCopiedHash.clear();
    auto [it, added] = gCopiedHash.try_emplace(RangeKey{address, size}, h);
    if (!added && it->second == h) gCopies[kind].unchanged += size;
    it->second = h;
}

uint64_t gStreamedBytes = 0;                                 // gl::StreamedBytes

// ---- read-backs behind the GPU (ReadBack.h) ----
// The GPU writes into gReadMap, the thread takes it from there. gReadPos only grows (modulo the size: the place), so
// does what the thread gives back. Without a second context (or with MP4_GL_READ_THREAD=0) every read waits, as it
// does while a frame is captured or traced.
constexpr size_t kReadRing = 32 << 20;
constexpr GLenum kQueryBuffer = 0x9192;  // GL_QUERY_BUFFER
GLuint gReadBuffer = 0;
const uint8_t* gReadMap = nullptr;
size_t gReadPos = 0;
int gReadsUsable = -1;  // -1 not tried
std::function<bool(bool)> gReadContext;
struct ReadRange {
    uintptr_t from, to;
    uint64_t number;
    size_t place;  // of the same bytes in gReadBuffer; SIZE_MAX: the thread makes them (counters)
    // storage a shader wrote: the game's memory as it was uploaded. Differs from it now: somebody wrote there since,
    // so the bytes in gReadBuffer are not all the newest
    std::shared_ptr<const std::vector<uint8_t>> uploaded;
    bool seen;     // gUploaded holds no copy from before the read
};
std::vector<ReadRange> gReads;             // what started reads will store; stored ones go with the next submit
uintptr_t gReadsFrom = ~(uintptr_t)0, gReadsTo = 0;  // around all of them
gl::ReadBackStats gReadStats;
std::atomic<uint64_t> gReadWaits{0}, gReadWaitsFor[4];  // its waits and waitsFor, read by the log without the lock
std::atomic<uint64_t> gReadWaitsAt[8];  // "read by the game": line of the command << 40 | waits
std::function<bool(bool)> MakeSharedContext(SDL_Window* window);
bool NanChecking();

bool StartReads() {
    if (EnvInt("MP4_GL_READ_THREAD", 1) == 0 || !glr.NamedBufferStorage || !glr.MapNamedBufferRange || !glr.FenceSync ||
        !glr.ClientWaitSync || !glr.DeleteSync)
        return false;
    if (!gReadContext && gMode == Mode::Sdl) gReadContext = MakeSharedContext(port::GetReadWindow());
    if (!gReadContext) return false;
    const GLbitfield flags = GL_MAP_READ_BIT | GL_MAP_PERSISTENT_BIT | GL_MAP_COHERENT_BIT;
    if (!gReadBuffer) {
        glf.CreateBuffers(1, &gReadBuffer);
        glf.NamedBufferStorage(gReadBuffer, (GLsizeiptr)kReadRing, nullptr, flags | GL_CLIENT_STORAGE_BIT);
        gReadMap = static_cast<const uint8_t*>(glf.MapNamedBufferRange(gReadBuffer, 0, (GLsizeiptr)kReadRing, flags));
    }
    if (!gReadMap) return false;
    const bool ok = readback::Start(gReadContext, [](void* fence) {
        const GLsync f = static_cast<GLsync>(fence);
        while (glr.ClientWaitSync(f, 0, 1000000000ull) == GL_TIMEOUT_EXPIRED) {
        }
        glr.DeleteSync(f);
    });
    port::Log(ok ? "gl: read-backs run behind the GPU (MP4_GL_READ_THREAD=0: wait for each)"
                 : "gl: the context for read-backs does not work: each one waits for the GPU");
    return ok;
}

bool ReadsLater() {
    if (gl::Tracing() || NanChecking() || capture::Active()) return false;
    if (gReadsUsable < 0) gReadsUsable = StartReads();
    return gReadsUsable > 0;
}

void PublishReads() {
    if (!readback::Unpublished()) return;
    const GLsync fence = glf.FenceSync(GL_SYNC_GPU_COMMANDS_COMPLETE, 0);
    glf.Flush();  // the thread waits in another context, which cannot flush this one
    readback::Publish(fence);
}

void WaitForRead(uint64_t number) {
    PublishReads();
    if (readback::IsDone(number)) return;
    HitchTimer hitch(gl::kHitchReadWait);
    gReadWaits++;
    readback::Wait(number);
}

void FinishAllReads() {
    if (readback::Done() != readback::Added()) WaitForRead(readback::Added());
}

#include "Homes.inc"

void AddRead(readback::Job job, size_t size, std::shared_ptr<const std::vector<uint8_t>> uploaded = nullptr) {
    const uintptr_t to = (uintptr_t)job.to;
    const size_t place = job.from && job.kind != readback::Job::kAdd && job.kind != readback::Job::kPicked ? (size_t)(static_cast<const uint8_t*>(job.from) - gReadMap) : SIZE_MAX;
    if (size) HomesWritten(to, to + size, true);
    const uint64_t n = readback::Add(std::move(job));
    if (!size) return;
    gReads.push_back({to, to + size, n, place, std::move(uploaded), false});
    gReadsFrom = std::min(gReadsFrom, to), gReadsTo = std::max(gReadsTo, to + size);
}

void DropStoredReads() {  // when gUploaded is empty
    const uint64_t done = readback::Done();
    gReads.erase(std::remove_if(gReads.begin(), gReads.end(), [&](const ReadRange& r) { return r.number <= done; }), gReads.end());
    gReadsFrom = ~(uintptr_t)0, gReadsTo = 0;
    for (const ReadRange& r : gReads) gReadsFrom = std::min(gReadsFrom, r.from), gReadsTo = std::max(gReadsTo, r.to);
}

// Part of a range the game's memory does not hold yet: `size` bytes at `to` of the range are at `from` in `buffer`
struct ReadPatch {
    size_t to, from, size;
    GLuint buffer;
};

// Before anything reads or writes the game's memory there: started reads store into it first. With `patches` the
// caller only wants the bytes for the GPU: instead of waiting it gets the places where the GPU has them, if all do.
void FinishReads(const void* data, size_t size, std::vector<ReadPatch>* patches, int line = 0) {
    const uintptr_t from = (uintptr_t)data, to = from + size;
    if (!gHomes.empty() && data) {
        const bool both = PendingRead(from, to) != 0;
        for (auto& h : gHomes) {
            if (!h->Overlaps(from, to)) continue;
            if (h->fresh) gUploaded.clear();
            h->fresh = false;
            if (!h->dirty && readback::IsDone(h->job)) continue;
            if (!patches || both) {
                SyncHome(*h);
                continue;
            }
            CheckHome(*h);
            const uintptr_t a = std::max(from, (uintptr_t)h->host), b = std::min(to, (uintptr_t)h->host + h->size);
            patches->push_back({(size_t)(a - from), (size_t)(h->at + (a - h->host)), (size_t)(b - a), gArena});
        }
    }
    if (gReads.empty() || !data || from >= gReadsTo || to <= gReadsFrom) return;
    const uint64_t done = readback::Done();
    uint64_t n = 0;
    bool old = false, all = patches != nullptr;
    int why = patches ? 1 : 2;
    for (ReadRange& r : gReads) {
        if (r.from >= to || from >= r.to) continue;
        old |= !r.seen;
        r.seen = true;
        if (r.number <= done) continue;
        n = std::max(n, r.number);
        all &= r.place != SIZE_MAX;
        if (!all) continue;
        const uintptr_t a = std::max(from, r.from), b = std::min(to, r.to);
        if (r.uploaded && !readback::SameAsExpected(reinterpret_cast<const uint8_t*>(a), *r.uploaded, a - r.from, b - a)) {
            all = false, why = 0;
            continue;
        }
        patches->push_back({(size_t)(a - from), r.place + (size_t)(a - r.from), (size_t)(b - a), gReadBuffer});
    }
    if (old) gUploaded.clear();  // copies made earlier in this submit may be older than the read
    if (!n) return;
    if (all) return;
    if (patches) patches->clear();
    if (!readback::IsDone(n)) {
        gReadWaitsFor[why]++;
        if (why == 2)
            for (auto& at : gReadWaitsAt) {
                const uint64_t was = at.load(std::memory_order_relaxed);
                if (was && (int)(was >> 40) != line) continue;
                at.store((was ? was : (uint64_t)line << 40) + 1, std::memory_order_relaxed);
                break;
            }
    }
    WaitForRead(n);
}
void FinishReads(const void* data, size_t size, int line) { FinishReads(data, size, nullptr, line); }

// Room for `size` bytes (at most a quarter of the ring) the GPU writes; `offset` is its place in gReadBuffer
size_t AllocRead(size_t size, size_t* offset) {
    size_t pos = (gReadPos + 15) & ~(size_t)15;
    if (pos % kReadRing + size > kReadRing) pos += kReadRing - pos % kReadRing;
    if (pos + size - readback::RingFree() > kReadRing) gReadWaitsFor[3]++, FinishAllReads();
    *offset = pos % kReadRing;
    return gReadPos = pos + size;
}

// The ring is persistently mapped where the driver can (GL 4.4 buffer storage): data is copied with memcpy,
// and the ring is split into segments, each fenced when the copies move on, so a wrap waits only for the
// draws that still read the segment it reuses. glNamedBufferSubData into a buffer the GPU still reads
// made drivers synchronise per call (86 % of the CPU time of a 2000-draw frame on llvmpipe).
// MP4_GLRING=subdata keeps the old way (glNamedBufferSubData + orphaning).
constexpr int kRingSegments = 8;
uint8_t* gRingMap = nullptr;
GLsync gSegmentFence[kRingSegments] = {};
int gSegment = 0;  // the segment the copies go to

int gSegmentReadIn[kRingSegments] = {};  // the last segment whose draws read this one (reused copies)
bool gDrawHasCopies = false;             // the draw being set up already holds ring offsets
uint32_t gDrawSegments = 0;              // and the segments they are in, bit per segment

void EnterSegment(int s) {  // fences the current segment, waits until `s` is no longer read
    if (s == gSegment) return;
    if (!gSegmentFence[gSegment]) gSegmentFence[gSegment] = glf.FenceSync(GL_SYNC_GPU_COMMANDS_COMPLETE, 0);
    gSegment = s;
    // a copy reused later in the submit is read by draws after its own segment's fence
    for (int r : {gSegmentReadIn[s], s}) {
        GLsync f = gSegmentFence[r];
        if (!f) continue;
        HitchTimer hitch(gl::kHitchGpuWait);
        while (glf.ClientWaitSync(f, GL_SYNC_FLUSH_COMMANDS_BIT, 1000000000ull) == GL_TIMEOUT_EXPIRED) {
        }
    }
    if (gSegmentFence[s]) glf.DeleteSync(gSegmentFence[s]);
    gSegmentFence[s] = nullptr;
    gSegmentReadIn[s] = s;
}

void CreateRing(size_t size) {
    copies::Finish();
    gRingSize = size;
    gRingPos = 0;
    gRingMap = nullptr;
    for (int s = 0; s < kRingSegments; s++) {
        if (gSegmentFence[s]) glf.DeleteSync(gSegmentFence[s]);
        gSegmentFence[s] = nullptr;
        gSegmentReadIn[s] = s;
    }
    gSegment = 0;
    gDrawSegments = 0;
    glf.CreateBuffers(1, &gRing);
    static const char* mode = std::getenv("MP4_GLRING");
    if (glr.NamedBufferStorage && glr.MapNamedBufferRange && glr.FenceSync && glr.ClientWaitSync && glr.DeleteSync &&
        !(mode && !std::strcmp(mode, "subdata"))) {
        const GLbitfield flags = GL_MAP_WRITE_BIT | GL_MAP_PERSISTENT_BIT | GL_MAP_COHERENT_BIT;
        glf.NamedBufferStorage(gRing, (GLsizeiptr)gRingSize, nullptr, flags);
        gRingMap = static_cast<uint8_t*>(glf.MapNamedBufferRange(gRing, 0, (GLsizeiptr)gRingSize, flags));
        if (!gRingMap) {  // immutable now: a new buffer for the old way
            port::Log("gl: no persistently mapped ring buffer, copying with glNamedBufferSubData");
            glf.DeleteBuffers(1, &gRing);
            glf.CreateBuffers(1, &gRing);
        }
    }
    if (!gRingMap) glf.NamedBufferData(gRing, (GLsizeiptr)gRingSize, nullptr, GL_STREAM_DRAW);
}

// The ring has to hold the images the GPU is behind (two or three), else the copies wait for it in every image though
// there is other work to do. Rooms differ: some 10 to 40 MiB per image.
const size_t kMostRing = port::memory::Little() ? 256 << 20 : 512 << 20;
size_t gRingAsked = 0, gRingPerImage = 0, gRingWanted = 0;  // bytes reserved in all, in the last image; the size to grow to
void MeasureRing() {  // at a present
    static const bool fixed = std::getenv("MP4_GLRING_KB") != nullptr;
    static size_t before = 0;
    static int often = 0;
    gRingPerImage = gRingAsked - before, before = gRingAsked;
    if (fixed || !gRingMap || 4 * gRingPerImage <= gRingSize || gRingSize >= kMostRing) return void(often = 0);
    if (++often < 3) return;  // not for a single image, as behind a loading screen
    often = 0;
    for (gRingWanted = gRingSize; gRingWanted < 4 * gRingPerImage && gRingWanted < kMostRing;) gRingWanted *= 2;
}

void WrapRing() {
    if (!gRingMap) glf.NamedBufferData(gRing, (GLsizeiptr)gRingSize, nullptr, GL_STREAM_DRAW);  // orphan
    else EnterSegment(0);
    gUploaded.clear();
    gRingPos = 0;
}

// Before the copies of a draw or dispatch. Wrapping between two of its copies could overwrite what the first ones
// point to (no fence covers a draw not issued yet), so the ring wraps here once its last segment is reached.
void BeginCopies() {
    gDrawHasCopies = false;
    gDrawSegments = 0;
    if (gRingWanted > gRingSize) {
        const GLuint old = gRing;
        port::Log("gl: ring buffer grows from %zu to %zu MiB (%zu MiB per image)", gRingSize >> 20, gRingWanted >> 20, gRingPerImage >> 20);
        CreateRing(gRingWanted);
        gUploaded.clear();
        glf.DeleteBuffers(1, &old);  // the driver keeps it for the draws under way
        InvalidateGlCache();
    }
    if (gRingPos > gRingSize - gRingSize / kRingSegments) WrapRing();
}

// The draw being set up reads these bytes of the ring. It is issued in the segment its last copy goes to, so only
// that segment's fence covers it, for all segments it reads.
void DrawReads(size_t off, size_t size) {
    gDrawHasCopies = true;
    const size_t segmentSize = gRingSize / kRingSegments;
    const int last = (int)std::min((off + size + kUniformWindow - 1) / segmentSize, (size_t)kRingSegments - 1);
    const uint32_t before = gDrawSegments;
    for (int s = (int)(off / segmentSize); s <= last; s++) gDrawSegments |= 1u << s;
    static int noted = -1;  // the segment the marks below were made for
    if (gDrawSegments == before && noted == gSegment) return;
    noted = gSegment;
    for (int s = 0; s < kRingSegments; s++)
        if (gDrawSegments >> s & 1) gSegmentReadIn[s] = std::max(gSegmentReadIn[s], gSegment);
}

// Room for a draw's data in the ring; every segment it (and a block bound past it) reaches is free of the GPU
size_t Reserve(size_t size, size_t align) {
    size_t off = (gRingPos + align - 1) / align * align;
    if (off + size + kUniformWindow > gRingSize) {
        if (!gDrawHasCopies && size + kUniformWindow <= gRingSize) {
            WrapRing();
        } else {
            // no room for this draw's data: a larger ring. The old one stays, issued draws and this one read it
            size_t larger = gRingSize * 2;
            while (larger < 2 * (size + kUniformWindow)) larger *= 2;
            port::Log("gl: ring buffer grows from %zu to %zu KiB (a draw needs %zu KiB more)", gRingSize >> 10, larger >> 10,
                      size >> 10);
            CreateRing(larger);
            gUploaded.clear();
        }
        off = 0;
    }
    if (gRingMap) {  // in order
        const size_t segmentSize = gRingSize / kRingSegments;
        const int last = (int)std::min((off + size + kUniformWindow - 1) / segmentSize, (size_t)kRingSegments - 1);
        for (int s = gSegment + 1; s <= last; s++) EnterSegment(s);
    }
    gRingPos = off + size;
    gRingAsked += size;
    return off;
}

// dedupe: pool memory may be reused within a submit; host scratch data (expanded quads) may not
size_t Stream(uint64_t address, size_t size, size_t align, StreamKind kind, bool dedupe = true) {
    InsideTimer timer(kPhStream);
    static std::vector<ReadPatch> patches;  // bytes only the GPU has so far
    patches.clear();
    if (dedupe) FinishReads(reinterpret_cast<const void*>((uintptr_t)address), size, &patches);
    if (dedupe)
        if (const size_t* at = gUploaded.Find(address, size); at && *at % align == 0) return DrawReads(*at, size), *at;
    const size_t off = Reserve(size, align);
    HitchTimer hitch(kHitchCopy, 1, size);
    // The game's memory without the patches: the thread may be storing there right now
    auto fromMemory = [&](auto&& copy) {
        if (patches.empty()) return copy((size_t)0, size);
        static std::vector<std::pair<size_t, size_t>> holes;
        holes.clear();
        for (const ReadPatch& p : patches) holes.push_back({p.to, p.to + p.size});
        std::sort(holes.begin(), holes.end());
        size_t at = 0;
        for (const auto& [a, b] : holes) {
            if (a > at) copy(at, a - at);
            at = std::max(at, b);
        }
        if (at < size) copy(at, size - at);
    };
    const uint8_t* memory = reinterpret_cast<const uint8_t*>((uintptr_t)address);
    if (gRingMap) {
        // (scratch data is used again at once)
        fromMemory([&](size_t at, size_t n) { dedupe && gVulkan ? copies::Add(gRingMap + off + at, memory + at, n) : void(std::memcpy(gRingMap + off + at, memory + at, n)); });
    } else {
        fromMemory([&](size_t at, size_t n) { glf.NamedBufferSubData(gRing, (GLintptr)(off + at), (GLsizeiptr)n, memory + at); });
    }
    for (const ReadPatch& p : patches)  // in the order of the reads: the newest wins
        glf.CopyNamedBufferSubData(p.buffer, gRing, (GLintptr)p.from, (GLintptr)(off + p.to), (GLsizeiptr)p.size);
    if (!patches.empty()) gReadStats.handedOn++;
    DrawReads(off, size);
    gStreamedBytes += size;
    if (gProfiling) {
        const auto t0 = std::chrono::steady_clock::now();
        gCopies[kind].ns += (uint64_t)std::chrono::duration_cast<std::chrono::nanoseconds>(t0 - timer.t0).count();
        CountCopy(kind, address, size, dedupe);
        const auto spent = std::chrono::steady_clock::now() - t0;
        timer.t0 += spent, gPhaseStart += spent;
    }
    if (dedupe) gUploaded.Put(address, size, off);
    return off;
}

// Vertices. The game binds a mesh as "its offset to the end of the memory", much more than the draw reads: the ring has
// room for all of it, but only the blocks that hold vertices of a draw are copied, each once per submit. A range that
// ends where an earlier one does is the tail of its copy.
constexpr size_t kVertexBlock = 4096;
struct VertexCopy {
    uint64_t start;
    size_t offset;
    std::vector<bool> done;  // by block
};
std::vector<VertexCopy> gVertexCopies;
uint64_t gVertexCopiesOf = 0;  // the generation of gUploaded they belong to

// from, to: the bytes the draw may read
size_t StreamVertices(uint64_t address, size_t size, size_t from, size_t to) {
    static std::vector<ReadPatch> patches;
    patches.clear();
    FinishReads(reinterpret_cast<const void*>((uintptr_t)address), size, &patches);  // may clear gUploaded
    InsideTimer timer(kPhStream);
    to = std::min(to, size);
    const auto known = [&]() -> VertexCopy* {
        if (gVertexCopiesOf != gUploaded.Generation()) gVertexCopies.clear(), gVertexCopiesOf = gUploaded.Generation();
        const size_t* at = gUploaded.Find(address + size, kVertexCopy);
        if (!at) return nullptr;
        VertexCopy& c = gVertexCopies[*at];
        return c.start <= address && (address - c.start) % 4 == 0 ? &c : nullptr;
    };
    const auto add = [&](size_t off, bool all) {
        known();  // making room may clear gUploaded, too
        gUploaded.Put(address + size, kVertexCopy, gVertexCopies.size());
        gVertexCopies.push_back({address, off, std::vector<bool>((size + kVertexBlock - 1) / kVertexBlock, all)});
        return &gVertexCopies.back();
    };
    VertexCopy* c = known();
    bool whole = !gRingMap;
    if (!patches.empty()) {  // the memory is not up to date: no block may come from it alone
        const size_t skip = c ? (size_t)(address - c->start) : 0;
        whole = !c;
        for (size_t b = (skip + from) / kVertexBlock; c && from < to && b <= (skip + to - 1) / kVertexBlock; b++) whole |= !c->done[b];
        if (whole) c = nullptr;
    }
    if (!c) c = whole ? add(Stream(address, size, 16, kCopyVertices), true) : add(Reserve(size, 16), false);
    const size_t skip = (size_t)(address - c->start), end = skip + size, offset = c->offset + skip;
    DrawReads(offset, size);
    if (from >= to) return offset;
    const size_t last = (skip + to - 1) / kVertexBlock;
    for (size_t b = (skip + from) / kVertexBlock; b <= last; b++) {
        if (c->done[b]) continue;
        const size_t first = b;
        while (b <= last && !c->done[b]) c->done[b++] = true;
        const size_t at = first * kVertexBlock, n = std::min(b * kVertexBlock, end) - at;
        HitchTimer hitch(kHitchCopy, 1, n);
        const uint8_t* source = reinterpret_cast<const uint8_t*>((uintptr_t)c->start) + at;
        const auto t0 = gProfiling ? std::chrono::steady_clock::now() : std::chrono::steady_clock::time_point();
        if (gVulkan) copies::Add(gRingMap + c->offset + at, source, n);
        else std::memcpy(gRingMap + c->offset + at, source, n);
        gStreamedBytes += n;
        if (!gProfiling) continue;
        const auto t1 = std::chrono::steady_clock::now();
        gCopies[kCopyVertices].ns += (uint64_t)std::chrono::duration_cast<std::chrono::nanoseconds>(t1 - t0).count();
        CountCopy(kCopyVertices, c->start + at, n, true);
        const auto spent = std::chrono::steady_clock::now() - t1;
        timer.t0 += spent, gPhaseStart += spent;
    }
    return offset;
}

// ============================================================================ programs

}  // namespace

void MarkWritten(const uint8_t* a, size_t size);  // gMutex held
const char* gStaleBy = "?";

// One GL program for several program objects: gShared
struct SharedProgram {
    GLuint id = 0;
    int users = 0;
    uint64_t idleSince = 0;  // gPresents
    bool setUp = false;      // bindings and sampler units are in the program (SetUpLinked), in the order of `names`
    std::string names;
    std::unordered_map<std::string, GLint> locations;
    bool allNames = false;  // `locations` has every uniform and block: another name is not in the program
};

struct LinkJob {
    std::string key, file;                                // of gShared; in the binary cache ("": none)
    std::vector<std::pair<GLenum, std::string>> sources;  // none: only from the cache (PreloadPrograms)
    std::atomic<GLuint> id{0};
    std::vector<GLuint> shaders;
    bool cached = false, linked = false;
    size_t bytes = 0;  // of the file it came from
    std::unordered_map<std::string, GLint> locations;  // of all uniforms and blocks (AskNames)
    bool allNames = false;
    std::atomic<bool> wanted{false}, effect{false};  // HurryLink
    std::atomic<bool> urgent{false};                 // a draw waits
    std::atomic<bool> needed{false};                 // one will: it cannot be left out
    std::atomic<bool> ahead{false};                  // of a list, the game has not asked for it (AheadPrograms.inc)
    std::atomic<uint32_t> rasters{0};                // bits: for these values of vk::PrepareProgram; none: that of most draws
    vk::Asks Who() const {
        return urgent || needed ? vk::Asks::Needed : effect ? vk::Asks::Effect : wanted ? vk::Asks::Object : ahead ? vk::Asks::List : vk::Asks::Room;
    }
    void Prepare() const {
        const uint32_t all = rasters;
        if (!all) vk::PrepareProgram(id, vk::kUsualRaster, Who());
        for (uint32_t r = 0; r < 32; r++)
            if (all >> r & 1) vk::PrepareProgram(id, r, Who());
    }
    std::atomic<bool> done{false};
};

struct GlProgram {
    GLuint id = 0;
    SharedProgram* shared = nullptr;  // others may use `id`, too
    std::string shareKey;             // to be shared under, once it is linked
    bool ok = false;
    // a link the driver may still be doing (GL_KHR_parallel_shader_compile): FinishLink reads its results
    bool pending = false, pendingCompiled = false;
    std::vector<GLuint> pendingShaders;
    std::string pendingCache;  // program binary file to store once linked
    std::shared_ptr<LinkJob> job;  // pending: the link thread has it (Linker.inc)
    uint64_t variant = 0, intTextures = 0;  // what Link was called with
    std::chrono::steady_clock::time_point started;  // of that link
    uint64_t generation = 0;
    bool compute = false;
    struct Ubo {
        int stage, bank;
        GLuint point;
        size_t index;  // of the stage in ProgramImpl::stages
        size_t size;   // bytes the block declares: copied (at most what is bound) and bound
    };
    struct Tex {
        int stage;
        port::shader::TextureBinding binding;
        GLuint unit;
        int global;  // index over all stages' TextureBinding lists (IntegerTextures, PatchIntegerTextures)
        bool surface = false;  // SurfaceTexture
    };
    std::vector<Ubo> ubos;
    std::vector<Tex> textures;
    struct Image {
        int stage;
        port::shader::ImageBinding binding;
        GLuint unit;
    };
    std::vector<Image> images;
    bool writesLayer = false;                  // a vertex or geometry stage writes gl_Layer
    bool usesGmem = false, writesGmem = false; // global memory (storage buffers)
    bool pointSize = false;                    // the last stage before the rasterizer writes gl_PointSize
    int mirrorUnit = -1;                       // pixel shader samplers mirror_set and the three after it
    GLint shadowSoftLoc = -1;                  // pixel shader uniform shadow_soft
    GLint alphaTestLoc = -1;                   // pixel shader uniform alpha_test (func, ref bits)
    uint32_t gmemStages = 0;                   // NVN stages that use it
    uint32_t gmemWriteStages = 0;              // NVN stages that store / do atomics there
    std::map<std::pair<uint64_t, uint64_t>, GlProgram*> variants;  // by (IntegerInputs | kFeedbackVariant | kDualSourceVariant |
                                                                   // IntegerOutputs, IntegerTextures)
    uint32_t feedbackStride = 0;               // bytes per captured vertex
    bool feedbackVertex = false;               // the vertex shader's outputs: the draw alone says how many primitives
    std::vector<uint8_t> feedbackWords;        // its words: output address / 4 (FeedbackLayout.h)
    GLenum feedbackMode = 0;                   // primitives captured, 0: as drawn
};

namespace {

int NvnStage(port::shader::Stage s) {
    switch (s) {
    case port::shader::Stage::Vertex: return 0;
    case port::shader::Stage::Fragment: return 1;
    case port::shader::Stage::Geometry: return 2;
    case port::shader::Stage::TessControl: return 3;
    case port::shader::Stage::TessEval: return 4;
    default: return 5;
    }
}
GLenum GlStage(port::shader::Stage s) {
    switch (s) {
    case port::shader::Stage::Vertex: return GL_VERTEX_SHADER;
    case port::shader::Stage::Fragment: return GL_FRAGMENT_SHADER;
    case port::shader::Stage::Geometry: return GL_GEOMETRY_SHADER;
    case port::shader::Stage::TessControl: return GL_TESS_CONTROL_SHADER;
    case port::shader::Stage::TessEval: return GL_TESS_EVALUATION_SHADER;
    default: return GL_COMPUTE_SHADER;
    }
}
const char* Prefix(port::shader::Stage s) {
    static const char* k[] = {"vs_", "tcs_", "tes_", "gs_", "fs_", "cs_"};
    return k[(int)s];
}

// NVN binding slot -> constant buffer bank / texture handle index of the translated shader.
// NVN's compiler: bank 0 is the driver's, 1 holds the program's own constants (ProgramImpl::constants), 2 texture
// handles, the game's uniform buffers start at bank 3. Texture handles are 64 bit from word 8 on (word = 8 + slot * 2).
// MP4_UBO_BANK_BASE / MP4_TEX_INDEX_BASE change the two bases.
int EnvInt(const char* name, int def) {
    const char* v = std::getenv(name);
    return v ? std::atoi(v) : def;
}

// The translation declares every vertex input vec4; integer formats need uvec4 / ivec4 inputs.
std::string PatchIntegerInputs(std::string src, uint32_t key) {
    for (int i = 0; i < 16; i++) {
        uint32_t kind = (key >> (2 * i)) & 3;
        if (!kind) continue;
        std::string from = "layout(location = " + std::to_string(i) + ") in vec4 in_attr" + std::to_string(i) + ";";
        size_t at = src.find(from);
        if (at == std::string::npos) continue;
        src.replace(at, from.size(),
                    "layout(location = " + std::to_string(i) + ") in " + (kind == 1 ? "uvec4" : "ivec4") + " in_attr" +
                        std::to_string(i) + ";");
    }
    return src;
}

constexpr uint64_t kFeedbackVariant = 1ull << 32;  // the program captures its outputs
constexpr uint64_t kDualSourceVariant = 1ull << 33;  // pixel output 1 is the second blend source of target 0
constexpr int kIntegerOutputShift = 40;              // 2 bits per color target: 1 unsigned, 2 signed integer

bool gForceNan = false;  // gl::SetNanCheck (tests)
bool NanSearch() {
    static const bool on = EnvInt("MP4_GLNAN", 0) != 0;
    return on || gForceNan;
}
// The search for NaN wants to see them: without the translator's guard behind the color outputs
std::string Unguarded(std::string src) {
    for (size_t at = 0; (at = src.find("sound(frag_color", at)) != std::string::npos;) src.erase(at, src.find(';', at) - at);
    return src;
}

// The translation declares every color output vec4 and writes the registers' bits as floats; an integer
// target needs a uvec4 / ivec4 output (GL leaves the values written through a float output undefined), so
// the variant declares that and writes the same bits as integers.
std::string PatchIntegerOutputs(std::string src, uint32_t key) {
    for (int t = 0; t < 8; t++) {
        uint32_t kind = (key >> (2 * t)) & 3;
        if (!kind) continue;
        const std::string name = "frag_color" + std::to_string(t);
        const std::string decl = "layout(location = " + std::to_string(t) + ") out vec4 " + name + ";";
        size_t at = src.find(decl);
        if (at == std::string::npos) continue;
        src.replace(at, decl.size(),
                    "layout(location = " + std::to_string(t) + ") out " + (kind == 1 ? "uvec4 " : "ivec4 ") + name + ";");
        // "frag_colorN = vec4(F(rA), rB, ...)": the uint registers themselves (no float round trip, which may
        // change NaN bit patterns), the bits of a float one (or any other component); any other form goes through
        // floatBitsTo*.
        for (size_t pos = 0; (pos = src.find(name + " = ", pos)) != std::string::npos;) {
            size_t end = src.find(';', pos);
            if (end == std::string::npos) break;
            size_t rhs = pos + name.size() + 3;
            std::string e = src.substr(rhs, end - rhs), bits;
            if (e.rfind("vec4(", 0) == 0 && e.back() == ')') {
                std::vector<std::string> parts(1);
                for (size_t i = 5, depth = 0; i + 1 < e.size(); i++) {  // the top-level arguments
                    depth += e[i] == '(' ? 1 : e[i] == ')' ? -1 : 0;
                    if (e[i] == ',' && depth == 0) parts.emplace_back();
                    else if (!(parts.back().empty() && e[i] == ' ')) parts.back() += e[i];
                }
                for (std::string& c : parts) {
                    size_t depth = 0, close = std::string::npos;  // F(x) as a whole: x
                    for (size_t i = 1; c.rfind("F(", 0) == 0 && i < c.size(); i++) {
                        depth += c[i] == '(' ? 1 : c[i] == ')' ? -1 : 0;
                        if (depth == 0) { close = i; break; }
                    }
                    bits += (bits.empty() ? "" : ", ") + (close == c.size() - 1 ? c.substr(2, c.size() - 3) : "floatBitsToUint(" + c + ")");
                }
                bits = kind == 1 ? "uvec4(" + bits + ")" : "ivec4(uvec4(" + bits + "))";
            } else {
                bits = (kind == 1 ? "floatBitsToUint(" : "floatBitsToInt(") + e + ")";
            }
            src.replace(rhs, end - rhs, bits);
            pos = rhs + bits.size() + 1;
        }
    }
    return src;
}

// Dual-source blending: the hardware takes pixel output 1 as the second source of target 0, GL wants it declared
// at location 0, index 1. A shader that does not write it blends with 0 (as Ryujinx does). GL allows one draw
// buffer then (BindTargets), so the other outputs become plain variables.
std::string PatchDualSource(std::string src) {
    auto decl = [](int t) {
        const std::string n = std::to_string(t);
        return "layout(location = " + n + ") out vec4 frag_color" + n + ";";
    };
    size_t first = src.find(decl(0));
    if (first == std::string::npos) return src;
    for (int t = 1; t < 8; t++) {
        size_t at = src.find(decl(t));
        if (at != std::string::npos) src.replace(at, decl(t).size(), t == 1 ? "" : "vec4 frag_color" + std::to_string(t) + ";");
    }
    src.replace(first, decl(0).size(), "layout(location = 0, index = 0) out vec4 frag_color0;\n"
                                       "layout(location = 0, index = 1) out vec4 frag_color1;");
    const std::string entry = "void main() {\n";
    size_t body = src.find(entry);
    if (body != std::string::npos) src.insert(body + entry.size(), "    frag_color1 = vec4(0.0);\n");
    return src;
}

GlProgram* Link(ProgramImpl* impl, uint64_t variant, uint64_t intTextures, bool background);
GlProgram* FinishLink(ProgramImpl* impl, GlProgram* p);
bool LinkReady(const GlProgram* p);
void HurryLink(const std::shared_ptr<LinkJob>& job, bool effect, bool needed = false);
size_t LinksOpen();
void CollectLinks(bool present);
void LinkWithoutLimit();
bool StoreThenDelete(GLuint id);
void ReleaseShared(SharedProgram* s);

// Links that run in the background, the oldest first, and what became of all programs: for "Compiling shaders" (TellShaders)
std::deque<GLuint> gLinking;
uint64_t gLinksDone = 0, gLinksMade = 0;  // finished or found in a cache; not in any cache
void LinkDone(GLuint id) {
    const auto it = std::find(gLinking.begin(), gLinking.end(), id);
    if (it == gLinking.end()) return;
    gLinking.erase(it);
    gLinksDone++;
}

void DeleteGlProgram(GlProgram* p) {
    if (p->job) {  // the program goes to gShared
        delete p;
        return;
    }
    if (p->pending) LinkDone(p->id);
    for (GLuint s : p->pendingShaders) glf.DeleteShader(s);
    if (p->shared) ReleaseShared(p->shared);
    else if (!StoreThenDelete(p->id)) glf.DeleteProgram(p->id);
    delete p;
}

void DeleteVariants(GlProgram* all) {  // GL thread; all: ProgramImpl::gl
    for (auto& [key, v] : all->variants) DeleteGlProgram(v);
    delete all;
}

// What ProgramImpl::gl points to: no GL program itself but the table of its variants, with the textures of all stages
// (IntegerTextures). A draw links only the variant it needs.
GlProgram* VariantsOf(ProgramImpl* impl) {
    if (impl->gl && impl->gl->generation == impl->generation) return impl->gl;
    if (impl->gl) DeleteVariants(impl->gl);
    auto* all = new GlProgram;
    all->generation = impl->generation;
    int global = 0;
    for (const auto& t : impl->stages)
        for (const auto& tb : t.textures) all->textures.push_back({NvnStage(t.stage), tb, 0, global++});
    return impl->gl = all;
}

// The integer vertex inputs last drawn with a program and with a vertex shader, by their hashes. The mesh format decides them, not the
// program, so a new program with a known vertex shader most likely needs the same: Prewarm links that variant.
// For the program itself the whole variant (integer targets, two blend sources).
std::unordered_map<uint64_t, uint64_t> gInputsOf;
uint64_t gAnnounced = 0, gAnnounceMissed = 0;  // tests
uint64_t Fnv(uint64_t h, const void* data, size_t n);
uint64_t VertexShaderHash(const ProgramImpl* impl) {  // of its GLSL: the same from a list (AheadPrograms.inc) and from the game's memory
    for (const auto& t : impl->stages)
        if (t.stage == port::shader::Stage::Vertex) return t.glsl.Hash();
    return 0;
}
uint64_t StagesHash(const ProgramImpl* impl) {
    uint64_t h = 0x84222325CBF29CE4ull;
    for (const auto& t : impl->stages) h = (h ^ t.glsl.Hash()) * 0x9E3779B97F4A7C15ull, h ^= h >> 32;
    return h;
}
void DrawnWith(const ProgramImpl* impl, uint64_t variant) {
    gInputsOf[VertexShaderHash(impl)] = (uint32_t)variant;
    gInputsOf[StagesHash(impl)] = variant & ~kFeedbackVariant;
}
uint64_t LikelyVariant(const ProgramImpl* impl) {
    for (const uint64_t h : {StagesHash(impl), VertexShaderHash(impl)})
        if (const auto known = gInputsOf.find(h); known != gInputsOf.end()) return known->second;
    return impl->integerInputs;
}

// While MP4_HITCHLOG is on: which program a draw waited for, and whether its link had been started before
void HitchLogLink(const ProgramImpl* impl, uint64_t variant, uint64_t intTextures, std::chrono::steady_clock::time_point start,
                  double early) {
    static int lines = 0;
    const double ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start).count();
    if (ms < 5 || lines >= 1000) return;
    lines++;
    std::string shaders;
    for (uint64_t h : impl->hashes) {
        char text[20];
        std::snprintf(text, sizeof(text), " %016llx", (unsigned long long)h);
        shaders += text;
    }
    char since[60] = "not started before";
    if (early >= 0) std::snprintf(since, sizeof(since), "started %.0f ms before", early);
    port::Log("hitch: a draw waited %.1f ms for a program, link %s (variant %llX, integer textures %llX, %zu variants), shaders%s",
              ms, since, (unsigned long long)variant, (unsigned long long)intTextures, impl->gl->variants.size(), shaders.c_str());
}

// MP4_GL_ASYNC: which draws are left out while their program still links, instead of waiting for it. With an empty
// shader cache one or two programs held a frame for up to 470 ms (RTX 4080 SUPER).
// 0 none, 1 all, 2 (default) only objects on the screen (LeaveOut): they are drawn again in the next frame, so they
// appear a moment late.
int gAsyncDraws = -1;     // -1: MP4_GL_ASYNC; gl::SetAsyncDraws
bool gHoldLinks = false;  // tests: no link counts as done until it is waited for (gl::HoldLinks)
constexpr double kLeaveOutMs = 10000;  // then wait after all

int AsyncDraws() {
    if (gAsyncDraws < 0) gAsyncDraws = EnvInt("MP4_GL_ASYNC", 2);
    return gAsyncDraws;
}

// The GL program of a program object and variant. With wait false (MP4_GL_ASYNC, draws only) a link still
// running in the background is not waited for: the program comes back not ok and the draw is skipped.
GlProgram* ProgramFor(ProgramImpl* impl, uint64_t variant = 0, uint64_t intTextures = 0, bool wait = true) {
    if (!impl) return nullptr;
    GlProgram*& p = VariantsOf(impl)->variants[{variant, intTextures}];
    if (p && !p->pending) return p;
    const auto now = std::chrono::steady_clock::now();
    double early = -1;
    if (!p) {
        if (impl->announced == impl->generation + 1) gAnnounceMissed++;
        DrawnWith(impl, variant);
        p = Link(impl, variant, intTextures, !wait);
    } else {
        early = std::chrono::duration<double, std::milli>(now - p->started).count();
    }
    if (p->pending) {
        GLint done = GL_TRUE;
        if (!wait && early < kLeaveOutMs) {
            if (p->job) done = LinkReady(p);
            else glf.GetProgramiv(p->id, 0x91B1 /*GL_COMPLETION_STATUS_KHR*/, &done);
            if (gHoldLinks) done = GL_FALSE;
        }
        if (!done) {
            gAsyncSkipped++;
            return p;
        }
        FinishLink(impl, p);
    }
    if (gHitchDetails.load(std::memory_order_relaxed)) HitchLogLink(impl, variant, intTextures, now, early);
    return p;
}

// ---- background links ---------------------------------------------------------------------------------
// nvnProgramSetShaders queues the program (gl::ProgramShadersSet, any thread); the next draw or dispatch on the
// GL thread starts its link (the variant gInputsOf expects, else 0) without waiting, so the driver's compiler threads work while the game
// still loads and the first draw mostly finds it done. Only with GL_KHR_parallel_shader_compile; MP4_GL_PREWARM=0
// turns it off.
std::mutex gPrewarmMutex;             // gPrewarm and gPrewarming; never held while linking (the loading thread queues)
std::condition_variable gPrewarmIdle;
ProgramImpl* gPrewarming = nullptr;  // being linked: GlProgramChanging waits for it
std::deque<ProgramImpl*> gPrewarm;
std::vector<GlProgram*> gDeadPrograms;  // of finalized program objects (gPrewarmMutex); DeleteDeadPrograms
uint64_t gPrewarmed = 0;
double gPrewarmMs = 0;  // what they took the GL thread
// A program from the binary cache takes the driver 1 to 3 ms, and a new room brings dozens at once: so many ms per image
// while the game is played (at least one program), the rest in the next images or by the draw that needs it.
// Behind a loading screen, and with 0, all at once.
int PrewarmMs() {
    static const int ms = EnvInt("MP4_GL_PREWARM_MS", 2);
    return ms;
}
int gPrewarmOn = -1;  // -1: MP4_GL_PREWARM (default on); gl::SetBackgroundLinks

void DropIdlePrograms();
void DeleteDeadPrograms() {  // GL thread, once per present
    std::vector<GlProgram*> dead;
    {
        std::lock_guard<std::mutex> lock(gPrewarmMutex);
        dead.swap(gDeadPrograms);
    }
    for (GlProgram* all : dead) DeleteVariants(all);
    DropIdlePrograms();
}

// The pixel shader (or the only one) names a program in the log
uint64_t PixelShader(const ProgramImpl* impl) {
    if (!impl || impl->hashes.empty()) return 0;
    for (size_t i = 0; i < impl->stages.size() && i < impl->hashes.size(); i++)
        if (impl->stages[i].stage == port::shader::Stage::Fragment) return impl->hashes[i];
    return impl->hashes.back();
}
// "Glow": two of the game's steps by their pixel shaders. The first takes what is brighter than a threshold, the last adds it, blurred, to the picture
constexpr uint64_t kGlowTaken = 0xc699dfbe9c55f1a9, kGlowShown = 0x3b3530f8189a5107;
float GlowStrength() { return port::settings::Value(port::settings::Glow) * 0.01f; }

void Prewarm() {
    if (gPrewarmOn < 0) gPrewarmOn = EnvInt("MP4_GL_PREWARM", 1) != 0;
    std::unique_lock<std::mutex> lock(gPrewarmMutex);
    if (gPrewarm.empty()) return;
    if (!gPrewarmOn || !gParallelCompile) {
        gPrewarm.clear();
        return;
    }
    static uint64_t image = ~0ull;  // the present `spent` belongs to
    static double spent = 0;
    if (image != gPresents) image = gPresents, spent = 0;
    const bool limit = PrewarmMs() > 0 && !LoadingScreen();
    for (int n = 0; n < 64 && !gPrewarm.empty(); n++) {  // a bounded batch per draw: queuing sources costs too
        if (limit && spent >= PrewarmMs()) return;
        const auto start = std::chrono::steady_clock::now();
        ProgramImpl* impl = gPrewarm.front();
        gPrewarm.pop_front();
        if (impl->gl && impl->gl->generation == impl->generation) continue;
        gPrewarming = impl;
        lock.unlock();
        const uint64_t variant = LikelyVariant(impl);
        VariantsOf(impl)->variants[{variant, impl->integerTextures}] = Link(impl, variant, impl->integerTextures, true);
        gPrewarmed++;
        const double took = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start).count();
        spent += took, gPrewarmMs += took;
        lock.lock();
        gPrewarming = nullptr;
        gPrewarmIdle.notify_all();
    }
}

// The message "Compiling shaders: 45 %" (or their number), once per present: with an empty shader cache (first start, new driver) the picture stays
// black or misses things for a long time, and nothing else says why
void TellShaders() {
    static ShaderProgress progress;
    static const auto start = std::chrono::steady_clock::now();
    for (int waits = 0; !gLinking.empty() && waits < 4;) {  // only a few questions: some drivers answer slowly
        GLint done = GL_TRUE;
        const GLuint id = gLinking.front();
        glf.GetProgramiv(id, 0x91B1 /*GL_COMPLETION_STATUS_KHR*/, &done);
        gLinking.pop_front();
        if (done) gLinksDone++;
        else gLinking.push_back(id), waits++;
    }
    size_t queued;
    {
        std::lock_guard<std::mutex> lock(gPrewarmMutex);
        queued = gParallelCompile && gPrewarmOn != 0 ? gPrewarm.size() : 0;
    }
    const double now = std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count();
    progress.Next(now, (int)(queued + gLinking.size() + LinksOpen()), gLinksDone, gLinksMade, LoadingScreen());
    const ahead::Progress list = ahead::Now();
    // After an update the driver first compiles what the shader cache holds, and the list waits for that: it counts as well
    static int most = 0;  // that were open while the loading screen stayed
    const int open = list.waits && gVulkan ? vk::CompilesOpen() : 0;
    most = list.waits ? std::max(most, open) : 0;
    if (list.waits && std::max(list.waitsCompiled, most) >= ShaderProgress::kFew) {  // the loading screen stays for them
        const int percent = std::clamp(100 * (list.waitsDone + most - open) / (list.waits + most), 0, 99);
        port::message::Progress("R_MsgPrepare", std::to_string(percent) + " %", percent);
    } else if ((list.active || list.plannedDone < list.planned) && !list.inPlay && list.plannedCompiled >= ShaderProgress::kFew) {  // how much of all; who does not want to wait just plays
        const int percent = std::min(100 * list.plannedDone / std::max(list.planned, 1), 99);
        port::message::Progress("R_MsgPrepare", std::to_string(percent) + " %", percent);
    } else if (!progress.visible) port::message::Progress(nullptr);
    else if (progress.percent < 0) port::message::Progress("R_MsgShaders", std::to_string(progress.count));
    else port::message::Progress("R_MsgShaders", std::to_string(progress.percent) + " %", progress.percent);
    uint64_t programs = 0;
    double seconds = 0;
    if (progress.Ended(&programs, &seconds)) port::Log("gl: %llu shader programs compiled in %.1f s (%llu needed since the start; %llu begun ahead, %.2f ms each)", (unsigned long long)programs, seconds,
                                                       (unsigned long long)gLinksDone, (unsigned long long)gPrewarmed, gPrewarmed ? gPrewarmMs / (double)gPrewarmed : 0.0);
}

// Transform feedback: GL captures every generic output the last stage before the rasterizer writes, as vec4, by
// location, and the position when the game's layout (FeedbackLayout.h) wants it. FeedbackScope distributes that.
void CaptureOutputs(ProgramImpl* impl, GlProgram* p) {
    const port::shader::Translation* last = nullptr;
    auto rank = [](const port::shader::Translation& t) { return (int)t.stage; };  // vertex, tessellation, geometry
    for (const auto& t : impl->stages)
        if (t.ok && t.stage < port::shader::Stage::Fragment && (!last || rank(t) > rank(*last))) last = &t;
    if (!last || !last->outputMask) return;
    std::vector<std::string> names;
    for (int i = 0; i < 32; i++)
        if (last->outputMask >> i & 1) names.push_back("out_attr" + std::to_string(i));
    std::vector<const GLchar*> list;
    for (const auto& n : names) list.push_back(n.c_str());
    for (int i = 0; i < 32; i++)
        for (int c = 0; c < 4 && (last->outputMask >> i & 1); c++) p->feedbackWords.push_back((uint8_t)(0x20 + 4 * i + c));
    bool position = false;
    for (const auto& words : impl->feedback.words)
        for (uint8_t w : words) position |= w >= 0x1C && w < 0x20;
    if (position) {
        list.push_back("gl_Position");
        for (int c = 0; c < 4; c++) p->feedbackWords.push_back((uint8_t)(0x1C + c));
    }
    p->feedbackStride = (uint32_t)list.size() * 16;
    if (last->stage == port::shader::Stage::TessEval) p->feedbackMode = GL_TRIANGLES;
    p->feedbackVertex = last->stage == port::shader::Stage::Vertex;
    glf.TransformFeedbackVaryings(p->id, (GLsizei)list.size(), list.data(), GL_INTERLEAVED_ATTRIBS);
}

// ---- program binary cache -------------------------------------------------------------------------
// Linked programs are kept as glGetProgramBinary blobs in <MP4_SHADERCACHE>/glprogram/<key>.bin, the key a hash
// of the driver (GL_VENDOR / GL_RENDERER / GL_VERSION), the variant and every stage's GLSL text. A blob the
// driver rejects (GL_LINK_STATUS false after glProgramBinary) is compiled and linked normally and stored
// again. MP4_GLCACHE=0 turns the cache off; drivers without binary formats skip it.
std::atomic<uint64_t> gCacheHits{0}, gCacheStores{0};
GlProgram* SetUpLinked(ProgramImpl* impl, GlProgram* p);

uint64_t Fnv(uint64_t h, const void* data, size_t n) {
    const auto* b = static_cast<const uint8_t*>(data);
    for (size_t i = 0; i < n; i++) h = (h ^ b[i]) * 0x100000001B3ull;
    return h;
}

const std::string& ProgramCacheDir() {
    static const std::string dir = [] {
        if (EnvInt("MP4_GLCACHE", 1) == 0) return std::string();
        GLint formats = 0;
        glf.GetIntegerv(GL_NUM_PROGRAM_BINARY_FORMATS, &formats);
        if (formats <= 0) {
            port::Log("gl: driver has no program binary formats: program cache off");
            return std::string();
        }
        std::error_code ec;
        std::filesystem::path d = port::HostPath(port::GetConfig().shaderCachePath) / "glprogram";
        std::filesystem::create_directories(d, ec);
        if (ec) {
            port::Log("gl: program cache %s not usable: %s", port::Utf8Path(d).c_str(), ec.message().c_str());
            return std::string();
        }
        PruneCacheFolder(d);
        return port::Utf8Path(d);
    }();
    return dir;
}

// feedbackPosition: transform feedback captures the position too, which the sources do not tell
std::string ProgramCacheKey(uint64_t variant, bool feedbackPosition, const std::vector<std::string>& sources) {
    uint64_t h = 0xCBF29CE484222325ull;
    const uint32_t format = 1;  // bump when the key or the file layout changes
    h = Fnv(h, &format, sizeof(format));
    for (GLenum e : {GL_VENDOR, GL_RENDERER, GL_VERSION}) {
        const char* s = (const char*)glf.GetString(e);
        if (s) h = Fnv(h, s, std::strlen(s) + 1);
    }
    h = Fnv(h, &variant, sizeof(variant));
    if (feedbackPosition) h = Fnv(h, "position", 8);
    for (const auto& s : sources) h = Fnv(h, s.data(), s.size() + 1);  // + the terminator: stage boundaries
    char name[32];
    std::snprintf(name, sizeof(name), "%016llx.bin", (unsigned long long)h);
    return name;
}

constexpr uint32_t kVulkanBlob = 0x564B;  // the format src/vk gives its programs
bool LoadProgramBinary(GLuint id, const std::string& file, bool used = true, size_t* bytes = nullptr) {
    HitchTimer hitch(kHitchBinary);
    std::ifstream in(port::HostPath(file), std::ios::binary | std::ios::ate);
    if (!in) return false;
    std::streamoff size = in.tellg();
    if (size <= (std::streamoff)sizeof(uint32_t)) return false;
    in.seekg(0);
    uint32_t fmt = 0;
    in.read(reinterpret_cast<char*>(&fmt), sizeof(fmt));
    if ((fmt == kVulkanBlob) != gVulkan) return false;  // of the other renderer: both keep theirs in this folder
    std::vector<char> blob((size_t)size - sizeof(fmt));
    in.read(blob.data(), (std::streamsize)blob.size());
    if (!in) return false;
    // not through the state cache: the link thread comes here, too (Linker.inc), and the program is new, so nothing of it is in there
    glr.ProgramBinary(id, fmt, blob.data(), (GLsizei)blob.size());
    GLint linked = 0;
    glr.GetProgramiv(id, GL_LINK_STATUS, &linked);
    if (!linked) port::LogOnce("gl-cache-rejected", "gl: cached program %s rejected by the driver, linking again", file.c_str());
    else if (used) MarkCacheFileUsed(port::HostPath(file), CacheClock());
    if (bytes) *bytes = blob.size();
    return linked != 0;
}

// ---- programs used by several program objects ----
// The game makes new program objects for every room, mostly of shaders it had before: 708 links of 324 different
// programs from the title to the first room. Even from the binary cache each takes the driver 1 to 3 ms. So there is one
// GL program per key (ProgramCacheKey), and it stays when the last object that uses it goes. What differs between the
// objects (how the game finds the textures) is in their own GlProgram. Not for transform feedback.
std::unordered_map<std::string, SharedProgram> gShared;  // by ProgramCacheKey
size_t gSharedIdle = 0;
std::atomic<uint64_t> gSharedHits{0};
int gShareOn = -1;  // -1: MP4_GL_SHARE (default on); gl::SetSharedPrograms
constexpr size_t kIdlePrograms = 6000, kIdleProgramsLittle = 1500;  // the latter: port/Memory.h
constexpr size_t kPreload = 4000, kPreloadLittle = 1000;  // OpenGL: the newest of the binary cache; some 80 KB each. Fewer than may be idle
size_t gPreloaded = 0;             // programs that came ahead
// Vulkan: as much of the cache as this computer's memory has room for (MP4_GL_PRELOAD_MB). A program is there in 1.6 ms of a
// thread, one that has to be looked for when a room needs it comes too late for the first images
int PreloadSet() {  // also with a software renderer (tests)
    static const int mb = EnvInt("MP4_GL_PRELOAD_MB", -1);
    return mb;
}
size_t PreloadBytes() { return PreloadSet() >= 0 ? (size_t)PreloadSet() << 20 : port::memory::ProgramsAhead(port::memory::Mib()); }
// A software renderer keeps the machine code of every program in this process (some MB each): 1000 programs loaded
// ahead took 2 GB, and a level that needs 12 GB was killed for lack of memory. There only a few stay, none come ahead.
constexpr size_t kIdleProgramsSoftware = 64;

bool Sharing() {
    if (gShareOn < 0) gShareOn = EnvInt("MP4_GL_SHARE", 1) != 0;
    return gShareOn != 0;
}

std::string ResourceNames(const ProgramImpl* impl) {
    std::string all;
    for (const auto& t : impl->stages) {
        all += std::to_string((int)t.stage) + ":";
        for (int bank : t.constantBuffers) all += std::to_string(bank) + ",";
        for (const auto& tb : t.textures) all += tb.name + ",";
        for (const auto& ib : t.images) all += ib.name + ",";
    }
    return all;
}

void ReleaseShared(SharedProgram* s) {
    if (--s->users > 0) return;
    s->idleSince = gPresents;
    gSharedIdle++;
}

void DropIdlePrograms() {  // GL thread, once per present
    // what came ahead stays until it is used: the oldest go first, and those are it
    const size_t limit = gSoftwareRenderer          ? kIdleProgramsSoftware + gPreloaded
                         : port::memory::Little() ? std::max(kIdleProgramsLittle, gPreloaded + 500)
                                                  : std::max(kIdlePrograms, gPreloaded + 2000);
    if (gSharedIdle <= limit) return;
    std::vector<std::pair<uint64_t, const std::string*>> idle;
    for (const auto& [key, s] : gShared)
        if (!s.users) idle.push_back({s.idleSince, &key});
    std::sort(idle.begin(), idle.end(), [](const auto& a, const auto& b) { return a.first < b.first; });
    idle.resize(std::min(idle.size(), limit / 8));
    for (const auto& [since, key] : idle) {
        const auto it = gShared.find(*key);
        if (!StoreThenDelete(it->second.id)) glf.DeleteProgram(it->second.id);
        gShared.erase(it);
        gSharedIdle--;
    }
}

// A linked program from now on is there for others, too
void Share(GlProgram* p, const std::string& key) {
    if (key.empty() || !Sharing()) return;
    const auto [it, added] = gShared.try_emplace(key);
    if (!added) return;  // linked twice at the same time: the other one is shared
    it->second.id = p->id, it->second.users = 1;
    p->shared = &it->second;
}

std::function<bool(bool)> MakeSharedContext(SDL_Window* window);
void QueueStore(GLuint id, const std::string& file);
bool gLinkingAhead = false;        // Link is called for a list (AheadPrograms.inc)
uint32_t gAheadRaster = 2 << 2;    // the raster of that program (vk::PrepareProgram)
int gAheadOpen = 0;                // jobs with LinkJob::ahead that are not done
void AheadFinished(bool compiled);
// The key of a program that was linked before, without its texts: a list makes it, then each of the game's objects with these shaders asks
struct KnownLink {
    std::string key;
    bool pointSize;
};
std::unordered_map<uint64_t, KnownLink> gKnownLinks;  // by LinkName

#include "Linker.inc"
#include "AheadPrograms.inc"
bool LinkReady(const GlProgram* p) { return p->job->done.load(); }
size_t LinksOpen() { return gLinkJobs.size() - (size_t)gAheadOpen; }

// The binary cache in the background of the film and the title: one image takes PrewarmMs of it, the programs used last
// first, so that a room finds its programs there. A rejected file (another driver) stays for PruneCacheFolder.
void PreloadPrograms() {  // GL thread, once per present
    static std::vector<std::string> files;  // the next one at the end
    static bool listed = false;
    if (gMode != Mode::Sdl || !gPrewarmOn || PrewarmMs() <= 0 || !Sharing() || (listed && files.empty()) || (gSoftwareRenderer && PreloadSet() <= 0)) return;
    const std::string& dir = ProgramCacheDir();
    if (!listed) {
        listed = true;
        if (dir.empty()) return;
        std::vector<std::pair<std::filesystem::file_time_type, std::string>> all;
        std::error_code ec, bad;
        for (std::filesystem::directory_iterator it(port::HostPath(dir), ec), end; !ec && it != end; it.increment(ec))
            if (it->path().extension() == ".bin") all.push_back({it->last_write_time(bad), it->path().filename().string()});
        std::sort(all.begin(), all.end());
        const size_t most = port::memory::Little() ? kPreloadLittle : kPreload;
        if (!gVulkan && all.size() > most) all.erase(all.begin(), all.end() - (ptrdiff_t)most);
        for (auto& [time, name] : all) files.push_back(std::move(name));
        if (!gVulkan) port::Log("gl: %zu programs of the shader cache are loaded ahead", files.size());  // else the link thread knows
    }
    if (LinksInBackground()) {  // all of them, while the thread has nothing else to do
        std::lock_guard<std::mutex> lock(gLinker.mutex);
        for (; !files.empty(); files.pop_back()) {
            if (gShared.count(files.back())) continue;
            auto job = std::make_shared<LinkJob>();
            job->key = files.back(), job->file = dir + "/" + files.back();
            gLinker.preload.push_back(std::move(job));
        }
        gLinker.wake.notify_all();
        return;
    }
    const auto end = std::chrono::steady_clock::now() + std::chrono::milliseconds(PrewarmMs());
    while (!files.empty() && std::chrono::steady_clock::now() < end) {
        const std::string name = std::move(files.back());
        files.pop_back();
        if (gShared.count(name)) continue;
        HitchTimer hitch(kHitchLink);
        const GLuint id = glf.CreateProgram();
        if (!LoadProgramBinary(id, dir + "/" + name, false)) {
            glf.DeleteProgram(id);
            continue;
        }
        SharedProgram& s = gShared[name];
        s.id = id, s.idleSince = gPresents;
        gSharedIdle++;
    }
}

void StoreProgramBinary(GLuint id, const std::string& file) {  // glr: also runs on the store thread
    GLint len = 0;
    glr.GetProgramiv(id, GL_PROGRAM_BINARY_LENGTH, &len);
    if (len <= 0) return;
    std::vector<char> blob((size_t)len);
    GLenum fmt = 0;
    GLsizei got = 0;
    glr.GetProgramBinary(id, len, &got, &fmt, blob.data());
    if (got <= 0) return;
    std::string tmp = file + ".tmp";
    {
        std::ofstream out(port::HostPath(tmp), std::ios::binary | std::ios::trunc);
        uint32_t f = fmt;
        out.write(reinterpret_cast<const char*>(&f), sizeof(f));
        out.write(blob.data(), got);
        if (!out) return;
    }
    std::error_code ec;
    std::filesystem::rename(port::HostPath(tmp), port::HostPath(file), ec);  // whole files only, also with several game instances
    if (!ec) gCacheStores++;
}

// The store thread. glGetProgramBinary takes some 40 ms on NVIDIA, and every program drawn for the first time with an
// empty cache paid that on the drawing thread. A thread with a context that shares the programs does it instead; it
// starts with the first store, so with a full cache there is neither a thread nor a second context. Without such a
// context (none made, MP4_GL_STORE_THREAD=0, UseCurrentContext without gl::SetStoreContext) the drawing thread stores.
struct StoreWorker {
    struct Job {
        GLuint id;
        std::string file;
        bool drop;  // the backend is done with the program: delete it afterwards
    };
    std::mutex mutex;
    std::condition_variable wake, ready;
    std::deque<Job> jobs;  // the first one is being stored while `busy`
    bool busy = false, started = false, stop = false;
    int usable = -1;  // -1 not tried
    std::chrono::steady_clock::time_point end;  // with stop: no new job after it
    std::function<bool(bool)> current;  // makes the thread's context current (true) or lets it go
    std::thread thread;
};
StoreWorker& gStore = *new StoreWorker;  // never destroyed: the game may exit without port::Shutdown

void StoreThread() {
    StoreWorker& w = gStore;
    const bool ok = w.current(true);
    std::unique_lock<std::mutex> lock(w.mutex);
    w.usable = ok;
    w.ready.notify_all();
    while (ok) {
        w.wake.wait(lock, [&] { return w.stop || !w.jobs.empty(); });
        if (w.jobs.empty() || (w.stop && std::chrono::steady_clock::now() >= w.end)) break;
        w.busy = true;
        const StoreWorker::Job job = w.jobs.front();
        lock.unlock();
        {
            HitchTimer hitch(kHitchStore);
            StoreProgramBinary(job.id, job.file);
        }
        lock.lock();
        const bool drop = w.jobs.front().drop;
        w.jobs.pop_front();
        w.busy = false;
        if (drop) glr.DeleteProgram(job.id);
        w.ready.notify_all();
    }
    lock.unlock();
    if (ok) w.current(false);
}

// SDL: another context on a hidden window of Port.cpp. Leaves the backend's own one current. Empty: none
std::function<bool(bool)> MakeSharedContext(SDL_Window* window) {
    if (gVulkan && gMode == Mode::Sdl) return [](bool) { return true; };
    if (gMode != Mode::Sdl || !window) return {};
    SDL_GL_SetAttribute(SDL_GL_SHARE_WITH_CURRENT_CONTEXT, 1);
    SDL_GLContext context = SDL_GL_CreateContext(window);
    const std::string error = context ? "" : SDL_GetError();
    SDL_GL_SetAttribute(SDL_GL_SHARE_WITH_CURRENT_CONTEXT, 0);
    SDL_GL_MakeCurrent(port::GetWindow(), gSdlContext);
    if (context) return [=](bool on) { return SDL_GL_MakeCurrent(window, on ? context : nullptr) == 0; };
    port::Log("gl: no context for \"%s\" (%s): the drawing thread does its work", SDL_GetWindowTitle(window), error.c_str());
    return {};
}

void QueueStore(GLuint id, const std::string& file) {  // GL thread
    StoreWorker& w = gStore;
    std::unique_lock<std::mutex> lock(w.mutex);
    if (!w.started && !w.stop && w.usable < 0) {
        const bool on = EnvInt("MP4_GL_STORE_THREAD", 1) != 0;
        if (on && !w.current) w.current = MakeSharedContext(port::GetStoreWindow());
        if (on && w.current) {
            w.started = true;
            w.thread = std::thread(StoreThread);
            w.ready.wait(lock, [&] { return w.usable >= 0; });
            if (!w.usable) port::Log("gl: the second context does not work: the program cache is written while drawing");
        } else {
            w.usable = 0;
        }
    }
    if (w.usable > 0 && !w.stop) {
        w.jobs.push_back({id, file, false});
        w.wake.notify_all();
        return;
    }
    lock.unlock();
    HitchTimer hitch(kHitchStore);
    StoreProgramBinary(id, file);
}

// The backend is done with a program. True: it still has to be stored, the thread deletes it then. Until that its name
// stays taken, so no other program can end up in its file.
bool StoreThenDelete(GLuint id) {
    std::lock_guard<std::mutex> lock(gStore.mutex);
    for (auto& job : gStore.jobs)
        if (job.id == id) {
            glf.ForgetProgram(id);
            return job.drop = true;
        }
    return false;
}

// The program with this key, if there is one that fits
bool UseShared(ProgramImpl* impl, GlProgram* p, const std::string& key) {
    const auto it = gShared.find(key);
    if (it == gShared.end()) return false;
    SharedProgram& s = it->second;
    if (s.setUp && s.names != ResourceNames(impl)) return false;
    if (!s.users++) gSharedIdle--;
    p->id = s.id, p->shared = &s;
    SetUpLinked(impl, p);
    if (gVulkan) vk::PrepareStates(p->id, std::strtoull(key.c_str(), nullptr, 16));
    return true;
}

// What Link gives the compiler: per stage its number as the tag of ProgramCacheKey, a line break and the GLSL
std::vector<std::string> LinkSources(const ProgramImpl* impl, uint64_t variant, uint64_t intTextures, bool* pointSize) {
    const uint32_t intInputs = (uint32_t)variant;
    std::vector<std::string> sources;
    int firstTexture = 0;  // index of the stage's first TextureBinding in intTextures
    const std::string* previous = nullptr;  // the stage before the pixel shader: geometry, else tessellation evaluation, else vertex
    int best = -1;
    for (const auto& t : impl->stages) {
        if (!t.ok || t.stage == port::shader::Stage::Fragment) continue;
        const int order = t.stage == port::shader::Stage::Geometry ? 3 : t.stage == port::shader::Stage::TessEval ? 2 : t.stage == port::shader::Stage::Vertex ? 1 : 0;
        if (order > best) best = order, previous = &t.glsl.str();
    }
    for (const auto& t : impl->stages) {
        const int first = firstTexture;
        firstTexture += (int)t.textures.size();
        if (!t.ok) continue;
        const bool pixel = t.stage == port::shader::Stage::Fragment;
        const uint32_t intOutputs = (uint32_t)(variant >> kIntegerOutputShift) & 0xFFFF;
        std::string glsl = t.glsl;
        if (t.stage == port::shader::Stage::Vertex && intInputs) glsl = PatchIntegerInputs(std::move(glsl), intInputs);
        if (pixel && intOutputs) glsl = PatchIntegerOutputs(std::move(glsl), intOutputs);
        if (pixel && NanSearch()) glsl = Unguarded(std::move(glsl));
        if (pixel && (variant & kDualSourceVariant)) glsl = PatchDualSource(std::move(glsl));
        if (intTextures) glsl = PatchIntegerTextures(std::move(glsl), t.textures, intTextures, first);
        if (pixel && previous) glsl = MissingInputsToConstants(std::move(glsl), *previous);  // no edit above touches what the stage before writes
        sources.push_back(std::move(glsl.insert(0, std::to_string((int)t.stage) + "\n")));
    }
    *pointSize = previous && previous->find("gl_PointSize = ") != std::string::npos;
    return sources;
}

uint64_t LinkName(const ProgramImpl* impl, uint64_t variant, uint64_t intTextures) {
    uint64_t h = 0xCBF29CE484222325ull;
    const auto add = [&](uint64_t v) { h = (h ^ v) * 0x9E3779B97F4A7C15ull, h ^= h >> 32; };
    add(variant), add(intTextures), add(NanSearch());
    for (const auto& t : impl->stages) add((uint64_t)t.stage << 32 | t.textures.size()), add(t.glsl.Hash());
    return h;
}

GlProgram* Link(ProgramImpl* impl, uint64_t variant, uint64_t intTextures, bool background) {
    HitchTimer hitch(kHitchLink);
    auto* p = new GlProgram;
    p->generation = impl->generation;
    p->variant = variant, p->intTextures = intTextures;
    std::vector<GLuint> shaders;
    bool compiled = true;
    for (const auto& t : impl->stages) {
        compiled &= t.ok;
        if (t.ok && t.stage == port::shader::Stage::Compute) p->compute = true;
    }
    const bool feedback = (variant & kFeedbackVariant) != 0;
    if (feedback) p->id = glf.CreateProgram(), CaptureOutputs(impl, p);
    std::string key;
    std::vector<std::string> sources;
    const uint64_t name = compiled && !feedback ? LinkName(impl, variant, intTextures) : 0;
    const auto known = name ? gKnownLinks.find(name) : gKnownLinks.end();
    if (known != gKnownLinks.end()) {
        key = known->second.key, p->pointSize = known->second.pointSize;
    } else {
        sources = LinkSources(impl, variant, intTextures, &p->pointSize);
        if (compiled) key = ProgramCacheKey(variant, p->feedbackWords.size() && p->feedbackWords.back() < 0x20, sources);
        if (name) gKnownLinks[name] = {key, p->pointSize};
    }
    const auto needSources = [&] {
        if (sources.empty()) sources = LinkSources(impl, variant, intTextures, &p->pointSize);
    };
    if (gLinkingAhead && (!compiled || gShared.count(key) || gLinkJobs.count(key))) {
        // known, but perhaps not for this raster
        if (const auto there = gShared.find(key); gVulkan && there != gShared.end()) vk::PrepareProgram(there->second.id, gAheadRaster, vk::Asks::List);
        if (const auto runs = gLinkJobs.find(key); runs != gLinkJobs.end()) runs->second->rasters |= 1u << (gAheadRaster & 31);
        delete p;
        return nullptr;
    }
    if (compiled && !feedback && Sharing()) {
        const auto it = gShared.find(key);
        const bool fresh = it != gShared.end() && !it->second.setUp;
        if (UseShared(impl, p, key)) {
            if (fresh && !ProgramCacheDir().empty()) MarkCacheFileUsed(port::HostPath(ProgramCacheDir() + "/" + key), CacheClock());
            gSharedHits++;
            gLinksDone++;
            return p;
        }
        if (it == gShared.end()) p->shareKey = key;
        const auto running = gLinkJobs.find(key);
        if (it == gShared.end() && (background || running != gLinkJobs.end()) && LinksInBackground()) {
            if (running != gLinkJobs.end()) {
                p->job = running->second;
                AskedFor(p->job);
            } else {
                needSources();
                std::vector<std::pair<GLenum, std::string>> texts;
                size_t at = 0;
                for (const auto& t : impl->stages) {
                    const std::string& text = sources[at++];
                    texts.push_back({GlStage(t.stage), text.substr(text.find('\n') + 1)});  // after the stage tag of the key
                }
                p->job = QueueLink(key, ProgramCacheDir().empty() ? "" : ProgramCacheDir() + "/" + key, std::move(texts));
            }
            p->pending = true;
            p->started = std::chrono::steady_clock::now();
            return background ? p : FinishLink(impl, p);
        }
    }
    if (!p->id) p->id = glf.CreateProgram();
    std::string cacheFile;
    if (compiled && !ProgramCacheDir().empty()) {
        cacheFile = ProgramCacheDir() + "/" + key;
        if (LoadProgramBinary(p->id, cacheFile)) {
            gCacheHits++;
            gLinksDone++;
            Share(p, p->shareKey);
            return SetUpLinked(impl, p);
        }
        glf.ProgramParameteri(p->id, GL_PROGRAM_BINARY_RETRIEVABLE_HINT, GL_TRUE);
    }
    needSources();
    size_t si = 0;
    for (const auto& t : impl->stages) {
        if (!t.ok) continue;
        GLuint s = glf.CreateShader(GlStage(t.stage));
        const std::string& text = sources[si++];
        const char* src = text.c_str() + text.find('\n') + 1;  // after the stage tag of the key
        glf.ShaderSource(s, 1, &src, nullptr);
        glf.CompileShader(s);  // the status is read in FinishLink: asking now would wait for the compiler
        glf.AttachShader(p->id, s);
        shaders.push_back(s);
    }
    glf.LinkProgram(p->id);
    p->pendingShaders = std::move(shaders);
    p->pendingCompiled = compiled;
    p->pendingCache = cacheFile;
    p->pending = true;
    p->started = std::chrono::steady_clock::now();
    gLinksMade++;
    if (background && gParallelCompile) {
        gLinking.push_back(p->id);
        return p;
    }
    gLinksDone++;
    return FinishLink(impl, p);
}

// The results of a link Link started: compile logs, link status, the program binary cache, bindings
GlProgram* FinishLink(ProgramImpl* impl, GlProgram* p) {
    HitchTimer hitch(kHitchLink, 0);  // waits for the driver's compiler; Link counts it
    if (p->job) {
        WaitForLink(p->job);
        p->job = nullptr;
        p->pending = false;
        if (UseShared(impl, p, p->shareKey)) return p;
        GlProgram* own = Link(impl, p->variant, p->intTextures, false);  // it failed, or the names differ
        *p = std::move(*own);
        delete own;
        return p;
    }
    p->pending = false;
    LinkDone(p->id);
    bool compiled = p->pendingCompiled;
    for (GLuint s : p->pendingShaders) {
        GLint ok = 0;
        glf.GetShaderiv(s, GL_COMPILE_STATUS, &ok);
        if (!ok) {
            char log[2048];
            glf.GetShaderInfoLog(s, sizeof(log), nullptr, log);
            port::Log("gl: shader compile failed: %s", log);
            compiled = false;
        }
    }
    GLint linked = 0;
    glf.GetProgramiv(p->id, GL_LINK_STATUS, &linked);
    for (GLuint s : p->pendingShaders) {  // a deleted shader keeps its source and compiled code while it is attached
        glf.DetachShader(p->id, s);
        glf.DeleteShader(s);
    }
    p->pendingShaders.clear();
    if (!linked || !compiled) {
        char log[2048] = {};
        glf.GetProgramInfoLog(p->id, sizeof(log), nullptr, log);
        port::LogOnce("gl-link", "gl: program link failed: %s", log);
        return p;
    }
    if (!p->pendingCache.empty()) QueueStore(p->id, p->pendingCache);
    p->pendingCache.clear();
    Share(p, p->shareKey);
    if (gVulkan && !p->shareKey.empty()) vk::PrepareStates(p->id, std::strtoull(p->shareKey.c_str(), nullptr, 16));
    return SetUpLinked(impl, p);
}

// A picture on a surface, whose mip level follows from its size on the screen. With a level that the shader chose (how rough a reflection is)
// or as a cube it is something else
bool SurfaceTexture(const port::shader::Translation& t, const port::shader::TextureBinding& b) {
    if (t.stage != port::shader::Stage::Fragment || b.dim != 2 || b.shadow || b.multisample) return false;
    const auto called = [&](const char* how) { return t.glsl.find(how + b.name + ",") != std::string::npos; };
    return (called("texture(") || called("textureGrad(")) && !called("textureLod(");
}
// Bindings and uniforms after a link or a cached binary (a binary brings none of them back)
GlProgram* SetUpLinked(ProgramImpl* impl, GlProgram* p) {
    GLuint point = 0, unit = 0;
    SharedProgram* const s = p->shared;
    const bool setUp = s && s->setUp;
    // the driver is asked once per program: an answer means waiting for its thread
    auto lookUp = [&](const std::string& name, bool block) {
        if (s)
            if (const auto it = s->locations.find(name); it != s->locations.end()) return it->second;
            else if (s->allNames) return -1;  // GL_INVALID_INDEX, too
        const GLint at = block ? (GLint)glf.GetUniformBlockIndex(p->id, name.c_str()) : glf.GetUniformLocation(p->id, name.c_str());
        if (s) s->locations[name] = at;
        return at;
    };
    int global = 0;
    for (size_t index = 0; index < impl->stages.size(); index++) {
        const auto& t = impl->stages[index];
        int stage = NvnStage(t.stage);
        for (size_t i = 0; i < t.constantBuffers.size(); i++) {
            int bank = t.constantBuffers[i];
            std::string name = std::string(Prefix(t.stage)) + "CB" + std::to_string(bank);
            // the uvec4 block and its float view (Translate.cpp FloatCbufReads; either may be unused and gone)
            // read the same binding
            GLuint idx = (GLuint)lookUp(name, true);
            GLuint fidx = (GLuint)lookUp(name + "F", true);
            if (idx == GL_INVALID_INDEX && fidx == GL_INVALID_INDEX) continue;
            if (idx != GL_INVALID_INDEX && !setUp) glf.UniformBlockBinding(p->id, idx, point);
            if (fidx != GL_INVALID_INDEX && !setUp) glf.UniformBlockBinding(p->id, fidx, point);
            size_t size = i < t.constantBufferSizes.size() ? std::min<size_t>(t.constantBufferSizes[i], kUniformWindow) : kUniformWindow;
            p->ubos.push_back({stage, bank, point++, index, size});
        }
        for (const auto& tb : t.textures) {
            int g = global++;
            GLint loc = lookUp(tb.name, false);
            if (loc < 0) continue;
            if (!setUp) glf.ProgramUniform1i(p->id, loc, (GLint)unit);
            p->textures.push_back({stage, tb, unit++, g, SurfaceTexture(t, tb)});
        }
        for (const auto& ib : t.images) {
            GLint loc = lookUp(ib.name, false);
            if (loc < 0) continue;
            if (!setUp) glf.ProgramUniform1i(p->id, loc, (GLint)p->images.size());
            p->images.push_back({stage, ib, (GLuint)p->images.size()});
        }
    }
    p->alphaTestLoc = lookUp("alpha_test", false);
    for (const char* name : {"mirror_set", "mirror_depth", "mirror_light", "mirror_soft"}) {
        const GLint loc = lookUp(name, false);
        if (loc < 0) continue;
        if (p->mirrorUnit < 0) p->mirrorUnit = (int)unit;
        if (!setUp) glf.ProgramUniform1i(p->id, loc, (GLint)unit);
        unit++;
    }
    p->shadowSoftLoc = lookUp("shadow_soft", false);
    if (s && !setUp) s->setUp = true, s->names = ResourceNames(impl);
    if (p->feedbackStride)
        for (const auto& t : impl->stages)
            if (t.ok && t.stage == port::shader::Stage::Geometry) {
                GLint out = GL_TRIANGLE_STRIP;
                glf.GetProgramiv(p->id, 0x8918 /*GL_GEOMETRY_OUTPUT_TYPE*/, &out);
                p->feedbackMode = out == GL_POINTS ? GL_POINTS : out == GL_LINE_STRIP ? GL_LINES : GL_TRIANGLES;
            }
    for (const auto& t : impl->stages)
        if (t.ok && t.usesGlobalMemory) {
            p->usesGmem = true;
            p->writesGmem |= t.writesGlobalMemory;
            p->gmemStages |= 1u << NvnStage(t.stage);
            if (t.writesGlobalMemory) p->gmemWriteStages |= 1u << NvnStage(t.stage);
        }
    for (const auto& t : impl->stages)
        if (t.ok && t.stage != port::shader::Stage::Fragment && t.glsl.find("gl_Layer = ") != std::string::npos) p->writesLayer = true;
    p->ok = true;
    return p;
}

// ============================================================================ framebuffers

struct Framebuffer {
    GLuint id = 0;
    std::vector<GlTexture*> textures;  // attached: it goes with the first of them (ForgetTextures)
};
std::map<std::string, Framebuffer> gFramebuffers;
std::vector<GlTexture*> gBoundTargets;  // render targets of the last bound framebuffer
std::vector<int> gBoundLevels;          // the mip level each of them is attached with
int gTargetWidth = 0, gTargetHeight = 0;

// mip level a texture view starts at (attachments and image bindings use exactly that level)
int ViewLevel(bool hasView, const TextureViewState& v) { return hasView && (v.setMask & 1) ? v.baseLevel : 0; }

// Can gl_Layer select a layer of it?
bool HasLayers(const ViewRef& ref, const GlTexture* t) {
    if (t->target == GL_TEXTURE_2D || t->target == GL_TEXTURE_1D || t->target == GL_TEXTURE_2D_MULTISAMPLE) return false;
    return !(ref.hasView && (ref.view.setMask & 2) && ref.view.numLayers == 1);
}

void Attach(GLuint fbo, GLenum attachment, const ViewRef& ref, GlTexture* t, bool allLayers = false) {
    int level = ViewLevel(ref.hasView, ref.view);
    if (allLayers) {
        GLuint id = t->id;
        if (ref.hasView && (ref.view.setMask & 2) && ref.view.minLayer > 0 && t->target != GL_TEXTURE_3D) {
            TextureViewState v = ref.view;
            v.setMask = 2 | 32;
            v.target = (uint8_t)kTarget2DArray;
            id = ViewFor(t, v);
        }
        glf.NamedFramebufferTexture(fbo, attachment, id, level);
        return;
    }
    bool layered = t->target != GL_TEXTURE_2D && t->target != GL_TEXTURE_1D && t->target != GL_TEXTURE_2D_MULTISAMPLE;
    if (layered) {
        int layer = (ref.hasView && (ref.view.setMask & 2)) ? ref.view.minLayer : 0;
        glf.NamedFramebufferTextureLayer(fbo, attachment, t->id, level, layer);
    } else {
        glf.NamedFramebufferTexture(fbo, attachment, t->id, level);
    }
}

// The depth textures BindTargets saw, for the passes over the finished picture (WeatherPass.inc and others), which need that of the world: the one with the most draws
// of those about as large as the picture. Neither the last one nor the largest nor one that is not bound with the picture was right each time: a shadow map of 256 x 256
// gave blocks, the depth of the helmet, of which a corner is used, made all above a straight line sky and all below it day. Out of the last two images, since an
// image is counted where it is shown, which may be while the next one is drawn. But one that has most of this image's draws so far is it: in a room
// of few things the displays, which come after the passes, had more in the image before. The veil over the arm cannon when she is hit is the game's own
GLuint gOwnDepth = 0;  // of the targets that are bound, noted by BindTargets
struct SceneDepth {
    struct Seen {
        GLuint id = 0;
        GLenum format = 0;
        int size[2] = {};        // of the texture
        float part[2] = {1, 1};  // of the texture that is used, from its corner at 0, 0
        float width = 0, height = 0;  // texels of that part
        float now[2] = {}, last[2] = {};  // the largest viewport of this image, and of the one before: the last draw of an image may need only a corner
        int draws = 0, before = 0;        // of this image, and of the one before
        uint64_t image = 0, order = 0;
    } seen[64];
    uint64_t count = 0;
    void Note(GLuint id, GLenum format, int width, int height, const float* viewport) {  // viewport: null when none is set
        Seen* to = &seen[0];
        for (Seen& s : seen) {
            if (s.id == id) { to = &s; break; }
            if (s.order < to->order) to = &s;
        }
        if (to->id != id) *to = Seen{id};
        to->format = format, to->size[0] = width, to->size[1] = height;
        // one larger than the texture is still that of the target before
        if (to->image != gPresents) std::copy_n(to->now, 2, to->last), to->now[0] = to->now[1] = 0, to->before = to->image + 1 == gPresents ? to->draws : 0, to->draws = 0;
        to->draws++;
        if (viewport && viewport[2] <= (float)width && viewport[3] <= (float)height && viewport[2] > to->now[0]) to->now[0] = viewport[2], to->now[1] = viewport[3];
        const float* const used = to->now[0] >= to->last[0] ? to->now : to->last;
        to->width = used[0] > 0 ? used[0] : (float)width, to->height = used[0] > 0 ? used[1] : (float)height;
        to->part[0] = to->width / (float)width, to->part[1] = to->height / (float)height;
        to->image = gPresents, to->order = ++count;
    }
    const Seen* World(float width, float height) const {  // of the picture
        const Seen *best = nullptr, *now = nullptr;
        int second = 0;
        for (const Seen& s : seen) {
            if (!s.id || s.image + 1 < gPresents || s.width < 0.5f * width || std::abs(s.width * height - s.height * width) > 0.03f * s.height * width) continue;
            const int draws = std::max(s.draws, s.before), most = best ? std::max(best->draws, best->before) : 0;
            if (!best || draws > most || (draws == most && s.order > best->order)) best = &s;
            const int here = s.image == gPresents ? s.draws : 0;
            if (!now || here > now->draws) second = now ? now->draws : 0, now = here ? &s : now;
            else second = std::max(second, here);
        }
        if (now && now->draws >= 8 && now->draws >= 2 * second) return now;
        return best;
    }
} gSceneDepth;

SceneDepth::Seen gLargeDepth;  // of the picture that FSR 3.1 has made of the world, from then to the end of the image (Fsr3Pass.inc); id 0: none

// for a pass over the bound targets; a copy where the picture is bound with it: what is bound cannot be read. Null: none fits
const SceneDepth::Seen* WorldDepth(const GpuState& g) {
    if (gLargeDepth.id && g.viewports[0][2] == gLargeDepth.width) return &gLargeDepth;
    const SceneDepth::Seen* const world = gSceneDepth.World(g.viewports[0][2], g.viewports[0][3]);
    if (!world || !glf.IsTexture(world->id) || world->id != gOwnDepth || !glr.CopyImageSubData) return world;
    static SceneDepth::Seen copy;
    if (!copy.id || copy.format != world->format || copy.size[0] != world->size[0] || copy.size[1] != world->size[1]) {
        if (copy.id) glf.DeleteTextures(1, &copy.id);
        glf.CreateTextures(GL_TEXTURE_2D, 1, &copy.id);
        glf.TextureStorage2D(copy.id, 1, world->format, world->size[0], world->size[1]);
        copy.format = world->format, std::copy_n(world->size, 2, copy.size);
    }
    glf.CopyImageSubData(world->id, GL_TEXTURE_2D, 0, 0, 0, 0, copy.id, GL_TEXTURE_2D, 0, 0, 0, 0, world->size[0], world->size[1], 1);
    std::copy_n(world->part, 2, copy.part);
    return &copy;
}

void NoteDepth(const GpuState& g, const GlTexture* depth) {
    if (depth && depth->target == GL_TEXTURE_2D) gSceneDepth.Note(depth->id, depth->format.internal, depth->desc.width, depth->desc.height, g.viewportsSet & 1 ? g.viewports[0] : nullptr);
}

// allLayers: the program writes gl_Layer (cube map filter: a passthrough geometry shader sends each quad to a face)
// dualSource: draws to target 0 only (GL_MAX_DUAL_SOURCE_DRAW_BUFFERS is 1)
GLuint BindTargets(GpuState& g, bool allLayers = false, bool dualSource = false) {
    gBoundTargets.clear();
    gBoundLevels.clear();
    static std::string key;  // keeps its memory
    key.clear();
    GlTexture* colors[8] = {};
    GlTexture* depth = nullptr;
    for (int i = 0; i < g.targets.numColors; i++) {
        if (!g.targets.colors[i].texture) continue;
        colors[i] = TextureFor(TextureOf(g.targets.colors[i].texture));
        if (!colors[i]) continue;
        key.append(reinterpret_cast<const char*>(&colors[i]->id), sizeof(GLuint));
        key.append(reinterpret_cast<const char*>(&g.targets.colors[i].view), sizeof(TextureViewState));
        gBoundTargets.push_back(colors[i]);
        gBoundLevels.push_back(ViewLevel(g.targets.colors[i].hasView, g.targets.colors[i].view));
    }
    key += '|';
    if (g.targets.depth.texture) {
        depth = TextureFor(TextureOf(g.targets.depth.texture));
        if (depth) {
            key.append(reinterpret_cast<const char*>(&depth->id), sizeof(GLuint));
            key.append(reinterpret_cast<const char*>(&g.targets.depth.view), sizeof(TextureViewState));
            gBoundTargets.push_back(depth);
            gBoundLevels.push_back(ViewLevel(g.targets.depth.hasView, g.targets.depth.view));
        }
    }
    if (dualSource) key += "|dual";
    if (allLayers) {  // GL wants all attachments layered or none
        for (int i = 0; i < 8; i++) allLayers = allLayers && (!colors[i] || HasLayers(g.targets.colors[i], colors[i]));
        allLayers = allLayers && (!depth || HasLayers(g.targets.depth, depth));
        if (allLayers) key += "|layers";
    }
    NoteDepth(g, depth);
    gOwnDepth = depth ? depth->id : 0;
    GlTexture* first = gBoundTargets.empty() ? nullptr : gBoundTargets[0];
    gTargetWidth = first ? first->desc.width : 0;
    gTargetHeight = first ? std::max(1, first->desc.height) : 0;
    if (first) {
        int level = (g.targets.numColors > 0 && g.targets.colors[0].hasView && (g.targets.colors[0].view.setMask & 1))
                        ? g.targets.colors[0].view.baseLevel
                        : 0;
        gTargetWidth = std::max(1, gTargetWidth >> level);
        gTargetHeight = std::max(1, gTargetHeight >> level);
    }
    auto it = gFramebuffers.find(key);
    GLuint fbo;
    if (it != gFramebuffers.end()) {
        fbo = it->second.id;
    } else {
        glf.CreateFramebuffers(1, &fbo);
        GLenum buffers[8];
        for (int i = 0; i < 8; i++) {
            buffers[i] = GL_NONE;
            if (colors[i]) {
                Attach(fbo, GL_COLOR_ATTACHMENT0 + i, g.targets.colors[i], colors[i], allLayers);
                if (i == 0 || !dualSource) buffers[i] = GL_COLOR_ATTACHMENT0 + i;
            }
        }
        glf.NamedFramebufferDrawBuffers(fbo, 8, buffers);
        if (depth) {
            GLenum f = depth->format.format;
            GLenum att = f == GL_DEPTH_STENCIL ? GL_DEPTH_STENCIL_ATTACHMENT : f == GL_STENCIL_INDEX ? GL_STENCIL_ATTACHMENT : GL_DEPTH_ATTACHMENT;
            Attach(fbo, att, g.targets.depth, depth, allLayers);
        }
        GLenum status = glf.CheckNamedFramebufferStatus(fbo, GL_DRAW_FRAMEBUFFER);
        if (status != GL_FRAMEBUFFER_COMPLETE) port::LogOnce("gl-fbo", "gl: incomplete framebuffer (0x%X)", status);
        gFramebuffers[key] = {fbo, gBoundTargets};
    }
    glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, fbo);
    return fbo;
}

bool IsIntegerFormat(const GlFormat& f) {
    return f.format == GL_RED_INTEGER || f.format == GL_RG_INTEGER || f.format == GL_RGB_INTEGER ||
           f.format == GL_RGBA_INTEGER;
}

using gl::Tracing;

// ---- MP4_GLTRACE=<n>: every n-th frame logs its clears, draws, dispatches and the presented texture, each with the
// brightest colour of the target afterwards (slow: it reads every target back).
uint64_t gTraceFrame = 0;
// MP4_GLTRACE_AT=<s>: trace the one frame that starts s seconds after the first present
uint64_t gTraceAtFrame = ~0ull;
bool gForceTrace = false;  // gl::SetTracing (tests)
std::string gLastTrace;    // targets of the last traced clear / draw (gl::LastTraceTargets)

std::map<std::string, int> gTraceCommands;

// Size of mip level `level` (3D textures halve their depth too, arrays keep their layers).
void LevelSize(const GlTexture* t, int level, int& w, int& h, int& d) {
    w = std::max(1, t->desc.width >> level);
    h = std::max(1, std::max(1, t->desc.height) >> level);
    d = std::max(1, t->target == GL_TEXTURE_3D ? t->desc.depth >> level : t->desc.depth);
}

// `level`: the mip level the target is attached with or the view samples from (its first level)
std::string Brightest(GlTexture* t, int level = 0) {
    char out[160];
    if (!t) return "none";
    if (level < 0 || (t->desc.levels > 0 && level >= t->desc.levels)) level = 0;
    int lw, lh, ld;
    LevelSize(t, level, lw, lh, ld);
    const bool depth = t->format.format == GL_DEPTH_COMPONENT || t->format.format == GL_DEPTH_STENCIL ||
                       t->format.format == GL_STENCIL_INDEX;
    std::snprintf(out, sizeof(out), "#%u %dx%d f%02X%s", t->id, t->desc.width, t->desc.height, t->desc.format,
                  t->target == GL_TEXTURE_2D ? "" : t->target == GL_TEXTURE_CUBE_MAP ? " cube" : t->target == GL_TEXTURE_CUBE_MAP_ARRAY ? " cubearray" : t->target == GL_TEXTURE_2D_ARRAY ? " array" : t->target == GL_TEXTURE_3D ? " 3d" : " other");
    std::string s = out;
    if (level > 0) s += " level " + std::to_string(level) + " (" + std::to_string(lw) + "x" + std::to_string(lh) + ")";
    const bool volume = t->target == GL_TEXTURE_3D || t->target == GL_TEXTURE_2D_ARRAY;  // all slices / layers
    if (depth && t->format.format != GL_STENCIL_INDEX && t->target == GL_TEXTURE_2D && !Multisampled(*t)) {
        static std::vector<float> dv;
        dv.assign((size_t)lw * (size_t)lh, 0.0f);
        glf.PixelStorei(GL_PACK_ALIGNMENT, 4);
        glf.GetTextureImage(t->id, level, GL_DEPTH_COMPONENT, GL_FLOAT, (GLsizei)(dv.size() * 4), dv.data());
        float lo = 1e30f, hi = -1e30f;
        size_t atFar = 0;  // not "far": a macro in windows.h
        for (float v : dv) lo = std::min(lo, v), hi = std::max(hi, v), atFar += v >= 0.99999f;
        std::snprintf(out, sizeof(out), " depth min %.5f max %.5f at 1: %.1f%%", lo, hi, 100.0 * (double)atFar / (double)dv.size());
        return s + out;
    }
    if (IsIntegerFormat(t->format) && !depth && !Multisampled(*t) && t->target == GL_TEXTURE_2D) {
        // integer targets (light masks): per component maximum, share of non-zero texels, small ones texel by texel
        static std::vector<uint32_t> iv;
        iv.assign((size_t)lw * (size_t)lh * 4, 0u);
        const bool sgn = t->format.type == GL_BYTE || t->format.type == GL_SHORT || t->format.type == GL_INT;
        glf.PixelStorei(GL_PACK_ALIGNMENT, 4);
        glf.GetTextureImage(t->id, level, GL_RGBA_INTEGER, sgn ? GL_INT : GL_UNSIGNED_INT, (GLsizei)(iv.size() * 4), iv.data());
        uint32_t mx[4] = {0, 0, 0, 0};
        size_t nz = 0;
        for (size_t i = 0; i < iv.size(); i += 4) {
            for (int c = 0; c < 4; c++) mx[c] = std::max(mx[c], iv[i + c]);
            nz += (iv[i] | iv[i + 1] | iv[i + 2] | iv[i + 3]) != 0;
        }
        char extra[200] = "";
        const size_t texels = iv.size() / 4;
        if (texels <= 4) {
            size_t n = 0;
            for (size_t i = 0; i < texels; i++)
                n += (size_t)std::snprintf(extra + n, sizeof(extra) - n, " [%X %X %X %X]", iv[i * 4], iv[i * 4 + 1],
                                           iv[i * 4 + 2], iv[i * 4 + 3]);
        }
        std::snprintf(out, sizeof(out), " int max %X %X %X %X nonzero %.1f%%%s", mx[0], mx[1], mx[2], mx[3],
                      100.0 * (double)nz / (double)texels, extra);
        return s + out;
    }
    if (t->format.compressed && t->data && t->pages.empty()) {
        // level 0: does GL hold what the memory holds now, and does it decode to numbers?
        const LevelLayout l = LayoutOf(t->desc, t->data, 0);
        std::vector<uint8_t> now((size_t)l.widthBlocks * l.heightBlocks * l.layers * l.bytes), gl(now.size());
        CopyLevel(l, now.data(), false);
        glf.GetCompressedTextureImage(LayersOf(*t), 0, (GLsizei)gl.size(), gl.data());
        size_t differ = 0, empty = 0;
        for (size_t i = 0; i < gl.size(); i += l.bytes) {
            differ += std::memcmp(&gl[i], &now[i], l.bytes) != 0;
            empty += std::all_of(&now[i], &now[i] + l.bytes, [](uint8_t v) { return v == 0; });
        }
        std::snprintf(out, sizeof(out), " levels %d flags %X at %p, of %zu blocks %zu differ from memory, %zu zero there", t->desc.levels,
                      (unsigned)t->desc.flags, (const void*)t->data, gl.size() / l.bytes, differ, empty);
        s += out;
        if (t->format.internal == GL_COMPRESSED_RGB_BPTC_UNSIGNED_FLOAT)
            for (int lv = 0; lv < std::max(1, t->desc.levels); lv++) {  // per level: differing blocks, texels not finite
                const LevelLayout ll = LayoutOf(t->desc, t->data, lv);
                std::vector<uint8_t> m((size_t)ll.widthBlocks * ll.heightBlocks * ll.layers * ll.bytes), g(m.size());
                CopyLevel(ll, m.data(), false);
                glf.GetCompressedTextureImage(LayersOf(*t), lv, (GLsizei)g.size(), g.data());
                size_t dif = 0;
                for (size_t i = 0; i < g.size(); i += ll.bytes) dif += std::memcmp(&g[i], &m[i], ll.bytes) != 0;
                int w, h, dd;
                LevelSize(t, lv, w, h, dd);
                std::vector<float> v((size_t)w * h * ll.layers * 3);
                glf.GetTextureImage(LayersOf(*t), lv, GL_RGB, GL_FLOAT, (GLsizei)(v.size() * 4), v.data());
                size_t bad = 0;
                for (float f : v) bad += !std::isfinite(f);
                std::snprintf(out, sizeof(out), " | L%d %zu/%zu bad %zu", lv, dif, g.size() / ll.bytes, bad);
                s += out;
            }
    }
    if (depth || Multisampled(*t) || t->format.compressed || (t->target != GL_TEXTURE_2D && !volume) || IsIntegerFormat(t->format))
        return s;
    static std::vector<float> px;
    px.assign((size_t)lw * (size_t)lh * (size_t)(volume ? ld : 1) * 4, 0.0f);
    glf.PixelStorei(GL_PACK_ALIGNMENT, 4);
    glf.GetTextureImage(t->id, level, GL_RGBA, GL_FLOAT, (GLsizei)(px.size() * 4), px.data());
    float m[4] = {0, 0, 0, 0}, amin = 1e30f;
    double asum = 0;
    size_t lit = 0;
    for (size_t i = 0; i < px.size(); i += 4) {
        for (int c = 0; c < 4; c++) m[c] = std::max(m[c], px[i + c]);
        amin = std::min(amin, px[i + 3]);
        asum += px[i + 3];
        lit += px[i] > 0.002f || px[i + 1] > 0.002f || px[i + 2] > 0.002f;
    }
    char extra[200] = "";
    const size_t texels = px.size() / 4;
    if (!volume && texels <= 8) {  // small targets (luminance, exposure): every texel
        size_t n = 0;
        for (size_t i = 0; i < texels; i++)
            n += (size_t)std::snprintf(extra + n, sizeof(extra) - n, " [%.3g %.3g %.3g %.3g]", px[i * 4], px[i * 4 + 1],
                                       px[i * 4 + 2], px[i * 4 + 3]);
    }
    if (volume) std::snprintf(extra, sizeof(extra), " x%d alpha min %.3f mean %.3f", ld, amin, asum / (double)(px.size() / 4));
    std::snprintf(out, sizeof(out), " max %.3f %.3f %.3f %.3f lit %.1f%%%s", m[0], m[1], m[2], m[3],
                  100.0 * (double)lit / (double)(px.size() / 4), extra);
    return s + out;
}

// MP4_GLTRACE_DIR=<folder>: a traced frame writes target 0 after every draw (d<n>.ppm) and every texture it
// samples, once (t<id>.ppm), scaled down to at most 480 pixels wide. Game images: keep them local.
const char* TraceDir() {
    static const char* dir = std::getenv("MP4_GLTRACE_DIR");
    return dir && *dir ? dir : nullptr;
}

void WritePpm(const GlTexture* t, const char* name, int level = 0) {
    const char* dir = TraceDir();
    if (!dir || !t || Multisampled(*t) || IsIntegerFormat(t->format)) return;
    if (level < 0 || (t->desc.levels > 0 && level >= t->desc.levels)) level = 0;
    const bool layered = t->target != GL_TEXTURE_2D;  // arrays, cubes, 3D: layer / face / slice 0
    const bool depth = t->format.format == GL_DEPTH_COMPONENT || t->format.format == GL_DEPTH_STENCIL ||
                       t->format.format == GL_STENCIL_INDEX;
    int w, h, ld;
    LevelSize(t, level, w, h, ld);
    static std::vector<float> px;
    px.assign((size_t)w * (size_t)h * 4, 0.0f);
    glf.PixelStorei(GL_PACK_ALIGNMENT, 4);
    if (depth) {
        static std::vector<float> d;
        d.assign((size_t)w * (size_t)h, 0.0f);
        if (layered)
            glf.GetTextureSubImage(t->id, level, 0, 0, 0, w, h, 1, GL_DEPTH_COMPONENT, GL_FLOAT, (GLsizei)(d.size() * 4), d.data());
        else
            glf.GetTextureImage(t->id, level, GL_DEPTH_COMPONENT, GL_FLOAT, (GLsizei)(d.size() * 4), d.data());
        for (size_t i = 0; i < d.size(); i++) px[i * 4] = px[i * 4 + 1] = px[i * 4 + 2] = d[i];
    } else if (layered) {
        glf.GetTextureSubImage(t->id, level, 0, 0, 0, w, h, 1, GL_RGBA, GL_FLOAT, (GLsizei)(px.size() * 4), px.data());
    } else {
        glf.GetTextureImage(t->id, level, GL_RGBA, GL_FLOAT, (GLsizei)(px.size() * 4), px.data());
    }
    int step = std::max(1, (w + 479) / 480);
    int ow = w / step, oh = std::max(1, h / step);
    std::string path = std::string(dir) + "/" + name + ".ppm";
    FILE* f = std::fopen(path.c_str(), "wb");
    if (!f) return;
    std::fprintf(f, "P6 %d %d 255\n", ow, oh);
    std::vector<uint8_t> row((size_t)ow * 3);
    for (int y = oh - 1; y >= 0; y--) {  // memory row 0 at the bottom, as the window shows it
        for (int x = 0; x < ow; x++)
            for (int c = 0; c < 3; c++) {
                float v = px[((size_t)(y * step) * (size_t)w + (size_t)(x * step)) * 4 + (size_t)c];
                row[(size_t)x * 3 + (size_t)c] = (uint8_t)std::clamp(v * 255.0f + 0.5f, 0.0f, 255.0f);
            }
        std::fwrite(row.data(), 1, row.size(), f);
    }
    std::fclose(f);
}

// Draws and color clears of the current frame, counted whether traced or not: the trace's d<n>, and the numbers
// gl::SetDrawFilter decides on (TraceTargets does not count: Draw and ClearColor do, when they end)
int gTraceDraw = 0;

void TraceTargets(const char* what) {
    std::string s;
    for (size_t i = 0; i < gBoundTargets.size(); i++) s += (s.empty() ? "" : " | ") + Brightest(gBoundTargets[i], gBoundLevels[i]);
    char name[16];
    std::snprintf(name, sizeof(name), "d%04d", gTraceDraw);
    port::Log("gltrace: %s %s -> %s", name, what, s.c_str());
    gLastTrace = s;
    if (!gBoundTargets.empty()) WritePpm(gBoundTargets[0], name, gBoundLevels[0]);
    // <dir>/trace.txt: the same line per d<n> (tools/refmatch.py matches reference draws by it)
    if (const char* dir = TraceDir()) {
        static FILE* index = std::fopen((std::string(dir) + "/trace.txt").c_str(), "w");
        if (index) {
            if (gTraceDraw == 0) std::fprintf(index, "frame %llu\n", (unsigned long long)gTraceFrame);
            std::fprintf(index, "%s %s -> %s\n", name, what, s.c_str());
            std::fflush(index);
        }
    }
}

// ---- replay debugging (mp4port_replay --skip-draw / --only-draws / --override-texture) ----------------------
std::function<bool(int)> gDrawFilter;  // gl::SetDrawFilter: false skips draw / color clear d<n> of each frame
bool Skipped() { return gDrawFilter && !gDrawFilter(gTraceDraw); }

// gl::AddProbe (mp4port_replay --probe): the raw value of one texel of target 0 after draw / color clear d<n>,
// read once (the first frame that reaches d<n>). Floats unclamped with their bits, integers as integers.
struct Probe {
    int draw, x, y;
    bool done = false;
};
std::vector<Probe> gProbes;
std::vector<std::string> gProbeResults;
void ReadProbe(const Probe& p) {
    char out[320];
    std::snprintf(out, sizeof(out), "probe d%04d %d,%d: ", p.draw, p.x, p.y);
    std::string s = out;
    const GlTexture* t = gBoundTargets.empty() ? nullptr : gBoundTargets[0];
    if (!t) {
        gProbeResults.push_back(s + "no color target 0");
        return;
    }
    int level = gBoundLevels[0];
    if (level < 0 || (t->desc.levels > 0 && level >= t->desc.levels)) level = 0;
    int w, h, ld;
    LevelSize(t, level, w, h, ld);
    std::snprintf(out, sizeof(out), "#%u %dx%d f%02X level %d ", t->id, w, h, t->desc.format, level);
    s += out;
    const bool depth = t->format.format == GL_DEPTH_COMPONENT || t->format.format == GL_DEPTH_STENCIL ||
                       t->format.format == GL_STENCIL_INDEX;
    if (Multisampled(*t) || depth) {
        gProbeResults.push_back(s + (depth ? "depth target, not read" : "multisampled, not read"));
        return;
    }
    if (p.x < 0 || p.y < 0 || p.x >= w || p.y >= h) {
        gProbeResults.push_back(s + "outside the target");
        return;
    }
    glf.PixelStorei(GL_PACK_ALIGNMENT, 4);
    uint32_t v[4] = {0, 0, 0, 0};
    if (IsIntegerFormat(t->format)) {
        const bool sgn = t->format.type == GL_BYTE || t->format.type == GL_SHORT || t->format.type == GL_INT;
        glf.GetTextureSubImage(t->id, level, p.x, p.y, 0, 1, 1, 1, GL_RGBA_INTEGER, sgn ? GL_INT : GL_UNSIGNED_INT, sizeof(v), v);
        if (sgn) std::snprintf(out, sizeof(out), "int %d %d %d %d", (int32_t)v[0], (int32_t)v[1], (int32_t)v[2], (int32_t)v[3]);
        else std::snprintf(out, sizeof(out), "uint %u %u %u %u", v[0], v[1], v[2], v[3]);
    } else {
        glf.GetTextureSubImage(t->id, level, p.x, p.y, 0, 1, 1, 1, GL_RGBA, GL_FLOAT, sizeof(v), v);
        float f[4];
        std::memcpy(f, v, sizeof(f));
        std::snprintf(out, sizeof(out), "%.9g %.9g %.9g %.9g (bits %08X %08X %08X %08X)", f[0], f[1], f[2], f[3], v[0], v[1], v[2], v[3]);
    }
    gProbeResults.push_back(s + out);
}
// Ends draw / color clear d<n>: the probes on it, then the count goes on
void DrawDone() {
    for (Probe& p : gProbes)
        if (!p.done && p.draw == gTraceDraw) {
            ReadProbe(p);
            p.done = true;
        }
    gTraceDraw++;
}

// gl::SetTextureOverride: texture pool id -> the value every texel of it reads. The stand-in has the texture's
// target, size and levels, so fetches inside it see the value; float, unsigned or signed like the texture.
std::map<int, std::array<float, 4>> gTextureOverrides;
std::map<std::pair<int, GLuint>, GLuint> gOverrideTextures;  // (pool id, GL texture) -> stand-in

GLuint OverrideTexture(int id, GlTexture* gt, uint32_t kind) {
    auto o = gTextureOverrides.find(id);
    if (o == gTextureOverrides.end()) return 0;
    GLuint& out = gOverrideTextures[{id, gt->id}];
    if (out) return out;
    if (gt->target == GL_TEXTURE_2D_MULTISAMPLE || gt->target == GL_TEXTURE_2D_MULTISAMPLE_ARRAY) {
        port::LogOnce("gl-override-ms", "gl: texture override of pool id %d: multisampled textures are not replaced", id);
        return 0;
    }
    const GLenum internal = kind == 1 ? GL_RGBA32UI : kind == 2 ? GL_RGBA32I : GL_RGBA32F;
    const TextureDesc& d = gt->desc;
    const int levels = std::max(1, d.levels);
    glf.CreateTextures(gt->target, 1, &out);
    switch (gt->target) {
    case GL_TEXTURE_1D: glf.TextureStorage1D(out, levels, internal, d.width); break;
    case GL_TEXTURE_2D:
    case GL_TEXTURE_CUBE_MAP: glf.TextureStorage2D(out, levels, internal, d.width, std::max(1, d.height)); break;
    case GL_TEXTURE_1D_ARRAY: glf.TextureStorage2D(out, levels, internal, d.width, LayerCount(d, 0)); break;
    default: glf.TextureStorage3D(out, levels, internal, d.width, std::max(1, d.height), LayerCount(d, 0)); break;
    }
    const std::array<float, 4>& v = o->second;
    for (int level = 0; level < levels; level++) {
        if (kind == 1) {
            const GLuint u[4] = {(GLuint)v[0], (GLuint)v[1], (GLuint)v[2], (GLuint)v[3]};
            glf.ClearTexImage(out, level, GL_RGBA_INTEGER, GL_UNSIGNED_INT, u);
        } else if (kind == 2) {
            const GLint i[4] = {(GLint)v[0], (GLint)v[1], (GLint)v[2], (GLint)v[3]};
            glf.ClearTexImage(out, level, GL_RGBA_INTEGER, GL_INT, i);
        } else {
            glf.ClearTexImage(out, level, GL_RGBA, GL_FLOAT, v.data());
        }
    }
    port::Log("gl: texture override: pool id %d (%dx%d, %s) reads %g %g %g %g", id, d.width, std::max(1, d.height),
              kind == 1 ? "unsigned" : kind == 2 ? "signed" : "float", v[0], v[1], v[2], v[3]);
    return out;
}

// ---- MP4_GLNAN=<n>: every n-th frame (and the MP4_GLTRACE_AT frame) reads back every float color target and
// every written image after each draw / dispatch and logs when its count of NaN or Inf texels changes, so the
// draw that first makes them shows up ("glnan:" lines; d<n> is the number the trace of that frame uses). A NaN
// in a lighting or bloom target turns into black areas and a dark tonemap. Slow: it reads every target back.
// Multisampled, integer, normalized and compressed formats cannot hold NaN and are skipped.
std::string gLastNan;            // gl::LastNanReport
uint64_t gNanFrame = ~0ull;      // frame the counters below belong to
int gNanDraw = 0, gNanLines = 0;
struct NanCount {
    size_t nan = 0, inf = 0;
};
std::map<GLuint, NanCount> gNanState;  // per GL texture (all layers of the checked level)

bool NanChecking() {
    static const int every = EnvInt("MP4_GLNAN", 0);
    return gForceNan || (every > 0 && gTraceFrame % (uint64_t)every == 0) || gTraceFrame == gTraceAtFrame;
}

bool CanHoldNan(const GlTexture* t) {
    if (!t || Multisampled(*t) || t->format.compressed || IsIntegerFormat(t->format)) return false;
    if (t->format.format == GL_DEPTH_COMPONENT || t->format.format == GL_DEPTH_STENCIL || t->format.format == GL_STENCIL_INDEX)
        return false;
    return t->format.type == GL_FLOAT || t->format.type == GL_HALF_FLOAT || t->format.type == GL_UNSIGNED_INT_10F_11F_11F_REV;
}

void CheckNan(const GlTexture* t, int level, const char* role, const std::string& what) {
    if (!CanHoldNan(t)) return;
    GLint w = 0, h = 0, d = 0;
    glf.GetTextureLevelParameteriv(t->id, level, GL_TEXTURE_WIDTH, &w);
    glf.GetTextureLevelParameteriv(t->id, level, GL_TEXTURE_HEIGHT, &h);
    glf.GetTextureLevelParameteriv(t->id, level, GL_TEXTURE_DEPTH, &d);
    if (w <= 0) return;
    h = std::max(1, h), d = std::max(1, d);
    if (t->target == GL_TEXTURE_CUBE_MAP) d = 6;
    static std::vector<float> px;
    px.assign((size_t)w * (size_t)h * (size_t)d * 4, 0.0f);
    glf.PixelStorei(GL_PACK_ALIGNMENT, 4);
    glf.GetTextureImage(t->id, level, GL_RGBA, GL_FLOAT, (GLsizei)(px.size() * 4), px.data());
    NanCount c;
    size_t first = ~(size_t)0;
    for (size_t i = 0; i < px.size(); i += 4) {
        bool n = false, f = false;
        for (int k = 0; k < 4; k++) n |= std::isnan(px[i + k]), f |= std::isinf(px[i + k]);
        c.nan += n, c.inf += f;
        if ((n || f) && first == ~(size_t)0) first = i / 4;
    }
    NanCount& old = gNanState[t->id];
    if (c.nan == old.nan && c.inf == old.inf) return;
    char line[512];
    char traced[16] = "";  // the trace's name of the draw (d<n>.ppm) in a traced frame
    if (Tracing()) std::snprintf(traced, sizeof(traced), " d%04d", gTraceDraw);
    int n = std::snprintf(line, sizeof(line), "glnan: frame %llu%s %s -> %s #%u %dx%d", (unsigned long long)gTraceFrame, traced,
                          what.c_str(), role, t->id, t->desc.width, std::max(1, t->desc.height));
    if (level) n += std::snprintf(line + n, sizeof(line) - (size_t)n, " level %d", level);
    n += std::snprintf(line + n, sizeof(line) - (size_t)n, " f%02X: NaN %zu (%+lld) Inf %zu (%+lld) of %zu", t->desc.format, c.nan,
                       (long long)c.nan - (long long)old.nan, c.inf, (long long)c.inf - (long long)old.inf, px.size() / 4);
    if (first != ~(size_t)0) {
        size_t x = first % (size_t)w, y = first / (size_t)w % (size_t)h, z = first / ((size_t)w * (size_t)h);
        std::snprintf(line + n, sizeof(line) - (size_t)n, ", first at %zu,%zu,%zu [%g %g %g %g]", x, y, z, px[first * 4],
                      px[first * 4 + 1], px[first * 4 + 2], px[first * 4 + 3]);
    }
    old = c;
    gLastNan = line;
    static const int maxLines = EnvInt("MP4_GLNAN_LINES", 100);  // per checked frame
    if (gNanLines++ < maxLines) port::Log("%s", line);
}

// After a draw or dispatch (`images`: the images it wrote, taken before ImagesWritten clears them).
void NanCheckAfter(const GpuState& g, const char* kind, unsigned program, const std::vector<GlTexture*>& images, bool targets) {
    if (gNanFrame != gTraceFrame) gNanFrame = gTraceFrame, gNanDraw = 0, gNanLines = 0;
    std::string what = std::string(kind) + " " + std::to_string(gNanDraw++) + " program " + std::to_string(program);
    if (g.program)
        for (uint64_t h : g.program->hashes) {
            char b[24];
            std::snprintf(b, sizeof(b), " %016llx", (unsigned long long)h);
            what += b;
        }
    if (targets)
        for (int i = 0; i < g.targets.numColors; i++) {
            const ViewRef& r = g.targets.colors[i];
            if (!r.texture) continue;
            int level = r.hasView && (r.view.setMask & 1) ? r.view.baseLevel : 0;
            CheckNan(TextureFor(TextureOf(r.texture)), level, ("color " + std::to_string(i)).c_str(), what);
        }
    std::set<const GlTexture*> seen;
    for (const GlTexture* t : images)
        if (seen.insert(t).second) CheckNan(t, 0, "image", what);
}

// MP4_GLTRACE_VALUES=1: also what a draw reads (start of every buffer as floats, every texture)
bool TracingValues() {
    static const bool on = EnvInt("MP4_GLTRACE_VALUES", 0) != 0;
    return on && Tracing();
}

void TraceBuffer(const char* what, int stage, int slot, const BufferRange& r) {
    if (!r.address) return;
    const float* f = reinterpret_cast<const float*>((uintptr_t)r.address);
    std::string s;
    for (size_t i = 0; i < std::min<size_t>(r.size / 4, 40); i++) {
        char v[24];
        std::snprintf(v, sizeof(v), "%s%.4g", i && i % 4 == 0 ? " |" : " ", f[i]);
        s += v;
    }
    port::Log("gltrace:   %s stage %d slot %d size %llu at %llx:%s", what, stage, slot, (unsigned long long)r.size,
              (unsigned long long)r.address, s.c_str());
}

bool IsDepth(const GlFormat& f) { return f.format == GL_DEPTH_COMPONENT || f.format == GL_DEPTH_STENCIL; }

// A depth target that draw `g` only tests, or that is only bound, stays as old as it was: displays drawn with a large one bound
// made the scene's smaller one in the same memory look overwritten, and every copy of it went through memory
void TargetsWritten(const GpuState* g = nullptr) {
    const bool depth = !g || (g->depthStencil.flags & 3) == 1 || ((g->depthStencil.flags & 4) && (g->stencilWriteMask[0] | g->stencilWriteMask[1]) != 0);
    for (GlTexture* t : gBoundTargets)
        if (depth || !IsDepth(t->format)) GpuWrote(*t);
}

// Both window origin modes draw like GL: window y 0, NDC y -1 and gl_FragCoord.y 0 are memory row 0 (the
// game, lower left origin, draws its 3D view into the bottom-left part of a larger target with dynamic
// resolution and its upscaler reads it there). The modes differ only in the row the display shows on top
// (Present).

// ---- shadow state: the GL state a draw needs is applied only when it differs from the last draw's.
// Redundant calls cost little themselves but make the driver revalidate at the next draw (half of the
// CPU time of a draw on llvmpipe). A changed blob applies its state through glf, whose state cache issues
// only the calls whose values changed. Anything else that changes this state calls InvalidateState (clears,
// blits, present, every submit); the GL state cache itself stays exact unless InvalidateGlCache.
struct StateBlob {
    uint8_t bytes[1024];
    size_t n = 0;
    template <typename T>
    void Add(const T& v) {
        static_assert(sizeof(T) <= 256, "state blob");
        std::memcpy(bytes + n, &v, sizeof(T));
        n += sizeof(T);
    }
    bool Same(const StateBlob& o) const { return n == o.n && std::memcmp(bytes, o.bytes, n) == 0; }
};
StateBlob gLastViewport, gLastState, gLastAttribs;
bool gViewportValid = false, gStateValid = false, gAttribsValid = false;

void InvalidateState() { gViewportValid = gStateValid = gAttribsValid = false; }

// true when `now` equals what was applied last (then nothing needs to be set); remembers `now`
bool Unchanged(StateBlob& last, bool& valid, const StateBlob& now) {
    bool same = valid && !gShadowOff && last.Same(now);
    last = now;
    valid = true;
    return same;
}

// Viewport 0 through the plain calls (they set every viewport); with more in use (SetViewports / SetScissors /
// SetDepthRanges past index 0, for shaders that write gl_ViewportIndex) each through the indexed ones.
HudCmd gHudPlace{HudCmd::kPlace, 0, 0, 1, 0}, gHudMask{HudCmd::kPlaceMask, 0, 0, 1, 0};
float gSourcePart[2] = {1, 1};
#include "Fsr3State.inc"

void ApplyViewportScissor(GpuState& g) {
    const int count = std::clamp(g.viewportCount, 1, kViewports);
    const bool mask = gHudMask.scale != 1 && (g.depthStencil.flags & 4) && g.stencilWriteMask[0] == 8 && (g.depthStencil.ops[2] & 0xF) == 3;  // replace
    const HudCmd& place = mask ? gHudMask : gHudPlace;
    StateBlob now;
    const bool shifted = (gJitter[0] != 0 || gJitter[1] != 0) && Fsr3World(g);
    now.Add(shifted ? gJitter[0] : 0.0f), now.Add(shifted ? gJitter[1] : 0.0f);
    now.Add(place), now.Add(gSourcePart), now.Add(count), now.Add(g.viewportsSet), now.Add(gTargetWidth), now.Add(gTargetHeight);
    for (int i = 0; i < count; i++) now.Add(g.viewports[i]), now.Add(g.depthRanges[i]), now.Add(g.scissors[i]);
    if (Unchanged(gLastViewport, gViewportValid, now)) return;
    auto rect = [&](int i, float r[4]) {
        if (g.viewportsSet >> i & 1) std::memcpy(r, g.viewports[i], 16);
        else r[0] = r[1] = 0, r[2] = (float)gTargetWidth, r[3] = (float)gTargetHeight;
        if (const float s = place.scale; s != 1) {
            r[0] += r[2] * 0.5f * (place.x + 1) * (1 - s), r[1] += r[3] * 0.5f * (place.y + 1) * (1 - s);
            r[2] *= s, r[3] *= s;
        }
        r[2] *= gSourcePart[0], r[3] *= gSourcePart[1];
    };
    if (count == 1) {
        float r[4];
        rect(0, r);
        if (shifted) glf.ViewportIndexedf(0, r[0] + gJitter[0], r[1] + gJitter[1], r[2], r[3]);
        else glf.Viewport((int)r[0], (int)r[1], (int)r[2], (int)r[3]);
        glf.DepthRangef(g.depthRanges[0][0], g.depthRanges[0][1]);
        if (g.scissors[0][2] >= (1 << 29)) {
            glf.Disable(GL_SCISSOR_TEST);
        } else {
            glf.Enable(GL_SCISSOR_TEST);
            glf.Scissor(g.scissors[0][0], g.scissors[0][1], g.scissors[0][2], g.scissors[0][3]);
        }
        return;
    }
    for (int i = 0; i < count; i++) {
        float r[4];
        rect(i, r);
        glf.ViewportIndexedf((GLuint)i, r[0], r[1], r[2], r[3]);
        glf.DepthRangeIndexed((GLuint)i, g.depthRanges[i][0], g.depthRanges[i][1]);
        const int* s = g.scissors[i];
        if (s[2] >= (1 << 29)) {
            glf.Disablei(GL_SCISSOR_TEST, (GLuint)i);
        } else {
            glf.Enablei(GL_SCISSOR_TEST, (GLuint)i);
            glf.ScissorIndexed((GLuint)i, s[0], s[1], s[2], s[3]);
        }
    }
}

void Set(GLenum cap, bool on) {
    if (on) glf.Enable(cap);
    else glf.Disable(cap);
}

// GL's programmable sample locations belong to the framebuffer; its rows are the rows in memory
void ApplySampleLocations(GpuState& g, GLuint fbo) {
    const MultisampleData& m = g.multisample;
    if (!gSampleLocations) {
        if (m.locationsEnable & 1) port::LogOnce("gl-locations", "gl: no GL_ARB_sample_locations, standard samples used");
        return;
    }
    bool on = (m.locationsEnable & 1) != 0;
    glf.NamedFramebufferParameteri(fbo, 0x9342 /*PROGRAMMABLE_SAMPLE_LOCATIONS*/, on);
    glf.NamedFramebufferParameteri(fbo, 0x9343 /*SAMPLE_LOCATION_PIXEL_GRID*/, (m.locationsEnable & 2) != 0);
    if (!on) return;
    float v[32];
    for (int i = 0; i < 16; i++) {
        float y = (float)(m.locations[i] >> 4) / 16.0f;
        v[i * 2] = (float)(m.locations[i] & 15) / 16.0f;
        v[i * 2 + 1] = y;
    }
    glf.NamedFramebufferSampleLocationsfvARB(fbo, 0, 16, v);
}

uint64_t gAdvancedBlendSeen = 0;  // bit per NVNblendAdvancedMode a draw used (gl::AdvancedBlendModes)

// Not drawn (it would need GL_KHR_blend_equation_advanced or framebuffer fetch): the draw blends with the plain
// factors and equations. The log names each mode once, so a play test shows whether the game uses any.
void WarnAdvancedBlend(int target, const BlendStateData& b) {
    if (gAdvancedBlendSeen >> b.advancedMode & 1) return;
    gAdvancedBlendSeen |= 1ull << b.advancedMode;
    static const char* const overlaps[] = {"uncorrelated", "disjoint", "conjoint", "unknown"};
    port::Log("gl: advanced blend mode %s (0x%X) on target %d is not supported, blended with the plain blend function "
              "(overlap %s, premultiplied source %d, normalized destination %d)",
              NvnEnums::AdvancedBlendMode(b.advancedMode), b.advancedMode, target, overlaps[b.advancedOverlap],
              b.advancedPremultipliedSrc, b.advancedNormalizedDst);
}

void ApplyState(GpuState& g) {
    StateBlob now;
    now.Add(g.rasterizerDiscard), now.Add(g.depthClamp), now.Add(g.polygon), now.Add(g.polygonOffset), now.Add(g.color);
    now.Add(g.multisample.enable), now.Add(g.multisample.alphaToCoverage), now.Add(g.blend), now.Add(g.channelMask);
    now.Add(g.blendColor), now.Add(g.depthStencil), now.Add(g.stencilRef), now.Add(g.stencilValueMask);
    now.Add(g.stencilWriteMask), now.Add(g.primitiveRestart), now.Add(g.restartIndex), now.Add(g.lineWidth);
    now.Add(g.pointSize), now.Add(DeviceDepthMode()), now.Add(g.depthBoundsEnable), now.Add(g.depthBounds);
    now.Add(g.sampleMask), now.Add(g.patchSize), now.Add(g.innerLevels), now.Add(g.outerLevels);
    now.Add(g.conservativeRaster), now.Add(g.conservativeDilate);
    if (Unchanged(gLastState, gStateValid, now)) return;
    Set(GL_RASTERIZER_DISCARD, g.rasterizerDiscard);
    Set(GL_DEPTH_CLAMP, g.depthClamp);
    Set(GL_POLYGON_OFFSET_POINT, (g.polygon.offsetEnables & 1) != 0);
    Set(GL_POLYGON_OFFSET_LINE, (g.polygon.offsetEnables & 2) != 0);
    Set(GL_POLYGON_OFFSET_FILL, (g.polygon.offsetEnables & 4) != 0);
    if (glr.PolygonOffsetClamp) glf.PolygonOffsetClamp(g.polygonOffset[0], g.polygonOffset[1], g.polygonOffset[2]);
    else glf.PolygonOffset(g.polygonOffset[0], g.polygonOffset[1]);
    Set(GL_COLOR_LOGIC_OP, g.color.logicOp != 3);  // 3: COPY
    if (g.color.logicOp != 3) glf.LogicOp(GL_CLEAR + (g.color.logicOp & 15));
    glf.ClipControl(GL_LOWER_LEFT,
                   DeviceDepthMode() == 1 ? GL_ZERO_TO_ONE : GL_NEGATIVE_ONE_TO_ONE);
    if (g.multisample.enable) glf.Enable(GL_MULTISAMPLE);
    else glf.Disable(GL_MULTISAMPLE);
    if (g.multisample.alphaToCoverage) glf.Enable(GL_SAMPLE_ALPHA_TO_COVERAGE);
    else glf.Disable(GL_SAMPLE_ALPHA_TO_COVERAGE);
    for (int i = 0; i < 8; i++) {
        if ((g.color.blendEnable >> i) & 1) glf.Enablei(GL_BLEND, (GLuint)i);
        else glf.Disablei(GL_BLEND, (GLuint)i);
        const BlendStateData& b = g.blend[i];
        if (((g.color.blendEnable >> i) & 1) && b.advancedMode) WarnAdvancedBlend(i, b);
        glf.BlendFuncSeparatei((GLuint)i, NvnEnums::BlendFunc(b.srcRgb), NvnEnums::BlendFunc(b.dstRgb),
                              NvnEnums::BlendFunc(b.srcAlpha), NvnEnums::BlendFunc(b.dstAlpha));
        glf.BlendEquationSeparatei((GLuint)i, NvnEnums::BlendEquation(b.eqRgb), NvnEnums::BlendEquation(b.eqAlpha));
        uint32_t off = (g.channelMask.disabled >> (i * 4)) & 0xF;
        glf.ColorMaski((GLuint)i, !(off & 1), !(off & 2), !(off & 4), !(off & 8));
    }
    glf.BlendColor(g.blendColor[0], g.blendColor[1], g.blendColor[2], g.blendColor[3]);
    const DepthStencilData& ds = g.depthStencil;
    if (ds.flags & 1) glf.Enable(GL_DEPTH_TEST);
    else glf.Disable(GL_DEPTH_TEST);
    glf.DepthMask((ds.flags & 2) ? GL_FALSE : GL_TRUE);
    glf.DepthFunc(NvnEnums::Compare(ds.depthFunc));
    if (ds.flags & 4) glf.Enable(GL_STENCIL_TEST);
    else glf.Disable(GL_STENCIL_TEST);
    for (int face = 0; face < 2; face++) {
        GLenum f = face == 0 ? GL_FRONT : GL_BACK;
        int sh = face * 4;
        glf.StencilFuncSeparate(f, NvnEnums::Compare((ds.stencilFunc >> sh) & 0xF), g.stencilRef[face], (GLuint)g.stencilValueMask[face]);
        glf.StencilOpSeparate(f, NvnEnums::StencilOp((ds.ops[0] >> sh) & 0xF), NvnEnums::StencilOp((ds.ops[1] >> sh) & 0xF),
                             NvnEnums::StencilOp((ds.ops[2] >> sh) & 0xF));
        glf.StencilMaskSeparate(f, (GLuint)g.stencilWriteMask[face]);
    }
    const PolygonData& ps = g.polygon;
    if (ps.cullFace == 0) glf.Disable(GL_CULL_FACE);
    else {
        glf.Enable(GL_CULL_FACE);
        glf.CullFace(ps.cullFace == 1 ? GL_FRONT : ps.cullFace == 2 ? GL_BACK : GL_FRONT_AND_BACK);
    }
    glf.FrontFace(ps.frontFace == 0 ? GL_CW : GL_CCW);
    glf.PolygonMode(GL_FRONT_AND_BACK, ps.polygonMode == 0 ? GL_POINT : ps.polygonMode == 1 ? GL_LINE : GL_FILL);
    if (g.primitiveRestart) {
        glf.Enable(GL_PRIMITIVE_RESTART);
        glf.PrimitiveRestartIndex(g.restartIndex);
    } else {
        glf.Disable(GL_PRIMITIVE_RESTART);
    }
    glf.LineWidth(g.lineWidth);
    glf.PointSize(g.pointSize);
    Set(GL_SAMPLE_MASK, g.sampleMask != 0xFFFFFFFFu);
    glf.SampleMaski(0, g.sampleMask);
    glf.PatchParameteri(GL_PATCH_VERTICES, g.patchSize);
    glf.PatchParameterfv(GL_PATCH_DEFAULT_INNER_LEVEL, g.innerLevels);
    glf.PatchParameterfv(GL_PATCH_DEFAULT_OUTER_LEVEL, g.outerLevels);
    if (gConservative) {
        Set(0x9346 /*CONSERVATIVE_RASTERIZATION_NV*/, g.conservativeRaster);
        if (gConservativeDilate) glf.ConservativeRasterParameterfNV(0x9379 /*CONSERVATIVE_RASTER_DILATE_NV*/, g.conservativeDilate);
    } else if (g.conservativeRaster) {
        port::LogOnce("gl-conservative", "gl: no GL_NV_conservative_raster, conservative rasterization ignored");
    }
    if (gDepthBounds) {
        Set(0x8890 /*DEPTH_BOUNDS_TEST_EXT*/, g.depthBoundsEnable);
        if (g.depthBoundsEnable) glf.DepthBoundsEXT(g.depthBounds[0], g.depthBounds[1]);
    } else if (g.depthBoundsEnable) {
        port::LogOnce("gl-depth-bounds", "gl: no GL_EXT_depth_bounds_test, depth bounds test ignored");
    }
}

// ---- global memory ----------------------------------------------------------------------------
// NVN's shader compiler turns storage buffers into global loads / stores through descriptors
// {address low, address high, size, 0} in the driver constant buffer: c[0] from 0x110, 16 bytes
// per binding, 0x100 per stage in hardware order (vertex 0x110, tess control 0x210, tess eval 0x310,
// geometry 0x410, fragment 0x510; compute 0x110): the game's vertex shaders read 0x110.., its pixel
// shaders 0x510.. (yuzu names the same range, 0x110-0x610). The backend
// copies the bound storage buffers into one GL buffer (binding 15, the translator's gmem window),
// writes descriptors that point into that window and copies written data back afterwards: only the slots
// bound to a stage that writes global memory, and of those only the bytes the draw changed (compared with what
// was uploaded), so host memory the shaders did not write, read-only slots included, keeps what CPU threads
// wrote there meanwhile. The buffer starts with a 16-byte header {lo, hi, 0, 0}: the shaders' gstore / atomics
// narrow it to the words they wrote, and only that range is read back (kGmemHeader).
constexpr size_t kMostInRing = 1 << 20, kFarInRing = 64 << 20;  // ReadInRing: bytes of a draw, and from its first to its last; a driver binds 128 MiB
constexpr uint32_t kGmemBase = 0x10000000;    // window address the shaders see
constexpr uint32_t kStorageDescOffset = 0x110;
// offset of the descriptors of NVNshaderStage `stage` (vertex, fragment, geometry, tess control, tess eval, compute)
uint32_t StorageDescOffset(int stage) {
    static const uint32_t hw[kStages] = {0, 4, 3, 1, 2, 0};
    return kStorageDescOffset + 0x100 * hw[stage];
}

struct GmemSlot {
    uint64_t host, size;
    uint32_t offset;
    bool writable;  // bound to a stage that writes global memory
    // the write-back behind the GPU (gGmemLater):
    std::shared_ptr<std::vector<uint8_t>> uploaded;  // the game's memory at the upload
    size_t before = SIZE_MAX;  // place in gReadBuffer of what was uploaded, if that is not `uploaded`
    Home* home = nullptr;      // gGmemHomes: a large one
    int inside = -1;           // gGmemHomes: a part of this slot, which is a large one; both are only read
};
bool gGmemLater = false;  // the write-back of this draw does not wait for the GPU
GLuint gGmem = 0;
std::vector<GmemSlot> gGmemSlots;
bool gGmemHomes = false;  // this draw uses gArena, where the large slots have their homes
std::vector<uint8_t> gGmemUploaded;  // the window as uploaded (WriteBackGmem compares against it)
std::vector<uint8_t> gGmemReadback;
uint64_t gGmemWhole = 0, gGmemWholeBytes = 0;         // draws whose storage buffers were copied whole
uint64_t gGmemBytesRead = 0, gGmemBytesWritten = 0;  // gl::GmemWriteBackBytes
std::function<void()> gBeforeGmemWriteBack;            // gl::SetBeforeGmemWriteBack (tests)
uint32_t gGmemAddress[kStages][kStorageSlots];  // window address per binding (0: none)

const char* gWhyWhole = "";  // why BuildGmemHomes refused the last draw (LogWhole)

// A draw with large slots: the shader uses them in their homes, small slots are put beside them. False: not possible, the old way
bool BuildGmemHomes(GlProgram* p, size_t total) {
    bool wanted = total > kReadRing / 16;
    size_t small = 0;
    // The game takes small buffers out of a large one that the draw binds as well (Volt Forge, spider droids: 17 draws per image,
    // 2 MiB each): the same bytes, so the shader finds them in the large one's home
    for (auto& s : gGmemSlots)
        for (size_t i = 0; i < gGmemSlots.size() && !s.writable && s.inside < 0; i++) {
            const GmemSlot& o = gGmemSlots[i];
            if (&o != &s && !o.writable && o.inside < 0 && o.size >= kHomeSize && o.size > s.size && s.host >= o.host &&
                s.host + s.size <= o.host + o.size)
                s.inside = (int)i;
        }
    // a part of a part: straight to the whole
    for (auto& s : gGmemSlots)
        while (s.inside >= 0 && gGmemSlots[(size_t)s.inside].inside >= 0) s.inside = gGmemSlots[(size_t)s.inside].inside;
    for (const auto& s : gGmemSlots) {
        if (s.inside >= 0) continue;
        if (s.size < kHomeSize) small += (size_t)s.size + 256;
        for (const auto& h : gHomes) wanted |= s.size >= kHomeSize && h->host == s.host && h->size == s.size;
    }
    const auto no = [](const char* why) { return gWhyWhole = why, false; };
    if (!wanted) return no("2 MiB or less, no home yet");
    if (small > kReadRing / 16) return no("many small buffers");
    if (!ReadsLater()) return no("read-backs wait");
    for (const auto& s : gGmemSlots) {
        if (s.inside >= 0) continue;
        if (s.writable && PoolMemoryMapped(reinterpret_cast<const void*>((uintptr_t)s.host), (size_t)s.size)) return no("written pool memory is mapped");
        for (const auto& o : gGmemSlots)
            if (&o != &s && o.inside < 0 && s.size >= kHomeSize && o.host < s.host + s.size && s.host < o.host + o.size) return no("buffers overlap");
    }
    for (auto& s : gGmemSlots)
        if (s.inside < 0 && s.size >= kHomeSize && !(s.home = HomeFor(s.host, (size_t)s.size))) {
            for (auto& o : gGmemSlots) o.home = nullptr;
            return no("no place for a home");
        }
    static std::vector<ReadPatch> patches;
    std::vector<std::pair<uint32_t, uint32_t>> moved;  // where BuildGmem put the slot, where it is in gArena
    bool marks = false;
    for (auto& s : gGmemSlots) {
        const uint32_t was = s.offset;
        if (s.inside >= 0) {
            const GmemSlot& whole = gGmemSlots[(size_t)s.inside];
            s.offset = (uint32_t)(whole.home->at - kGmemHeader + (s.host - whole.host));
            moved.push_back({was, s.offset});
            continue;
        }
        if (s.home) {
            s.offset = (uint32_t)(s.home->at - kGmemHeader);
            moved.push_back({was, s.offset});
            continue;
        }
        if (gArenaSmallAt + s.size > kArenaSmall) gArenaSmallAt = 0;
        s.offset = (uint32_t)gArenaSmallAt;
        gArenaSmallAt = (gArenaSmallAt + (size_t)s.size + 255) & ~(size_t)255;
        moved.push_back({was, s.offset});
        marks |= s.writable;
        const GLintptr at = (GLintptr)(kGmemHeader + s.offset);
        const uint8_t* memory = reinterpret_cast<const uint8_t*>((uintptr_t)s.host);
        patches.clear();
        FinishReads(memory, (size_t)s.size, &patches);
        s.uploaded = spare::CopyOf(memory, (size_t)s.size);  // what the CPU writes later is not the draw's
        glf.NamedBufferSubData(gArena, at, (GLsizeiptr)s.size, s.uploaded->data());
        for (const ReadPatch& r : patches)
            glf.CopyNamedBufferSubData(r.buffer, gArena, (GLintptr)r.from, at + (GLintptr)r.to, (GLsizeiptr)r.size);
        if (patches.empty()) continue;
        gReadStats.handedOn++;
        if (!s.writable) continue;
        AllocRead((size_t)s.size, &s.before);
        glf.CopyNamedBufferSubData(gArena, gReadBuffer, at, (GLintptr)s.before, (GLsizeiptr)s.size);
    }
    for (auto& stage : gGmemAddress)
        for (uint32_t& address : stage)
            for (const auto& [was, now] : moved)
                if (address == kGmemBase + was) {
                    address = kGmemBase + now;
                    break;
                }
    if (marks) {  // nothing written yet
        const uint32_t header[4] = {0xFFFFFFFFu, 0, 0, 0};
        glf.NamedBufferSubData(gArena, 0, kGmemHeader, header);
    }
    glf.BindBufferRange(GL_SHADER_STORAGE_BUFFER, 15, gArena, 0, (GLsizeiptr)gArenaSize);
    glf.ProgramUniform1ui(p->id, 0, kGmemBase);  // gmem_base (location 0)
    return true;
}

// Copies of large storage buffers cost the frame rate (Volt Forge, spider droids: up to 53 MiB per image): the log says at most
// every 10 s, for the images since then, how many there were for each reason, and what the last of them looked like
void LogWhole(const GlProgram* p, size_t total) {
    if (total < kHomeSize) return;
    static std::map<std::string_view, std::pair<uint64_t, uint64_t>> reasons;  // draws, bytes
    static uint64_t bytes = 0, first = gPresents;
    static auto last = std::chrono::steady_clock::now();
    auto& reason = reasons[gWhyWhole];
    reason.first++, reason.second += total, bytes += total;
    const auto now = std::chrono::steady_clock::now();
    if (now - last < std::chrono::seconds(10)) return;
    const double images = (double)std::max<uint64_t>(gPresents - first, 1);
    if ((double)bytes / images >= 4 << 20) {
        std::string text;
        char part[160];
        for (const auto& [why, n] : reasons) {
            std::snprintf(part, sizeof(part), "%s%.*s: %.1f draws, %.1f MiB", text.empty() ? "" : "; ", (int)why.size(), why.data(),
                          (double)n.first / images, (double)n.second / 1048576 / images);
            text += part;
        }
        text += ". The last one (";
        text += gWhyWhole, text += p->writesGmem ? ", writes):" : ", only reads):";
        for (size_t i = 0; i < gGmemSlots.size() && i < 16; i++) {
            const GmemSlot& s = gGmemSlots[i];
            std::snprintf(part, sizeof(part), " %llx+%llx%s", (unsigned long long)s.host, (unsigned long long)s.size, s.writable ? "w" : "");
            text += part;
        }
        port::Log("gl: large storage buffers copied, per image: %s", text.c_str());
    }
    reasons.clear();
    bytes = 0, first = gPresents, last = now;
}

// A draw that only reads its storage buffers takes them from the ring, as it does its uniform buffers: each is copied once per submit, however many
// draws read it, and none needs a buffer object of its own. False: they lie too far apart there, or at its start, where the header has no room
bool ReadInRing(GlProgram* p, size_t total) {
    static const bool off = EnvInt("MP4_GL_GMEM_RING", 1) == 0;
    if (off || p->writesGmem || !gRingMap || total > kMostInRing) return false;
    constexpr size_t kAlign = 256;  // of the slots' addresses, and the most a driver may ask of a storage buffer's place
    size_t first = SIZE_MAX, last = 0;
    static std::vector<size_t> at;
    at.clear();
    const GLuint ring = gRing;
    for (const auto& s : gGmemSlots) {
        at.push_back(Stream(s.host, (size_t)s.size, kAlign, kCopyStorage));
        first = std::min(first, at.back()), last = std::max(last, at.back() + (((size_t)s.size + 3) & ~(size_t)3));
    }
    if (ring != gRing || first < kAlign || last - first > kFarInRing) return false;
    const size_t from = first - kAlign;
    for (auto& stage : gGmemAddress)
        for (uint32_t& address : stage)
            for (size_t i = 0; i < at.size(); i++)
                if (address == kGmemBase + gGmemSlots[i].offset) {
                    address = kGmemBase + (uint32_t)(at[i] - from);
                    break;
                }
    glf.BindBufferRange(GL_SHADER_STORAGE_BUFFER, 15, gRing, (GLintptr)from, (GLsizeiptr)(last - from));
    glf.ProgramUniform1ui(p->id, 0, kGmemBase + kGmemHeader);  // gmem_base (location 0): the address of the first word behind the header
    return true;
}

void BuildGmem(GpuState& g, GlProgram* p) {
    gGmemSlots.clear();
    gGmemHomes = false;
    std::memset(gGmemAddress, 0, sizeof(gGmemAddress));
    if (!p->usesGmem) return;
    HitchTimer hitch(kHitchStorage, 0);
    size_t total = 0;
    for (int st = 0; st < kStages; st++) {
        if (!(p->gmemStages & (1u << st))) continue;
        for (int i = 0; i < kStorageSlots; i++) {
            const BufferRange& r = g.storage[st][i];
            if (!r.address || !r.size) continue;
            const bool writable = (p->gmemWriteStages >> st & 1) != 0;
            GmemSlot* same = nullptr;
            for (auto& s : gGmemSlots)
                if (s.host == r.address && s.size == r.size) same = &s;
            if (!same) {
                gGmemSlots.push_back({r.address, r.size, (uint32_t)total, false, nullptr});
                same = &gGmemSlots.back();
                total = (total + r.size + 255) & ~(size_t)255;
            }
            same->writable |= writable;
            gGmemAddress[st][i] = kGmemBase + same->offset;
            if (TracingValues()) TraceBuffer("storage", st, i, r);
        }
    }
    if (gGmemSlots.empty()) {
        port::LogOnce("gl-gmem-none", "gl: a shader uses global memory but no storage buffer is bound");
        return;
    }
    if (!gGmem) glf.CreateBuffers(1, &gGmem);
    if ((gGmemHomes = BuildGmemHomes(p, total))) {
        gGmemLater = p->writesGmem;
        return;
    }
    if (ReadInRing(p, total)) return;
    hitch.Add(1, total);
    gGmemWhole++, gGmemWholeBytes += total;
    LogWhole(p, total);
    // one copy of host memory, uploaded and kept: what the CPU writes later does not count as the draw's
    gGmemUploaded.resize(total);
    gGmemLater = p->writesGmem && total <= kReadRing / 16 && ReadsLater();
    for (const auto& s : gGmemSlots)
        gGmemLater = gGmemLater && !(s.writable && PoolMemoryMapped(reinterpret_cast<const void*>((uintptr_t)s.host), (size_t)s.size));
    // bytes only the GPU has so far: copied there, unless the write-back below has to compare with them here
    static std::vector<ReadPatch> patches, slotPatches;
    patches.clear();
    for (const auto& s : gGmemSlots) {
        slotPatches.clear();
        FinishReads(reinterpret_cast<const void*>((uintptr_t)s.host), (size_t)s.size,
                    !p->writesGmem || gGmemLater ? &slotPatches : nullptr);
        for (const ReadPatch& r : slotPatches) patches.push_back({s.offset + r.to, r.from, r.size, r.buffer});
    }
    for (const auto& s : gGmemSlots) {
        uint8_t* to = gGmemUploaded.data() + s.offset;
        std::memcpy(to, reinterpret_cast<const void*>((uintptr_t)s.host), (size_t)s.size);
        std::memset(to + s.size, 0, std::min(-(size_t)s.size & 255, total - s.offset - (size_t)s.size));  // up to the next slot
    }
    const uint32_t header[4] = {0xFFFFFFFFu, 0, 0, 0};  // nothing written yet
    glf.NamedBufferData(gGmem, (GLsizeiptr)(kGmemHeader + total), nullptr, GL_STREAM_COPY);
    glf.NamedBufferSubData(gGmem, 0, kGmemHeader, header);
    glf.NamedBufferSubData(gGmem, kGmemHeader, (GLsizeiptr)total, gGmemUploaded.data());
    for (const ReadPatch& r : patches)  // in the order of the reads: the newest wins
        glf.CopyNamedBufferSubData(r.buffer, gGmem, (GLintptr)r.from, (GLintptr)(kGmemHeader + r.to), (GLsizeiptr)r.size);
    if (!patches.empty()) gReadStats.handedOn++;
    if (gGmemLater)
        for (auto& s : gGmemSlots) {
            if (!s.writable) continue;
            const uint8_t* bytes = gGmemUploaded.data() + s.offset;
            s.uploaded = spare::CopyOf(bytes, (size_t)s.size);
            const bool patched = std::any_of(patches.begin(), patches.end(), [&](const ReadPatch& r) {
                return r.to < s.offset + s.size && s.offset < r.to + r.size;
            });
            if (!patched) continue;
            AllocRead((size_t)s.size, &s.before);
            glf.CopyNamedBufferSubData(gGmem, gReadBuffer, (GLintptr)(kGmemHeader + s.offset), (GLintptr)s.before, (GLsizeiptr)s.size);
        }
    glf.BindBufferBase(GL_SHADER_STORAGE_BUFFER, 15, gGmem);
    glf.ProgramUniform1ui(p->id, 0, kGmemBase);  // gmem_base (location 0)
}

// The same behind the GPU: it copies the window into gReadBuffer, the thread stores the changed words from there
void WriteBackGmemLater() {
    MarkGpu("storage");
    HitchTimer hitch(kHitchReadStorage);
    glf.MemoryBarrier(GL_BUFFER_UPDATE_BARRIER_BIT | (gGmemHomes ? GL_SHADER_STORAGE_BARRIER_BIT : 0));
    if (gBeforeGmemWriteBack) gBeforeGmemWriteBack();
    size_t header = SIZE_MAX;
    const GLuint window = gGmemHomes ? gArena : gGmem;
    for (auto& s : gGmemSlots) {
        if (!s.writable) continue;
        if (Home* h = s.home) {
            if (!h->dirty) gDirtyHomes++;
            h->dirty = h->fresh = true;
            const uint64_t checked = h->checked;
            gStaleBy = "shader (home)";
            MarkWritten(reinterpret_cast<const uint8_t*>((uintptr_t)s.host), (size_t)s.size);
            h->checked = checked;
            continue;
        }
        if (header == SIZE_MAX) {
            AllocRead(kGmemHeader, &header);
            glf.CopyNamedBufferSubData(window, gReadBuffer, 0, (GLintptr)header, kGmemHeader);
        }
        void* to = reinterpret_cast<void*>((uintptr_t)s.host);
        const size_t size = (size_t)s.size;
        size_t now;
        readback::Job job;
        job.kind = readback::Job::kChanged;
        job.ringEnd = AllocRead(size, &now);
        glf.CopyNamedBufferSubData(window, gReadBuffer, (GLintptr)(kGmemHeader + s.offset), (GLintptr)now, (GLsizeiptr)size);
        job.to = to, job.from = gReadMap + now, job.size = size;
        job.written = reinterpret_cast<const uint32_t*>(gReadMap + header), job.offset = s.offset;
        job.keep = s.uploaded;
        if (s.before != SIZE_MAX) job.expect = s.uploaded;  // else nothing older is under way there, and `before` stays as it is
        job.before = s.before == SIZE_MAX ? s.uploaded->data() : gReadMap + s.before;
        AddRead(std::move(job), size, s.uploaded);
        gStaleBy = "shader";
        MarkWritten(static_cast<const uint8_t*>(to), size);  // a mirror of this memory is old; its upload waits for the read
    }
    gReadStats.storage++;
}

void WriteBackGmem(GlProgram* p) {
    if (!p->writesGmem || gGmemSlots.empty()) return;
    if (gGmemLater) return WriteBackGmemLater();
    HitchTimer hitch(kHitchReadStorage);
    glf.MemoryBarrier(GL_BUFFER_UPDATE_BARRIER_BIT);
    HitchWaitForGpu();
    if (gBeforeGmemWriteBack) gBeforeGmemWriteBack();
    uint32_t range[2] = {};
    glf.GetNamedBufferSubData(gGmem, 0, sizeof(range), range);
    const size_t window = gGmemUploaded.size();
    const size_t lo = std::min((size_t)range[0] * 4, window), hi = std::min((size_t)range[1] * 4, window);
    gGmemBytesRead += sizeof(range);
    if (lo >= hi) return;  // nothing written
    gGmemReadback.resize(hi - lo);
    glf.GetNamedBufferSubData(gGmem, (GLintptr)(kGmemHeader + lo), (GLsizeiptr)(hi - lo), gGmemReadback.data());
    gGmemBytesRead += hi - lo;
    bool changed = false;
    for (const auto& s : gGmemSlots) {
        if (!s.writable) continue;
        const size_t from = std::max<size_t>(s.offset, lo), to = std::min<size_t>(s.offset + (size_t)s.size, hi);
        if (from >= to) continue;
        const size_t stored = readback::StoreChanged(reinterpret_cast<uint8_t*>((uintptr_t)s.host) + (from - s.offset),
                                                     gGmemReadback.data() + (from - lo), gGmemUploaded.data() + from, to - from);
        if (!stored) continue;
        gGmemBytesWritten += stored;
        HomesWritten((uintptr_t)s.host, (uintptr_t)(s.host + s.size), false);
        GlCpuWrote(reinterpret_cast<const void*>((uintptr_t)s.host));  // textures start at the slot
        changed = true;
    }
    if (changed) gUploaded.clear();  // pool memory changed: later draws of this submit copy it again
}

// Draw parameters NVN's driver keeps in its constant buffer (Ryujinx Constants.cs / DrawParametersReplace):
// c[0][0x640] base vertex (first vertex of a non-indexed draw, as GL's gl_BaseVertexARB), 0x644 base instance,
// 0x648 draw index (multi-draw indirect). Draw sets them, Dispatch clears them.
constexpr uint32_t kDrawParamsOffset = 0x640;
bool gDrawParamsValid = false;
int32_t gDrawParams[3] = {0, 0, 0};

// The driver constant buffer of a stage: the bound uniform buffer (if any maps to that bank) with
// the storage buffer descriptors written over 0x110.. and the draw parameters over 0x640.. (when the shader
// reads that far). Returns the ring offset, or SIZE_MAX.
size_t DriverConstants(GpuState& g, int stage, const BufferRange& user, size_t limit) {
    static std::vector<uint8_t> scratch;
    bool any = false;
    for (int i = 0; i < kStorageSlots; i++) any |= gGmemAddress[stage][i] != 0;
    const bool params = gDrawParamsValid && limit > kDrawParamsOffset;
    if (!any && !params) return SIZE_MAX;
    if (params && TracingValues())
        port::Log("gltrace:   draw parameters stage %d: base vertex %d base instance %d draw index %d", stage, gDrawParams[0],
                  gDrawParams[1], gDrawParams[2]);
    const uint32_t desc = StorageDescOffset(stage);
    size_t size = std::max<size_t>(any ? desc + 16 * kStorageSlots : 0, user.address ? (size_t)user.size : 0);
    if (params) size = std::max<size_t>(size, kDrawParamsOffset + sizeof(gDrawParams));
    size = std::min<size_t>(size, limit);
    scratch.assign(size, 0);
    if (user.address) FinishReads(reinterpret_cast<const void*>((uintptr_t)user.address), (size_t)user.size);
    if (user.address && user.size)
        std::memcpy(scratch.data(), reinterpret_cast<const void*>((uintptr_t)user.address), std::min<size_t>(user.size, size));
    for (int i = 0; i < kStorageSlots; i++) {
        if (!gGmemAddress[stage][i] || desc + 16 * (size_t)(i + 1) > size) continue;
        uint32_t d[4] = {gGmemAddress[stage][i], 0, (uint32_t)g.storage[stage][i].size, 0};
        std::memcpy(&scratch[desc + 16 * i], d, 16);
    }
    if (params)
        std::memcpy(&scratch[kDrawParamsOffset], gDrawParams,
                    std::min<size_t>(sizeof(gDrawParams), size - kDrawParamsOffset));
    return Stream((uint64_t)(uintptr_t)scratch.data(), size, (size_t)gUniformAlign, kCopyUniforms, false);
}

constexpr int kConstantsBank = 1;

// Bank 2 as NVN fills it: the handles of the bound resources (Ryujinx BindlessToArray: NvnTextureBufferIndex 2;
// the hardware's texture buffer index). TEX / SULD read handles there by index; a shader that reads a word of it
// as data (LDC / MOV c[2][..]) gets the same values. Layout as the backend resolves handles: bound textures from
// word texBase, 8 bytes per slot; images from imageBase (MP4_IMAGE_HANDLE_BASE); separate textures and samplers
// from MP4_SEP_TEX_BASE / MP4_SEP_SMP_BASE (DriverWord). Images and separate textures share 0x120 by default
// (both inferred): an image bound there wins. Returns the ring offset.
size_t HandleConstants(const GpuState& g, int stage, size_t size, int texBase, int imageBase) {
    static std::vector<uint8_t> scratch;
    static const uint32_t sepTex = (uint32_t)EnvInt("MP4_SEP_TEX_BASE", texBase * 4 + 8 * kTextureSlots);
    static const uint32_t sepSmp = (uint32_t)EnvInt("MP4_SEP_SMP_BASE", (int)sepTex + 8 * kTextureSlots);
    scratch.assign(size, 0);
    auto put = [&](uint32_t base, const uint64_t* slots, int n) {
        for (int i = 0; i < n; i++)
            if (slots[i] && base + 8 * (size_t)(i + 1) <= size) std::memcpy(&scratch[base + 8 * i], &slots[i], 8);
    };
    put(sepSmp, g.separateSamplers[stage], kTextureSlots);
    put(sepTex, g.separateTextures[stage], kTextureSlots);
    put((uint32_t)imageBase, g.images[stage], kImageSlots);
    put((uint32_t)texBase * 4, g.textures[stage], kTextureSlots);
    return Stream((uint64_t)(uintptr_t)scratch.data(), size, (size_t)gUniformAlign, kCopyUniforms, false);
}

std::vector<GlTexture*> gImagesWritten;  // images the program bound by BindResources stores to

// A word of user constant buffer `bank` (from uboBase) as the shader stage sees it; false when nothing is bound there or the word lies outside.
bool CbufWord(const GpuState& g, int stage, int bank, uint32_t offset, int uboBase, uint32_t* out) {
    const uint8_t* data = nullptr;
    size_t size = 0;
    int slot = bank - uboBase;
    if (slot >= 0 && slot < kUniformSlots && g.uniforms[stage][slot].address) {
        data = reinterpret_cast<const uint8_t*>((uintptr_t)g.uniforms[stage][slot].address);
        size = (size_t)g.uniforms[stage][slot].size;
    }
    if (!data || (size_t)offset + 4 > size) return false;
    FinishReads(data + offset, 4);
    std::memcpy(out, data + offset, 4);
    return true;
}

// A word of the driver constant buffer as NVN fills it with handles: bound textures (8 bytes per slot from word
// texBase), separate textures and separate samplers (8 bytes per slot from MP4_SEP_TEX_BASE / MP4_SEP_SMP_BASE,
// byte offsets; default: right after the bound textures, then after those; unverified, the game's shaders decide).
bool DriverWord(const GpuState& g, int stage, uint32_t offset, int texBase, uint32_t* out) {
    static const uint32_t sepTex = (uint32_t)EnvInt("MP4_SEP_TEX_BASE", texBase * 4 + 8 * kTextureSlots);
    static const uint32_t sepSmp = (uint32_t)EnvInt("MP4_SEP_SMP_BASE", (int)sepTex + 8 * kTextureSlots);
    auto in = [&](uint32_t base, const uint64_t* slots) {
        if (offset < base || offset >= base + 8 * kTextureSlots) return false;
        uint64_t h = slots[(offset - base) / 8];
        *out = (offset - base) % 8 < 4 ? (uint32_t)h : (uint32_t)(h >> 32);
        return true;
    };
    if (in((uint32_t)texBase * 4, g.textures[stage]) || in(sepTex, g.separateTextures[stage]) ||
        in(sepSmp, g.separateSamplers[stage]))
        return true;
    char k[48];
    std::snprintf(k, sizeof(k), "gl-driver-word-%x", offset);
    port::LogOnce(k, "gl: a bindless handle reads driver constant buffer word 0x%X, which no binding covers", offset);
    return false;
}

// Whether an element of an array of handles can be what the shader samples. The game fills as many elements as there
// are lights; what is behind them is left over from other data, and its numbers often name some pool entry.
bool ElementFits(const GpuState& g, const port::shader::TextureBinding& b, const std::vector<TextureEntry>* table, uint32_t handle) {
    const uint32_t texId = handle & 0xFFFFF, smpId = handle >> 20;
    if (!texId || !table || texId >= table->size() || !(*table)[texId].texture) return false;
    const auto* pool = g.samplerPool ? State<PoolObjectState>(g.samplerPool) : nullptr;
    if (!pool || !pool->table) return true;
    const auto& samplers = *static_cast<const std::vector<SamplerDescState>*>(pool->table);
    if (smpId >= samplers.size()) return false;
    if (!b.shadow) return true;
    const GLenum format = FormatOf((*table)[texId].state.desc.format).format;
    return samplers[smpId].compareMode && (format == GL_DEPTH_COMPONENT || format == GL_DEPTH_STENCIL);
}

// The handle of a bindless texture: the words the shader loads it from. An array of handles (one per light) has a
// binding per element and one for any element: that takes the first that names a texture, 0 if there is none.
// Words of the driver bank come from the bound and separate handles (DriverWord).
uint32_t BindlessHandle(const GpuState& g, int stage, const port::shader::TextureBinding& b, int uboBase,
                        const std::vector<TextureEntry>* table, int driverBank, int texBase) {
    auto word = [&](int bank, uint32_t offset, uint32_t* w) {
        if (bank == driverBank) return DriverWord(g, stage, offset, texBase, w);
        return CbufWord(g, stage, bank, offset, uboBase, w);
    };
    uint32_t extra = 0;
    if (b.handleBank2 >= 0 && !word(b.handleBank2, b.handleOffset2, &extra)) extra = 0;
    const bool element = b.handleStride || b.arrayElement;
    const int tries = b.handleStride ? 32 : 1;
    for (int i = 0; i < tries; i++) {
        uint32_t w = 0;
        if (!word(b.handleBank, b.handleOffset + (uint32_t)i * b.handleStride, &w)) break;
        if (!element || ElementFits(g, b, table, w | extra)) return w | extra;
    }
    return 0;
}

// The texture pool entry a program texture reads (bound slot or bindless handle); smpId: its sampler
// The texture a pool entry describes: its registration copy (TextureEntry::state); logs once when the object has
// been re-initialized as another texture since
const TextureState* EntryState(const TextureEntry* te) {
    const TextureState* live = TextureOf(te->texture);
    if (live->data != te->state.data || std::memcmp(&live->desc, &te->state.desc, sizeof(TextureDesc)) != 0)
        port::LogOnce("gl-pool-reused", "gl: a texture pool entry names an object re-initialized since registration "
                      "(was %dx%d format 0x%X, now %dx%d format 0x%X): the registration copy is sampled",
                      te->state.desc.width, te->state.desc.height, te->state.desc.format, live->desc.width,
                      live->desc.height, live->desc.format);
    return &te->state;
}

const TextureEntry* TextureEntryOf(GpuState& g, const GlProgram::Tex& t, int* slotOut, uint32_t* smpId,
                                   uint64_t* handleOut = nullptr) {
    static const int uboBase = EnvInt("MP4_UBO_BANK_BASE", 3), texBase = EnvInt("MP4_TEX_INDEX_BASE", 8);
    static const int driverBank = EnvInt("MP4_DRIVER_CBUF_BANK", 0);
    const auto* texPool = g.texturePool ? State<PoolObjectState>(g.texturePool) : nullptr;
    auto* table = texPool && texPool->table ? static_cast<std::vector<TextureEntry>*>(texPool->table) : nullptr;
    int slot = ((int)t.binding.handleIndex - texBase) / 2;  // 64 bit handles, index in words
    uint64_t handle = (slot >= 0 && slot < kTextureSlots) ? g.textures[t.stage][slot] : 0;
    if (t.binding.bindless) {
        slot = -1;
        handle = t.binding.handleBank < 0 ? 0 : BindlessHandle(g, t.stage, t.binding, uboBase, table, driverBank, texBase);
    }
    if (slotOut) *slotOut = slot;
    if (handleOut) *handleOut = handle;
    uint32_t texId = (uint32_t)(handle & 0xFFFFF);
    if (smpId) *smpId = (uint32_t)(handle >> 20);
    if (table && texId < table->size() && (*table)[texId].texture) return &(*table)[texId];
    return nullptr;
}

// A texture or image a shader uses without a texture pool entry: one line per shader and binding, 64 at most, so
// that the log tells which object it is (the hash is the shader's file name in MP4_SHADER_DUMP).
void LogMissing(const GpuState& g, const char* what, int stage, uint32_t binding, uint64_t handle, const std::string& how) {
    static std::set<std::tuple<uint64_t, std::string, int, uint32_t, bool>> logged;
    uint64_t shader = 0;
    if (g.program)
        for (size_t i = 0; i < g.program->stages.size() && i < g.program->hashes.size(); i++)
            if (NvnStage(g.program->stages[i].stage) == stage) shader = g.program->hashes[i];
    const uint32_t id = (uint32_t)(handle & 0xFFFFF);
    if (logged.size() >= 64 || !logged.insert({shader, what, stage, binding, id != 0}).second) return;
    const auto* pool = g.texturePool ? State<PoolObjectState>(g.texturePool) : nullptr;
    const auto* table = pool && pool->table ? static_cast<const std::vector<TextureEntry>*>(pool->table) : nullptr;
    const char* why = !table                              ? "no texture pool is set"
                      : !id                               ? "a null handle"
                      : id >= table->size()               ? "beyond the end of the pool"
                      : !(*table)[id].texture             ? "nothing registered there"
                                                          : "its texture cannot be used";
    port::Log("gl: shader %016llx stage %d uses %s that is not in the texture pool: id %u, %s (handle %llX, %s, pool of %zu)",
              (unsigned long long)shader, stage, what, id, why, (unsigned long long)handle, how.c_str(), table ? table->size() : 0);
}

// What a transform feedback draw stores where. One buffer bound: every generic output, tightly packed, whatever the
// control section seems to say (the light entries of Fury Green are right that way). More: the layout found there;
// without one nothing, as all outputs in buffer 0 would be wrong and run over the data behind it.
FeedbackLayout FeedbackPlan(const GpuState& g, const GlProgram* p) {
    uint32_t bound = 0;
    for (int i = 0; i < kFeedbackSlots; i++) bound |= (uint32_t)(g.feedback[i].address != 0) << i;
    const FeedbackLayout* found = g.program ? &g.program->feedback : nullptr;
    FeedbackLayout plan;
    if (bound == 1) {
        for (uint8_t w : p->feedbackWords)
            if (w >= 0x20) plan.words[0].push_back(w);
        plan.stride[0] = (uint32_t)plan.words[0].size() * 4;
    } else if (found && found->Found()) {
        plan = *found;
        for (int i = 0; i < kFeedbackSlots; i++)
            if (!(bound >> i & 1)) plan.words[i].clear();
    }
    // Once per program and number of buffers
    static std::set<std::pair<uint64_t, uint32_t>> logged;
    uint64_t shader = 0;
    int last = -1;
    for (size_t i = 0; g.program && i < g.program->stages.size() && i < g.program->hashes.size(); i++) {
        const auto& t = g.program->stages[i];
        if (t.ok && t.stage < port::shader::Stage::Fragment && (int)t.stage > last)
            last = (int)t.stage, shader = g.program->hashes[i];
    }
    if (logged.size() >= 64 || !logged.insert({shader, bound}).second) return plan;
    port::Log("gl: transform feedback by shader %016llx into buffers %X (bits): %s; control section: %s",
              (unsigned long long)shader, bound,
              bound == 1    ? "all outputs in order"
              : plan.Used() ? "layout of the control section"
                            : "LAYOUT NOT FOUND, nothing is stored (docs/claude/port-tasks.md, row 27)",
              g.program ? g.program->feedbackNote.c_str() : "");
    return plan;
}

// 0 float, 1 unsigned, 2 signed integer texels
uint32_t IntegerKind(const TextureEntry* te, const GlTexture* gt) {
    GlFormat f = te->hasView && (te->view.setMask & 4) ? FormatOf(te->view.format) : gt->format;
    const bool viewMode = te->hasView && (te->view.setMask & 16);
    if (ReadsStencil(f, viewMode ? te->view.depthStencilMode : gt->desc.depthStencilMode)) return 1;
    if (!IsIntegerFormat(f)) return 0;
    return f.type == GL_BYTE || f.type == GL_SHORT || f.type == GL_INT ? 2u : 1u;
}

// What IntegerTextures looked up, by global texture index: BindResources of the same draw does not repeat it
struct ResolvedTexture {
    const TextureEntry* entry = nullptr;  // null: not looked up
    GlTexture* texture = nullptr;
    int slot = -1;
    uint32_t sampler = 0, integerKind = 0;
};
std::vector<ResolvedTexture> gResolved;

// The integer textures a draw binds, as PatchIntegerTextures expects (2 bits per global texture index)
uint64_t IntegerTextures(GpuState& g, const GlProgram* all) {  // all: VariantsOf the program
    uint64_t key = 0;
    if (all->textures.empty()) return key;
    gResolved.assign(32, {});
    for (const auto& t : all->textures) {
        if (t.binding.shadow || t.global >= 32) continue;
        ResolvedTexture r;
        r.entry = TextureEntryOf(g, t, &r.slot, &r.sampler);
        if (!r.entry) continue;
        r.texture = TextureFor(EntryState(r.entry), false);
        if (!r.texture) continue;
        r.integerKind = IntegerKind(r.entry, r.texture);
        key |= (uint64_t)r.integerKind << (2 * t.global);
        gResolved[(size_t)t.global] = r;
    }
    return key;
}

bool BindResources(GpuState& g, GlProgram* p) {
    static const int uboBase = EnvInt("MP4_UBO_BANK_BASE", 3), texBase = EnvInt("MP4_TEX_INDEX_BASE", 8);  // read once
    static const int driverBank = EnvInt("MP4_DRIVER_CBUF_BANK", 0);
    static const int handleBank = EnvInt("MP4_HANDLE_CBUF_BANK", 2);  // HandleConstants
    if (TracingValues() && g.program)
        for (uint64_t h : g.program->hashes) port::Log("gltrace:   shader %016llx", (unsigned long long)h);
    if (!p->compute) PhaseTo(kPhUniforms);
    const bool brightest = !p->compute && PixelShader(g.program) == kGlowTaken;
    for (const auto& u : p->ubos) {
        int slot = u.bank - uboBase;
        BufferRange r = (slot >= 0 && slot < kUniformSlots) ? g.uniforms[u.stage][slot] : BufferRange{0, 0};
        if (u.bank == driverBank) {
            size_t off = DriverConstants(g, u.stage, r, u.size);
            if (off != SIZE_MAX) {
                glf.BindBufferRange(GL_UNIFORM_BUFFER, u.point, gRing, (GLintptr)off, (GLsizeiptr)u.size);
                continue;
            }
        }
        if (u.bank == kConstantsBank && g.program && u.index < g.program->constants.size()) {
            const std::vector<uint8_t>& c = g.program->constants[u.index];
            if (!c.empty()) {
                size_t off = Stream((uint64_t)(uintptr_t)c.data(), std::min(c.size(), u.size), (size_t)gUniformAlign, kCopyUniforms, false);
                glf.BindBufferRange(GL_UNIFORM_BUFFER, u.point, gRing, (GLintptr)off, (GLsizeiptr)u.size);
                continue;
            }
        }
        if (u.bank == handleBank && (!r.address || !r.size)) {
            static const int imageBase = EnvInt("MP4_IMAGE_HANDLE_BASE", texBase * 4 + kTextureSlots * 8);
            size_t off = HandleConstants(g, u.stage, u.size, texBase, imageBase);
            if (TracingValues())
                port::Log("gltrace:   handles stage %d (constant buffer %d, %zu bytes) from the bound textures / images", u.stage,
                          u.bank, u.size);
            glf.BindBufferRange(GL_UNIFORM_BUFFER, u.point, gRing, (GLintptr)off, (GLsizeiptr)u.size);
            continue;
        }
        if (!r.address || !r.size) {
            char k[48];
            std::snprintf(k, sizeof(k), "gl-ubo-%d-%d", u.stage, u.bank);
            port::LogOnce(k, "gl: shader stage %d reads constant buffer %d, nothing bound there", u.stage, u.bank);
            continue;
        }
        if (TracingValues()) TraceBuffer("uniforms", u.stage, slot, r);
        size_t off;
        if (float own[32]; brightest && u.stage == 1 && slot == 0 && r.size >= 32) {
            const size_t size = std::min({(size_t)r.size, u.size, sizeof(own)});
            std::memcpy(own, reinterpret_cast<const void*>((uintptr_t)r.address), size);
            if (GlowStrength() > 1.0f) own[1] /= 1.0f + (GlowStrength() - 1.0f) * 0.75f;  // from this brightness on the game lets things glow
            // The most it takes of a pixel, 65020 in the game: only an endless or invalid one reaches it (the shader weighs every other down to 8 times
            // its tint, 17 for pure blue), and then all around turns white
            for (int i = 12; i < 15 && size >= 64; i++) own[i] = std::min(own[i], 20.0f);
            off = Stream((uint64_t)(uintptr_t)own, size, (size_t)gUniformAlign, kCopyUniforms, false);
        } else off = Stream(r.address, std::min((size_t)r.size, u.size), (size_t)gUniformAlign, kCopyUniforms);
        glf.BindBufferRange(GL_UNIFORM_BUFFER, u.point, gRing, (GLintptr)off, (GLsizeiptr)u.size);
    }
    const auto* texPool = g.texturePool ? State<PoolObjectState>(g.texturePool) : nullptr;
    const auto* smpPool = g.samplerPool ? State<PoolObjectState>(g.samplerPool) : nullptr;
    if (!p->compute) PhaseTo(kPhTextures);
    const float finer = p->compute ? 0.0f : Fsr3Finer(g);
    for (const auto& t : p->textures) {
        int slot = -1;
        uint32_t smpId = 0;
        const ResolvedTexture* known = (size_t)t.global < gResolved.size() && gResolved[(size_t)t.global].entry
                                           ? &gResolved[(size_t)t.global]
                                           : nullptr;
        const TextureEntry* te = known ? known->entry : TextureEntryOf(g, t, &slot, &smpId);
        if (known) slot = known->slot, smpId = known->sampler;
        if (!te) {
            uint64_t handle = 0;
            TextureEntryOf(g, t, &slot, nullptr, &handle);
            char how[120];
            if (t.binding.bindless)
                std::snprintf(how, sizeof(how), "bindless, constant buffer %d +0x%X stride %u", t.binding.handleBank,
                              t.binding.handleOffset, t.binding.handleStride);
            else std::snprintf(how, sizeof(how), "slot %d", slot);
            char kind[40];
            std::snprintf(kind, sizeof(kind), ", dim %d%s%s%s", t.binding.dim, t.binding.array ? " array" : "",
                          t.binding.shadow ? " shadow" : "", t.binding.multisample ? " multisample" : "");
            // (elements of an array of handles: no light there, the shader does not sample them)
            if (!t.binding.arrayElement && !t.binding.handleStride) LogMissing(g, "a texture", t.stage, (uint32_t)t.global, handle, std::string(how) + kind);
            // not the texture of an earlier draw: a null texture that reads 0, as a null descriptor does
            glf.BindTextureUnit(t.unit, NullTexture(t.binding.dim, t.binding.array, t.binding.shadow, t.binding.multisample));
            glf.BindSampler(t.unit, 0);
            if (TracingValues()) {
                port::Log("gltrace:   texture stage %d slot %d MISSING: %s word %u handle %llX (bank %d +0x%X stride %u)",
                          t.stage, slot, t.binding.bindless ? "bindless" : "bound", t.binding.handleIndex,
                          (unsigned long long)handle, t.binding.handleBank, t.binding.handleOffset, t.binding.handleStride);
            }
            continue;
        }
        GlTexture* gt = known ? known->texture : TextureFor(EntryState(te));
        if (known && gt->cpuDirty) Upload(*gt);
        if (!gt) {
            glf.BindTextureUnit(t.unit, NullTexture(t.binding.dim, t.binding.array, t.binding.shadow, t.binding.multisample));
            glf.BindSampler(t.unit, 0);
            continue;
        }
        if (TracingValues()) {
            int level = ViewLevel(te->hasView, te->view);
            long id = -1;  // pool index, to follow registrations (MP4_GLTRACE_REGISTER)
            if (texPool && texPool->table) id = (long)(te - static_cast<std::vector<TextureEntry>*>(texPool->table)->data());
            port::Log("gltrace:   texture stage %d slot %d pool id %ld%s %s", t.stage, slot, id,
                      t.binding.bindless ? " bindless" : "", Brightest(gt, level).c_str());
            static std::set<std::pair<GLuint, int>> written;
            if (gt && written.insert({gt->id, level}).second) {
                char name[32];
                if (level) std::snprintf(name, sizeof(name), "t%u_l%d", gt->id, level);
                else std::snprintf(name, sizeof(name), "t%u", gt->id);
                WritePpm(gt, name, level);
            }
        }
        GLuint stand = 0;
        if (!gTextureOverrides.empty() && texPool && texPool->table) {
            const int id = (int)(te - static_cast<std::vector<TextureEntry>*>(texPool->table)->data());
            stand = OverrideTexture(id, gt, IntegerKind(te, gt));
        }
        const GLuint sampled = stand ? stand : gFsr3.small && gt->id == gFsr3.small ? gFsr3.large : SampledAs(gt, te->hasView ? &te->view : nullptr, t.binding.dim, t.binding.array);
        if (TracingValues())
            port::Log("gltrace:     as dim %d%s, view mask %X format %X target %d levels %d+%d -> GL %u%s", t.binding.dim,
                      t.binding.array ? " array" : "", te->hasView ? te->view.setMask : 0, te->hasView ? te->view.format : 0,
                      te->hasView ? te->view.target : -1, te->hasView ? te->view.baseLevel : 0, te->hasView ? te->view.numLevels : 0,
                      sampled, sampled == gt->id ? " (itself)" : "");
        glf.BindTextureUnit(t.unit, sampled);
        if (smpPool && smpPool->table) {
            auto& table = *static_cast<std::vector<SamplerDescState>*>(smpPool->table);
            if (smpId < table.size()) {
                const SamplerDescState& sd = table[smpId];
                if (t.binding.shadow && !sd.compareMode)
                    port::LogOnce("gl-shadow-nocompare", "gl: a shadow sampler (depth compare) is bound with compare mode off");
                if (TracingValues() && t.binding.shadow)
                    port::Log("gltrace:   sampler unit %u shadow compare %d func %d", t.unit, (int)sd.compareMode, (int)sd.compareFunc);
                if (known ? known->integerKind : IntegerKind(te, gt)) {  // integer textures are incomplete with a filtering sampler
                    SamplerDescState nearest = sd;
                    nearest.magFilter = 0;
                    nearest.minFilter = sd.minFilter >= 2 ? 2 : 0;
                    nearest.maxAnisotropy = 1.0f;
                    glf.BindSampler(t.unit, SamplerFor(nearest));
                } else {
                    gOnSurface = t.surface, gFinerMips = finer;
                    glf.BindSampler(t.unit, SamplerFor(sd));
                    gOnSurface = false;
                }
            }
        }
    }
    gResolved.clear();
    gImagesWritten.clear();
    if (!p->compute) PhaseTo(kPhImages);
    static const int imageBase = EnvInt("MP4_IMAGE_HANDLE_BASE", texBase * 4 + kTextureSlots * 8);  // bytes, after the textures
    for (const auto& im : p->images) {
        int slot = ((int)im.binding.handleOffset - imageBase) / 8;
        uint64_t handle = (slot >= 0 && slot < kImageSlots) ? g.images[im.stage][slot] : 0;
        uint32_t texId = (uint32_t)(handle & 0xFFFFF);
        const TextureEntry* te = nullptr;
        if (texPool && texPool->table) {
            auto& table = *static_cast<std::vector<TextureEntry>*>(texPool->table);
            if (texId < table.size() && table[texId].texture) te = &table[texId];
        }
        GlTexture* gt = te ? TextureFor(EntryState(te)) : nullptr;
        if (!gt || gt->format.compressed) {
            LogMissing(g, "an image", im.stage, im.binding.handleOffset, handle, "image slot " + std::to_string(slot));
            // not the image of an earlier draw: with no texture bound, loads return 0 and stores are dropped
            glf.BindImageTexture(im.unit, 0, 0, GL_FALSE, 0, GL_READ_ONLY, GL_R32UI);
            continue;
        }
        GLint level = ViewLevel(te->hasView, te->view);
        bool layered = gt->target != GL_TEXTURE_2D && gt->target != GL_TEXTURE_1D;
        GLenum access = !im.binding.read ? GL_WRITE_ONLY : im.binding.written ? GL_READ_WRITE : GL_READ_ONLY;
        glf.BindImageTexture(im.unit, gt->id, level, layered ? GL_TRUE : GL_FALSE, 0, access, gt->format.internal);
        if (TracingValues()) port::Log("gltrace:   image stage %d slot %d %s", im.stage, slot, Brightest(gt, level).c_str());
        if (im.binding.written) gImagesWritten.push_back(gt);
    }
    return true;
}

// after a draw or dispatch that stored to images: later reads see the stores, and GL holds the newer texels
void ImagesWritten() {
    if (gImagesWritten.empty()) return;
    glf.MemoryBarrier(GL_TEXTURE_FETCH_BARRIER_BIT | GL_SHADER_IMAGE_ACCESS_BARRIER_BIT | GL_TEXTURE_UPDATE_BARRIER_BIT |
                      GL_FRAMEBUFFER_BARRIER_BIT | GL_PIXEL_BUFFER_BARRIER_BIT);
    for (GlTexture* t : gImagesWritten) GpuWrote(*t);
    gImagesWritten.clear();
}

// 2 bits per color target: 1 unsigned, 2 signed integer format (0 float or none)
uint32_t IntegerOutputs(const GpuState& g) {
    uint32_t key = 0;
    for (int i = 0; i < g.targets.numColors && i < 8; i++) {
        const ViewRef& ref = g.targets.colors[i];
        if (!ref.texture) continue;
        GlTexture* t = TextureFor(TextureOf(ref.texture));
        if (!t) continue;
        GlFormat f = ref.hasView && (ref.view.setMask & 4) ? FormatOf(ref.view.format) : t->format;
        if (!IsIntegerFormat(f)) continue;
        bool sgn = f.type == GL_BYTE || f.type == GL_SHORT || f.type == GL_INT;
        key |= (sgn ? 2u : 1u) << (2 * i);
    }
    return key;
}

// Target 0 blends with the pixel shader's second output (NVN factors SRC1_COLOR 16 .. ONE_MINUS_SRC1_ALPHA 19)
bool DualSource(const GpuState& g) {
    if (!(g.color.blendEnable & 1) || g.color.logicOp != 3) return false;
    const BlendStateData& b = g.blend[0];
    for (int f : {(int)b.srcRgb, (int)b.dstRgb, (int)b.srcAlpha, (int)b.dstAlpha})
        if (f >= 16 && f <= 19) return true;
    return false;
}

// 2 bits per attribute location: 1 unsigned, 2 signed integer input (0 float)
uint32_t IntegerInputs(const GpuState& g) {
    uint32_t key = 0;
    for (int i = 0; i < g.numAttribs && i < 16; i++) {
        const VertexAttribData& a = g.attribs[i];
        if (!a.Format()) continue;
        GlFormat f = FormatOf(a.Format());
        if (!f.components || !IsIntegerFormat(f)) continue;
        bool sgn = f.attribType == GL_BYTE || f.attribType == GL_SHORT || f.attribType == GL_INT;
        key |= (sgn ? 2u : 1u) << (2 * i);
    }
    return key;
}

// The smallest and the largest of a draw's indices; all ones: the start of a new strip, if there are such starts
template <typename T>
std::pair<uint32_t, uint32_t> IndexRange(const T* p, size_t n, bool restart) {
    T least = (T)~(T)0, most = 0;
    bool ones = false;
    size_t i = 0;
#ifdef __SSE2__
    if constexpr (sizeof(T) == 2) {
        const __m128i flip = _mm_set1_epi16((short)0x8000), all = _mm_set1_epi16(-1);  // SSE2 compares with a sign
        __m128i lo = _mm_set1_epi16(0x7FFF), hi = flip, seen = _mm_setzero_si128();
        for (; i + 8 <= n; i += 8) {
            const __m128i v = _mm_loadu_si128(reinterpret_cast<const __m128i*>(p + i)), one = _mm_cmpeq_epi16(v, all);
            seen = _mm_or_si128(seen, one);
            lo = _mm_min_epi16(lo, _mm_xor_si128(v, flip));
            hi = _mm_max_epi16(hi, _mm_xor_si128(_mm_andnot_si128(one, v), flip));
        }
        uint16_t a[8], b[8];
        _mm_storeu_si128(reinterpret_cast<__m128i*>(a), _mm_xor_si128(lo, flip)), _mm_storeu_si128(reinterpret_cast<__m128i*>(b), _mm_xor_si128(hi, flip));
        for (int k = 0; k < 8; k++) least = std::min<T>(least, a[k]), most = std::max<T>(most, b[k]);
        ones = _mm_movemask_epi8(seen) != 0;
    }
#endif
    for (; i < n; i++) {
        T v;
        std::memcpy(&v, p + i, sizeof(T));
        least = std::min(least, v);
        if (v == (T)~(T)0) ones = true;
        else most = std::max(most, v);
    }
    return {least, ones && !restart ? (T)~(T)0 : most};
}

size_t gIndirectAt = SIZE_MAX;  // the draw being made takes its numbers from there in gReadBuffer (gl::DrawIndirect)
bool gIndirectDrawn = false;    // it did not have to be left out

// The vertices a draw may read, first and last
std::pair<uint64_t, uint64_t> DrawnVertices(const GpuState& g, const DrawCmd& d) {
    constexpr std::pair<uint64_t, uint64_t> all{0, ~0u};
    if (d.count <= 0 || gIndirectAt != SIZE_MAX) return all;
    if (d.indexType < 0) return d.first < 0 ? all : std::pair<uint64_t, uint64_t>{d.first, (uint64_t)d.first + (uint64_t)d.count - 1};
    const void* p = reinterpret_cast<const void*>((uintptr_t)d.indexAddress);
    const size_t n = (size_t)d.count;
    static std::vector<ReadPatch> patches;
    patches.clear();
    FinishReads(p, n * (size_t)NvnEnums::IndexSize(d.indexType), &patches);
    if (!patches.empty()) return all;  // only the GPU has them
    const bool restart = g.primitiveRestart && g.restartIndex == (d.indexType == 0 ? 0xFFu : d.indexType == 1 ? 0xFFFFu : ~0u);
    // shadow maps, depth and colors draw the same mesh: looked through once per submit, as its indices are copied once (Stream)
    static UploadTable looked(4096);
    static uint64_t lookedOf = 0;  // the generation of gUploaded it belongs to
    if (lookedOf != gUploaded.Generation()) looked.clear(), lookedOf = gUploaded.Generation();
    const uint64_t what = (uint64_t)n << 3 | (uint64_t)d.indexType << 1 | (uint64_t)restart;
    uint32_t least, most;
    if (const size_t* known = looked.Find(d.indexAddress, what)) {
        least = (uint32_t)(*known >> 32), most = (uint32_t)*known;
    } else {
        std::tie(least, most) = d.indexType == 0   ? IndexRange(static_cast<const uint8_t*>(p), n, restart)
                                : d.indexType == 1 ? IndexRange(static_cast<const uint16_t*>(p), n, restart)
                                                   : IndexRange(static_cast<const uint32_t*>(p), n, restart);
        looked.Put(d.indexAddress, what, (size_t)least << 32 | most);
    }
    const int64_t from = (int64_t)least + d.baseVertex, to = (int64_t)most + d.baseVertex;
    return from < 0 || to < from ? all : std::pair<uint64_t, uint64_t>{(uint64_t)from, (uint64_t)to};
}

size_t gVertexAt[kVertexSlots] = {};  // where it put the streams of the draw, in the ring
void BindVertexInput(GpuState& g, const DrawCmd& d) {
    StateBlob now;
    now.Add(g.numAttribs);
    for (int i = 0; i < g.numAttribs && i < kVertexSlots; i++) now.Add(g.attribs[i]);
    const bool same = Unchanged(gLastAttribs, gAttribsValid, now) && !TracingValues();
    int ends[kVertexSlots] = {};            // by stream: past its attributes, from the start of a vertex
    uint32_t usedStreams = 0, enabled = 0;  // enabled: attributes set up below; the others are disabled after
    for (int i = 0; i < g.numAttribs; i++) {
        const VertexAttribData& a = g.attribs[i];
        if (!a.Format()) continue;
        if (a.Stream() < kVertexSlots) ends[a.Stream()] = std::max(ends[a.Stream()], (int)a.Offset() + 16);  // the largest format
        if (same) {  // formats as last draw: only the streams they use
            if (FormatOf(a.Format()).components) usedStreams |= 1u << a.Stream();
            continue;
        }
        GlFormat f = FormatOf(a.Format());
        if (!f.components) {
            char k[40];
            std::snprintf(k, sizeof(k), "gl-vtx-%d", a.Format());
            port::LogOnce(k, "gl: vertex format 0x%X is not supported", a.Format());
            continue;
        }
        if (IsIntegerFormat(f))  // the program variant declares this input uvec4 / ivec4
            glf.VertexArrayAttribIFormat(gVao, (GLuint)i, f.components, f.attribType, a.Offset());
        else
            glf.VertexArrayAttribFormat(gVao, (GLuint)i, f.components, f.attribType, f.normalized, a.Offset());
        glf.VertexArrayAttribBinding(gVao, (GLuint)i, (GLuint)a.Stream());
        glf.EnableVertexArrayAttrib(gVao, (GLuint)i);
        enabled |= 1u << i;
        if (TracingValues())
            port::Log("gltrace:   attrib %d format 0x%X stream %d offset %d stride %d", i, a.Format(), a.Stream(), a.Offset(),
                      a.Stream() < g.numStreams ? g.streams[a.Stream()].stride : 0);
        usedStreams |= 1u << a.Stream();
    }
    if (!same)
        for (int i = 0; i < kVertexSlots; i++)
            if (!(enabled >> i & 1)) glf.DisableVertexArrayAttrib(gVao, (GLuint)i);
    std::pair<uint64_t, uint64_t> drawn;
    bool asked = false;
    for (int s = 0; s < kVertexSlots; s++) {
        if (!(usedStreams & (1u << s))) continue;
        const BufferRange& r = g.vertexBuffers[s];
        if (!r.address || !r.size) continue;
        if (TracingValues()) TraceBuffer("vertices", 0, s, r);
        const int stride = s < g.numStreams ? g.streams[s].stride : 0, divisor = s < g.numStreams ? (int)g.streams[s].divisor : 0;
        std::pair<uint64_t, uint64_t> read;
        if (divisor > 0 && gIndirectAt != SIZE_MAX) {
            read = {0, ~0u};
        } else if (divisor > 0) {
            read = {(uint64_t)std::max(0, d.baseInstance), (uint64_t)std::max(0, d.baseInstance) + (uint64_t)(std::max(1, d.instanceCount) - 1) / (uint64_t)divisor};
        } else {
            if (!asked && r.size > kVertexBlock) drawn = DrawnVertices(g, d), asked = true;
            read = r.size > kVertexBlock ? drawn : std::pair<uint64_t, uint64_t>{0, ~0u};
        }
        const uint64_t step = (uint64_t)std::max(0, stride), size = (uint64_t)r.size;
        const size_t off = StreamVertices(r.address, (size_t)size, (size_t)std::min(read.first * step, size),
                                          (size_t)std::min(read.second * step + (uint64_t)ends[s], size));
        glf.VertexArrayVertexBuffer(gVao, (GLuint)s, gRing, (GLintptr)off, stride);
        gVertexAt[s] = off;
        glf.VertexArrayBindingDivisor(gVao, (GLuint)s, s < g.numStreams ? (GLuint)g.streams[s].divisor : 0);
    }
}

// Quads (primitive 7) and quad strips (8) as triangle lists. Arrays: absolute vertex numbers;
// indexed: the game's indices (base vertex still applies). Primitive restart is not handled here.
std::vector<uint32_t> gQuadIndices;

void ExpandQuads(const DrawCmd& d, std::vector<uint32_t>& out) {
    out.clear();
    if (d.indexType >= 0)
        FinishReads(reinterpret_cast<const void*>((uintptr_t)d.indexAddress), (size_t)d.count * (size_t)NvnEnums::IndexSize(d.indexType));
    auto index = [&](int i) -> uint32_t {
        if (d.indexType < 0) return (uint32_t)(d.first + i);
        const uint8_t* p = reinterpret_cast<const uint8_t*>((uintptr_t)d.indexAddress);
        if (d.indexType == 0) return p[i];
        if (d.indexType == 1) {
            uint16_t v;
            std::memcpy(&v, p + 2 * i, 2);
            return v;
        }
        uint32_t v;
        std::memcpy(&v, p + 4 * i, 4);
        return v;
    };
    auto quad = [&](int a, int b, int c, int e) {
        uint32_t v[6] = {index(a), index(b), index(c), index(a), index(c), index(e)};
        out.insert(out.end(), v, v + 6);
    };
    if (d.primitive == 7)
        for (int k = 0; k + 3 < d.count; k += 4) quad(k, k + 1, k + 2, k + 3);
    else
        for (int k = 0; k + 3 < d.count; k += 2) quad(k, k + 1, k + 3, k + 2);
}

void KnowComputer() {  // for port/Advice.h
    using port::advice::Card;
    const auto text = [](GLenum what) {
        const auto* t = reinterpret_cast<const char*>(glf.GetString(what));
        return std::string(t ? t : "");
    };
    port::advice::Computer c;
    c.cardName = text(GL_RENDERER);
    for (const char* rest : {" (", "/"})  // OpenGL's have the driver or the bus behind the name; "Intel(R)" has no blank
        if (const size_t at = c.cardName.find(rest); at != c.cardName.npos && at) c.cardName.resize(at);
    GLint kib = 0;
    const bool nvidia = text(GL_VENDOR).find("NVIDIA") != std::string::npos;
    if (gMemoryInfo && (gVulkan || nvidia)) glf.GetIntegerv(0x9047 /*GL_GPU_MEMORY_INFO_DEDICATED_VIDMEM_NVX*/, &kib);
    if (gVulkan) c.card = (Card)port::vk::CardKind();
    else if (gSoftwareRenderer) c.card = Card::Software;
    else if (nvidia) c.card = Card::Discrete;
    else if (text(GL_VENDOR).find("Intel") != std::string::npos && c.cardName.find("Arc") == std::string::npos) c.card = Card::Integrated;
    if (c.card == Card::Discrete) c.videoMemory = (uint64_t)std::max(kib, 0) << 10;
    c.memoryMib = port::memory::Mib(), c.threads = SDL_GetCPUCount();
    port::advice::Know(c);
}

void Setup() {
    const char* renderer = (const char*)glf.GetString(GL_RENDERER);
    for (const char* name : {"llvmpipe", "softpipe", "GDI Generic", "Basic Render"})
        if (renderer && std::strstr(renderer, name)) gSoftwareRenderer = true;
#ifdef __GLIBC__
    // A software driver allocates and frees megabytes per frame. With its default thresholds glibc may hand the end
    // of the heap back to the kernel each time and fault it in again (3 times the page faults, up to 70 % more CPU
    // time per draw on llvmpipe, depending on what else is on the heap).
    mallopt(M_MMAP_THRESHOLD, 32 << 20);
    mallopt(M_TRIM_THRESHOLD, 128 << 20);
#endif
    copies::Start();
    // Most levels end at 256 MiB, Sol Valley at 512 (MeasureRing), and growing took 0.2 s in the middle of a room (log of an RX 7600)
    const int ram = gSoftwareRenderer ? 0 : port::memory::Mib();
    CreateRing((size_t)std::max(256, EnvInt("MP4_GLRING_KB", (ram >= 15000 ? 512 : ram >= 12000 ? 256 : 64) << 10)) << 10);
    glf.CreateVertexArrays(1, &gVao);
    glf.GetIntegerv(GL_UNIFORM_BUFFER_OFFSET_ALIGNMENT, &gUniformAlign);
    gUniformAlign = std::max(gUniformAlign, 16);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    glf.Enable(GL_TEXTURE_CUBE_MAP_SEAMLESS);  // the GPU filters across cube faces (deko3d: always on)
    GLint n = 0;
    glf.GetIntegerv(GL_NUM_EXTENSIONS, &n);
    gAstcNative = gAstcVolumes = false;
    gSampleLocations = gDepthBounds = gMinMaxFilter = gMirrorClamp = gConservative = gConservativeDilate = false;
    gParallelCompile = gMemoryInfo = false;
    for (GLint i = 0; i < n; i++) {
        const char* e = (const char*)glf.GetStringi(GL_EXTENSIONS, (GLuint)i);
        if (!std::strcmp(e, "GL_KHR_texture_compression_astc_ldr")) gAstcNative = true;
        if (!std::strcmp(e, "GL_KHR_texture_compression_astc_sliced_3d") || !std::strcmp(e, "GL_KHR_texture_compression_astc_hdr")) gAstcVolumes = true;
        if (!std::strcmp(e, "GL_ARB_sample_locations"))
            gSampleLocations = glr.NamedFramebufferParameteri && glr.NamedFramebufferSampleLocationsfvARB;
        if (!std::strcmp(e, "GL_EXT_depth_bounds_test")) gDepthBounds = glr.DepthBoundsEXT != nullptr;
        if (!std::strcmp(e, "GL_ARB_texture_filter_minmax") || !std::strcmp(e, "GL_EXT_texture_filter_minmax"))
            gMinMaxFilter = true;
        if (!std::strcmp(e, "GL_EXT_texture_mirror_clamp")) gMirrorClamp = true;
        if (!std::strcmp(e, "GL_NVX_gpu_memory_info")) gMemoryInfo = true;
        if (!std::strcmp(e, "GL_NV_conservative_raster")) gConservative = true;
        if (!std::strcmp(e, "GL_NV_conservative_raster_dilate")) gConservativeDilate = glr.ConservativeRasterParameterfNV != nullptr;
        if (!std::strcmp(e, "GL_KHR_parallel_shader_compile") || !std::strcmp(e, "GL_ARB_parallel_shader_compile"))
            gParallelCompile = glr.MaxShaderCompilerThreadsKHR != nullptr;
    }
    if (gParallelCompile) LimitCompileThreads();
    if (const char* v = std::getenv("MP4_ASTC")) {
        if (!std::strcmp(v, "decode") || !std::strcmp(v, "gpu")) gAstcNative = false;
        if (!std::strcmp(v, "native")) gAstcNative = gAstcVolumes = true;
        if (!std::strcmp(v, "flat")) gAstcVolumes = false;
    }
    gAstcVolumes = gAstcVolumes && gAstcNative;
    if (gAstcNative && !gAstcVolumes) port::Log("gl: the device reads ASTC, but not in 3D textures: those are decoded on the CPU");
    SetupAstc();
    if (gMode == Mode::Sdl) KnowComputer();
}

std::atomic<uint64_t> gGlDraws{0}, gDrawsAsked{0};

}  // namespace

// ============================================================================ freeing textures
// A mirror is a copy of texture memory, so one that is not GPU-newer can go at any time: TextureFor makes it again.
// Three things end its use:
// - its memory pool is finalized: it goes at once, whatever it holds (the memory may be unmapped next);
// - its texture is finalized, or a texture is made over (part of) its memory: `retired`. The game may still sample
//   it, through a texture pool entry (a copy, like a hardware descriptor) or because two textures share memory, so it
//   only goes once nothing used it for kRetiredPresents. Retired mirrors that are GPU-newer or multisampled stay:
//   nothing else holds their texels.
// The maps forget a mirror on the thread that notices (under gMutex); GL objects are deleted on the GL thread, at the
// next submit or present. Until then their names stay taken, so nothing can mistake a new object for an old one.
// MP4_GLTEXFREE=0 keeps every texture.
constexpr uint64_t kRetiredPresents = 120;
std::vector<GLuint> gDeadTextures, gDeadFramebuffers;

bool FreeingTextures() {
    static const bool on = EnvInt("MP4_GLTEXFREE", 1) != 0;
    return on;
}

void ForgetTextures(const std::vector<GlTexture*>& gone) {
    if (gone.empty()) return;
    const std::set<GlTexture*> set(gone.begin(), gone.end());
    auto in = [&](GlTexture* t) { return set.count(t) != 0; };
    for (auto it = gFramebuffers.begin(); it != gFramebuffers.end();) {
        if (std::any_of(it->second.textures.begin(), it->second.textures.end(), in)) {
            gDeadFramebuffers.push_back(it->second.id);
            it = gFramebuffers.erase(it);
        } else {
            ++it;
        }
    }
    for (auto it = gTexturesByObject.begin(); it != gTexturesByObject.end();)
        it = in(it->second) ? gTexturesByObject.erase(it) : std::next(it);
    if (std::any_of(gBoundTargets.begin(), gBoundTargets.end(), in)) gBoundTargets.clear(), gBoundLevels.clear();
    gImagesWritten.erase(std::remove_if(gImagesWritten.begin(), gImagesWritten.end(), in), gImagesWritten.end());
    gResolved.clear();
    for (auto it = gViews.begin(); it != gViews.end();) {
        GlTexture* t = it->first.texture;
        if (!in(t)) {
            ++it;
            continue;
        }
        if (it->second != t->id) gDeadTextures.push_back(it->second);  // t->id: GL cannot make that view
        it = gViews.erase(it);
    }
    for (GlTexture* t : set) {
        NotAhead(*t);
        for (auto it = gOverrideTextures.begin(); it != gOverrideTextures.end();) {
            if (it->first.second != t->id) {
                ++it;
                continue;
            }
            if (it->second) gDeadTextures.push_back(it->second);
            it = gOverrideTextures.erase(it);
        }
        gNanState.erase(t->id);
        for (GLuint id : {t->faces, t->staging, t->id})
            if (id) gDeadTextures.push_back(id);
        auto range = gTexturesByData.equal_range(t->key);
        for (auto it = range.first; it != range.second;) it = it->second == t ? gTexturesByData.erase(it) : std::next(it);
        gTextures.erase({t->key, std::string(reinterpret_cast<const char*>(&t->desc), sizeof(TextureDesc))});
        gTexturesFreed++;
        delete t;
    }
}

void DeleteDeadTextures() {  // GL thread
    if (!gDeadFramebuffers.empty()) glf.DeleteFramebuffers((GLsizei)gDeadFramebuffers.size(), gDeadFramebuffers.data());
    if (!gDeadTextures.empty()) glf.DeleteTextures((GLsizei)gDeadTextures.size(), gDeadTextures.data());
    gDeadFramebuffers.clear();
    gDeadTextures.clear();
}

void FreeIdleTextures() {  // GL thread
    // Mesa's software renderer has the extension, too, but answers with whatever was in memory
    static const bool known = gMemoryInfo && (gVulkan || std::strstr(reinterpret_cast<const char*>(glf.GetString(GL_VENDOR)), "NVIDIA"));
    if (!known) return;
    GLint total = 0, available = 0;
    glf.GetIntegerv(0x9047 /*GL_GPU_MEMORY_INFO_DEDICATED_VIDMEM_NVX*/, &total);
    glf.GetIntegerv(0x9049 /*GL_GPU_MEMORY_INFO_CURRENT_AVAILABLE_VIDMEM_NVX*/, &available);
    if (total <= 0) return;
    gVideoTotal = (uint64_t)total << 10, gVideoFree = (uint64_t)std::max(0, available) << 10;
    if (!MemoryShort()) return;
    std::vector<GlTexture*> idle;
    for (const auto& [key, t] : gTextures)
        if (!t->gpuNewer && !Multisampled(*t) && t->lastUse + kIdlePresents < gPresents && TextureBytes(*t) >= 64 << 10) idle.push_back(t);
    std::sort(idle.begin(), idle.end(), [](const GlTexture* a, const GlTexture* b) { return a->lastUse < b->lastUse; });
    // half as much again as is missing, so that the next look finds enough
    const uint64_t missing = (KeepFree(gVideoTotal) - gVideoFree) * 3 / 2;
    uint64_t bytes = 0;
    size_t n = 0;
    while (n < idle.size() && bytes < missing) bytes += TextureBytes(*idle[n++]);
    if (!n) return;
    idle.resize(n);
    if (!gIdleFreed || n > 200)
        port::Log("gl: video memory is short (%llu of %llu MiB free): %zu textures unused for %llu images are given back (%llu MiB)",
                  (unsigned long long)(gVideoFree >> 20), (unsigned long long)(gVideoTotal >> 20), n, (unsigned long long)kIdlePresents,
                  (unsigned long long)(bytes >> 20));
    gIdleFreed += n, gIdleFreedBytes += bytes;
    ForgetTextures(idle);
}

// The player changed "Texture Memory": the textures it concerns are made again by their next draw
void RepackTextures() {
    static int now = -1;
    const int want = port::settings::Value(port::settings::TextureMemory);
    if (want == now) return;
    const bool first = std::exchange(now, want) < 0;
    if (first || !gAstcProgram) return;
    std::vector<GlTexture*> gone;
    for (const auto& [key, t] : gTextures)
        if (t->format.astcDecode && !t->gpuNewer && (want ? !t->format.packed && PackAstc(t->desc, t->target) : t->format.packed)) gone.push_back(t);
    ForgetTextures(gone);
    if (!want && gBcTexels) {
        glf.DeleteBuffers(1, &gBcTexels), glf.DeleteBuffers(1, &gBcPacked);
        gBcTexels = gBcPacked = 0, gBcTexelsSize = gBcPackedSize = 0;
    }
}

void CollectTextures() {  // GL thread, once per present
    RepackTextures();
    if (FreeingTextures() && gPresents % 30 == 0) {
        std::vector<GlTexture*> gone;
        for (const auto& [key, t] : gTextures)
            if (t->retired && !t->gpuNewer && !Multisampled(*t) && t->lastUse + kRetiredPresents < gPresents) gone.push_back(t);
        ForgetTextures(gone);
        if (gPresents % 60 == 0) FreeIdleTextures();
    }
    DeleteDeadTextures();
}

// ============================================================================ hooks

// made: a texture object was made over the memory. The game does that with its render targets in every frame. It changes no memory: a
// mirror the GPU has drawn into stays as it is, unless the CPU has written there. Else 7 to 21 MiB went to the card per image, each time after
// a wait for the reads that lie there (before the Volt Forge in Sol Valley: 33 instead of 76 images per second).
static bool DrawnOverLater(const GlTexture& t) {  // gMutex held: the GPU wrote another mirror of (a part of) its memory after it
    for (const auto& [start, o] : gTexturesByData) {
        if (start >= t.data + t.size) break;
        if (o != &t && o->wrote > t.wrote && start + o->size > t.data) return true;
    }
    return false;
}

static void WroteTexture(const uint8_t* data, size_t filled, const TextureDesc* made = nullptr) {  // gMutex held
    if (filled) NoteFilled(data, filled);
    auto range = gTexturesByData.equal_range(data);
    for (auto it = range.first; it != range.second; ++it) {
        GlTexture& t = *it->second;
        if (made && t.wrote && t.known && !t.cpuDirty && t.pages.empty() && t.known == SampleHash(t.data, t.size)) {
            // Another size over this memory, made now or drawn later: this picture is no longer the newest, but the memory holds only
            // what was there before it. The game's own dynamic resolution makes its targets again with every step: 32 MiB of that went
            // to the card each time, for the depth target of the window's size alone
            if (std::memcmp(&t.desc, made, sizeof(TextureDesc)) != 0 || DrawnOverLater(t)) t.gpuNewer = false;
            else gTexturesKept++;
            continue;
        }
        t.known = 0;
        it->second->cpuDirty = true;
        it->second->staleBy = gStaleBy, it->second->staleAt = data, it->second->staleSize = filled;
        it->second->gpuNewer = false;
        for (uint8_t& page : it->second->pages) page |= kPageDirty;
        Rewritten(*it->second);
    }
}

// What the CPU wrote and the textures it made while another thread used the backend: the loading thread does both
// thousands of times per level and must not wait for a frame's draws. Applied in order, before the next submit's
// commands (what a submit reads was written before it was queued) and before anything else that looks at the marks.
struct Written {
    enum Kind { kRange, kTexture, kMade, kInitialized } kind;
    const uint8_t* data;
    size_t size;         // kTexture: the bytes at its start that are filled
    TextureState state;  // kMade, kInitialized
    const char* who = "?";
};
std::mutex gWrittenMutex;
std::vector<Written> gWritten;
std::atomic<bool> gAnyWritten{false};

void MarkWritten(const uint8_t* a, size_t size) {  // gMutex held
    NoteFilled(a, size);
    HomesWritten((uintptr_t)a, (uintptr_t)a + size, false);
    for (auto& [start, t] : gTexturesByData) {
        if (start >= a + size) break;
        if (start + t->size <= a) continue;
        t->known = 0;
        if (t->gpuNewer) continue;
        t->cpuDirty = true;
        t->staleBy = gStaleBy, t->staleAt = a, t->staleSize = size;
        Rewritten(*t);
        if (t->pages.empty()) continue;
        const size_t first = a > start ? (size_t)(a - start) / kSparsePage : 0;
        const size_t last = std::min(((size_t)(a + size - start) - 1) / kSparsePage, t->pages.size() - 1);
        for (size_t i = first; i <= last; i++) t->pages[i] |= kPageDirty;
    }
}

static void TextureInitialized(const TextureState* ts) {  // gMutex held
    gTextureInits++;
    if (AheadMs()) DropAhead(ts->data, ts->storageSize, ts);
    for (auto& [start, t] : gTexturesByData) {
        if (start >= ts->data + ts->storageSize) break;
        if (start + t->size <= ts->data) continue;
        t->retired = !(start == ts->data && std::memcmp(&t->desc, &ts->desc, sizeof(TextureDesc)) == 0);
    }
}

static void ApplyWrite(const Written& w) {  // gMutex held
    switch (w.kind) {
    case Written::kRange: gStaleBy = "CPU range"; MarkWritten(w.data, w.size); break;
    case Written::kTexture: gStaleBy = w.who; WroteTexture(w.data, w.size); break;
    case Written::kMade: gStaleBy = "made again"; WroteTexture(w.data, 0, &w.state.desc); break;
    case Written::kInitialized: TextureInitialized(&w.state); break;
    }
}

void ApplyWritten() {  // gMutex held
    if (!gAnyWritten.load(std::memory_order_acquire)) return;
    std::vector<Written> list;
    {
        std::lock_guard<std::mutex> lock(gWrittenMutex);
        list.swap(gWritten);
        gAnyWritten = false;
    }
    for (const Written& w : list) ApplyWrite(w);
    gUploaded.clear();
}

// the caller holds gMutex, or the write waits for the thread that does
static bool Defer(const Written& w) {
    if (gMutex.try_lock()) return false;
    std::lock_guard<std::mutex> lock(gWrittenMutex);
    gWritten.push_back(w);
    gAnyWritten.store(true, std::memory_order_release);
    return true;
}

void GlCpuWrote(const void* data, size_t filled, const char* who) {
    if (gMode == Mode::Off || !data) return;
    const Written w{Written::kTexture, static_cast<const uint8_t*>(data), filled, {}, who};
    if (Defer(w)) return;
    std::lock_guard<std::recursive_mutex> lock(gMutex, std::adopt_lock);
    ApplyWritten();
    ApplyWrite(w);
}

void GlTextureOver(const TextureState* ts) {
    if (gMode == Mode::Off || !ts->data) return;
    const Written w{Written::kMade, ts->data, 0, *ts};
    if (Defer(w)) return;
    std::lock_guard<std::recursive_mutex> lock(gMutex, std::adopt_lock);
    ApplyWritten();
    ApplyWrite(w);
}

void GlCpuWroteRange(const void* data, size_t size) {
    if (gMode == Mode::Off || !data || !size) return;
    const uint8_t* a = static_cast<const uint8_t*>(data);
    if (Defer({Written::kRange, a, size, {}})) return;
    std::lock_guard<std::recursive_mutex> lock(gMutex, std::adopt_lock);
    ApplyWritten();
    gStaleBy = "CPU";
    MarkWritten(a, size);
    gUploaded.clear();
}

// The mirror `r` can be read from on its own (its newest content is there): null if not
static GlTexture* RegionTexture(const TextureState* ts, int level, const CopyRegion& r) {
    auto range = gTexturesByData.equal_range(ts->data);
    GlTexture* last = nullptr;
    for (auto it = range.first; it != range.second; ++it)
        if (it->second->gpuNewer && (!last || it->second->wrote > last->wrote)) last = it->second;
    if (!last) return nullptr;
    GlTexture& t = *last;
    const int depth = std::max(1, r.depth);
    if (!t.data || !t.format.internal || t.format.compressed || t.format.astcDecode || Multisampled(t) ||
        t.target == GL_TEXTURE_1D_ARRAY || std::memcmp(&t.desc, &ts->desc, sizeof(TextureDesc)) != 0 || level < 0 ||
        level >= std::max(1, t.desc.levels) || r.xoffset < 0 || r.yoffset < 0 || r.zoffset < 0 || r.width <= 0 || r.height <= 0 ||
        r.xoffset + r.width > LevelWidth(t.desc, level) || r.yoffset + r.height > LevelHeight(t.desc, level) ||
        r.zoffset + depth > LayerCount(t.desc, level) || !Ensure())
        return nullptr;
    return &t;
}

// A copy the GPU does not do: the texture goes to memory, and perhaps back. One line each in the player's log, with everything that
// lies over the same memory
void LogThroughMemory(const char* what, const TextureState* ts, int level, const CopyRegion& r, const char* why, const TextureState* other) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    auto range = gTexturesByData.equal_range(ts->data);
    if (std::none_of(range.first, range.second, [](const auto& m) { return m.second->gpuNewer; })) return;  // it is there already
    std::string line = what;
    auto add = [&line](const TextureDesc& d) {
        char text[96];
        std::snprintf(text, sizeof(text), " %dx%dx%d format %X, %d levels", d.width, d.height, d.depth, (unsigned)d.format, d.levels);
        line += text;
    };
    // what lies over a texture's memory, the one written last first
    auto over = [&](const TextureState& t) {
        auto all = gTexturesByData.equal_range(t.data);
        std::vector<const GlTexture*> list;
        for (auto it = all.first; it != all.second; ++it) list.push_back(it->second);
        std::sort(list.begin(), list.end(), [](const GlTexture* a, const GlTexture* b) {
            return a->gpuNewer != b->gpuNewer ? a->gpuNewer : a->wrote > b->wrote;
        });
        for (const GlTexture* m : list) line += m->gpuNewer ? "; newer on the GPU:" : "; as well:", add(m->desc);
    };
    add(ts->desc);
    over(*ts);
    if (other) line += "; other side:", add(other->desc), over(*other);
    // once per kind, not per region: one that follows something on the screen wrote a line in every frame
    port::LogOnce(line.c_str(), "gl: through memory (%s): %s; level %d at %d,%d,%d, %dx%dx%d", why, line.c_str(), level, r.xoffset, r.yoffset,
                  r.zoffset, r.width, r.height, r.depth);
}

// CopyTextureToBuffer: reads back only the region it copies. The game copies from a mipmapped texture in every frame;
// all its levels together took 2 ms. The texture stays newer on the GPU. False: GlCpuReads has to do it.
bool GlCpuReadsRegion(const TextureState* ts, int level, const CopyRegion& r) {
    if (gMode == Mode::Off || !ts || !ts->data) return true;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    ApplyWritten();
    auto range = gTexturesByData.equal_range(ts->data);
    if (range.first != range.second && std::next(range.first) == range.second && !range.first->second->gpuNewer) return true;
    GlTexture* found = RegionTexture(ts, level, r);
    if (!found) {
        LogThroughMemory("read", ts, level, r, "region");
        return false;
    }
    GlTexture& t = *found;
    const int depth = std::max(1, r.depth);
    const LevelLayout l = LayoutOf(t.desc, t.data, level);
    const size_t row = (size_t)r.width * l.bytes, bytes = row * r.height * depth;
    HitchTimer hitch(gl::kHitchReadRegion, 1, bytes);
    HitchLogTexture("region", t.desc, level, r.width, r.height, depth);
    HitchWaitForGpu();
    gStaging.resize(bytes);
    glf.PixelStorei(GL_PACK_ALIGNMENT, 1);
    glf.GetTextureSubImage(t.id, level, r.xoffset, r.yoffset, r.zoffset, r.width, r.height, depth, t.format.format, t.format.type,
                           (GLsizei)bytes, gStaging.data());
    uint8_t* p = gStaging.data();
    for (int z = 0; z < depth; z++)
        for (int y = 0; y < r.height; y++, p += row) CopyRow(l, r.zoffset + z, r.xoffset, r.yoffset + y, r.width, p, true);
    return true;
}

// The same without waiting: the rows go tightly packed to `to` once the GPU got there. False: not possible
bool GlReadRegionLater(const TextureState* ts, int level, const CopyRegion& r, void* to, size_t blockBytes) {
    if (gMode == Mode::Off || !ts || !ts->data || !to) return false;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    ApplyWritten();
    GlTexture* t = RegionTexture(ts, level, r);
    if (!t || !ReadsLater()) return false;
    const int depth = std::max(1, r.depth);
    const size_t bytes = (size_t)r.width * r.height * depth * blockBytes;
    if (LayoutOf(t->desc, t->data, level).bytes != blockBytes || bytes > kReadRing / 4 || PoolMemoryMapped(to, bytes)) return false;
    HitchTimer hitch(gl::kHitchReadRegion, 1, bytes);
    HitchLogTexture("region", t->desc, level, r.width, r.height, depth);
    size_t offset;
    readback::Job job;
    job.kind = readback::Job::kCopy;
    job.ringEnd = AllocRead(bytes, &offset);
    job.to = to, job.from = gReadMap + offset, job.size = bytes;
    glf.PixelStorei(GL_PACK_ALIGNMENT, 1);
    glf.BindBuffer(GL_PIXEL_PACK_BUFFER, gReadBuffer);
    glf.GetTextureSubImage(t->id, level, r.xoffset, r.yoffset, r.zoffset, r.width, r.height, depth, t->format.format,
                           t->format.type, (GLsizei)bytes, reinterpret_cast<void*>(offset));
    glf.BindBuffer(GL_PIXEL_PACK_BUFFER, 0);
    AddRead(std::move(job), bytes);
    gReadStats.copies++;
    return true;
}

bool GlCopyLater(const void* from, void* to, size_t size) {
    if (gMode == Mode::Off || !from || !to || !size || size > kReadRing / 4 || (readback::Done() == readback::Added() && !gDirtyHomes)) return false;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (!Ensure() || !ReadsLater() || PoolMemoryMapped(to, size)) return false;
    static std::vector<ReadPatch> patches;
    patches.clear();
    FinishReads(from, size, &patches);
    // every byte comes from the GPU, starting with a read that covers all of them: the older ones do not matter
    size_t first = patches.size();
    for (size_t i = 0; i < patches.size(); i++)
        if (patches[i].size == size) first = i;
    if (first == patches.size()) return false;
    size_t offset;
    readback::Job job;
    job.kind = readback::Job::kCopy;
    job.ringEnd = AllocRead(size, &offset);  // may wait for all reads: what they left in the ring is still there
    job.to = to, job.from = gReadMap + offset, job.size = size;
    for (size_t i = first; i < patches.size(); i++)
        glf.CopyNamedBufferSubData(patches[i].buffer, gReadBuffer, (GLintptr)patches[i].from, (GLintptr)(offset + patches[i].to),
                                   (GLsizeiptr)patches[i].size);
    AddRead(std::move(job), size);
    gStaleBy = "copy";
    MarkWritten(static_cast<const uint8_t*>(to), size);
    gReadStats.copies++;
    return true;
}

void GlCpuReads(const void* data) {
    if (gMode == Mode::Off || !data) return;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    ApplyWritten();
    auto range = gTexturesByData.equal_range(static_cast<const uint8_t*>(data));
    std::vector<GlTexture*> list;
    for (auto it = range.first; it != range.second; ++it)
        if (it->second->gpuNewer) list.push_back(it->second);
    if (!list.empty() && Ensure()) DownloadInOrder(list);
}

// Frame capture: everything the GPU rendered goes to memory first, so the snapshot holds it. Multisampled
// textures have no CPU copy and start empty in a replay.
void GlWriteBackAll() {
    if (gMode == Mode::Off) return;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (!Ensure()) return;
    std::vector<GlTexture*> list;
    for (auto& [key, t] : gTextures)
        if (t->gpuNewer && !Multisampled(*t)) list.push_back(t);
    DownloadInOrder(list);
}

void GlTextureInitialized(const TextureState* ts) {
    if (gMode == Mode::Off || !ts->data) return;
    if (Defer({Written::kInitialized, ts->data, 0, *ts})) return;
    std::lock_guard<std::recursive_mutex> lock(gMutex, std::adopt_lock);
    ApplyWritten();
    TextureInitialized(ts);
}

void GlTextureFinalized(const TextureState* ts) {
    if (gMode == Mode::Off || !ts->data) return;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    gTextureFinalizes++;
    ApplyWritten();  // what is still queued belongs to this texture
    if (AheadMs()) {
        DropAhead(ts->data, ts->storageSize);
        ForgetFilled(ts->data, ts->storageSize);  // the next texture here has to be written first
    }
    auto range = gTexturesByData.equal_range(ts->data);
    for (auto it = range.first; it != range.second; ++it)
        if (std::memcmp(&it->second->desc, &ts->desc, sizeof(TextureDesc)) == 0) it->second->retired = true;
}

void GlTextureRegistered(const TextureState& s) {
    if (gMode == Mode::Off || !s.data || !s.storageSize || s.desc.samples > 1 || s.desc.target == kTargetBuffer || IsSparse3D(s.desc)) return;
    std::lock_guard<std::mutex> lock(gRegisteredMutex);
    gRegistered.push_back(s);
    gAnyRegistered.store(true, std::memory_order_release);
}

void GlPoolFinalized(const void* data, size_t size) {
    if (gMode == Mode::Off || !data) return;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    ApplyWritten();
    if (AheadMs()) {
        DropAhead(static_cast<const uint8_t*>(data), size);
        ForgetFilled(static_cast<const uint8_t*>(data), size);
        for (uintptr_t p = (uintptr_t)data / kWrittenPage; p <= ((uintptr_t)data + size) / kWrittenPage; p++) gWrittenPages.erase(p);
    }
    for (size_t i = 0; i < gHomes.size();)
        if (gHomes[i]->Overlaps((uintptr_t)data, (uintptr_t)data + size)) copies::Finish(), DropHome(i);  // its comparison may be under way
        else i++;
    gPoolFinalizes++;
    if (!FreeingTextures()) return;
    const uint8_t* a = static_cast<const uint8_t*>(data);
    std::vector<GlTexture*> gone;
    for (auto it = gTexturesByData.lower_bound(a); it != gTexturesByData.end() && it->first < a + size; ++it)
        gone.push_back(it->second);
    ForgetTextures(gone);
}

void GlProgramShadersSet(ProgramImpl* impl) {
    ListProgram(impl, nullptr);
    std::lock_guard<std::mutex> lock(gPrewarmMutex);
    if (std::find(gPrewarm.begin(), gPrewarm.end(), impl) == gPrewarm.end()) gPrewarm.push_back(impl);
}

void GlProgramChanging(ProgramImpl* impl) {
    std::unique_lock<std::mutex> lock(gPrewarmMutex);
    gPrewarmIdle.wait(lock, [&] { return gPrewarming != impl; });
    gPrewarm.erase(std::remove(gPrewarm.begin(), gPrewarm.end(), impl), gPrewarm.end());
}

void GlProgramFinalized(ProgramImpl* impl) {
    GlProgramChanging(impl);
    if (!impl->gl) return;
    std::lock_guard<std::mutex> lock(gPrewarmMutex);
    gDeadPrograms.push_back(impl->gl);
    impl->gl = nullptr;
}

// MP4_GLTEXSTATS=<s>: every s seconds the number and estimated size of the GL textures goes to the log
void LogTextures() {
    static const int every = EnvInt("MP4_GLTEXSTATS", 0);
    if (every <= 0) return;
    static const auto start = std::chrono::steady_clock::now();
    static auto next = start;
    const auto now = std::chrono::steady_clock::now();
    if (now < next) return;
    next = now + std::chrono::seconds(every);
    size_t bytes = 0, idle = 0, idleBytes = 0, newer = 0, retired = 0, retiredBytes = 0;
    for (const auto& [key, t] : gTextures) {
        const size_t b = TextureBytes(*t);
        bytes += b;
        if (t->lastUse + 600 < gPresents) idle++, idleBytes += b, newer += t->gpuNewer;
        if (t->retired) retired++, retiredBytes += b;
    }
    // by kind: ASTC decoded to RGBA8, other block formats, targets (the GPU drew into them), the rest; the largest formats
    struct Sum { size_t n = 0, bytes = 0; } kinds[5];
    std::map<int, Sum> formats;
    for (const auto& [key, t] : gTextures) {
        const size_t b = TextureBytes(*t);
        Sum& k = kinds[t->format.packed ? 4 : t->format.astcDecode ? 0 : t->format.compressed ? 1 : t->gpuNewer || t->wrote ? 2 : 3];
        k.n++, k.bytes += b;
        Sum& f = formats[(int)t->desc.format];
        f.n++, f.bytes += b;
    }
    std::vector<std::pair<int, Sum>> largest(formats.begin(), formats.end());
    std::sort(largest.begin(), largest.end(), [](const auto& x, const auto& y) { return x.second.bytes > y.second.bytes; });
    std::string list;
    for (size_t i = 0; i < largest.size() && i < 8; i++)
        list += (i ? ", " : "") + std::to_string(largest[i].first) + ": " + std::to_string(largest[i].second.n) + "/" + std::to_string(largest[i].second.bytes >> 20);
    port::Log("gltex: packed ASTC %zu, %zu MiB; decoded ASTC %zu, %zu MiB; other block formats %zu, %zu MiB; drawn into %zu, %zu MiB; other %zu, %zu MiB; by format (number/MiB) %s",
              kinds[4].n, kinds[4].bytes >> 20, kinds[0].n, kinds[0].bytes >> 20, kinds[1].n, kinds[1].bytes >> 20, kinds[2].n, kinds[2].bytes >> 20, kinds[3].n, kinds[3].bytes >> 20,
              list.c_str());
    GLint free = 0;
    glf.GetError();
    glf.GetIntegerv(0x9049 /*GPU_MEMORY_INFO_CURRENT_AVAILABLE_VIDMEM_NVX*/, &free);
    glf.GetError();
    port::Log("gltex: %d s, frame %llu: %zu textures %zu MiB (unused for 600 frames: %zu, %zu MiB, %zu of them GPU-newer; retired %zu, %zu MiB), "
              "%zu views, %zu framebuffers; made %llu, freed %llu, texture inits %llu finalizes %llu, pool finalizes %llu; video memory free %d MiB",
              (int)std::chrono::duration_cast<std::chrono::seconds>(now - start).count(), (unsigned long long)gPresents,
              gTextures.size(), bytes >> 20, idle, idleBytes >> 20, newer, retired, retiredBytes >> 20, gViews.size(), gFramebuffers.size(),
              (unsigned long long)gTexturesMade, (unsigned long long)gTexturesFreed, (unsigned long long)gTextureInits, (unsigned long long)gTextureFinalizes,
              (unsigned long long)gPoolFinalizes, free / 1024);
}

namespace gl {

MemoryState VideoMemory() { return {gVideoTotal, gVideoFree, gIdleFreed, gIdleFreedBytes}; }

void TraceCommand(const char* name) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    gTraceCommands[name]++;
}

bool Active() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    return Ensure();
}

void BeginSubmit() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (!Ensure()) return;
    DeleteDeadTextures();
    ApplyWritten();
    TakeRegistered();
    gUploaded.clear();
    DropStoredReads();
    gSubmits++;
    if (!gDeadHomes.empty()) DeleteDeadHomes();
    InvalidateState();
    if (gMode == Mode::External) InvalidateGlCache();  // the embedder's own GL calls in between
    LookAhead();
}

void EndSubmit() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (gDirtyHomes && Ensure()) FlushHomes();
    if (readback::Unpublished() && Ensure()) PublishReads();
    copies::Finish();  // the game may write its memory again
    EndLooks();
}

void CommandWrites(const void* data, size_t size) {
    copies::Finish(data, size);
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (!data || !size) return;
    HomesWritten((uintptr_t)data, (uintptr_t)data + size, false);
    gUploaded.clear();
}

void FinishReads(const void* data, size_t size, int line) {
    if (readback::Done() == readback::Added() && !gDirtyHomes) return;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (Ensure()) port::nvn::FinishReads(data, size, line);
}

void FinishReads() {
    if (readback::Done() == readback::Added() && !gDirtyHomes) return;
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (Ensure()) FlushHomes(), FinishAllReads();
}

// gl::SetScreenDraws(false): draws and clears of screen targets do nothing. A screen target is large and not
// square, so shadow maps, cube maps, lookup tables and small downsample steps are still rendered: many of them
// are made only once.
bool gScreenDraws = true;
bool ScreenTarget(const ViewRef& ref) {
    if (!ref.texture) return false;
    const TextureDesc& d = TextureOf(ref.texture)->desc;
    const int level = ViewLevel(ref.hasView, ref.view);
    const int w = std::max(1, d.width >> level), h = std::max(1, d.height >> level);
    return w != h && (int64_t)w * h >= 640 * 360;
}
bool ScreenSkipped(const GpuState& g) {
    if (gScreenDraws) return false;
    // MP4X_DRAW_NONE=1 (behaviour tests on a software renderer): shadow maps and the small targets too
    static const bool none = [] { const char* v = std::getenv("MP4X_DRAW_NONE"); return v && std::atoi(v); }();
    if (none) return true;
    for (int i = 0; i < g.targets.numColors; i++)
        if (g.targets.colors[i].texture) return ScreenTarget(g.targets.colors[i]);
    return ScreenTarget(g.targets.depth);
}

// May this draw be missing for a few frames (MP4_GL_ASYNC=2)? Not when what it makes may be kept or read by later passes
// as a whole: shadow maps, cube maps and lookup tables (no screen target), full-screen passes and 2D (six vertices or
// fewer, or no depth test), and programs that write memory or images.
bool LeaveOut(const GpuState& g, const DrawCmd& d) {
    if (d.count <= 6 || !(g.depthStencil.flags & 1) || !ScreenTarget(g.targets.depth)) return false;
    for (int i = 0; i < g.targets.numColors; i++)
        if (g.targets.colors[i].texture && !ScreenTarget(g.targets.colors[i])) return false;
    if (!g.program) return false;
    for (const auto& t : g.program->stages)
        if (t.writesGlobalMemory || !t.images.empty()) return false;
    return true;
}

uint64_t VariantOf(const GpuState& g, bool feedback, bool* dualSource) {
    // dual-source blending draws to target 0 only, and integer targets do not blend
    uint64_t intOutputs = IntegerOutputs(g);
    *dualSource = DualSource(g) && !(intOutputs & 3);
    if (*dualSource) intOutputs = 0;
    return IntegerInputs(g) | (feedback ? kFeedbackVariant : 0) | intOutputs << kIntegerOutputShift | (*dualSource ? kDualSourceVariant : 0);
}

// Vulkan: a draw used to give its program to the compilers when it was its turn and to wait, then the next one did: with a driver
// that has to compile, the first image of a level waited for one program after the other. OpenGL's drivers compile with the link.
bool WantsPrograms() {
    static const bool on = EnvInt("MP4_VKANNOUNCE", 1) != 0;
    return on && gVulkan && gPrewarmOn > 0 && gParallelCompile;
}
bool Coming(GpuState& g, const DrawCmd* d, ComingProgram* c) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (d && ScreenSkipped(g)) return false;
    bool dualSource;
    c->program = g.program;
    c->variant = d ? VariantOf(g, false, &dualSource) : 0;
    c->intTextures = IntegerTextures(g, VariantsOf(g.program));
    c->raster = (uint32_t)(DeviceDepthMode() == 1) | (uint32_t)g.depthClamp << 1 | (g.polygon.polygonMode < 2u ? g.polygon.polygonMode : 2u) << 2;
    c->needed = !d || !LeaveOut(g, *d);
    return true;
}
void Announce(std::vector<ComingProgram> programs) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    HitchTimer hitch(kHitchLink, 0);
    std::stable_partition(programs.begin(), programs.end(), [](const ComingProgram& c) { return c.needed; });
    int fresh = 0, linking = 0, seen = 0;
    std::vector<char> again;  // one program may come with several variants, all of them for the first time
    for (const ComingProgram& c : programs) {
        again.push_back(c.program->announced == c.program->generation + 1);
        seen += !again.back();
    }
    for (const ComingProgram& c : programs) c.program->announced = c.program->generation + 1, c.program->announceAgain = false;
    for (size_t i = 0; i < programs.size(); i++) {
        const ComingProgram& c = programs[i];
        ProgramImpl* const impl = c.program;
        if (!again[i]) ListProgram(impl, &c), gAnnounced++;
        GlProgram*& p = VariantsOf(impl)->variants[{c.variant, c.intTextures}];
        if (!p) {  // Prewarm's turn has not come, or it took another variant
            {
                std::lock_guard<std::mutex> queue(gPrewarmMutex);
                gPrewarm.erase(std::remove(gPrewarm.begin(), gPrewarm.end(), impl), gPrewarm.end());
            }
            DrawnWith(impl, c.variant);
            p = Link(impl, c.variant, c.intTextures, true);
            gPrewarmed++;
            fresh++;
        }
        linking += p->pending;
        if (p->pending && p->job && p->job->done && !gHoldLinks) FinishLink(impl, p);  // also so that DropIdlePrograms leaves it
        if (p->pending && p->job) {
            p->job->rasters |= 1u << (c.raster & 31);
            HurryLink(p->job, c.needed, c.needed);
        } else if (p->pending) {
            vk::HurryProgram(p->id, c.needed ? vk::Asks::Needed : vk::Asks::Object);
        } else if (p->ok) {
            vk::PrepareProgram(p->id, c.raster, c.needed ? vk::Asks::Needed : vk::Asks::Object);
        }
        impl->announceAgain |= !c.needed && (p->pending || (p->ok && !vk::ShadersReady(p->id, c.raster)));
    }
    if (gHitchDetails.load(std::memory_order_relaxed) && seen > 1) port::Log("hitch: a submit has %d new programs: %d not begun, %d not linked", seen, fresh, linking);
}

// The game draws the depth of an opaque mesh first and its colors later, only where they match that depth. When only
// the color draw is left out, its shape stays open and shows what the target held before (the last picture). So from
// the next frame on the depth draw of the same indices is left out too, and the mesh is missing as a whole until its
// program is there. Only with MP4_GL_ASYNC=2.
struct MeshKey {
    uint64_t index;
    int first, count, baseVertex, indexType;
    bool operator==(const MeshKey& o) const {
        return index == o.index && first == o.first && count == o.count && baseVertex == o.baseVertex && indexType == o.indexType;
    }
};
struct MeshKeyHash {
    size_t operator()(const MeshKey& k) const {
        return (size_t)((k.index ^ (uint64_t)(uint32_t)k.count << 40 ^ (uint64_t)(uint32_t)k.first << 20 ^ (uint32_t)k.baseVertex) *
                        0x9E3779B97F4A7C15ull);
    }
};
struct MissingMesh {
    uint64_t colorsMissing = 0;  // gPresents when its color draw was last left out
    uint64_t depthMissing = 0;   // gPresents when its depth draw was
};
std::unordered_map<MeshKey, MissingMesh, MeshKeyHash> gMissingMeshes;
uint64_t gDepthLeftOut = 0;  // gl::DepthDrawsLeftOut
constexpr int kDepthEqual = 3;

// What this image lacks: opaque objects on the screen
struct MissingNow {
    int draws = 0;
    std::vector<LinkJobRef> jobs;  // of their programs, as far as they still link
    std::vector<GLuint> links;     // programs that the driver (or VkShader.cpp) links in threads of its own
} gMissingNow;
std::atomic<bool> gMenuOpen{false};    // MenuOpen
std::atomic<int64_t> gWorldTill{0};    // WorldShows, SteadyMs
std::atomic<int64_t> gHiddenTill{0};   // HidePicture, SteadyMs
std::atomic<bool> gHiddenSoftly{false};
std::atomic<int64_t> gKeptTill{0};     // KeepPicture, SteadyMs
std::atomic<bool> gHideNext{false};    // black at least for the next image, however long it takes: the first one in a room waits for its programs
std::atomic<uint64_t> gSceneRuns{0};  // calls of SceneRuns
std::atomic<bool> gCovered{false};    // WorldCovered
bool gUnseen = false;                 // the image that is presented: a film covers its world
std::atomic<int> gMissingLately{0};   // MissingLately
std::atomic<int64_t> gLateClock{0}, gOutsideAt{-1000}, gCoveredTill{-1000};  // OutsideLate: pictures so far, read by the game's thread too; then the light of the dome was last drawn
std::atomic<uint64_t> gPicturesHeld{0};
int64_t SteadyMs() {
    return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count();
}

// KeepPicture: also for two more, as the game is up to two images ahead
bool KeepsPicture() {
    static int more = 0;
    if (SteadyMs() < gKeptTill.load(std::memory_order_relaxed)) more = 2;
    else if (!more) return false;
    else more--;
    gMissingNow = {};  // of a picture that nobody sees
    return true;
}
// At a present: should the picture before stay on the screen, since this one lacks objects? Waits for their programs and pipelines, but
// for each new view no longer than kSceneMs in all (kPlayMs while the player is in control, and only for many objects). A scene waits as
// a whole, picture and sound: it used to go on in steps of 60 ms, one step of the game each, four times too slow for its sound.
bool HoldPicture() {
    constexpr double kSceneMs = 3000, kPlayMs = 250, kStepMs = 60, kSceneStepMs = 1000;
    constexpr int64_t kNewSceneViewMs = 400, kNewViewMs = 2000;  // without a missing object: what comes then is another view
    constexpr int kManyDraws = 8, kMaxLines = 100;
    static double spent = 0;
    static int64_t lastMissing = 0, since = 0;  // since: the picture stands still, 0: it does not
    static int lines = 0, most = 0;
    const MissingNow missing = std::exchange(gMissingNow, {});
    gMissingLately.store(missing.draws, std::memory_order_relaxed);
    gLateClock.fetch_add(1, std::memory_order_relaxed);
    // the game is up to two images ahead: the last covered ones come here after it has uncovered the world
    const bool unseen = gUnseen = gCovered.load(std::memory_order_acquire) || gLateClock.load(std::memory_order_relaxed) - gCoveredTill.load(std::memory_order_relaxed) <= 2;
    // The screen stays for the level's programs long after LoadingScreen, which ends with the reading of files
    const bool waits = gVulkan && ahead::Now().waits > 0;
    if (gVulkan) vk::LaterAtOnce(waits);
    const int64_t now = SteadyMs();
    static uint64_t steps = 0;
    static int without = 4;  // presents since the last step of a scene: slow computers take long for one
    const uint64_t steppedNow = gSceneRuns.load(std::memory_order_relaxed);
    without = steppedNow == steps ? std::min(without + 1, 4) : 0;
    steps = steppedNow;
    const bool scene = without < 4;
    const auto show = [&] {
        if (since && now - since >= 100 && lines < kMaxLines && ++lines)
            port::Log("gl: the picture stood still for %d ms, up to %d objects had no program yet, %d still have none", (int)(now - since), most, missing.draws);
        since = 0, most = 0;
        if (gVulkan) vk::ForgetMissing(), vk::AllAtOnce(LoadingScreen() || unseen || waits);
        return false;
    };
    if (!missing.draws || gHoldLinks || LoadingScreen() || unseen) return show();
    if (now - lastMissing > (scene ? kNewSceneViewMs : kNewViewMs)) spent = 0;
    if (spent >= (scene ? kSceneMs : kPlayMs) || (!scene && missing.draws < kManyDraws)) {
        lastMissing = now;
        return show();
    }
    HitchTimer hitch(kHitchHold, (uint64_t)missing.draws);
    if (!since) since = now;
    if (gVulkan) vk::AllAtOnce(true);
    else LinkWithoutLimit();
    most = std::max(most, missing.draws);
    const auto start = std::chrono::steady_clock::now();
    double ms = 0;
    const auto links = [](GLuint id) {
        GLint done = GL_TRUE;
        glf.GetProgramiv(id, 0x91B1 /*GL_COMPLETION_STATUS_KHR*/, &done);
        return !done;
    };
    const double longest = scene ? std::min(kSceneStepMs, std::max(kSceneMs - spent, kStepMs)) : kStepMs;
    do {
        std::this_thread::sleep_for(std::chrono::milliseconds(2));
        ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start).count();
        if (scene && ms >= kStepMs) port::pause::SceneWaits(true);  // SceneClock makes up a shorter wait
    } while (ms < longest && ((gVulkan && !vk::MissingReady()) ||
                              std::any_of(missing.jobs.begin(), missing.jobs.end(), [](const LinkJobRef& j) { return !j->done.load(); }) ||
                              std::any_of(missing.links.begin(), missing.links.end(), links)));
    port::pause::SceneWaits(false);
    CollectLinks(true);
    spent += ms + std::clamp((double)(now - lastMissing), 0.0, 50.0);  // the image itself takes time too
    lastMissing = SteadyMs();
    gPicturesHeld++;
    if (gVulkan) vk::ForgetMissing();
    WatchCompileStall(false);
    return true;
}

MeshKey KeyOf(const DrawCmd& d) { return {d.indexAddress, d.first, d.count, d.baseVertex, d.indexType}; }
// an opaque draw that relies on a depth drawn before it
bool OnEarlierDepth(const GpuState& g) {
    return (g.depthStencil.flags & 1) && ((g.depthStencil.flags & 2) || g.depthStencil.depthFunc == kDepthEqual) &&
           g.targets.numColors > 0 && !(g.color.blendEnable & 1);
}
bool DrawsDepth(const GpuState& g) {
    return (g.depthStencil.flags & 3) == 1 && g.depthStencil.depthFunc != kDepthEqual;
}

// Is this the depth draw of a mesh whose colors were missing in the last frame? Forgets meshes that are complete again.
bool DepthLeftOut(const GpuState& g, const DrawCmd& d) {
    if (gMissingMeshes.empty() || d.indexType < 0 || !DrawsDepth(g)) return false;
    auto it = gMissingMeshes.find(KeyOf(d));
    if (it == gMissingMeshes.end() || !LeaveOut(g, d)) return false;
    MissingMesh& m = it->second;
    if (m.depthMissing != gPresents) {
        if (m.colorsMissing == gPresents) return false;  // missing since this frame: its depth is there already
        if (m.colorsMissing + 1 != gPresents) {
            gMissingMeshes.erase(it);
            return false;
        }
        m.depthMissing = gPresents;
    }
    return true;
}

void ClearColor(GpuState& g, const ClearColorCmd& c) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (!Ensure() || c.index < 0 || c.index >= g.targets.numColors || !g.targets.colors[c.index].texture) return;
    if (ScreenSkipped(g)) return;
    if (Skipped()) {
        BindTargets(g);
        if (Tracing()) TraceTargets("clear skipped (gl::SetDrawFilter)");
        DrawDone();
        return;
    }
    GLuint fbo = BindTargets(g);
    ApplyViewportScissor(g);
    InvalidateState();
    glf.Disable(GL_RASTERIZER_DISCARD);
    glf.ColorMaski((GLuint)c.index, (c.mask & 1) != 0, (c.mask & 2) != 0, (c.mask & 4) != 0, (c.mask & 8) != 0);
    if (c.kind == 0) glf.ClearNamedFramebufferfv(fbo, GL_COLOR, c.index, reinterpret_cast<const GLfloat*>(c.value));
    else if (c.kind == 1) glf.ClearNamedFramebufferiv(fbo, GL_COLOR, c.index, reinterpret_cast<const GLint*>(c.value));
    else glf.ClearNamedFramebufferuiv(fbo, GL_COLOR, c.index, c.value);
    TargetsWritten();
    if (Tracing()) {
        float v[4];
        std::memcpy(v, c.value, sizeof(v));
        char what[96];
        std::snprintf(what, sizeof(what), "clear %d kind %d %g %g %g %g", c.index, c.kind, v[0], v[1], v[2], v[3]);
        TraceTargets(what);
    }
    DrawDone();
}

// A clear that leaves nothing of what a depth target held: a mirror that would only be filled from memory for it stays empty. The game makes a new
// shadow map for a light that comes into view, with a clear first: up to 128 MiB of leftovers went to the card for one, twice in a row (each of its
// images has its own), and a scene stood still for 0.1 s at such a cut
void NothingLeft(const GpuState& g, const ClearDepthCmd& c) {
    GlTexture* const t = TextureFor(TextureOf(g.targets.depth.texture), false);
    if (!t || !t->cpuDirty || !c.depthMask || t->format.format != GL_DEPTH_COMPONENT || Multisampled(*t) || !t->pages.empty()) return;
    const TextureDesc& d = t->desc;
    if (d.levels > 1 || LayerCount(d, 0) != 1) return;
    const int* const s = g.scissors[0];
    if (s[2] < 1 << 29 && (s[0] > 0 || s[1] > 0 || s[0] + s[2] < d.width || s[1] + s[3] < d.height)) return;
    t->cpuDirty = false;
    gClearsAhead++;
    gAhead.erase({t->key ? t->key : t->data, DescKey(d)});
}

void ClearDepthStencil(GpuState& g, const ClearDepthCmd& c) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (!Ensure() || !g.targets.depth.texture || ScreenSkipped(g)) return;
    NothingLeft(g, c);
    GLuint fbo = BindTargets(g);
    ApplyViewportScissor(g);
    InvalidateState();
    glf.Disable(GL_RASTERIZER_DISCARD);
    glf.DepthMask(c.depthMask ? GL_TRUE : GL_FALSE);
    glf.StencilMaskSeparate(GL_FRONT_AND_BACK, (GLuint)c.stencilMask);
    GlTexture* d = TextureFor(TextureOf(g.targets.depth.texture));
    if (d && d->format.format == GL_DEPTH_STENCIL) glf.ClearNamedFramebufferfi(fbo, GL_DEPTH_STENCIL, 0, c.depth, c.stencil);
    else if (d && d->format.format == GL_STENCIL_INDEX) {
        GLint s = c.stencil;
        glf.ClearNamedFramebufferiv(fbo, GL_STENCIL, 0, &s);
    } else {
        glf.ClearNamedFramebufferfv(fbo, GL_DEPTH, 0, &c.depth);
    }
    TargetsWritten();
    if (Watched(TextureOf(g.targets.depth.texture)))
        WatchLog("clear depth %g mask %d scissor %d,%d %dx%d -> %p", c.depth, (int)c.depthMask, g.scissors[0][0], g.scissors[0][1],
                 g.scissors[0][2], g.scissors[0][3], (void*)TextureOf(g.targets.depth.texture)->data);
    if (Tracing())
        port::Log("gltrace: clear depth %g mask %d stencil %d mask %X -> %s", c.depth, (int)c.depthMask, c.stencil, c.stencilMask,
                  Brightest(d, ViewLevel(g.targets.depth.hasView, g.targets.depth.view)).c_str());
}

// NVNcounterType -> GL query target (unverified NVN values; 0 timestamp is handled by the caller)
GLenum CounterTarget(int counter) {
    switch (counter) {
    case 1: return GL_SAMPLES_PASSED;
    case 2: return 0x82EE;   // VERTICES_SUBMITTED (pipeline statistics, GL 4.6 / ARB)
    case 3: return 0x82EF;   // PRIMITIVES_SUBMITTED
    case 4: return 0x82F0;   // VERTEX_SHADER_INVOCATIONS
    case 5: return 0x82F1;   // TESS_CONTROL_SHADER_PATCHES
    case 6: return 0x82F2;   // TESS_EVALUATION_SHADER_INVOCATIONS
    case 7: return 0x887F;   // GEOMETRY_SHADER_INVOCATIONS
    case 8: return 0x82F4;   // FRAGMENT_SHADER_INVOCATIONS
    case 10: return 0x82F3;  // GEOMETRY_SHADER_PRIMITIVES_EMITTED
    case 11: return 0x82F6;  // CLIPPING_INPUT_PRIMITIVES
    case 12: return 0x82F7;  // CLIPPING_OUTPUT_PRIMITIVES
    case 13: return GL_PRIMITIVES_GENERATED;
    case 14: return GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN;
    default: return 0;
    }
}

// A GL query per counter stays open between reports; each report closes it, adds the result to
// the running total and opens the next one.
// With read-backs behind the GPU a report starts the reading of the queries since the last one; the thread adds them up
// in `later`. ResetCounter needs no result: it drops the open query.
struct Counter {
    GLuint queries[16] = {};  // in turn: the GPU may not be done with the last ones
    int turn = 0;
    GLuint query = 0;
    bool active = false;
    uint64_t total = 0;  // known on this side: draws left out, queries that were waited for
    std::shared_ptr<uint64_t> later = std::make_shared<uint64_t>(0);
};
std::map<int, Counter> gCounters;

void Harvest(Counter& c, GLenum target) {
    if (!c.active) return;
    glf.EndQuery(target);
    GLuint64 v = 0;
    HitchTimer hitch(kHitchGpuWait);
    glf.GetQueryObjectui64v(c.query, GL_QUERY_RESULT, &v);
    c.total += v;
    c.active = false;
}

void Restart(Counter& c, GLenum target) {
    while (glf.GetError() != GL_NO_ERROR) {
    }
    if (!c.queries[0]) glf.CreateQueries(target, (GLsizei)std::size(c.queries), c.queries);
    c.query = c.queries[c.turn++ % std::size(c.queries)];
    glf.BeginQuery(target, c.query);
    c.active = glf.GetError() == GL_NO_ERROR;
    if (!c.active) {
        char k[32];
        std::snprintf(k, sizeof(k), "gl-counter-%x", target);
        port::LogOnce(k, "gl: query 0x%X not supported by the driver (counter stays 0)", target);
    }
}

void ResetCounter(int counter) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    GLenum target = CounterTarget(counter);
    if (!target || !Ensure()) return;
    Counter& c = gCounters[counter];
    if (c.active) glf.EndQuery(target);
    c.active = false;
    c.total = 0;
    c.later = std::make_shared<uint64_t>(0);
    Restart(c, target);
}

void Report(uint64_t address, const void* data, size_t size) {
    void* to = reinterpret_cast<void*>((uintptr_t)address);
    // in order: a value or time that is there tells the game that everything before it is
    if (gDirtyHomes) {
        std::lock_guard<std::recursive_mutex> lock(gMutex);
        if (Ensure()) FlushHomes();
    }
    if (readback::Done() != readback::Added()) {
        std::lock_guard<std::recursive_mutex> lock(gMutex);
        if (size <= sizeof(readback::Job::data) && Ensure() && ReadsLater()) {
            readback::Job job;
            job.to = to, job.size = size;
            std::memcpy(job.data, data, size);
            AddRead(std::move(job), size);
            return;
        }
        if (Ensure()) FinishAllReads();
    }
    std::memcpy(to, data, size);
}

void ReportCounter(int counter, uint64_t address, uint64_t time) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    GLenum target = CounterTarget(counter);
    uint64_t data[2] = {0, time};
    if (!target || !Ensure()) return Report(address, data, 16);
    Counter& c = gCounters[counter];
    if (ReadsLater()) {
        if (c.active) {
            glf.EndQuery(target);
            c.active = false;
            size_t offset;
            readback::Job add;
            add.kind = readback::Job::kAdd;
            add.ringEnd = AllocRead(8, &offset);
            add.from = gReadMap + offset;
            add.sum = c.later;
            glf.BindBuffer(kQueryBuffer, gReadBuffer);
            glf.GetQueryObjectui64v(c.query, GL_QUERY_RESULT, reinterpret_cast<GLuint64*>(offset));
            glf.BindBuffer(kQueryBuffer, 0);
            AddRead(std::move(add), 0);
        }
        readback::Job job;
        job.kind = readback::Job::kCounter;
        job.to = reinterpret_cast<void*>((uintptr_t)address);
        job.sum = c.later;
        job.data[0] = c.total, job.data[1] = time;
        AddRead(std::move(job), 16);
        gReadStats.counters++;
    } else {
        FinishAllReads();
        c.total += *c.later;
        *c.later = 0;
        Harvest(c, target);
        data[0] = c.total;
        std::memcpy(reinterpret_cast<void*>((uintptr_t)address), data, 16);
    }
    Restart(c, target);
}

// How many points, lines or triangles a draw without tessellation and geometry shader makes; -1: not known here
int64_t PrimitivesOf(int primitive, int64_t n) {  // of n vertices in a row
    switch (primitive) {
    case 0: return n;
    case 1: return n / 2;
    case 2: return n >= 2 ? n : 0;
    case 3: return std::max<int64_t>(0, n - 1);
    case 4: return n / 3;
    case 5:
    case 6: return std::max<int64_t>(0, n - 2);
    case 7: return n / 4 * 2;        // as ExpandQuads makes them
    case 8: return std::max<int64_t>(0, (n - 2) / 2 * 2);
    default: return -1;
    }
}
template <typename T>
int64_t PrimitivesBetween(int primitive, const T* index, int64_t n, uint32_t restart) {
    int64_t all = 0, from = 0;
    for (int64_t i = 0; i < n; i++)
        if (index[i] == restart) all += PrimitivesOf(primitive, i - from), from = i + 1;
    return all + PrimitivesOf(primitive, n - from);
}
int64_t PrimitivesOf(const GpuState& g, const DrawCmd& d) {
    const int64_t n = std::max(0, d.count), copies = std::max(1, d.instanceCount);
    int64_t each = PrimitivesOf(d.primitive, n);
    if (each < 0) return -1;
    if (d.indexType >= 0 && g.primitiveRestart && n) {
        // The game leaves restart on for whole groups of meshes. Not looking meant waiting for the GPU twice per mesh, 20 ms per picture
        if (d.primitive >= 7) return -1;
        const void* const index = reinterpret_cast<const void*>((uintptr_t)d.indexAddress);
        FinishReads(index, (size_t)n * (size_t)NvnEnums::IndexSize(d.indexType));
        each = d.indexType == 0   ? PrimitivesBetween(d.primitive, static_cast<const uint8_t*>(index), n, g.restartIndex)
               : d.indexType == 1 ? PrimitivesBetween(d.primitive, static_cast<const uint16_t*>(index), n, g.restartIndex)
                                  : PrimitivesBetween(d.primitive, static_cast<const uint32_t*>(index), n, g.restartIndex);
    }
    return each * copies;
}

// Captures one draw: the outputs go to a GL buffer and from there into the game's memory. Behind the GPU (ReadBack.h)
// when the number of primitives is known; the thread there distributes the words if the game's layout is not GL's.
struct FeedbackScope {
    GpuState& g;
    GlProgram* p;
    FeedbackLayout plan;
    size_t room = 0;   // bytes of the GL buffer: whole primitives that fit into every buffer of the game
    int vertices = 0;  // per primitive
    GLuint query = 0;
    readback::Job job;  // behind the GPU: size not 0, all of GL's buffer
    bool plain = false;  // the game's one buffer gets it as it is

    FeedbackScope(GpuState& state, GlProgram* program, const DrawCmd& d) : g(state), p(program) {
        if (p && !p->feedbackStride) {
            port::LogOnce("gl-feedback-none", "gl: transform feedback with a program without outputs");
            p = nullptr;
        }
        if (!p) return;
        plan = FeedbackPlan(g, p);
        GLenum mode = p->feedbackMode;
        if (!mode) mode = d.primitive == 0 ? GL_POINTS : d.primitive < 4 ? GL_LINES : GL_TRIANGLES;
        vertices = mode == GL_POINTS ? 1 : mode == GL_LINES ? 2 : 3;
        // without a stage that makes primitives a draw captures at most three vertices per index
        uint64_t most = p->feedbackMode ? ~0ull : 3ull * (uint64_t)std::max(0, d.count) * (uint64_t)std::max(1, d.instanceCount);
        for (int b = 0; b < kFeedbackSlots; b++) {
            if (plan.words[b].empty()) continue;
            const uint64_t size = g.feedback[b].size;
            most = std::min(most, (size - std::min<uint64_t>(g.feedbackUsed[b], size)) / plan.stride[b]);
        }
        most = plan.Used() ? most / (uint64_t)vertices : 0;
        if (!most) {
            p = nullptr;
            return;
        }
        room = (size_t)most * (size_t)vertices * p->feedbackStride;
        const int64_t primitives = p->feedbackVertex ? PrimitivesOf(g, d) : -1;
        const size_t bytes = std::min((size_t)most, (size_t)std::max<int64_t>(0, primitives)) * (size_t)vertices * p->feedbackStride;
        plain = plan.Used() == 1 && plan.stride[0] == p->feedbackStride && plan.words[0] == p->feedbackWords;
        bool mapped = false;
        for (int b = 0; b < kFeedbackSlots; b++)
            if (!plan.words[b].empty()) mapped |= PoolMemoryMapped(To(b), bytes / p->feedbackStride * plan.stride[b]);
        if (primitives == 0) {
            p = nullptr;
            return;
        }
        if (primitives > 0 && bytes <= kReadRing / 4 && !mapped && ReadsLater()) {
            size_t offset;
            job.kind = readback::Job::kCopy;
            job.ringEnd = AllocRead(bytes, &offset);
            job.from = gReadMap + offset, job.size = bytes;
            glf.BindBufferRange(GL_TRANSFORM_FEEDBACK_BUFFER, 0, gReadBuffer, (GLintptr)offset, (GLsizeiptr)bytes);
            glf.BeginTransformFeedback(mode);  // counter 14's query goes on
            return;
        }
        const char* const why = !p->feedbackVertex ? "not the vertex shader's outputs" : primitives < 0 ? "quads with restart" : mapped ? "into mapped pages"
                                : bytes > kReadRing / 4 ? "too large" : "read-backs wait";
        port::LogOnce(why, "gl: a vertex capture waits for the GPU: %s (primitive %d, %d vertices, %d times)", why, d.primitive, d.count, d.instanceCount);
        static GLuint buffer = 0, written = 0;
        if (!buffer) glf.CreateBuffers(1, &buffer);
        if (!written) glf.CreateQueries(GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN, 1, &written);
        id = buffer;
        query = written;
        glf.NamedBufferData(id, (GLsizeiptr)room, nullptr, GL_STREAM_READ);
        glf.BindBufferBase(GL_TRANSFORM_FEEDBACK_BUFFER, 0, id);
        // one query per target: counter 14 pauses and gets this draw's result
        auto it = gCounters.find(14);
        if (it != gCounters.end()) Harvest(it->second, GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN);
        glf.BeginQuery(GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN, query);
        glf.BeginTransformFeedback(mode);
    }
    void End() {
        if (!p) return;
        glf.EndTransformFeedback();
        if (job.size) {
            for (int b = 0; b < kFeedbackSlots; b++) {
                if (plan.words[b].empty()) continue;
                readback::Job part = job;
                void* const to = part.to = To(b);
                if (!plain) {
                    part.kind = readback::Job::kPicked, part.picks = Picks(b);
                    part.fromStride = p->feedbackStride, part.toStride = plan.stride[b];
                    part.size = job.size / part.fromStride * part.toStride;
                }
                const size_t size = part.size;
                AddRead(std::move(part), size);
                GlCpuWroteRange(to, size);  // a mirror of this memory is old; its upload waits for the read
                g.feedbackUsed[b] += size;
            }
            gReadStats.captures++;
            p = nullptr;
            return;
        }
        glf.EndQuery(GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN);
        GLuint64 count = 0;
        HitchTimer hitch(kHitchGpuWait);  // and the read back below
        glf.GetQueryObjectui64v(query, GL_QUERY_RESULT, &count);
        const size_t from = p->feedbackStride;
        const size_t n = std::min(room / from, (size_t)count * (size_t)vertices);
        if (n) {
            static std::vector<uint8_t> captured;
            captured.resize(n * from);
            glf.MemoryBarrier(GL_BUFFER_UPDATE_BARRIER_BIT);
            glf.GetNamedBufferSubData(id, 0, (GLsizeiptr)captured.size(), captured.data());
            for (int b = 0; b < kFeedbackSlots; b++)
                if (!plan.words[b].empty()) Store(b, captured.data(), n);
            gUploaded.clear();
        }
        auto it = gCounters.find(14);
        if (it != gCounters.end()) {
            it->second.total += count;
            Restart(it->second, GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN);
        }
        p = nullptr;
    }
    void* To(int b) const { return reinterpret_cast<void*>((uintptr_t)(g.feedback[b].address + g.feedbackUsed[b])); }
    std::vector<std::pair<uint32_t, uint32_t>> Picks(int b) const {  // to, from: within a vertex
        std::vector<std::pair<uint32_t, uint32_t>> picks;
        for (size_t i = 0; i < plan.words[b].size(); i++)
            for (size_t k = 0; k < p->feedbackWords.size(); k++)
                if (p->feedbackWords[k] == plan.words[b][i]) picks.push_back({(uint32_t)i * 4, (uint32_t)k * 4});
        return picks;
    }
    void Store(int b, const uint8_t* captured, size_t n) {
        const std::vector<uint8_t>& words = plan.words[b];
        const size_t stride = plan.stride[b], from = p->feedbackStride;
        uint8_t* to = static_cast<uint8_t*>(To(b));
        FinishReads(to, n * stride);
        if (stride == from && words == p->feedbackWords) {
            std::memcpy(to, captured, n * stride);
        } else {
            const auto moves = Picks(b);
            for (size_t v = 0; v < n; v++)
                for (const auto& [t, f] : moves) std::memcpy(to + v * stride + t, captured + v * from + f, 4);
        }
        PoolMemoryWritten(to, n * stride);
        g.feedbackUsed[b] += n * stride;
    }
    GLuint id = 0;
};

// MP4_GLTRACE_CLEAR=1: in the traced frame every color target is cleared to magenta (0.5, 0, 0.5) before
// the first draw into it, so a draw that writes nothing differs from one that writes black.
void TraceMarkTargets(GLuint fbo) {
    static const bool on = EnvInt("MP4_GLTRACE_CLEAR", 0) != 0;
    if (!on || !Tracing()) return;
    static std::set<GLuint> done;
    for (size_t i = 0; i < gBoundTargets.size(); i++) {
        const GlTexture* t = gBoundTargets[i];
        if (!t || done.count(t->id)) continue;
        const bool depth = t->format.format == GL_DEPTH_COMPONENT || t->format.format == GL_DEPTH_STENCIL ||
                           t->format.format == GL_STENCIL_INDEX;
        if (depth || IsIntegerFormat(t->format)) continue;
        done.insert(t->id);
        const float marker[4] = {0.5f, 0.0f, 0.5f, 1.0f};
        glf.Disable(GL_SCISSOR_TEST);
        glf.ColorMaski((GLuint)i, GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
        glf.ClearNamedFramebufferfv(fbo, GL_COLOR, (GLint)i, marker);
        InvalidateState();
    }
}

// MP4_GLDBG=<shader hash>:<op>[,<op>] changes the GL state of the draws whose program contains that shader
// (ops: nodepth, nocull, nozwrite); a debugging aid for "this draw leaves no pixels". Invalidates the state shadow.
void DebugOverride(GpuState& g) {
    static const char* spec = std::getenv("MP4_GLDBG");
    if (!spec || !g.program) return;
    static uint64_t hash = std::strtoull(spec, nullptr, 16);
    bool hit = false;
    for (uint64_t h : g.program->hashes) hit |= h == hash;
    if (!hit) return;
    if (std::strstr(spec, "nodepth")) glf.Disable(GL_DEPTH_TEST);
    if (std::strstr(spec, "nocull")) glf.Disable(GL_CULL_FACE);
    if (std::strstr(spec, "nozwrite")) glf.DepthMask(GL_FALSE);
    port::LogOnce("gl-dbg", "gl: MP4_GLDBG override applied");
    gStateValid = false;
}

void AmbientBefore(GpuState& g);
void Fsr3Before(GpuState& g, GlProgram* p);
void HdrBefore(GpuState& g, GlProgram* p);
void Fsr3Present();
void MoveNote(GpuState& g, const DrawCmd& d, size_t indices, uint32_t integers);
void MirrorBind(GpuState& g, GLuint unit);
// The afternoon sun of Sol Valley shines with a halo around it: an effect of its room, over all else. The halo has a shader of its own, the shine is
// one quad (known by its colour: the place is in the vertices), and the rings in the lens have their place first in their own uniforms, about 11 km
// away; no other effect is farther than the valley is wide. With "Time of Day" the sun is somewhere else
bool ShineOfPaintedSun(const GpuState& g, const DrawCmd& d) {
    constexpr uint32_t kTested = 1;
    constexpr float kShine[3] = {2.22f, 1.16f, 0.82f};
    constexpr uint64_t kHalo = 0x7c98194c5e1571cf;
    if (!(g.color.blendEnable & 1)) return false;
    const auto moved = [] {
        daytime::Sky sky;
        return daytime::Current(&sky) && sky.amount > 0.5f && !daytime::InPaintedPlace(sky.sun);
    };
    if ((d.count == 24 || d.count == 120) && g.program && PixelShader(g.program) == kHalo) return moved();
    if (d.count > 18 || !(g.depthStencil.flags & kTested) || NvnEnums::Compare(g.depthStencil.depthFunc) != GL_ALWAYS) return false;
    const auto first = [&](int stage, int slot, float (&to)[3]) {
        const BufferRange& own = g.uniforms[stage][slot];
        if (own.address == 0 || own.size < sizeof to) return false;
        std::memcpy(to, reinterpret_cast<const void*>((uintptr_t)own.address), sizeof to);
        return true;
    };
    float at[3], colour[3];
    const bool ring = first(0, 1, at) && std::hypot(at[0], at[2]) > 8000 && std::hypot(at[0], at[2]) < 30000;
    const bool shine = d.count == 6 && first(1, 0, colour) && std::abs(colour[0] - kShine[0]) + std::abs(colour[1] - kShine[1]) + std::abs(colour[2] - kShine[2]) < 0.02f;
    return (ring || shine) && moved();
}

void Draw(GpuState& g, const DrawCmd& d) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (!Ensure()) return;
    gDrawsAsked++;
    if (ShineOfPaintedSun(g, d)) return;
    const bool feedback = g.feedbackActive && g.feedback[0].address;
    if (!feedback && ScreenSkipped(g)) {
        gCounters[1].total += 1 << 16;  // occlusion tests in it count as visible
        return;
    }
    PhaseTo(kPhProgram);
    Prewarm();
    const bool parts = !feedback && AsyncDraws() == 2;
    if (parts && DepthLeftOut(g, d)) {
        PhaseTo(-1);
        gMissingNow.draws++;
        gCounters[1].total++;  // an occlusion test counts as visible
        gDepthLeftOut++;
        return;
    }
    // MP4_GL_ASYNC: draws whose program still links in the background are left out (no stall, missing for a
    // frame or a few) instead of waited for; never draws that capture vertices
    const bool indirect = gIndirectAt != SIZE_MAX;  // not ready: gl::DrawIndirect says so and its caller looks whether anything is drawn
    const bool wait = !indirect && (feedback || !gParallelCompile || !AsyncDraws() || (AsyncDraws() != 1 && !LeaveOut(g, d)));
    bool dualSource;
    const uint64_t variant = VariantOf(g, feedback, &dualSource);
    GlProgram* p = g.program ? ProgramFor(g.program, variant, IntegerTextures(g, VariantsOf(g.program)), wait) : nullptr;
    if (p && p->pending) {
        PhaseTo(-1);
        if (indirect) return void(gIndirectDrawn = false);
        gCounters[1].total++;  // an occlusion test counts as visible
        if (parts && d.indexType >= 0 && OnEarlierDepth(g)) gMissingMeshes[KeyOf(d)].colorsMissing = gPresents;
        // blended and without depth of its own: smoke, sparks, explosions
        const bool effect = (g.color.blendEnable & 1) && (g.depthStencil.flags & 2);
        if (p->job) HurryLink(p->job, effect);
        else if (gVulkan) vk::HurryProgram(p->id, effect ? vk::Asks::Effect : vk::Asks::Object);
        if (OnEarlierDepth(g) || DrawsDepth(g)) {
            gMissingNow.draws++;
            if (p->job) gMissingNow.jobs.push_back(p->job);
            else gMissingNow.links.push_back(p->id);
        }
        port::LogOnce("gl-draw-linking", "gl: a draw left out while its program links in the background (MP4_GL_ASYNC=0: wait)");
        return;
    }
    bool noDepth = false;
    if (parts && d.indexType >= 0 && !gMissingMeshes.empty() && OnEarlierDepth(g)) {
        // linked in the meantime, but this frame has no depth of it
        auto it = gMissingMeshes.find(KeyOf(d));
        noDepth = it != gMissingMeshes.end() && it->second.depthMissing == gPresents;
        if (noDepth && !vk::Running()) {
            gMissingNow.draws++;
            PhaseTo(-1);
            gCounters[1].total++;
            return;
        }
    }
    if (!p || !p->ok || p->compute) {
        PhaseTo(-1);
        port::LogOnce("gl-draw-noprog", "gl: draw without a usable program (skipped)");
        return;
    }
    PhaseTo(kPhTargets);
    AmbientBefore(g);
    Fsr3Before(g, p);
    HdrBefore(g, p);
    GLuint fbo = BindTargets(g, p->writesLayer, dualSource);
    TraceMarkTargets(fbo);
    if (Skipped()) {
        PhaseTo(-1);
        if (Tracing()) TraceTargets("draw skipped (gl::SetDrawFilter)");
        DrawDone();
        return;
    }
    if (g.targets.depth.texture && Watched(TextureOf(g.targets.depth.texture)))
        WatchLog("draw program %u count %d x%d view %g,%g %gx%g range %g-%g depth %X/%d -> depth %p", p->id, d.count,
                 std::max(1, d.instanceCount), g.viewports[0][0], g.viewports[0][1], g.viewports[0][2], g.viewports[0][3],
                 g.depthRanges[0][0], g.depthRanges[0][1], g.depthStencil.flags, g.depthStencil.depthFunc,
                 (void*)TextureOf(g.targets.depth.texture)->data);
    for (int i = 0; i < g.targets.numColors; i++)
        if (g.targets.colors[i].texture && Watched(TextureOf(g.targets.colors[i].texture)))
            WatchLog("draw program %u count %d -> color %d %p", p->id, d.count, i,
                     (void*)TextureOf(g.targets.colors[i].texture)->data);
    PhaseTo(kPhState);
    ApplyViewportScissor(g);
    ApplyState(g);
    DebugOverride(g);
    ApplySampleLocations(g, fbo);
    Set(GL_PROGRAM_POINT_SIZE, p->pointSize);  // else the size of nvnCommandBufferSetPointSize
    glf.UseProgram(p->id);
    if (p->alphaTestLoc >= 0) {  // NVN ColorState alpha test on target 0, done in the pixel shader
        uint32_t ref;
        std::memcpy(&ref, &g.alphaRef, 4);
        glf.ProgramUniform2ui(p->id, p->alphaTestLoc, g.color.alphaTest, ref);
    }
    if (p->shadowSoftLoc >= 0) {  // "Shadow Edges"; larger maps ("Shadow Resolution") have a larger grid and need more texels for the same width
        const int maps = port::settings::Value(port::settings::Shadows);
        const float scale = maps ? (float)maps : 0.5f;
        const float texels = port::settings::Value(port::settings::ShadowEdges) ? 1.5f * std::min(scale, 2.0f) : 0.0f;
        glf.ProgramUniform2f(p->id, p->shadowSoftLoc, texels, 32.0f * scale);
    }
    PhaseTo(kPhVertex);
    BeginCopies();
    glf.BindVertexArray(gVao);
    BindVertexInput(g, d);
    PhaseTo(kPhGmem);
    BuildGmem(g, p);
    gDrawParamsValid = true;
    gDrawParams[0] = d.indexType < 0 ? d.first : d.baseVertex;
    gDrawParams[1] = d.baseInstance;
    gDrawParams[2] = d.drawIndex;
    BindResources(g, p);  // switches to kPhUniforms, kPhTextures, kPhImages
    if (p->mirrorUnit >= 0) MirrorBind(g, (GLuint)p->mirrorUnit);
    PhaseTo(kPhDrawCall);
    GLsizei instances = std::max(1, d.instanceCount);
    const bool quads = d.primitive == 7 || d.primitive == 8;  // GL core has neither
    if (quads) {
        ExpandQuads(d, gQuadIndices);
        if (gQuadIndices.empty()) return PhaseTo(-1);
    }
    // copies first: no other command may use a buffer that transform feedback is writing
    size_t off = 0;
    if (quads) off = Stream((uint64_t)(uintptr_t)gQuadIndices.data(), gQuadIndices.size() * 4, 4, kCopyIndices, false);
    else if (d.indexType >= 0) off = Stream(d.indexAddress, (size_t)d.count * (size_t)NvnEnums::IndexSize(d.indexType), 4, kCopyIndices);
    // Vulkan's driver compiles only now that all state is known: left out as above until a thread has done it
    if (vk::Running() && (noDepth || indirect || (parts && LeaveOut(g, d)))) {
        const bool ready = vk::PipelineReady(quads ? GL_TRIANGLES : NvnEnums::Primitive(d.primitive));
        if (!ready || noDepth) {
            PhaseTo(-1);
            if (indirect) return void(gIndirectDrawn = false);
            gCounters[1].total++;
            if (OnEarlierDepth(g) || DrawsDepth(g)) gMissingNow.draws++;
            if (!ready && d.indexType >= 0 && OnEarlierDepth(g)) gMissingMeshes[KeyOf(d)].colorsMissing = gPresents;
            return;
        }
    }
    MarkGpu("draw", PixelShader(g.program), (int)g.viewports[0][2], (int)g.viewports[0][3], (int64_t)d.count * instances);
    FeedbackScope capture(g, feedback ? p : nullptr, d);
    const auto issue = [&] {
        if (quads) {
            glf.VertexArrayElementBuffer(gVao, gRing);
            glf.DrawElementsInstancedBaseVertexBaseInstance(GL_TRIANGLES, (GLsizei)gQuadIndices.size(), GL_UNSIGNED_INT,
                                                            reinterpret_cast<const void*>((uintptr_t)off), instances,
                                                            d.indexType < 0 ? 0 : d.baseVertex, (GLuint)d.baseInstance);
        } else if (indirect) {
            glf.BindBuffer(GL_DRAW_INDIRECT_BUFFER, gReadBuffer);
            glf.DrawArraysIndirect(NvnEnums::Primitive(d.primitive), reinterpret_cast<const void*>((uintptr_t)gIndirectAt));
        } else if (d.indexType < 0) {
            glf.DrawArraysInstancedBaseInstance(NvnEnums::Primitive(d.primitive), d.first, d.count, instances,
                                                (GLuint)d.baseInstance);
        } else {
            glf.VertexArrayElementBuffer(gVao, gRing);
            glf.DrawElementsInstancedBaseVertexBaseInstance(NvnEnums::Primitive(d.primitive), d.count,
                                                            NvnEnums::IndexType(d.indexType),
                                                            reinterpret_cast<const void*>((uintptr_t)off), instances,
                                                            d.baseVertex, (GLuint)d.baseInstance);
        }
    };
    // "Glow": the game's last step adds the blurred bright places to the picture. Another strength is a factor on that; over 1 it is added again
    const float glow = PixelShader(g.program) == kGlowShown ? GlowStrength() : 1.0f;
    if (glow == 1.0f) issue();
    else {
        for (float rest = glow; rest > 0.0f; rest -= 1.0f) {
            const float part = std::min(rest, 1.0f);
            glf.BlendFuncSeparatei(0, GL_CONSTANT_COLOR, GL_ONE, GL_ZERO, GL_ONE);
            glf.BlendColor(part, part, part, 1.0f);
            issue();
        }
        InvalidateState();
    }
    capture.End();
    MoveNote(g, d, off, (uint32_t)p->variant);
    gGlDraws++;
    PhaseTo(kPhPost);
    if (!g.rasterizerDiscard) TargetsWritten(&g);
    const bool nan = NanChecking();
    std::vector<GlTexture*> imagesWritten;
    if (nan) imagesWritten = gImagesWritten;
    ImagesWritten();
    WriteBackGmem(p);
    PhaseTo(-1);
    if (gProfiling) gProfileDraws++;
    if (nan) NanCheckAfter(g, "draw", p->id, imagesWritten, !g.rasterizerDiscard);
    if (Tracing()) {
        char what[400];
        std::snprintf(what, sizeof(what),
                      "draw prim %d count %d x%d program %u ubos %zu textures %zu view %g,%g %gx%g scissor %d,%d %dx%d "
                      "blend %X (%d,%d,%d/%d,%d,%d) off %X depth %X/%d stencil %X/%X ref %d/%d mask %X/%X range %g-%g cull %d/%d discard %d",
                      d.primitive, d.count, instances, p->id, p->ubos.size(), p->textures.size(), g.viewports[0][0],
                      g.viewports[0][1], g.viewports[0][2], g.viewports[0][3], g.scissors[0][0], g.scissors[0][1], g.scissors[0][2],
                      g.scissors[0][3],
                      g.color.blendEnable, g.blend[0].srcRgb, g.blend[0].dstRgb, g.blend[0].eqRgb, g.blend[0].srcAlpha,
                      g.blend[0].dstAlpha, g.blend[0].eqAlpha, g.channelMask.disabled, g.depthStencil.flags, g.depthStencil.depthFunc,
                      g.depthStencil.stencilFunc, g.depthStencil.ops[2], g.stencilRef[0], g.stencilRef[1], g.stencilValueMask[0],
                      g.stencilWriteMask[0],
                      g.depthRanges[0][0], g.depthRanges[0][1], g.polygon.cullFace, g.polygon.frontFace, g.rasterizerDiscard);
        TraceTargets(what);
    }
    DrawDone();
}

// The game's particles count themselves in a shader and then draw that many, mostly none. Reading the count meant waiting for the
// GPU once or twice per image, 4 ms on a slow processor
bool DrawIndirect(GpuState& g, int primitive, const void* args) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (gReads.empty() || !Ensure() || (g.feedbackActive && g.feedback[0].address)) return false;
    if (primitive == 2 || primitive > 6 || Skipped()) return false;  // line loops and quads are made from the number
    const uintptr_t from = (uintptr_t)args, to = from + 16;
    const ReadRange* last = nullptr;
    for (const ReadRange& r : gReads)
        if (r.from < to && from < r.to && r.number > readback::Done()) last = &r;
    if (!last || !last->uploaded || last->from > from || last->to < to) return false;
    uint32_t before[4];
    std::memcpy(before, args, sizeof(before));
    if (before[2] || before[3]) return false;  // the first vertex and instance are needed here; a shader only counts
    static std::vector<ReadPatch> patches;
    patches.clear();
    FinishReads(args, 16, &patches);
    if (patches.empty()) return false;
    const ReadPatch& p = patches.back();
    if (p.to || p.size != 16 || p.buffer != gReadBuffer) return false;
    gIndirectAt = p.from, gIndirectDrawn = true;
    Draw(g, DrawCmd{primitive, -1, 0, 1 << 20, 0, 0, 0, 1});
    gIndirectAt = SIZE_MAX;
    gReadStats.indirect += gIndirectDrawn;
    return gIndirectDrawn;
}

void Dispatch(GpuState& g, int x, int y, int z) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (!Ensure()) return;
    Prewarm();
    GlProgram* p = g.program ? ProgramFor(g.program, 0, IntegerTextures(g, VariantsOf(g.program))) : nullptr;
    if (!p || !p->ok || !p->compute) {
        port::LogOnce("gl-dispatch-noprog", "gl: dispatch without a compute program (skipped)");
        return;
    }
    glf.UseProgram(p->id);
    BeginCopies();
    BuildGmem(g, p);  // may copy into the ring
    gDrawParamsValid = false;
    BindResources(g, p);
    MarkGpu("dispatch", PixelShader(g.program), x, y, z);
    glf.DispatchCompute((GLuint)std::max(1, x), (GLuint)std::max(1, y), (GLuint)std::max(1, z));
    glf.MemoryBarrier(GL_ALL_BARRIER_BITS);
    const bool nan = NanChecking();
    std::vector<GlTexture*> imagesWritten;
    if (nan) imagesWritten = gImagesWritten;
    ImagesWritten();
    WriteBackGmem(p);
    if (nan) NanCheckAfter(g, "dispatch", p->id, imagesWritten, false);
    if (Tracing()) port::Log("gltrace: dispatch %dx%dx%d program %u", x, y, z, p->id);
}

// CopyTextureToTexture on the GPU, for textures whose newest content is there: through memory it costs a read-back
// (the CPU waits until the GPU has caught up) and an upload of the whole destination. False: not done, the caller
// copies in memory. Copies only bits, so both textures need the same GL format; linear destinations (the game may read
// them directly) stay in memory. Several textures over one memory (dynamic resolution, each with its own GL copy): only
// from the one the GPU wrote last, and only onto a whole texture, which is then the newest as a render target would be.
// The scan visor copies the scene's depth that way in every frame.
bool CopyTexture(const ViewRef& src, const CopyRegion& sr, const ViewRef& dst, const CopyRegion& dr) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    const TextureState *a = TextureOf(src.texture), *b = TextureOf(dst.texture);
    if (!a || !b || !a->data || !b->data || a->data == b->data || !glr.CopyImageSubData) return false;
    auto newer = [](const TextureState* ts) {
        auto range = gTexturesByData.equal_range(ts->data);
        return std::any_of(range.first, range.second, [](const auto& m) { return m.second->gpuNewer; });
    };
    if ((!newer(a) && !newer(b)) || !Ensure()) return false;
    auto no = [&](const char* why) {
        LogThroughMemory("copy from", a, 0, sr, why, b);
        LogThroughMemory("copy to", b, 0, dr, why, a);
        return false;
    };
    if (sr.width != dr.width || sr.height != dr.height || dr.width <= 0 || dr.height <= 0) return no("sizes");
    if (!IsBlockLinear(b->desc)) return no("linear");
    if (gTexturesByData.count(a->data) > 1) {
        auto range = gTexturesByData.equal_range(a->data);
        const GlTexture* last = nullptr;
        for (auto it = range.first; it != range.second; ++it)
            if (it->second->gpuNewer && (!last || it->second->wrote > last->wrote ||  // or as new, by a copy into both (below)
                                         (it->second->wrote == last->wrote && std::memcmp(&it->second->desc, &a->desc, sizeof(TextureDesc)) == 0)))
                last = it->second;
        if (!last || std::memcmp(&last->desc, &a->desc, sizeof(TextureDesc)) != 0) return no("source is not the newest");
    }
    const int la = ViewLevel(src.hasView, src.view), lb = ViewLevel(dst.hasView, dst.view);
    const int za = sr.zoffset + ((src.hasView && (src.view.setMask & 2)) ? src.view.minLayer : 0);
    const int zb = dr.zoffset + ((dst.hasView && (dst.view.setMask & 2)) ? dst.view.minLayer : 0);
    const int depth = std::max(1, dr.depth);
    auto inside = [&](const TextureState* ts, const CopyRegion& r, int level, int z) {
        return r.xoffset >= 0 && r.yoffset >= 0 && z >= 0 && level < std::max(1, ts->desc.levels) &&
               r.xoffset + r.width <= LevelWidth(ts->desc, level) && r.yoffset + r.height <= LevelHeight(ts->desc, level) &&
               z + depth <= LayerCount(ts->desc, level);
    };
    if (!inside(a, sr, la, za) || !inside(b, dr, lb, zb)) return no("region");
    const GlFormat fa = FormatOf(a->desc.format, a->desc.target == kTarget3D), fb = FormatOf(b->desc.format, b->desc.target == kTarget3D);
    auto usable = [](GLenum target) {  // 1D arrays count layers in y
        return target == GL_TEXTURE_2D || target == GL_TEXTURE_2D_ARRAY || target == GL_TEXTURE_3D ||
               target == GL_TEXTURE_CUBE_MAP || target == GL_TEXTURE_CUBE_MAP_ARRAY;
    };
    if (!fa.internal || fa.internal != fb.internal || fa.compressed || fa.astcDecode || fb.astcDecode ||
        !usable(TargetOf(a->desc)) || !usable(TargetOf(b->desc)))
        return no("formats");
    const bool whole = std::max(1, b->desc.levels) == 1 && dr.width == b->desc.width && dr.height == LevelHeight(b->desc, 0) &&
                       depth == LayerCount(b->desc, 0);
    static std::vector<GlTexture*> twins;
    twins.clear();
    const auto over = gTexturesByData.equal_range(b->data);
    // a part of the picture keeps the rest of it, so nothing of another size may be newer there. With dynamic resolution two sizes share the
    // memory all the time; the lava of the Flare Pool copies four such parts in every frame
    const GlTexture* newest = nullptr;
    for (auto it = over.first; it != over.second; ++it)
        if (it->second->gpuNewer && (!newest || it->second->wrote > newest->wrote)) newest = it->second;
    const bool otherSize = newest && (newest->desc.width != b->desc.width || newest->desc.height != b->desc.height);
    for (auto it = over.first; it != over.second; ++it) {
        const TextureDesc& d = it->second->desc;
        if (std::memcmp(&d, &b->desc, sizeof(TextureDesc)) == 0) continue;
        // the same picture under another description would miss the copy: it gets its own (else a whole image goes to memory and
        // back in every frame, 28 ms at 1920x1080 on a fast PC)
        if (std::max(1, b->desc.levels) == 1 && d.width == b->desc.width && d.height == b->desc.height) {
            const GlFormat& f = it->second->format;
            const LevelLayout x = LayoutOf(d, b->data, 0), y = LayoutOf(b->desc, b->data, 0);
            const bool same = it->second->pages.empty() && std::max(1, d.levels) == 1 && TargetOf(d) == TargetOf(b->desc) && LayerCount(d, 0) == LayerCount(b->desc, 0) &&
                              d.samples == b->desc.samples && IsBlockLinear(d) && x.bytes == y.bytes && x.gobsHigh == y.gobsHigh && x.gobsDeep == y.gobsDeep &&
                              f.internal && !f.compressed && !f.astcDecode && (f.internal == fb.internal || (!IsDepth(f) && !IsDepth(fb)));
            if (!same) return no("the target's memory has another description");
            twins.push_back(it->second);
            continue;
        }
        if (!whole && otherSize) return no("the target's memory is newer in another size");
    }
    GlTexture* from = TextureFor(a);
    GlTexture* to = TextureFor(b, !whole);  // a partial copy keeps the rest
    if (!whole && !newest && to && gTexturesByData.count(b->data) > 1) to->cpuDirty = true, Upload(*to);  // which is in memory: another one was read back
    if (!from || !to || !from->pages.empty() || !to->pages.empty()) return no("no texture");
    const int layers = LayerCount(b->desc, 0), height = LevelHeight(b->desc, 0);
    if (!whole && !twins.empty()) {  // the rest comes from the newest of them
        const GlTexture* last = to;
        for (const GlTexture* t : twins)
            if (t->gpuNewer && (!last->gpuNewer || t->wrote > last->wrote)) last = t;
        if (last != to) glf.CopyImageSubData(last->id, last->target, 0, 0, 0, 0, to->id, to->target, 0, 0, 0, 0, b->desc.width, height, layers);
    }
    glf.CopyImageSubData(from->id, from->target, la, sr.xoffset, sr.yoffset, za, to->id, to->target, lb, dr.xoffset, dr.yoffset,
                         zb, dr.width, dr.height, depth);
    for (GlTexture* t : twins) {
        glf.CopyImageSubData(to->id, to->target, 0, 0, 0, 0, t->id, t->target, 0, 0, 0, 0, b->desc.width, height, layers);
        GpuWrote(*t);
    }
    GpuWrote(*to);
    for (GlTexture* t : twins) t->wrote = to->wrote;
    gTextureCopies++;
    return true;
}

void Downsample(const ViewRef& src, const ViewRef& dst) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (!Ensure()) return;
    GlTexture* a = TextureFor(TextureOf(src.texture));
    GlTexture* b = TextureFor(TextureOf(dst.texture));
    if (!a || !b) return;
    static GLuint fbos[2];
    if (!fbos[0]) glf.CreateFramebuffers(2, fbos);
    GLenum attachment = GL_COLOR_ATTACHMENT0;
    GLbitfield mask = GL_COLOR_BUFFER_BIT;
    if (a->format.format == GL_DEPTH_COMPONENT) attachment = GL_DEPTH_ATTACHMENT, mask = GL_DEPTH_BUFFER_BIT;
    if (a->format.format == GL_DEPTH_STENCIL)
        attachment = GL_DEPTH_STENCIL_ATTACHMENT, mask = GL_DEPTH_BUFFER_BIT | GL_STENCIL_BUFFER_BIT;
    for (GLenum at : {GL_COLOR_ATTACHMENT0, GL_DEPTH_ATTACHMENT, GL_DEPTH_STENCIL_ATTACHMENT}) {
        glf.NamedFramebufferTexture(fbos[0], at, 0, 0);
        glf.NamedFramebufferTexture(fbos[1], at, 0, 0);
    }
    Attach(fbos[0], attachment, src, a);
    Attach(fbos[1], attachment, dst, b);
    int level = (dst.hasView && (dst.view.setMask & 1)) ? dst.view.baseLevel : 0;
    int w = LevelWidth(b->desc, level), h = LevelHeight(b->desc, level);
    InvalidateState();
    glf.Disable(GL_SCISSOR_TEST);
    glf.Disable(GL_FRAMEBUFFER_SRGB);  // copy the stored values
    glf.BlitNamedFramebuffer(fbos[0], fbos[1], 0, 0, w, h, 0, 0, w, h, mask, GL_NEAREST);
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    GpuWrote(*b);
}

#include "PicturePass.inc"
#include "HdrPass.inc"
#include "StatusPass.inc"
#include "FadePass.inc"
#include "JourneyPass.inc"
#include "MessagePass.inc"
#include "ScreenshotPass.inc"
#include "QualityPass.inc"
#include "HudPass.inc"
#include "SkyPass.inc"
#include "WeatherPass.inc"
#include "ZonePass.inc"
#include "LampPass.inc"
#include "TrailPass.inc"
#include "DustPass.inc"
#include "ShaftPass.inc"
#include "MoodPass.inc"
#include "BurstPass.inc"
#include "AuraPass.inc"
#include "ShipPass.inc"
#include "BlastPass.inc"
#include "OutsidePass.inc"
#include "TitleFilmPass.inc"
#include "MirrorPass.inc"
#include "AmbientPass.inc"
#include "MovePass.inc"
#include "Fsr3Pass.inc"

bool Present(const TextureState* ts, const int crop[4], int presentInterval) {
    std::unique_lock<std::recursive_mutex> lock(gMutex);
    if (!Ensure()) return false;
    gPresents++;
    ScalePresent();
    Fsr3Present();
    gAmbient = {};
    gMirror.target = nullptr, gMirror.light = gMirrorOn = false;
    MeasureRing();
    CollectTextures();
    RetireHomes();
    DeleteDeadPrograms();
    LogTextures();
    // external context: the embedder presents, unless it named a framebuffer (SetPresentTarget)
    if (gMode != Mode::Sdl && gPresentTarget.w <= 0) return true;
    GlTexture* t = TextureFor(ts);
    if (!t) return false;
    if (Tracing())
        port::Log("gltrace: present frame %llu crop %d,%d %dx%d %s", (unsigned long long)gTraceFrame, crop[0], crop[1],
                  crop[2], crop[3], Brightest(t).c_str());
    if (Tracing()) {
        std::string list;
        for (const auto& [name, n] : gTraceCommands) list += " " + name + " " + std::to_string(n);
        port::Log("gltrace: commands%s", list.c_str());
        gTraceCommands.clear();
    }
    if (NanChecking() && gNanFrame == gTraceFrame) {
        std::string list;
        for (const auto& [id, c] : gNanState)
            if (c.nan || c.inf) list += " #" + std::to_string(id) + " (" + std::to_string(c.nan) + "/" + std::to_string(c.inf) + ")";
        port::Log("glnan: frame %llu: %d draws/dispatches checked, NaN/Inf texels now in%s", (unsigned long long)gTraceFrame,
                  gNanDraw, list.empty() ? " none" : list.c_str());
    }
    gTraceFrame++;
    if (gProfiling) gProfileFrames++;
    if (static const int every = EnvInt("MP4_GLPROFILE", 0); gProfiling && every > 0 && gTraceFrame % (uint64_t)every == 0)
        port::Log("%s", ProfileReport(true).c_str());
    gTraceDraw = 0;
    if (static const int at = EnvInt("MP4_GLTRACE_AT", 0); at > 0 && gTraceAtFrame == ~0ull) {
        static const auto first = std::chrono::steady_clock::now();
        if (std::chrono::steady_clock::now() - first >= std::chrono::seconds(at)) {
            gTraceAtFrame = gTraceFrame;
            port::Log("gltrace: tracing frame %llu", (unsigned long long)gTraceFrame);
        }
    }
    // behind the tunnel of a journey nothing is held back: it waits itself for what the picture lacks
    const bool lacks = gMissingNow.draws > 0, behind = port::journey::Covers();
    if (behind) gMissingNow = {};
    if ((gMode == Mode::Sdl && !ShowImage()) || KeepsPicture() || HoldPicture()) {
        gSceneSmooth = false;
        ApplyWritten();
        UploadAhead();
        glf.Flush();
        return true;
    }
    static GLuint readFbo = 0;
    if (!readFbo) glf.CreateFramebuffers(1, &readFbo);
    glf.NamedFramebufferTexture(readFbo, GL_COLOR_ATTACHMENT0, t->id, 0);
    glf.NamedFramebufferReadBuffer(readFbo, GL_COLOR_ATTACHMENT0);
    int cx = std::clamp(crop[0], 0, t->desc.width - 1), cy = std::clamp(crop[1], 0, t->desc.height - 1);
    int cw = std::clamp(crop[2] > 0 ? crop[2] : t->desc.width, 1, t->desc.width - cx);
    int ch = std::clamp(crop[3] > 0 ? crop[3] : t->desc.height, 1, t->desc.height - cy);
    GLuint target = 0;
    int ww = 0, wh = 0, swapInterval = 0;
    if (gMode == Mode::Sdl) {
        if (gVulkan) vk::DrawableSize(&ww, &wh);
        else SDL_GL_GetDrawableSize(port::GetWindow(), &ww, &wh);  // follows resizing and fullscreen
        const int vsync = port::settings::Value(port::settings::VSync);
        swapInterval = SwapInterval(LimitVsync(), presentInterval, DisplayRefreshRate(), LimitFps());
        if (!gVulkan && SDL_GL_SetSwapInterval(swapInterval) != 0 && vsync >= 0)
            port::LogOnce("gl-vsync", "gl: MP4_VSYNC=%d not accepted by the driver: %s", vsync, SDL_GetError());
    } else {
        target = gPresentTarget.fbo, ww = gPresentTarget.w, wh = gPresentTarget.h;
    }
    const GLuint window = target, instead = HdrTarget(ww, wh);  // HDR: everything below is drawn there
    if (instead) target = instead;
    InvalidateState();
    if (gMode == Mode::External) InvalidateGlCache();  // the embedder drew since the last submit
    ApplyWritten();
    WatchCompileStall();
    CollectLinks(true);
    TakeAhead();
    OwnPrograms();
    PreloadPrograms();
    MarkGpu("present: textures ahead");
    UploadAhead();
    MarkGpu("present: picture", 0, ww, wh);
    glf.Disable(GL_SCISSOR_TEST);
    glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, target);
    float clearColor[4] = {0, 0, 0, 1};
    glf.ClearNamedFramebufferfv(target, GL_COLOR, 0, clearColor);
    // keep the aspect ratio (black bars); GL's window row 0 is the bottom
    port::Rect r = port::FitRect(cw, ch, ww, wh);
    if (static int shown[4] = {}; shown[0] != cw || shown[1] != ch || shown[2] != r.w || shown[3] != r.h) {
        shown[0] = cw, shown[1] = ch, shown[2] = r.w, shown[3] = r.h;
        port::Log("gl: the game's picture is %d x %d, shown at %d x %d", cw, ch, r.w, r.h);
    }
    int dx = r.x, dy = r.y, dw = r.w, dh = r.h;
    glf.Disable(GL_FRAMEBUFFER_SRGB);  // copy the stored bytes as they are
    const float dark = NextDark();
    if (dark >= 1)
        ;  // black, as cleared
    else if ((PictureChanged() || cw > r.w) && DrawPicture(*t, target, cx, cy, cw, ch, r, DeviceWindowOriginMode() != 0))
        ;  // done, with the player's settings or made smaller
    else if (DeviceWindowOriginMode() == 0)  // lower left: memory row 0 is the bottom of the image, as in GL
        glf.BlitNamedFramebuffer(readFbo, target, cx, cy, cx + cw, cy + ch, dx, dy, dx + dw, dy + dh, GL_COLOR_BUFFER_BIT, GL_LINEAR);
    else  // upper left: memory row 0 is the top
        glf.BlitNamedFramebuffer(readFbo, target, cx, cy, cx + cw, cy + ch, dx, dy + dh, dx + dw, dy, GL_COLOR_BUFFER_BIT, GL_LINEAR);
    if (instead && gUnseen) gHdr.have = false;  // it is the world's, and the film is what one sees
    if (instead) HdrKeep();
    if (dark > 0 && dark < 1) DrawFade(target, t->id, r, dark);
    if (port::journey::Shown shown; port::journey::Current(&shown, lacks || LoadingScreen())) DrawJourney(target, r, shown);
    gSceneSmooth = false;
    TakeScreenshot(target, r);
    DrawStatus(target, r, cw, ch);
    if (gMode == Mode::Sdl) TellShaders(), TellQuality(), TellSlow();  // the second one's line goes first
    DrawMessage(target, r);
    const GLuint shown = instead ? HdrShow(window, *t, cx, cy, cw, ch, r, DeviceWindowOriginMode() != 0) : 0;
    HdrPresent();
    glf.Enable(GL_FRAMEBUFFER_SRGB);
    if (gMode == Mode::Sdl) {
        NextGpuFrame();
        if (gVulkan) {  // the picture is recorded into the same commands as the draws: under the lock
            HitchTimer hitch(kHitchSwap, 0);
            if (gSwapHook) gSwapHook(port::GetWindow());
            vk::Swap(swapInterval, shown);
            vk::KeepAwake(gMenuOpen.load() || dark >= 1 || behind || LoadingScreen(), gDrawsAsked.load());
            return true;
        }
        std::lock_guard<std::mutex> swap(gSwapMutex);
        lock.unlock();
        HitchTimer hitch(kHitchSwap, 0);
        SDL_GL_SwapWindow(port::GetWindow());
    }
    return true;
}

}  // namespace gl

namespace gl {
bool Watched(const TextureState* ts) {
    static int w = -1, h = -1;
    if (w < 0) {
        w = h = 0;
        if (const char* v = std::getenv("MP4_GLWATCH")) std::sscanf(v, "%dx%d", &w, &h);
    }
    return w > 0 && ts && ts->desc.width == w && ts->desc.height == h;
}

void WatchLog(const char* fmt, ...) {
    static int lines = 0;
    if (++lines > 4000) return;
    char buf[400];
    va_list ap;
    va_start(ap, fmt);
    std::vsnprintf(buf, sizeof(buf), fmt, ap);
    va_end(ap);
    port::Log("glwatch: frame %llu %s", (unsigned long long)gTraceFrame, buf);
}

void SetNanCheck(bool on) { gForceNan = on; }
void SetBeforeGmemWriteBack(std::function<void()> hook) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    gBeforeGmemWriteBack = std::move(hook);
}
uint64_t TexturesPacked() { return gTexturesPacked; }
uint64_t TexturesKept() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    return gTexturesKept;
}
uint64_t ClearsAhead() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    return gClearsAhead;
}
uint64_t HomesLookedAhead() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    return gLookedAhead;
}
uint64_t OwnProgramsLate() { return gOwnLate; }
bool OwnProgramsReady() { return gOwnDone; }
uint64_t GmemWholeCopies() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    return gGmemWhole;
}
void GmemWriteBackBytes(uint64_t* read, uint64_t* written) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if ((readback::Done() != readback::Added() || gDirtyHomes) && Ensure()) FlushHomes(), FinishAllReads();
    uint64_t r = 0, w = 0;
    readback::ChangedBytes(&r, &w);
    if (read) *read = gGmemBytesRead + r;
    if (written) *written = gGmemBytesWritten + w;
}
void SetDrawFilter(std::function<bool(int)> keep) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    gDrawFilter = std::move(keep);
}
void SetScreenDraws(bool on) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    gScreenDraws = on;
}
void SetTextureOverride(int poolId, const float rgba[4]) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (rgba) gTextureOverrides[poolId] = {rgba[0], rgba[1], rgba[2], rgba[3]};
    else gTextureOverrides.erase(poolId);
    for (auto it = gOverrideTextures.begin(); it != gOverrideTextures.end();) {  // made again with the new value
        if (it->first.first != poolId) {
            ++it;
            continue;
        }
        if (it->second && gMode != Mode::Off) glf.DeleteTextures(1, &it->second);
        it = gOverrideTextures.erase(it);
    }
}
void AddProbe(int draw, int x, int y) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    gProbes.push_back(Probe{draw, x, y});
}
std::vector<std::string> ProbeResults() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    return gProbeResults;
}
std::string LastNanReport() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    return gLastNan;
}

bool Tracing() {
    static const int every = EnvInt("MP4_GLTRACE", 0);
    return gForceTrace || (every > 0 && gTraceFrame % (uint64_t)every == 0) || gTraceFrame == gTraceAtFrame;
}
void SetTracing(bool on) { gForceTrace = on; }
std::string LastTraceTargets() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    return gLastTrace;
}
}  // namespace gl

// ============================================================================ public

namespace gl {
std::string PatchMissingInputs(const std::string& fragment, const std::string& previous) {
    return MissingInputsToConstants(fragment, previous);
}

bool UseCurrentContext(void* (*getProcAddress)(const char*)) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (gMode != Mode::Off) return true;
    if (!Load(getProcAddress)) return false;
    gVulkan = vk::Running();  // tests, the replay
    gMode = Mode::External;
    Setup();
    return true;
}
void SetSwapHook(void (*hook)(SDL_Window*)) { gSwapHook = hook; }
void* Function(const char* name) { return gVulkan ? vk::GetProc(name) : SDL_GL_GetProcAddress(name); }
void DrawableSize(int* w, int* h) {
    if (gVulkan) vk::DrawableSize(w, h);
    else SDL_GL_GetDrawableSize(port::GetWindow(), w, h);
}
uint64_t DrawsAsked() { return gDrawsAsked.load(); }
uint64_t DrawCount() { return gGlDraws.load(); }
unsigned SamplerObject(const void* nvnSampler, bool onSurface) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (gMode == Mode::Off || !nvnSampler) return 0;
    gOnSurface = onSurface, gFinerMips = 0;
    const GLuint id = SamplerFor(*State<SamplerDescState>(nvnSampler));
    gOnSurface = false;
    return id;
}
void SetProfiling(bool on) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    gProfiling = on;
}

std::string ProfileLine() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    const double images = (double)std::max<uint64_t>(gProfileFrames, 1);
    char text[200];
    std::snprintf(text, sizeof(text), "%.0f draws", (double)gProfileDraws / images);
    std::string out = text;
    for (int i = 0; i < kPhCount; i++) {
        const char* name = kPhaseNames[i];
        while (*name == ' ') name++;
        std::snprintf(text, sizeof(text), ", %s %.2f ms", name, (double)gProfileNs[i] / 1e6 / images);
        out += text;
    }
    static uint64_t whole = 0, wholeBytes = 0;  // at the last line
    size_t bytes = 0;
    for (const auto& h : gHomes) bytes += h->size;
    std::snprintf(text, sizeof(text), "; %.1f draws copied their storage buffers (%.1f MiB), %zu buffers (%zu of %zu MiB) stay on the GPU",
                  (double)(gGmemWhole - whole) / images, (double)(gGmemWholeBytes - wholeBytes) / 1048576 / images, gHomes.size(), bytes >> 20,
                  gArenaSize >> 20);
    out += text;
    whole = gGmemWhole, wholeBytes = gGmemWholeBytes;
    ProfileReport(true);
    return out;
}

std::string ProfileReport(bool reset) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    uint64_t total = 0;
    for (int i = 0; i < kPhExclusive; i++) total += gProfileNs[i];
    char line[256];
    std::snprintf(line, sizeof(line), "gl profile: %llu draws, %.2f ms CPU, %.2f us per draw\n", (unsigned long long)gProfileDraws,
                  (double)total / 1e6, gProfileDraws ? (double)total / 1e3 / (double)gProfileDraws : 0.0);
    std::string out = line;
    for (int i = 0; i < kPhCount; i++) {
        double us = gProfileDraws ? (double)gProfileNs[i] / 1e3 / (double)gProfileDraws : 0.0;
        std::snprintf(line, sizeof(line), "  %-26s %9.2f ms %8.2f us/draw %5.1f %%\n", kPhaseNames[i], (double)gProfileNs[i] / 1e6,
                      us, total ? 100.0 * (double)gProfileNs[i] / (double)total : 0.0);
        out += line;
    }
    const uint64_t issued = gGlIssued - gProfileIssued0, skipped = gGlSkipped - gProfileSkipped0;
    const double draws = (double)std::max<uint64_t>(gProfileDraws, 1);
    std::snprintf(line, sizeof(line), "  GL calls: %llu issued, %llu skipped by the state cache; per draw %.1f / %.1f",
                  (unsigned long long)issued, (unsigned long long)skipped, (double)issued / draws, (double)skipped / draws);
    out += line;
    if (gProfileFrames)
        std::snprintf(line, sizeof(line), "; per frame (%llu) %.0f / %.0f\n", (unsigned long long)gProfileFrames,
                      (double)issued / (double)gProfileFrames, (double)skipped / (double)gProfileFrames);
    else
        std::snprintf(line, sizeof(line), "\n");
    out += line;
    const double frames = (double)std::max<uint64_t>(gProfileFrames, 1);
    for (int k = 0; k < kCopyKinds; k++) {
        const StreamStats& c = gCopies[k];
        std::snprintf(line, sizeof(line), "  copied %-8s %9.2f MiB in %llu copies, %.2f ms; per %s %.2f MiB, %.2f ms", kCopyNames[k],
                      (double)c.bytes / 1048576, (unsigned long long)c.copies, (double)c.ns / 1e6,
                      gProfileFrames ? "frame" : "report", (double)c.bytes / 1048576 / frames, (double)c.ns / 1e6 / frames);
        out += line;
        if (gProfileUnchanged) {
            std::snprintf(line, sizeof(line), "; unchanged since the last copy %.1f %%",
                          c.bytes ? 100.0 * (double)c.unchanged / (double)c.bytes : 0.0);
            out += line;
        }
        out += "\n";
    }
    if (reset) {
        for (StreamStats& c : gCopies) c = {};
        std::memset(gProfileNs, 0, sizeof(gProfileNs));
        std::memset(gProfileCalls, 0, sizeof(gProfileCalls));
        gProfileDraws = gProfileFrames = 0;
        gProfileIssued0 = gGlIssued, gProfileSkipped0 = gGlSkipped;
    }
    return out;
}

uint64_t AdvancedBlendModes() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    return gAdvancedBlendSeen;
}
const char* AdvancedBlendModeName(int mode) { return NvnEnums::AdvancedBlendMode(mode); }

void SetStateCache(bool on) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    gCacheOn = on && !gShadowOff;
    InvalidateGlCache();
    InvalidateState();
}
void GlCallCounts(uint64_t* issued, uint64_t* skipped) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (issued) *issued = gGlIssued;
    if (skipped) *skipped = gGlSkipped;
}

void SetPresentTarget(unsigned framebuffer, int width, int height) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    gPresentTarget = {framebuffer, width, height};
}
void TextureCounts(size_t* textures, size_t* bytes, size_t* views, size_t* framebuffers) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (textures) *textures = gTextures.size();
    if (bytes) {
        *bytes = 0;
        for (const auto& [key, t] : gTextures) *bytes += TextureBytes(*t);
    }
    if (views) *views = gViews.size();
    if (framebuffers) *framebuffers = gFramebuffers.size();
}
void SetTexturesAhead(int ms) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    gAheadMs = ms;
    if (ms == 0) gAhead.clear(), gFilled.clear(), gWrittenPages.clear();
}
AheadStats TexturesAhead() {  // no lock: the hitch log asks while it holds its own
    AheadStats s;
    s.uploaded = gAheadCount.uploaded, s.uploadedBytes = gAheadCount.uploadedBytes;
    s.used = gAheadCount.used, s.stale = gAheadCount.stale;
    for (int i = 0; i < kLateCauses; i++) s.late[i] = gAheadCount.late[i], s.lateBytes[i] = gAheadCount.lateBytes[i];
    return s;
}
uint64_t StreamedBytes() { return gStreamedBytes; }
uint64_t RingBytes() { return gRingSize; }
void RestartRing() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (!gRing) return;
    glf.Finish();  // the start of the ring may still be read, and WrapRing does not wait for its own segment
    WrapRing();
}
StreamStats ProfiledCopies(StreamKind kind) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    return gCopies[kind];
}
void SetProfileUnchanged(bool on) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    gProfileUnchanged = on;
}
void SetSharedPrograms(bool on) { gShareOn = on; }
uint64_t SharedPrograms() { return gSharedHits.load(); }
uint64_t ProgramCacheHits() { return gCacheHits.load(); }
void SetBackgroundLinks(bool on) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    gPrewarmOn = on ? 1 : 0;
}
void SetAsyncDraws(int mode) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    gAsyncDraws = mode;
}
void HoldLinks(bool on) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    gHoldLinks = on;
    std::lock_guard<std::mutex> links(gLinker.mutex);
    gLinker.held = on;
    gLinker.wake.notify_all();
}
void AnnouncedPrograms(uint64_t* programs, uint64_t* missed) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    *programs = gAnnounced, *missed = gAnnounceMissed;
}
std::vector<int> QueuedLinks() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    return LinkRanks();
}
uint64_t DrawsLeftOut() { return gAsyncSkipped; }
void MenuOpen(bool open) { gMenuOpen.store(open, std::memory_order_relaxed); }
void WorldShows(bool shows) { gWorldTill.store(shows ? SteadyMs() + 1000 : 0, std::memory_order_relaxed); }  // the title has no world that would say it is over
void HidePicture(int ms, bool softly) {
    gHiddenSoftly.store(softly, std::memory_order_relaxed), gHiddenTill.store(SteadyMs() + ms, std::memory_order_relaxed);
    if (!softly) gHideNext = true;
}
void KeepPicture(int ms) { gKeptTill.store(ms > 0 ? SteadyMs() + ms : 0, std::memory_order_relaxed); }
bool PictureHidden() { return SteadyMs() < gHiddenTill.load(std::memory_order_relaxed); }
void WorldCovered(bool covered) {
    if (!covered) gCoveredTill.store(gLateClock.load(std::memory_order_relaxed), std::memory_order_relaxed);
    gCovered.store(covered, std::memory_order_release);
}
int MissingLately() { return gMissingLately.load(std::memory_order_relaxed); }
int OutsideLate() { return (int)std::min<int64_t>(gLateClock.load(std::memory_order_relaxed) - gOutsideAt.load(std::memory_order_relaxed), 1000); }
void OutsideDrawn() { gOutsideAt.store(gLateClock.load(std::memory_order_relaxed), std::memory_order_relaxed); }
void SceneRuns() { gSceneRuns.fetch_add(1, std::memory_order_relaxed); }
uint64_t PicturesHeld() { return gPicturesHeld; }
void SetSlowCompile(int ms) { vk::SetSlowCompile(ms); }
void ForgetGlState() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    InvalidateGlCache();
}
uint64_t DepthDrawsLeftOut() { return gDepthLeftOut; }
void SetStoreContext(std::function<bool(bool)> current) {
    std::lock_guard<std::mutex> lock(gStore.mutex);
    if (gStore.started) return;
    gStore.current = std::move(current);
    gStore.usable = -1;
    gStore.stop = false;
}
void SetLinkContext(std::function<bool(bool)> current) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    StopLinks();
    gLinker.usable = current ? -1 : 0;
    gLinker.current = std::move(current);
}
void SetReadBackContext(std::function<bool(bool)> current) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    FlushHomes();
    FinishAllReads();
    readback::Stop();
    gReadContext = std::move(current);
    gReadsUsable = gReadContext ? -1 : 0;
}
void StopReadBacks() {
    readback::Stop();
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    gReadsUsable = 0;
}
ReadBackStats ReadBacks() {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    ReadBackStats r = gReadStats;
    const ReadBackStats w = ReadWaits();
    r.waits = w.waits;
    std::copy(std::begin(w.waitsFor), std::end(w.waitsFor), r.waitsFor);
    return r;
}
ReadBackStats ReadWaits() {
    ReadBackStats r;
    r.waits = gReadWaits;
    for (int i = 0; i < 4; i++) r.waitsFor[i] = gReadWaitsFor[i];
    for (int i = 0; i < 8; i++) r.waitsAt[i] = gReadWaitsAt[i];
    return r;
}
void FinishStores(double seconds) {
    StopAhead();
    {
        std::lock_guard<std::recursive_mutex> lock(gMutex);
        StoreInputs();
        StopLinks();
    }
    StoreWorker& w = gStore;
    {
        std::lock_guard<std::mutex> lock(w.mutex);
        w.stop = true;
        w.end = std::chrono::steady_clock::now() + std::chrono::milliseconds((int)(seconds * 1000));
        w.wake.notify_all();
        if (!w.started) return;
    }
    w.thread.join();
    std::lock_guard<std::mutex> lock(w.mutex);
    if (!w.jobs.empty()) port::Log("gl: %zu programs not written to the cache at the end", w.jobs.size());
    w.jobs.clear();
    w.started = false;
    w.usable = 0;
}
void BackgroundLinks(uint64_t* started, uint64_t* skippedDraws, bool* available) {
    std::lock_guard<std::recursive_mutex> lock(gMutex);
    if (started) *started = gPrewarmed;
    if (skippedDraws) *skippedDraws = gAsyncSkipped;
    if (available) *available = gParallelCompile;
}
uint64_t ProgramCacheStores() { return gCacheStores.load(); }
uint64_t TextureCopies() { return gTextureCopies; }
}  // namespace gl

}  // namespace port::nvn

namespace port::ahead {
using nvn::gAheadList;
static std::string MarkOf(uint64_t list) {  // gAheadList.mutex held, the renderer runs
    const std::string& build = port::shader::TranslatorBuildId();
    uint64_t h = nvn::Fnv(list ^ 0xCBF29CE484222326ull, gAheadList.driver.data(), gAheadList.driver.size());
    h = nvn::Fnv(h, build.data(), build.size());
    char name[40];
    std::snprintf(name, sizeof(name), "prepared_%016llx.txt", (unsigned long long)h);
    return port::Utf8Path(port::HostPath(port::GetConfig().shaderCachePath) / name);
}
bool Open(uint64_t list) {
    std::unique_lock<std::mutex> lock(gAheadList.mutex);
    gAheadList.asked = true;
    gAheadList.changed.wait(lock, [] { return gAheadList.state; });
    std::error_code ec;
    return gAheadList.state > 0 && !std::filesystem::exists(port::HostPath(MarkOf(list)), ec);
}
void Plan(int programs) {
    std::lock_guard<std::mutex> lock(gAheadList.mutex);
    gAheadList.now.planned = programs, gAheadList.now.plannedDone = gAheadList.now.plannedCompiled = 0;
}
bool Begin(uint64_t list, int programs) {
    if (!Open(list)) return false;
    std::unique_lock<std::mutex> lock(gAheadList.mutex);
    gAheadList.changed.wait(lock, [] { return gAheadList.state < 0 || !gAheadList.now.active; });
    if (gAheadList.state < 0) return false;
    gAheadList.mark = MarkOf(list);
    Progress& p = gAheadList.now;
    p.programs = programs, p.done = p.compiled = p.wrong = 0, p.active = true;
    gAheadList.ended = gAheadList.cancelled = false, gAheadList.since = std::chrono::steady_clock::now();
    return true;
}
void InPlay() {
    std::lock_guard<std::mutex> lock(gAheadList.mutex);
    gAheadList.now.inPlay = true;
}
void Wait(int programs) {
    std::lock_guard<std::mutex> lock(gAheadList.mutex);
    gAheadList.now.waits = programs, gAheadList.now.waitsDone = gAheadList.now.waitsCompiled = 0;
}
void Cancel() {
    std::lock_guard<std::mutex> lock(gAheadList.mutex);
    gAheadList.queue.clear();
    gAheadList.ended = gAheadList.cancelled = true;
    gAheadList.changed.notify_all();
}
bool Add(const Stage* stages, int count, uint64_t variant, uint64_t intTextures, uint32_t raster) {
    std::unique_ptr<nvn::ProgramImpl> impl;
    if (!(variant & nvn::kFeedbackVariant)) impl = nvn::ProgramOf(stages, count);
    if (impl) {  // most programs were not drawn in the runs the lists come from, so their state there is a guess
        variant = (variant & ~0xFFFFFFFFull) | impl->integerInputs;
        if (!intTextures) intTextures = impl->integerTextures;
    }
    std::unique_lock<std::mutex> lock(gAheadList.mutex);
    if (!impl) {
        gAheadList.now.wrong++, gAheadList.now.done++, gAheadList.now.plannedDone++, gAheadList.now.waitsDone++;
        return gAheadList.state > 0;
    }
    gAheadList.changed.wait(lock, [] { return gAheadList.state < 0 || gAheadList.queue.size() < nvn::kAheadQueue; });
    if (gAheadList.state < 0) return false;
    gAheadList.queue.push_back({std::move(impl), variant, intTextures, raster});
    return true;
}
void End() {
    std::lock_guard<std::mutex> lock(gAheadList.mutex);
    gAheadList.ended = true;
}
Progress Now() {
    std::lock_guard<std::mutex> lock(gAheadList.mutex);
    return gAheadList.now;
}
bool Runs() {
    std::lock_guard<std::mutex> lock(gAheadList.mutex);
    return gAheadList.state > 0;
}
}  // namespace port::ahead
