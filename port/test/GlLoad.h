#pragma once
// Loads the OpenGL functions ShaderTest.cpp calls.
#ifdef MP4_TEST_EGL
#include <GL/glcorearb.h>
#else
#include <SDL_opengl.h>
#endif
#include "VkClassic.h"

#undef near  // windows.h
#undef far
#undef IN
#undef OUT

#define TEST_GL_FUNCS(X) \
    X(glActiveTexture) \
    X(glAttachShader) \
    X(glBindBuffer) \
    X(glBindBufferBase) \
    X(glBindFramebuffer) \
    X(glBindImageTexture) \
    X(glBindTexture) \
    X(glBindVertexArray) \
    X(glBufferData) \
    X(glCheckFramebufferStatus) \
    X(glClear) \
    X(glClearColor) \
    X(glCompileShader) \
    X(glCreateProgram) \
    X(glCreateShader) \
    X(glDeleteBuffers) \
    X(glDeleteFramebuffers) \
    X(glDeleteProgram) \
    X(glDeleteShader) \
    X(glDeleteTextures) \
    X(glDeleteVertexArrays) \
    X(glDisableVertexAttribArray) \
    X(glDispatchCompute) \
    X(glDrawArrays) \
    X(glEnableVertexAttribArray) \
    X(glFramebufferTexture2D) \
    X(glGenBuffers) \
    X(glGenFramebuffers) \
    X(glGenTextures) \
    X(glGenVertexArrays) \
    X(glGetBufferSubData) \
    X(glGetIntegerv) \
    X(glGetProgramInfoLog) \
    X(glGetProgramiv) \
    X(glGetShaderInfoLog) \
    X(glGetShaderiv) \
    X(glGetString) \
    X(glGetStringi) \
    X(glGetTexImage) \
    X(glGetUniformLocation) \
    X(glLinkProgram) \
    X(glMemoryBarrier) \
    X(glReadPixels) \
    X(glShaderSource) \
    X(glTexImage2D) \
    X(glTexParameteri) \
    X(glTexStorage2D) \
    X(glTexStorage2DMultisample) \
    X(glUniform1i) \
    X(glUniform1ui) \
    X(glUniform2f) \
    X(glUseProgram) \
    X(glVertexAttribPointer) \
    X(glViewport)

#define X(name) static decltype(&::name) p_##name;
TEST_GL_FUNCS(X)
#undef X

static bool LoadGl() {
    bool ok = true;
#define X(name) ok &= (p_##name = reinterpret_cast<decltype(p_##name)>(TestVulkan() ? classic::Proc(#name) : GlProc(#name))) != nullptr;
    TEST_GL_FUNCS(X)
#undef X
    return ok;
}

#define glActiveTexture p_glActiveTexture
#define glAttachShader p_glAttachShader
#define glBindBuffer p_glBindBuffer
#define glBindBufferBase p_glBindBufferBase
#define glBindFramebuffer p_glBindFramebuffer
#define glBindImageTexture p_glBindImageTexture
#define glBindTexture p_glBindTexture
#define glBindVertexArray p_glBindVertexArray
#define glBufferData p_glBufferData
#define glCheckFramebufferStatus p_glCheckFramebufferStatus
#define glClear p_glClear
#define glClearColor p_glClearColor
#define glCompileShader p_glCompileShader
#define glCreateProgram p_glCreateProgram
#define glCreateShader p_glCreateShader
#define glDeleteBuffers p_glDeleteBuffers
#define glDeleteFramebuffers p_glDeleteFramebuffers
#define glDeleteProgram p_glDeleteProgram
#define glDeleteShader p_glDeleteShader
#define glDeleteTextures p_glDeleteTextures
#define glDeleteVertexArrays p_glDeleteVertexArrays
#define glDisableVertexAttribArray p_glDisableVertexAttribArray
#define glDispatchCompute p_glDispatchCompute
#define glDrawArrays p_glDrawArrays
#define glEnableVertexAttribArray p_glEnableVertexAttribArray
#define glFramebufferTexture2D p_glFramebufferTexture2D
#define glGenBuffers p_glGenBuffers
#define glGenFramebuffers p_glGenFramebuffers
#define glGenTextures p_glGenTextures
#define glGenVertexArrays p_glGenVertexArrays
#define glGetBufferSubData p_glGetBufferSubData
#define glGetIntegerv p_glGetIntegerv
#define glGetProgramInfoLog p_glGetProgramInfoLog
#define glGetProgramiv p_glGetProgramiv
#define glGetShaderInfoLog p_glGetShaderInfoLog
#define glGetShaderiv p_glGetShaderiv
#define glGetString p_glGetString
#define glGetStringi p_glGetStringi
#define glGetTexImage p_glGetTexImage
#define glGetUniformLocation p_glGetUniformLocation
#define glLinkProgram p_glLinkProgram
#define glMemoryBarrier p_glMemoryBarrier
#define glReadPixels p_glReadPixels
#define glShaderSource p_glShaderSource
#define glTexImage2D p_glTexImage2D
#define glTexParameteri p_glTexParameteri
#define glTexStorage2D p_glTexStorage2D
#define glTexStorage2DMultisample p_glTexStorage2DMultisample
#define glUniform1i p_glUniform1i
#define glUniform1ui p_glUniform1ui
#define glUniform2f p_glUniform2f
#define glUseProgram p_glUseProgram
#define glVertexAttribPointer p_glVertexAttribPointer
#define glViewport p_glViewport
