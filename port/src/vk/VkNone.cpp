// The renderer of VkGl.h left out of the build: glslang or the Vulkan headers were not found (tools/fetch_vulkan.py).
#include "VkGl.h"
#include "port/Port.h"

namespace port::vk {
bool Start(SDL_Window*, bool) {
    port::Log("vk: this program was built without the Vulkan renderer");
    return false;
}
bool Running() { return false; }
int CardKind() { return 0; }
void* GetProc(const char*) { return nullptr; }
bool PipelineReady(unsigned) { return true; }
bool MissingReady() { return true; }
void ForgetMissing() {}
void AllAtOnce(bool) {}
void LaterAtOnce(bool) {}
void SetSlowCompile(int) {}
void PrepareStates(unsigned, uint64_t) {}
uint64_t StatesTaken() { return 0; }
int CompilesOpen() { return 0; }
bool DriverFresh() { return false; }
void HurryProgram(unsigned, Asks) {}
void PrepareProgram(unsigned, unsigned, Asks) {}
bool ShadersReady(unsigned, unsigned) { return true; }
void DrawableSize(int* w, int* h) { *w = *h = 0; }
void Swap(int, unsigned) {}
int HdrKind() { return 0; }
bool KeepAwake(bool, uint64_t) { return false; }
void LogClocks(const char*) {}
WorkTimes Times() { return {}; }
void MarkUpscale(bool) {}
void MemoryTaken(uint64_t* kept, uint64_t* asked) { *kept = *asked = 0; }
void ReserveMemory(uint64_t) {}
uint64_t MemoryAhead() { return 0; }
void Stop() {}
}  // namespace port::vk
