#pragma once
// A Vulkan 1.3 renderer behind the OpenGL functions the NVN backend calls (nvn/NvnGl.cpp: Gl glr). It implements the
// part of OpenGL 4.5 that file uses, with the meaning it relies on; it is no general OpenGL. MP4_GPU=vulkan.
#include <SDL.h>
#include <cstdint>

namespace port::vk {

// window: created with SDL_WINDOW_VULKAN, or null for rendering without one (tests). False: no usable Vulkan 1.3 device,
// or built without glslang / the Vulkan headers; the log says why. noSoftware: nor one that draws with the processor
// (unless MP4_VKDEVICE names it).
bool Start(SDL_Window* window, bool noSoftware = false);
bool Running();
int CardKind();  // advice::Card of the device: 0 not known, 1 a card of its own, 2 part of the processor, 3 a software renderer
void* GetProc(const char* name);  // "glDrawArrays..."; null: not implemented
// Is the pipeline for a draw with the state as it is there? If not, a thread makes it: the caller may leave the draw out
// and ask again in the next picture; a draw all the same waits for it.
bool PipelineReady(unsigned mode);
// Is everything there by now that PipelineReady said no to since the last ForgetMissing?
bool MissingReady();
void SetSlowCompile(int ms);  // tests: MP4_VKSLOWCOMPILE from now on
void ForgetMissing();
// The picture waits for everything (a cut of a scene, a loading screen): the largest shaders are compiled first and on all cores,
// else the smallest first and on some of them. Every present says it anew
void AllAtOnce(bool all);
void LaterAtOnce(bool all);  // with AllAtOnce: the loading screen waits for what can wait elsewhere (after a new driver: the whole shader cache), so that may use as many threads as a room's work
// Who asks for a program, the least urgent first: a list of what may come (or the port for itself), the game that has made an object of it for a
// room, an object that is missing until then, an effect that is, a draw that cannot be left out and will wait
enum class Asks { List, Room, Object, Effect, Needed };
// This program (glCreateProgram) is not linked yet: its link goes before those of less urgent ones
void HurryProgram(unsigned program, Asks asks);
// A draw with this linked program comes soon: its shaders are compiled before what can wait. raster: what the vertex shader is
// compiled for: depth 0..1 (else -1..1) | depth clamp << 1 | polygon mode (0 points, 1 lines, 2 filled) << 2
constexpr unsigned kUsualRaster = ~0u;  // as in the draws before
void PrepareProgram(unsigned program, unsigned raster, Asks asks);
bool ShadersReady(unsigned program, unsigned raster);  // nothing to hurry any more
// The game has made an object of this linked program, so it will be drawn soon: threads compile its shaders (Asks::Room) and make the
// pipelines it was drawn with before, also in earlier starts, if the driver has them in its cache. name: the same for the same program in every start
void PrepareStates(unsigned program, uint64_t name);
uint64_t StatesTaken();  // tests: pipelines a draw found made by PrepareStates
int CompilesOpen();   // shaders and pipelines the threads have not finished, whoever asked for them
bool DriverFresh();   // the driver took nothing over from an earlier start: the first one, or a new driver
void DrawableSize(int* w, int* h);  // of the window; the picture framebuffer 0 holds follows it
// shows framebuffer 0; interval as SDL_GL_SetSwapInterval. hdr: this texture (glCreateTextures) instead, with values as HdrKind wants them
void Swap(int interval, unsigned hdr = 0);
int HdrKind();  // of the window: 0 none, 1 HDR10 (PQ, BT.2020), 2 scRGB (linear, 1 = 80 cd/m2)
bool KeepAwake(bool menu, uint64_t draws);  // after each picture shown, draws: since the start; did the card get work? (Awake.h)
// Nanoseconds since the start that the card worked, and those of them for upscaling (FSR); some images behind. 0: not known
struct WorkTimes {
    uint64_t busy = 0, upscale = 0;
};
WorkTimes Times();
void MarkUpscale(bool begin);     // around its passes
void LogClocks(const char* why);  // the card's clocks go to the log in a moment (NVIDIA only); `why` must stay
void MemoryTaken(uint64_t* kept, uint64_t* asked);  // tests: bytes free and kept, how often the driver was asked for memory
void ReserveMemory(uint64_t bytes);  // how much video memory a thread keeps ready for images (MP4_VK_RESERVE=<MiB>)
uint64_t MemoryAhead();              // bytes in blocks nothing uses yet
void Stop();                        // waits for the GPU and stores the pipeline cache

}  // namespace port::vk
