#pragma once
// Frame capture and replay (Capture.cpp). MP4_CAPTURE=<file> + MP4_CAPTURE_AT=<s> write the game memory the
// graphics work reads (game heap, the executable's writable segments, pools outside them) right after a present,
// then every submit with the pages that changed before it, and the present that ends the frame. mp4port_replay
// maps that memory at the same addresses and runs the same command handles through the real executor and GL
// backend, so translator and backend changes can be tried on one frame in seconds. Captures are game data.
#include "NvnExec.h"

#include <functional>
#include <string>
#include <vector>

namespace port::nvn {

namespace capture {
bool Active();  // a frame is being captured (cheap)
// hooks; each does nothing unless capturing (OnPresent also starts a capture when MP4_CAPTURE_AT is reached)
void OnPresent(const TextureState* t, const NVNtexture* object, const int crop[4], int interval);
void OnSubmit(NVNqueue* queue, GpuState& g, int count, const NVNcommandHandle* handles);
void OnProgram(NVNprogram* program);
void OnTexturePool(const NVNtexturePool* pool);  // created or an entry registered
void OnSamplerPool(const NVNsamplerPool* pool);
void OnPool(uintptr_t storage);      // a memory pool was created or its virtual pages were mapped
void OnPoolGone(uintptr_t storage);  // before its memory is released
}  // namespace capture

// ---- what the capture enumerates (implemented next to the objects) ----
struct PoolInfo {
    uintptr_t storage;
    size_t size;
    bool isVirtual;
    std::vector<uint8_t*> pages;  // virtual: physical memory of each 64 KB page (null: unmapped)
};
std::vector<PoolInfo> CapturePools();                                 // NvnObjects.cpp
void EachProgram(const std::function<void(NVNprogram*, ProgramImpl*)>& f);
void EachTexturePool(const std::function<void(const NVNtexturePool*, const PoolObjectState*)>& f);
void EachSamplerPool(const std::function<void(const NVNsamplerPool*, const PoolObjectState*)>& f);
void EachQueue(const std::function<void(NVNqueue*, GpuState*)>& f);  // NvnCommands.cpp
std::string CommandLayout();                                          // NvnCommands.cpp: ops and command struct sizes
void GlWriteBackAll();                                                // NvnGl.cpp: GPU-newer textures to memory
void GameHeapRange(uint8_t** base, size_t* size);                     // Os.cpp: the reserved game heap

// ---- what the replay rebuilds ----
void ReplayPool(const PoolInfo& p);
ProgramImpl* ReplayProgram(NVNprogram* object, const std::vector<ShaderSource>& stages);
void ReplayTexturePool(NVNtexturePool* object, const PoolObjectState& s, const std::vector<std::pair<int, TextureEntry>>& entries);
void ReplaySamplerPool(NVNsamplerPool* object, const PoolObjectState& s,
                       const std::vector<std::pair<int, SamplerDescState>>& entries);
void ReplaySubmit(GpuState& g, int count, const uint64_t* handles);  // NvnCommands.cpp
// The port pointers that the replay put into game objects (a program's ProgramImpl, a pool's table) live in
// game memory: a memory record that covers them brings back the capturing process's values. This writes the
// replay's values back into [data, data + size); returns how many slots it fixed.
size_t ReplayRestoreSlots(const void* data, size_t size);

}  // namespace port::nvn
