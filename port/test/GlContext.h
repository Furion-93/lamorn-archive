#pragma once
// An OpenGL 4.5 core context without a visible window for the tests: EGL surfaceless where it exists
// (Mesa llvmpipe needs no GPU), else a hidden SDL window with the PC's driver (Windows).
// MP4_TEST_GPU=vulkan: the Vulkan renderer (src/vk) in its place.
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <functional>

#ifndef SDL_MAIN_HANDLED
#define SDL_MAIN_HANDLED  // before the first SDL.h: the tests have their own main
#endif
#include "vk/VkGl.h"

[[maybe_unused]] static bool TestVulkan() {
    static const bool on = std::getenv("MP4_TEST_GPU") && !std::strcmp(std::getenv("MP4_TEST_GPU"), "vulkan");
    return on;
}

#ifdef MP4_TEST_EGL
#include <EGL/egl.h>
#include <EGL/eglext.h>

static void* GlProc(const char* name) { return TestVulkan() ? port::vk::GetProc(name) : reinterpret_cast<void*>(eglGetProcAddress(name)); }

static bool MakeGlContext() {
    if (TestVulkan()) return port::vk::Start(nullptr);
    auto getDisplay = (PFNEGLGETPLATFORMDISPLAYEXTPROC)eglGetProcAddress("eglGetPlatformDisplayEXT");
    EGLDisplay dpy = getDisplay ? getDisplay(EGL_PLATFORM_SURFACELESS_MESA, EGL_DEFAULT_DISPLAY, nullptr) : EGL_NO_DISPLAY;
    EGLint major, minor;
    if (dpy == EGL_NO_DISPLAY || !eglInitialize(dpy, &major, &minor)) {
        std::printf("no EGL surfaceless display\n");
        return false;
    }
    eglBindAPI(EGL_OPENGL_API);
    const EGLint attrs[] = {EGL_CONTEXT_MAJOR_VERSION, 4, EGL_CONTEXT_MINOR_VERSION, 5, EGL_CONTEXT_OPENGL_PROFILE_MASK,
                            EGL_CONTEXT_OPENGL_CORE_PROFILE_BIT, EGL_NONE};
    EGLContext ctx = eglCreateContext(dpy, EGL_NO_CONFIG_KHR, EGL_NO_CONTEXT, attrs);
    return ctx != EGL_NO_CONTEXT && eglMakeCurrent(dpy, EGL_NO_SURFACE, EGL_NO_SURFACE, ctx);
}

// For gl::SetStoreContext: a second context that shares the objects of the current one; empty: none
[[maybe_unused]] static std::function<bool(bool)> MakeSharedContext() {
    if (TestVulkan()) return [](bool) { return true; };
    const EGLDisplay dpy = eglGetCurrentDisplay();
    const EGLint attrs[] = {EGL_CONTEXT_MAJOR_VERSION, 4, EGL_CONTEXT_MINOR_VERSION, 5, EGL_CONTEXT_OPENGL_PROFILE_MASK,
                            EGL_CONTEXT_OPENGL_CORE_PROFILE_BIT, EGL_NONE};
    const EGLContext ctx = eglCreateContext(dpy, EGL_NO_CONFIG_KHR, eglGetCurrentContext(), attrs);
    if (ctx == EGL_NO_CONTEXT) return {};
    return [=](bool on) {
        eglBindAPI(EGL_OPENGL_API);
        return eglMakeCurrent(dpy, EGL_NO_SURFACE, EGL_NO_SURFACE, on ? ctx : EGL_NO_CONTEXT) != 0;
    };
}
#else
#include <SDL.h>

static void* GlProc(const char* name) { return TestVulkan() ? port::vk::GetProc(name) : SDL_GL_GetProcAddress(name); }

static bool MakeGlContext() {
    if (TestVulkan()) return port::vk::Start(nullptr);
    SDL_SetMainReady();
    if (SDL_Init(SDL_INIT_VIDEO) != 0) {
        std::printf("SDL: %s\n", SDL_GetError());
        return false;
    }
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 4);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 5);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
    SDL_Window* window = SDL_CreateWindow("test", 0, 0, 64, 64, SDL_WINDOW_OPENGL | SDL_WINDOW_HIDDEN);
    if (!window || !SDL_GL_CreateContext(window)) {
        std::printf("SDL: %s\n", SDL_GetError());
        return false;
    }
    return true;
}

[[maybe_unused]] static std::function<bool(bool)> MakeSharedContext() {
    if (TestVulkan()) return [](bool) { return true; };
    SDL_Window* current = SDL_GL_GetCurrentWindow();
    const SDL_GLContext main = SDL_GL_GetCurrentContext();
    SDL_Window* window = SDL_CreateWindow("shared", 0, 0, 16, 16, SDL_WINDOW_OPENGL | SDL_WINDOW_HIDDEN);
    if (!window) return {};
    SDL_GL_SetAttribute(SDL_GL_SHARE_WITH_CURRENT_CONTEXT, 1);
    const SDL_GLContext ctx = SDL_GL_CreateContext(window);
    SDL_GL_SetAttribute(SDL_GL_SHARE_WITH_CURRENT_CONTEXT, 0);
    SDL_GL_MakeCurrent(current, main);
    if (!ctx) return {};
    return [=](bool on) { return SDL_GL_MakeCurrent(window, on ? ctx : nullptr) == 0; };
}
#endif
