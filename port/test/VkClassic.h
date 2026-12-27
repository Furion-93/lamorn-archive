#pragma once
// The OpenGL functions ShaderTest.cpp calls that the Vulkan renderer (src/vk) does not have, because the backend works
// without bind points: made of the ones it has. Only as much as that test needs.
#include <algorithm>
#include <map>
#include <string>
#include <vector>

#include "GlContext.h"

namespace classic {

template <typename T>
T Get(const char* name) {
    return reinterpret_cast<T>(port::vk::GetProc(name));
}
#define VKC(type, name) static const auto name = Get<type>("gl" #name)
using DeleteTexturesProc = void(APIENTRY*)(GLsizei, const GLuint*);  // OpenGL 1.1: no type in the Windows headers

struct Level {
    GLsizei w, h;
    GLenum internal, format, type;
    std::vector<uint8_t> texels;
};
struct Tex {
    GLuint real = 0;
    std::vector<Level> levels;
    std::map<GLenum, GLint> parameters;
};
inline std::map<GLuint, Tex> gTex;
inline std::map<GLenum, GLuint> gBuffer;
inline std::map<GLuint, GLuint> gUnits;  // unit: texture
inline GLuint gNext = 1, gUnit = 0, gVao = 0, gFbo = 0, gProgram = 0;
inline float gClear[4];

inline Tex& Bound() { return gTex[gUnits[gUnit]]; }
inline void Rebind() {
    VKC(PFNGLBINDTEXTUREUNITPROC, BindTextureUnit);
    for (const auto& [unit, id] : gUnits) BindTextureUnit(unit, id ? gTex[id].real : 0);
}
inline void Make(Tex& t, GLenum target) {
    VKC(PFNGLCREATETEXTURESPROC, CreateTextures);
    VKC(DeleteTexturesProc, DeleteTextures);
    if (t.real) DeleteTextures(1, &t.real);
    CreateTextures(target, 1, &t.real);
}

inline void APIENTRY GenTextures(GLsizei n, GLuint* ids) {
    for (GLsizei i = 0; i < n; i++) gTex[ids[i] = gNext++];
}
inline void APIENTRY DeleteTextures(GLsizei n, const GLuint* ids) {
    VKC(DeleteTexturesProc, DeleteTextures);
    for (GLsizei i = 0; i < n; i++) {
        if (gTex[ids[i]].real) DeleteTextures(1, &gTex[ids[i]].real);
        gTex.erase(ids[i]);
        for (auto& [unit, id] : gUnits)
            if (id == ids[i]) id = 0;
    }
}
inline void APIENTRY ActiveTexture(GLenum unit) { gUnit = unit - GL_TEXTURE0; }
inline void APIENTRY BindTexture(GLenum, GLuint id) { gUnits[gUnit] = id, Rebind(); }
inline void Upload(Tex& t, GLenum target) {
    VKC(PFNGLTEXTURESTORAGE2DPROC, TextureStorage2D);
    VKC(PFNGLTEXTURESUBIMAGE2DPROC, TextureSubImage2D);
    VKC(PFNGLTEXTUREPARAMETERIPROC, TextureParameteri);
    Make(t, target);
    TextureStorage2D(t.real, (GLsizei)t.levels.size(), t.levels[0].internal, t.levels[0].w, t.levels[0].h);
    for (size_t i = 0; i < t.levels.size(); i++) {
        const Level& a = t.levels[i];
        if (!a.texels.empty()) TextureSubImage2D(t.real, (GLint)i, 0, 0, a.w, a.h, a.format, a.type, a.texels.data());
    }
    for (const auto& [name, v] : t.parameters) TextureParameteri(t.real, name, v);
    Rebind();
}
inline void APIENTRY TexParameteri(GLenum, GLenum name, GLint v) {
    VKC(PFNGLTEXTUREPARAMETERIPROC, TextureParameteri);
    if (name == GL_TEXTURE_MAX_LEVEL) {  // the storage has exactly the levels to use
        if ((size_t)v + 1 >= Bound().levels.size()) return;
        Bound().levels.resize((size_t)v + 1);
        return Upload(Bound(), GL_TEXTURE_2D);
    }
    Bound().parameters[name] = v;
    TextureParameteri(Bound().real, name, v);
}
inline void APIENTRY TexImage2D(GLenum target, GLint level, GLint internal, GLsizei w, GLsizei h, GLint, GLenum format, GLenum type, const void* data) {
    Tex& t = Bound();
    if (target >= GL_TEXTURE_CUBE_MAP_POSITIVE_X && target < GL_TEXTURE_CUBE_MAP_POSITIVE_X + 6) {  // one level, the faces in their order
        VKC(PFNGLTEXTURESTORAGE2DPROC, TextureStorage2D);
        VKC(PFNGLTEXTURESUBIMAGE3DPROC, TextureSubImage3D);
        if (target == GL_TEXTURE_CUBE_MAP_POSITIVE_X) Make(t, GL_TEXTURE_CUBE_MAP), TextureStorage2D(t.real, 1, (GLenum)internal, w, h), Rebind();
        if (data) TextureSubImage3D(t.real, 0, 0, 0, (GLint)(target - GL_TEXTURE_CUBE_MAP_POSITIVE_X), w, h, 1, format, type, data);
        return;
    }
    if (level == 0) t.levels.clear();
    Level l{w, h, (GLenum)internal, format, type, {}};
    if (data) l.texels.assign((const uint8_t*)data, (const uint8_t*)data + (size_t)w * h * (type == GL_FLOAT ? 16 : 4));
    t.levels.push_back(std::move(l));
    Upload(t, target);
}
inline void APIENTRY TexStorage2D(GLenum target, GLsizei levels, GLenum internal, GLsizei w, GLsizei h) {
    VKC(PFNGLTEXTURESTORAGE2DPROC, TextureStorage2D);
    Make(Bound(), target);
    TextureStorage2D(Bound().real, levels, internal, w, h);
    Rebind();
}
inline void APIENTRY TexStorage2DMultisample(GLenum target, GLsizei samples, GLenum internal, GLsizei w, GLsizei h, GLboolean fixed) {
    VKC(PFNGLTEXTURESTORAGE2DMULTISAMPLEPROC, TextureStorage2DMultisample);
    Make(Bound(), target);
    TextureStorage2DMultisample(Bound().real, samples, internal, w, h, fixed);
    Rebind();
}
inline void APIENTRY GetTexImage(GLenum, GLint level, GLenum format, GLenum type, void* out) {
    VKC(PFNGLGETTEXTUREIMAGEPROC, GetTextureImage);
    GetTextureImage(Bound().real, level, format, type, 1 << 30, out);
}
inline void APIENTRY BindImageTexture(GLuint unit, GLuint id, GLint level, GLboolean layered, GLint layer, GLenum access, GLenum format) {
    VKC(PFNGLBINDIMAGETEXTUREPROC, BindImageTexture);
    BindImageTexture(unit, id ? gTex[id].real : 0, level, layered, layer, access, format);
}

inline void APIENTRY BindBuffer(GLenum target, GLuint id) { gBuffer[target] = id; }
inline void APIENTRY BindBufferBase(GLenum target, GLuint i, GLuint id) {
    VKC(PFNGLBINDBUFFERBASEPROC, BindBufferBase);
    gBuffer[target] = id;
    BindBufferBase(target, i, id);
}
inline void APIENTRY BufferData(GLenum target, GLsizeiptr size, const void* data, GLenum usage) {
    VKC(PFNGLNAMEDBUFFERDATAPROC, NamedBufferData);
    NamedBufferData(gBuffer[target], size, data, usage);
}
inline void APIENTRY GetBufferSubData(GLenum target, GLintptr at, GLsizeiptr size, void* out) {
    VKC(PFNGLGETNAMEDBUFFERSUBDATAPROC, GetNamedBufferSubData);
    GetNamedBufferSubData(gBuffer[target], at, size, out);
}

inline void APIENTRY BindVertexArray(GLuint id) {
    VKC(PFNGLBINDVERTEXARRAYPROC, BindVertexArray);
    BindVertexArray(gVao = id);
}
inline void APIENTRY DeleteVertexArrays(GLsizei, const GLuint*) {}
inline void APIENTRY EnableVertexAttribArray(GLuint i) { Get<PFNGLENABLEVERTEXARRAYATTRIBPROC>("glEnableVertexArrayAttrib")(gVao, i); }
inline void APIENTRY DisableVertexAttribArray(GLuint i) { Get<PFNGLDISABLEVERTEXARRAYATTRIBPROC>("glDisableVertexArrayAttrib")(gVao, i); }
inline void APIENTRY VertexAttribPointer(GLuint i, GLint size, GLenum type, GLboolean normalized, GLsizei stride, const void* at) {
    Get<PFNGLVERTEXARRAYATTRIBFORMATPROC>("glVertexArrayAttribFormat")(gVao, i, size, type, normalized, 0);
    Get<PFNGLVERTEXARRAYATTRIBBINDINGPROC>("glVertexArrayAttribBinding")(gVao, i, i);
    Get<PFNGLVERTEXARRAYVERTEXBUFFERPROC>("glVertexArrayVertexBuffer")(gVao, i, gBuffer[GL_ARRAY_BUFFER], (GLintptr)at, stride);
}

inline void APIENTRY BindFramebuffer(GLenum target, GLuint id) {
    VKC(PFNGLBINDFRAMEBUFFERPROC, BindFramebuffer);
    BindFramebuffer(target, gFbo = id);
}
inline void APIENTRY FramebufferTexture2D(GLenum, GLenum at, GLenum, GLuint id, GLint level) {
    Get<PFNGLNAMEDFRAMEBUFFERTEXTUREPROC>("glNamedFramebufferTexture")(gFbo, at, id ? gTex[id].real : 0, level);
}
inline GLenum APIENTRY CheckFramebufferStatus(GLenum target) { return Get<PFNGLCHECKNAMEDFRAMEBUFFERSTATUSPROC>("glCheckNamedFramebufferStatus")(gFbo, target); }
inline void APIENTRY ClearColor(GLfloat r, GLfloat g, GLfloat b, GLfloat a) { gClear[0] = r, gClear[1] = g, gClear[2] = b, gClear[3] = a; }
inline void APIENTRY Clear(GLbitfield mask) {
    if (mask & GL_COLOR_BUFFER_BIT) Get<PFNGLCLEARNAMEDFRAMEBUFFERFVPROC>("glClearNamedFramebufferfv")(gFbo, GL_COLOR, 0, gClear);
}
inline void APIENTRY DrawArrays(GLenum mode, GLint first, GLsizei n) {
    Get<PFNGLDRAWARRAYSINSTANCEDBASEINSTANCEPROC>("glDrawArraysInstancedBaseInstance")(mode, first, n, 1, 0);
}
inline void APIENTRY UseProgram(GLuint id) { Get<PFNGLUSEPROGRAMPROC>("glUseProgram")(gProgram = id); }
inline void APIENTRY Uniform1i(GLint at, GLint v) { Get<PFNGLPROGRAMUNIFORM1IPROC>("glProgramUniform1i")(gProgram, at, v); }
inline void APIENTRY Uniform1ui(GLint at, GLuint v) { Get<PFNGLPROGRAMUNIFORM1UIPROC>("glProgramUniform1ui")(gProgram, at, v); }
inline void APIENTRY Uniform2f(GLint at, GLfloat x, GLfloat y) { Get<PFNGLPROGRAMUNIFORM2FPROC>("glProgramUniform2f")(gProgram, at, x, y); }

inline void* Proc(const char* name) {
#define P(f) if (!std::strcmp(name, "gl" #f)) return reinterpret_cast<void*>(f);
    P(GenTextures) P(DeleteTextures) P(ActiveTexture) P(BindTexture) P(TexParameteri) P(TexImage2D) P(TexStorage2D) P(TexStorage2DMultisample)
    P(GetTexImage) P(BindImageTexture) P(BindBuffer) P(BindBufferBase) P(BufferData) P(GetBufferSubData) P(BindVertexArray) P(DeleteVertexArrays)
    P(EnableVertexAttribArray) P(DisableVertexAttribArray) P(VertexAttribPointer) P(BindFramebuffer) P(FramebufferTexture2D)
    P(CheckFramebufferStatus) P(ClearColor) P(Clear) P(DrawArrays) P(UseProgram) P(Uniform1i) P(Uniform1ui) P(Uniform2f)
#undef P
    if (!std::strcmp(name, "glGenBuffers")) name = "glCreateBuffers";
    if (!std::strcmp(name, "glGenVertexArrays")) name = "glCreateVertexArrays";
    if (!std::strcmp(name, "glGenFramebuffers")) name = "glCreateFramebuffers";
    return port::vk::GetProc(name);
}
#undef VKC

}  // namespace classic
