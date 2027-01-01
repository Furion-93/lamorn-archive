// NVN objects of the CPU backend: device, memory pools, buffers, textures, views, pools, samplers,
// syncs, windows and programs. Command buffers, queues and presenting are in NvnCommands.cpp.
#include "Capture.h"
#include "Hitch.h"
#include "IntegerUse.h"
#include "NvnInternal.h"
#include "ReadBack.h"

#include "nvn/nvn_port.h"

#include <SDL.h>

#include "port/MaxwellShader.h"

#include <algorithm>
#include <chrono>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <cstring>
#include <map>
#include <set>
#include <new>
#include <thread>
#include <unordered_map>

namespace port::nvn {

namespace {
constexpr uint32_t kMagic = 0x4E564E21;  // "NVN!"

// live programs and texture / sampler pools, for the frame capture (Capture.cpp)
std::mutex gLiveMutex;
std::set<NVNprogram*> gLivePrograms;
std::set<const NVNtexturePool*> gLiveTexturePools;
std::set<const NVNsamplerPool*> gLiveSamplerPools;
template <typename T>
void Live(std::set<T>& set, T object, bool alive) {
    std::lock_guard<std::mutex> lock(gLiveMutex);
    if (alive) set.insert(object);
    else set.erase(object);
}

static_assert(sizeof(MemoryPoolState) <= kMemoryPoolSize, "memory pool state");
static_assert(sizeof(MemoryPoolBuilderState) <= kMemoryPoolBuilderSize, "memory pool builder state");
static_assert(sizeof(BufferBuilderState) <= kBufferBuilderSize, "buffer builder state");
static_assert(sizeof(BufferState) <= kBufferSize, "buffer state");
static_assert(sizeof(TextureBuilderState) <= kTextureBuilderSize, "texture builder state");
static_assert(sizeof(TextureState) <= kTextureSize, "texture state");
static_assert(sizeof(TextureViewState) <= kTextureViewSize, "texture view state");
static_assert(sizeof(SamplerDescState) <= kSamplerBuilderSize, "sampler builder state");
static_assert(sizeof(SamplerDescState) <= kSamplerSize, "sampler state");
static_assert(sizeof(PoolObjectState) <= kPoolObjectSize, "pool state");
static_assert(sizeof(SyncState) <= kSyncSize, "sync state");
static_assert(sizeof(WindowBuilderState) <= kWindowBuilderSize, "window builder state");

uint64_t NowNs() {
    using namespace std::chrono;
    return (uint64_t)duration_cast<nanoseconds>(steady_clock::now().time_since_epoch()).count();
}
}  // namespace

namespace {

// ============================================================================ device

struct DeviceBuilderState {
    int flags;
};

void nvnDeviceBuilderSetDefaults(NVNdeviceBuilder* b) { State<DeviceBuilderState>(b)->flags = 0; }
void nvnDeviceBuilderSetFlags(NVNdeviceBuilder* b, int flags) { State<DeviceBuilderState>(b)->flags = flags; }
int nvnDeviceBuilderGetFlags(const NVNdeviceBuilder* b) { return State<DeviceBuilderState>(b)->flags; }

NVNboolean nvnDeviceInitialize(NVNdevice* device, const NVNdeviceBuilder* b) {
    auto* impl = new DeviceImpl;
    impl->flags = State<DeviceBuilderState>(b)->flags;
    impl->timestampBase = NowNs();
    HeapPtr<DeviceImpl>(device) = impl;
    return 1;
}

void nvnDeviceFinalize(NVNdevice* device) {
    delete HeapPtr<DeviceImpl>(device);
    HeapPtr<DeviceImpl>(device) = nullptr;
}

void nvnDeviceSetDebugLabel(NVNdevice*, const char*) {}

// NVNdeviceInfo. The game (fn_7100A20DAC) accepts API 55.15 and later minor versions only.
void nvnDeviceGetInteger(const NVNdevice*, int pname, int* value) {
    static const int kValues[] = {
        55,     // 0x00 API_MAJOR_VERSION
        15,     // 0x01 API_MINOR_VERSION
        14,     // 0x02 UNIFORM_BUFFER_BINDINGS_PER_STAGE
        65536,  // 0x03 MAX_UNIFORM_BUFFER_SIZE
        256,    // 0x04 UNIFORM_BUFFER_ALIGNMENT
        8,      // 0x05 COLOR_BUFFER_BINDINGS
        16,     // 0x06 VERTEX_BUFFER_BINDINGS
        4,      // 0x07 TRANSFORM_FEEDBACK_BUFFER_BINDINGS
        16,     // 0x08 SHADER_STORAGE_BUFFER_BINDINGS_PER_STAGE
        32,     // 0x09 TEXTURE_BINDINGS_PER_STAGE
        16,     // 0x0A COUNTER_ALIGNMENT
        4,      // 0x0B TRANSFORM_FEEDBACK_BUFFER_ALIGNMENT
        4,      // 0x0C TRANSFORM_FEEDBACK_CONTROL_ALIGNMENT
        4,      // 0x0D INDIRECT_DRAW_ALIGNMENT
        16,     // 0x0E VERTEX_ATTRIBUTES
        32,     // 0x0F TEXTURE_DESCRIPTOR_SIZE
        32,     // 0x10 SAMPLER_DESCRIPTOR_SIZE
        256,    // 0x11 RESERVED_TEXTURE_DESCRIPTORS
        256,    // 0x12 RESERVED_SAMPLER_DESCRIPTORS
        4,      // 0x13 COMMAND_BUFFER_COMMAND_ALIGNMENT
        8,      // 0x14 COMMAND_BUFFER_CONTROL_ALIGNMENT
        0x400,  // 0x15 COMMAND_BUFFER_MIN_COMMAND_SIZE
        0x400,  // 0x16 COMMAND_BUFFER_MIN_CONTROL_SIZE
        256,    // 0x17 SHADER_SCRATCH_MEMORY_SCALE_FACTOR_MINIMUM
        256,    // 0x18 SHADER_SCRATCH_MEMORY_SCALE_FACTOR_RECOMMENDED
        0x20000,// 0x19 shader scratch memory: the game aligns address and size to it
        0x20000,// 0x1A SHADER_SCRATCH_MEMORY_GRANULARITY
        16,     // 0x1B MAX_TEXTURE_ANISOTROPY
    };
    if (pname >= 0 && pname < (int)(sizeof(kValues) / sizeof(kValues[0]))) {
        *value = kValues[pname];
        return;
    }
    switch (pname) {  // names after the game's use of the value
    case 0x36: *value = 0x1000; return;  // alignment of saved ZCULL data
    case 0x38: *value = 128; return;     // stride alignment of linear textures
    case 0x5C: *value = 0x4000; return;  // smallest control memory of a queue
    }
    char key[48];
    std::snprintf(key, sizeof(key), "nvn-int-%d", pname);
    port::LogOnce(key, "nvn: nvnDeviceGetInteger(%d) not known, answering 256", pname);
    *value = 256;
}

// Fast clear colors only save GPU time; the game insists on success.
NVNboolean nvnDeviceRegisterFastClearColor(NVNdevice*, const float*, int) { return 1; }
NVNboolean nvnDeviceRegisterFastClearColori(NVNdevice*, const int*, int) { return 1; }
NVNboolean nvnDeviceRegisterFastClearColorui(NVNdevice*, const uint32_t*, int) { return 1; }
NVNboolean nvnDeviceRegisterFastClearDepth(NVNdevice*, float) { return 1; }

uint64_t nvnDeviceGetCurrentTimestampInNanoseconds(const NVNdevice*) { return NowNs(); }

struct CounterData {
    uint64_t counter;
    uint64_t timestamp;
};
uint64_t nvnDeviceGetTimestampInNanoseconds(const NVNdevice*, const CounterData* data) { return data->timestamp; }

// Handles: texture id in the low 20 bits, sampler id above (as on the console).
NVNtextureHandle nvnDeviceGetTextureHandle(const NVNdevice*, int texture, int sampler) {
    return (uint64_t)(uint32_t)texture | ((uint64_t)(uint32_t)sampler << 20);
}
NVNtextureHandle nvnDeviceGetTexelFetchHandle(const NVNdevice*, int texture) { return (uint32_t)texture; }
NVNtextureHandle nvnDeviceGetImageHandle(const NVNdevice*, int image) { return (uint32_t)image; }
NVNtextureHandle nvnDeviceGetSeparateTextureHandle(const NVNdevice*, int texture) { return (uint32_t)texture; }
NVNtextureHandle nvnDeviceGetSeparateSamplerHandle(const NVNdevice*, int sampler) {
    return (uint64_t)(uint32_t)sampler << 20;
}

void nvnDeviceInstallDebugCallback(NVNdevice*, void*, void*, NVNboolean) {}
int gWindowOriginMode = 0, gDepthMode = 0;
void nvnDeviceSetWindowOriginMode(NVNdevice*, int mode) { gWindowOriginMode = mode; }
void nvnDeviceSetDepthMode(NVNdevice*, int mode) { gDepthMode = mode; }
int nvnDeviceGetWindowOriginMode(const NVNdevice*) { return gWindowOriginMode; }
int nvnDeviceGetDepthMode(const NVNdevice*) { return gDepthMode; }
void nvnDeviceFinalizeCommandHandle(NVNdevice*, NVNcommandHandle) {}
NVNboolean nvnDeviceIsExternalDebuggerAttached(const NVNdevice*) { return 0; }

// ============================================================================ memory pool

void nvnMemoryPoolBuilderSetDefaults(NVNmemoryPoolBuilder* b) {
    *State<MemoryPoolBuilderState>(b) = MemoryPoolBuilderState{nullptr, nullptr, 0, 0};
}
void nvnMemoryPoolBuilderSetDevice(NVNmemoryPoolBuilder* b, NVNdevice* d) { State<MemoryPoolBuilderState>(b)->device = d; }
void nvnMemoryPoolBuilderSetStorage(NVNmemoryPoolBuilder* b, void* memory, size_t size) {
    State<MemoryPoolBuilderState>(b)->storage = memory;
    State<MemoryPoolBuilderState>(b)->size = size;
}
void nvnMemoryPoolBuilderSetFlags(NVNmemoryPoolBuilder* b, int flags) { State<MemoryPoolBuilderState>(b)->flags = flags; }
NVNdevice* nvnMemoryPoolBuilderGetDevice(const NVNmemoryPoolBuilder* b) { return State<MemoryPoolBuilderState>(b)->device; }
void* nvnMemoryPoolBuilderGetMemory(const NVNmemoryPoolBuilder* b) { return State<MemoryPoolBuilderState>(b)->storage; }
size_t nvnMemoryPoolBuilderGetSize(const NVNmemoryPoolBuilder* b) { return State<MemoryPoolBuilderState>(b)->size; }
int nvnMemoryPoolBuilderGetFlags(const NVNmemoryPoolBuilder* b) { return State<MemoryPoolBuilderState>(b)->flags; }

// Pool storage ranges, so code addresses can be bounded (a shader program has no size of its own).
std::mutex gPoolMutex;
std::map<uintptr_t, size_t> gPools;

// Virtual pools (sparse textures). Texture memory has to be contiguous for the CPU, so a virtual pool
// owns host memory and mapping a page copies the physical page into it. Later writes to physical
// memory (nvnMemoryPoolFlushMappedRange, buffer copies) are repeated in every page mapped to it;
// writes through the virtual address do not reach the physical pool.
constexpr int kPoolVirtual = 0x200, kPoolOwned = 0x40000000;

struct VirtualPool {
    size_t size = 0;
    std::vector<uint8_t*> pages;  // physical memory of each 64 KB page, null: not mapped
};
std::map<uintptr_t, VirtualPool> gVirtualPools;  // by address; under gPoolMutex

size_t PageBytes(const VirtualPool& v, size_t page) { return std::min(kSparsePage, v.size - page * kSparsePage); }

// The physical memory of all mapped pages, in order and without overlaps: every draw that writes a buffer asks for it,
// and the virtual pools have thousands of pages
std::vector<std::pair<uintptr_t, uintptr_t>> gMappedMemory;
bool gMappedChanged = false;  // the pages changed since; both under gPoolMutex

bool AnyPageOf(const void* address, size_t size) {  // gPoolMutex held
    if (gMappedChanged) {
        gMappedChanged = false;
        std::vector<std::pair<uintptr_t, uintptr_t>> all;
        for (const auto& [base, v] : gVirtualPools)
            for (size_t i = 0; i < v.pages.size(); i++)
                if (const uintptr_t p = (uintptr_t)v.pages[i]) all.push_back({p, p + PageBytes(v, i)});
        std::sort(all.begin(), all.end());
        gMappedMemory.clear();
        for (const auto& [from, to] : all)
            if (!gMappedMemory.empty() && from <= gMappedMemory.back().second) gMappedMemory.back().second = std::max(gMappedMemory.back().second, to);
            else gMappedMemory.push_back({from, to});
    }
    const uintptr_t a = (uintptr_t)address;
    // the first one that ends past the start
    const auto it = std::upper_bound(gMappedMemory.begin(), gMappedMemory.end(), a, [](uintptr_t at, const auto& m) { return at < m.second; });
    return it != gMappedMemory.end() && it->first < a + size;
}

NVNboolean nvnMemoryPoolInitialize(NVNmemoryPool* pool, const NVNmemoryPoolBuilder* b) {
    const auto* bs = State<MemoryPoolBuilderState>(b);
    // Virtual / GPU-only pools come without storage: give them host memory.
    uint8_t* storage = static_cast<uint8_t*>(bs->storage);
    if (!storage && bs->size) storage = static_cast<uint8_t*>(std::calloc(1, bs->size));
    *State<MemoryPoolState>(pool) = MemoryPoolState{storage, bs->size, bs->flags | (bs->storage ? 0 : kPoolOwned), kMagic};
    if (storage) {
        std::lock_guard<std::mutex> lock(gPoolMutex);
        gPools[(uintptr_t)storage] = bs->size;
        if (bs->flags & kPoolVirtual)
            gMappedChanged = true,
            gVirtualPools[(uintptr_t)storage] =
                VirtualPool{bs->size, std::vector<uint8_t*>((bs->size + kSparsePage - 1) / kSparsePage)};
    }
    if (storage) capture::OnPool((uintptr_t)storage);
    return storage != nullptr || bs->size == 0;
}

void nvnMemoryPoolFinalize(NVNmemoryPool* pool) {
    auto* s = State<MemoryPoolState>(pool);
    readback::WaitFor(s->storage, s->size);
    capture::OnPoolGone((uintptr_t)s->storage);
    {
        std::lock_guard<std::mutex> lock(gPoolMutex);
        gPools.erase((uintptr_t)s->storage);
        gVirtualPools.erase((uintptr_t)s->storage);
        gMappedChanged = true;
        for (auto& [address, v] : gVirtualPools)
            for (uint8_t*& page : v.pages)
                if (page >= s->storage && page < s->storage + s->size) page = nullptr;
    }
    GlPoolFinalized(s->storage, s->size);  // after the erase: no new mirror can be made of it (PoolHolds)
    if (s->flags & kPoolOwned) std::free(s->storage);
    s->storage = nullptr;
    s->magic = 0;
}

void nvnMemoryPoolSetDebugLabel(NVNmemoryPool*, const char*) {}
void* nvnMemoryPoolMap(const NVNmemoryPool* pool) {
    const auto* s = State<MemoryPoolState>(pool);
    return (s->flags & kPoolVirtual) ? nullptr : s->storage;
}
void nvnMemoryPoolFlushMappedRange(const NVNmemoryPool* pool, ptrdiff_t offset, size_t size) {
    if (uint8_t* base = State<MemoryPoolState>(pool)->storage) PoolMemoryWritten(base + offset, size);
}
void nvnMemoryPoolInvalidateMappedRange(const NVNmemoryPool*, ptrdiff_t, size_t) {}
NVNbufferAddress nvnMemoryPoolGetBufferAddress(const NVNmemoryPool* pool) {
    return (NVNbufferAddress)(uintptr_t)State<MemoryPoolState>(pool)->storage;
}
size_t nvnMemoryPoolGetSize(const NVNmemoryPool* pool) { return State<MemoryPoolState>(pool)->size; }
int nvnMemoryPoolGetFlags(const NVNmemoryPool* pool) { return State<MemoryPoolState>(pool)->flags & ~kPoolOwned; }
struct MappingRequest {
    NVNmemoryPool* physicalPool;  // null: unmap
    ptrdiff_t physicalOffset, virtualOffset;
    size_t size;
    int storageClass;
};

NVNboolean nvnMemoryPoolMapVirtual(NVNmemoryPool* pool, int count, const MappingRequest* requests) {
    uint8_t* base = State<MemoryPoolState>(pool)->storage;
    {
        std::lock_guard<std::mutex> lock(gPoolMutex);
        auto it = gVirtualPools.find((uintptr_t)base);
        if (it == gVirtualPools.end()) return 0;
        VirtualPool& v = it->second;
        for (int i = 0; i < count; i++) {
            const MappingRequest& r = requests[i];
            if (r.virtualOffset < 0 || r.physicalOffset < 0 || r.virtualOffset % (ptrdiff_t)kSparsePage ||
                r.physicalOffset % (ptrdiff_t)kSparsePage || (size_t)r.virtualOffset > v.size ||
                r.size > v.size - (size_t)r.virtualOffset)
                return 0;
            if (r.physicalPool) {
                const auto* p = State<MemoryPoolState>(r.physicalPool);
                if (!p->storage || (size_t)r.physicalOffset > p->size || r.size > p->size - (size_t)r.physicalOffset) return 0;
            }
        }
        gMappedChanged = true;
        for (int i = 0; i < count; i++) {
            const MappingRequest& r = requests[i];
            for (size_t at = 0; at < r.size; at += kSparsePage) {
                size_t page = ((size_t)r.virtualOffset + at) / kSparsePage;
                uint8_t* to = base + page * kSparsePage;
                v.pages[page] = r.physicalPool ? State<MemoryPoolState>(r.physicalPool)->storage + r.physicalOffset + at : nullptr;
                if (v.pages[page]) std::memcpy(to, v.pages[page], std::min(r.size - at, PageBytes(v, page)));
                else std::memset(to, 0, PageBytes(v, page));  // unmapped pages read as zero
            }
        }
    }
    for (int i = 0; i < count; i++) GlCpuWroteRange(base + requests[i].virtualOffset, requests[i].size);
    capture::OnPool((uintptr_t)base);
    return 1;
}

uint8_t* PoolData(const NVNmemoryPool* pool, ptrdiff_t offset) {
    if (!pool) return nullptr;
    uint8_t* base = State<MemoryPoolState>(pool)->storage;
    return base ? base + offset : nullptr;
}

// ============================================================================ buffer

void nvnBufferBuilderSetDefaults(NVNbufferBuilder* b) { *State<BufferBuilderState>(b) = BufferBuilderState{}; }
void nvnBufferBuilderSetDevice(NVNbufferBuilder* b, NVNdevice* d) { State<BufferBuilderState>(b)->device = d; }
void nvnBufferBuilderSetStorage(NVNbufferBuilder* b, NVNmemoryPool* pool, ptrdiff_t offset, size_t size) {
    auto* s = State<BufferBuilderState>(b);
    s->pool = pool;
    s->offset = offset;
    s->size = size;
}
NVNdevice* nvnBufferBuilderGetDevice(const NVNbufferBuilder* b) { return State<BufferBuilderState>(b)->device; }
NVNmemoryPool* nvnBufferBuilderGetMemoryPool(const NVNbufferBuilder* b) { return State<BufferBuilderState>(b)->pool; }
ptrdiff_t nvnBufferBuilderGetMemoryOffset(const NVNbufferBuilder* b) { return State<BufferBuilderState>(b)->offset; }
size_t nvnBufferBuilderGetSize(const NVNbufferBuilder* b) { return State<BufferBuilderState>(b)->size; }

NVNboolean nvnBufferInitialize(NVNbuffer* buffer, const NVNbufferBuilder* b) {
    const auto* bs = State<BufferBuilderState>(b);
    *State<BufferState>(buffer) = BufferState{bs->pool, bs->offset, bs->size, PoolData(bs->pool, bs->offset)};
    return 1;
}
void nvnBufferFinalize(NVNbuffer* buffer) { *State<BufferState>(buffer) = BufferState{}; }
void nvnBufferSetDebugLabel(NVNbuffer*, const char*) {}
void* nvnBufferMap(const NVNbuffer* buffer) { return State<BufferState>(buffer)->data; }
NVNbufferAddress nvnBufferGetAddress(const NVNbuffer* buffer) {
    return (NVNbufferAddress)(uintptr_t)State<BufferState>(buffer)->data;
}
void nvnBufferFlushMappedRange(const NVNbuffer*, ptrdiff_t, size_t) {}
void nvnBufferInvalidateMappedRange(const NVNbuffer*, ptrdiff_t, size_t) {}
NVNmemoryPool* nvnBufferGetMemoryPool(const NVNbuffer* buffer) { return State<BufferState>(buffer)->pool; }
ptrdiff_t nvnBufferGetMemoryOffset(const NVNbuffer* buffer) { return State<BufferState>(buffer)->offset; }
size_t nvnBufferGetSize(const NVNbuffer* buffer) { return State<BufferState>(buffer)->size; }
uint64_t nvnBufferGetDebugID(const NVNbuffer* buffer) { return (uint64_t)(uintptr_t)buffer; }

// ============================================================================ texture builder

TextureDesc DefaultDesc() {
    TextureDesc d = {};
    d.target = kTarget2D;
    d.width = d.height = d.depth = 1;
    d.levels = 1;
    d.samples = 0;
    d.swizzle[0] = 2;  // NVN_TEXTURE_SWIZZLE_R .. A
    d.swizzle[1] = 3;
    d.swizzle[2] = 4;
    d.swizzle[3] = 5;
    return d;
}

TextureBuilderState* TB(NVNtextureBuilder* b) { return State<TextureBuilderState>(b); }
const TextureBuilderState* TB(const NVNtextureBuilder* b) { return State<TextureBuilderState>(b); }

void nvnTextureBuilderSetDefaults(NVNtextureBuilder* b) {
    NVNdevice* device = TB(b)->device;
    *TB(b) = TextureBuilderState{};
    TB(b)->device = device;
    TB(b)->desc = DefaultDesc();
}
void nvnTextureBuilderSetDevice(NVNtextureBuilder* b, NVNdevice* d) { TB(b)->device = d; }
void nvnTextureBuilderSetFlags(NVNtextureBuilder* b, int v) { TB(b)->desc.flags = v; }
void nvnTextureBuilderSetTarget(NVNtextureBuilder* b, int v) { TB(b)->desc.target = v; }
void nvnTextureBuilderSetWidth(NVNtextureBuilder* b, int v) { TB(b)->desc.width = v; }
void nvnTextureBuilderSetHeight(NVNtextureBuilder* b, int v) { TB(b)->desc.height = v; }
void nvnTextureBuilderSetDepth(NVNtextureBuilder* b, int v) { TB(b)->desc.depth = v; }
void nvnTextureBuilderSetSize1D(NVNtextureBuilder* b, int w) { TB(b)->desc.width = w; }
void nvnTextureBuilderSetSize2D(NVNtextureBuilder* b, int w, int h) {
    TB(b)->desc.width = w;
    TB(b)->desc.height = h;
}
void nvnTextureBuilderSetSize3D(NVNtextureBuilder* b, int w, int h, int d) {
    TB(b)->desc.width = w;
    TB(b)->desc.height = h;
    TB(b)->desc.depth = d;
}
void nvnTextureBuilderSetLevels(NVNtextureBuilder* b, int v) { TB(b)->desc.levels = v; }
void nvnTextureBuilderSetFormat(NVNtextureBuilder* b, int v) { TB(b)->desc.format = v; }
void nvnTextureBuilderSetSamples(NVNtextureBuilder* b, int v) { TB(b)->desc.samples = v; }
void nvnTextureBuilderSetSwizzle(NVNtextureBuilder* b, int r, int g, int bl, int a) {
    uint8_t* s = TB(b)->desc.swizzle;
    s[0] = (uint8_t)r, s[1] = (uint8_t)g, s[2] = (uint8_t)bl, s[3] = (uint8_t)a;
}
void nvnTextureBuilderSetDepthStencilMode(NVNtextureBuilder* b, int v) { TB(b)->desc.depthStencilMode = v; }
size_t nvnTextureBuilderGetStorageSize(const NVNtextureBuilder* b) { return TextureStorageSize(TB(b)->desc); }
size_t nvnTextureBuilderGetStorageAlignment(const NVNtextureBuilder* b) {
    return (TB(b)->desc.flags & kTextureFlagSparse) ? kSparsePage : 512;
}
void nvnTextureBuilderSetStorage(NVNtextureBuilder* b, NVNmemoryPool* pool, ptrdiff_t offset) {
    TB(b)->pool = pool;
    TB(b)->offset = offset;
}
void nvnTextureBuilderSetPackagedTextureData(NVNtextureBuilder* b, const void* data) { TB(b)->packagedData = data; }
void nvnTextureBuilderSetPackagedTextureLayout(NVNtextureBuilder*, const void*) {}
void nvnTextureBuilderSetStride(NVNtextureBuilder* b, ptrdiff_t stride) { TB(b)->desc.stride = stride; }
void nvnTextureBuilderSetGLTextureName(NVNtextureBuilder*, uint32_t) {}
int nvnTextureBuilderGetStorageClass(const NVNtextureBuilder*) { return 0; }
NVNdevice* nvnTextureBuilderGetDevice(const NVNtextureBuilder* b) { return TB(b)->device; }
struct SparseTileLayout {
    int numTiledLevels, tileWidth, tileHeight, tileDepth, flags, reserved[3];
};
void nvnTextureBuilderGetSparseTileLayout(const NVNtextureBuilder* b, SparseTileLayout* out) {
    FormatInfo fi = GetFormatInfo(TB(b)->desc.format);
    *out = SparseTileLayout{};
    out->numTiledLevels = SparseLevels(TB(b)->desc);
    const bool volume = IsSparse3D(TB(b)->desc);
    out->tileWidth = (volume ? 256 : 512) / std::max<int>(fi.blockBytes, 1) * fi.blockWidth;
    out->tileHeight = (volume ? 16 : 128) * fi.blockHeight;
    out->tileDepth = volume ? 16 : 1;
}
int nvnTextureBuilderGetFlags(const NVNtextureBuilder* b) { return TB(b)->desc.flags; }
int nvnTextureBuilderGetTarget(const NVNtextureBuilder* b) { return TB(b)->desc.target; }
int nvnTextureBuilderGetWidth(const NVNtextureBuilder* b) { return TB(b)->desc.width; }
int nvnTextureBuilderGetHeight(const NVNtextureBuilder* b) { return TB(b)->desc.height; }
int nvnTextureBuilderGetDepth(const NVNtextureBuilder* b) { return TB(b)->desc.depth; }
int nvnTextureBuilderGetLevels(const NVNtextureBuilder* b) { return TB(b)->desc.levels; }
int nvnTextureBuilderGetFormat(const NVNtextureBuilder* b) { return TB(b)->desc.format; }
int nvnTextureBuilderGetSamples(const NVNtextureBuilder* b) { return TB(b)->desc.samples; }
void nvnTextureBuilderGetSwizzle(const NVNtextureBuilder* b, int* r, int* g, int* bl, int* a) {
    const uint8_t* s = TB(b)->desc.swizzle;
    *r = s[0], *g = s[1], *bl = s[2], *a = s[3];
}
int nvnTextureBuilderGetDepthStencilMode(const NVNtextureBuilder* b) { return TB(b)->desc.depthStencilMode; }
const void* nvnTextureBuilderGetPackagedTextureData(const NVNtextureBuilder* b) { return TB(b)->packagedData; }
ptrdiff_t nvnTextureBuilderGetStride(const NVNtextureBuilder* b) { return (ptrdiff_t)TB(b)->desc.stride; }
NVNmemoryPool* nvnTextureBuilderGetMemoryPool(const NVNtextureBuilder* b) { return TB(b)->pool; }
ptrdiff_t nvnTextureBuilderGetMemoryOffset(const NVNtextureBuilder* b) { return TB(b)->offset; }
size_t nvnTextureBuilderGetZCullStorageSize(const NVNtextureBuilder*) { return 0; }

// ============================================================================ texture

TextureState* TS(NVNtexture* t) { return State<TextureState>(t); }
const TextureState* TS(const NVNtexture* t) { return State<TextureState>(t); }

NVNboolean nvnTextureInitialize(NVNtexture* texture, const NVNtextureBuilder* b) {
    const TextureBuilderState* bs = TB(b);
    TextureState* s = TS(texture);
    *s = TextureState{};
    s->desc = bs->desc;
    s->pool = bs->pool;
    s->offset = bs->offset;
    s->data = PoolData(bs->pool, bs->offset);
    s->storageSize = TextureStorageSize(bs->desc);
    s->magic = kMagic;
    if (bs->packagedData && s->data && s->data != bs->packagedData) {
        // Packaged (pre-tiled) data: block linear like the port's texture memory, copied as is
        std::memcpy(s->data, bs->packagedData, s->storageSize);
    }
    if (bs->packagedData) GlCpuWrote(s->data, s->storageSize, "packaged data");  // a new texture over this memory: GL mirrors reload
    else GlTextureOver(s);
    GlTextureInitialized(s);
    return 1;
}

void nvnTextureFinalize(NVNtexture* texture) {
    GlTextureFinalized(TS(texture));
    TS(texture)->magic = 0;
}
void nvnTextureSetDebugLabel(NVNtexture*, const char*) {}
int nvnTextureGetStorageClass(const NVNtexture*) { return 0; }
int nvnTextureGetFlags(const NVNtexture* t) { return TS(t)->desc.flags; }
int nvnTextureGetTarget(const NVNtexture* t) { return TS(t)->desc.target; }
int nvnTextureGetWidth(const NVNtexture* t) { return TS(t)->desc.width; }
int nvnTextureGetHeight(const NVNtexture* t) { return TS(t)->desc.height; }
int nvnTextureGetDepth(const NVNtexture* t) { return TS(t)->desc.depth; }
int nvnTextureGetLevels(const NVNtexture* t) { return TS(t)->desc.levels; }
int nvnTextureGetFormat(const NVNtexture* t) { return TS(t)->desc.format; }
int nvnTextureGetSamples(const NVNtexture* t) { return TS(t)->desc.samples; }
void nvnTextureGetSwizzle(const NVNtexture* t, int* r, int* g, int* b, int* a) {
    const uint8_t* s = TS(t)->desc.swizzle;
    *r = s[0], *g = s[1], *b = s[2], *a = s[3];
}
int nvnTextureGetDepthStencilMode(const NVNtexture* t) { return TS(t)->desc.depthStencilMode; }
ptrdiff_t nvnTextureGetStride(const NVNtexture* t) { return (ptrdiff_t)TS(t)->desc.stride; }
NVNbufferAddress nvnTextureGetTextureAddress(const NVNtexture* t) { return (NVNbufferAddress)(uintptr_t)TS(t)->data; }
NVNmemoryPool* nvnTextureGetMemoryPool(const NVNtexture* t) { return TS(t)->pool; }
ptrdiff_t nvnTextureGetMemoryOffset(const NVNtexture* t) { return TS(t)->offset; }
int nvnTextureGetStorageSize(const NVNtexture* t) { return (int)TS(t)->storageSize; }
NVNboolean nvnTextureCompare(const NVNtexture* a, const NVNtexture* b) {
    return std::memcmp(&TS(a)->desc, &TS(b)->desc, sizeof(TextureDesc)) == 0 && TS(a)->data == TS(b)->data;
}
uint64_t nvnTextureGetDebugID(const NVNtexture* t) { return (uint64_t)(uintptr_t)t; }
size_t nvnTextureGetZCullStorageSize(const NVNtexture*) { return 0; }

const TextureViewState* TV(const NVNtextureView* v) { return State<TextureViewState>(v); }
TextureViewState* TV(NVNtextureView* v) { return State<TextureViewState>(v); }

ptrdiff_t nvnTextureGetViewOffset(const NVNtexture* t, const NVNtextureView* v) {
    if (!v || !(TV(v)->setMask & 3)) return 0;
    const TextureDesc& d = TS(t)->desc;
    int level = (TV(v)->setMask & 1) ? TV(v)->baseLevel : 0;
    int layer = (TV(v)->setMask & 2) ? TV(v)->minLayer : 0;
    return (ptrdiff_t)BlockOffset(LayoutOf(d, nullptr, level), layer, 0, 0);
}

struct CopyRegion {
    int xoffset, yoffset, zoffset, width, height, depth;
};

// Texel rectangle copy between a linear texture and linear memory (WriteTexels / ReadTexels).
void TexelCopy(const NVNtexture* t, const NVNtextureView* v, const CopyRegion* r, uint8_t* mem, bool toTexture,
               ptrdiff_t rowStride, ptrdiff_t imageStride) {
    const TextureState* s = TS(t);
    if (!s->data) return;
    const TextureDesc& d = s->desc;
    int level = (v && (TV(v)->setMask & 1)) ? TV(v)->baseLevel : 0;
    int layerBase = (v && (TV(v)->setMask & 2)) ? TV(v)->minLayer : 0;
    LevelLayout l = LayoutOf(d, s->data, level);
    int bw = l.fi.blockWidth, bh = l.fi.blockHeight;
    int blocks = (r->width + bw - 1) / bw, rows = (r->height + bh - 1) / bh;
    size_t memRow = rowStride > 0 ? (size_t)rowStride : (size_t)blocks * l.bytes;
    size_t memImage = imageStride > 0 ? (size_t)imageStride : memRow * rows;
    if (!r->xoffset && !r->yoffset && blocks == l.widthBlocks && rows == l.heightBlocks && l.layers == 1 && l.depth <= 1 &&
        r->depth <= 1 && !(layerBase + r->zoffset) && memRow == (size_t)blocks * l.bytes)
        return CopyLevel(l, mem, toTexture);  // the whole picture (films)
    for (int z = 0; z < std::max(1, r->depth); z++)
        for (int y = 0; y < rows; y++)
            CopyRow(l, layerBase + r->zoffset + z, r->xoffset / bw, r->yoffset / bh + y, blocks,
                    mem + memImage * z + memRow * y, toTexture);
}

void nvnTextureWriteTexels(const NVNtexture* t, const NVNtextureView* v, const CopyRegion* r, const void* data) {
    GlCpuReads(TS(t)->data);  // partial writes keep the rest of what the GPU rendered
    TexelCopy(t, v, r, const_cast<uint8_t*>(static_cast<const uint8_t*>(data)), true, 0, 0);
    GlCpuWrote(TS(t)->data, TS(t)->storageSize);
}
void nvnTextureWriteTexelsStrided(const NVNtexture* t, const NVNtextureView* v, const CopyRegion* r, const void* data,
                                  ptrdiff_t rowStride, ptrdiff_t imageStride) {
    GlCpuReads(TS(t)->data);
    TexelCopy(t, v, r, const_cast<uint8_t*>(static_cast<const uint8_t*>(data)), true, rowStride, imageStride);
    GlCpuWrote(TS(t)->data, TS(t)->storageSize);
}
void nvnTextureReadTexels(const NVNtexture* t, const NVNtextureView* v, const CopyRegion* r, void* data) {
    GlCpuReads(TS(t)->data);
    TexelCopy(t, v, r, static_cast<uint8_t*>(data), false, 0, 0);
}
void nvnTextureReadTexelsStrided(const NVNtexture* t, const NVNtextureView* v, const CopyRegion* r, void* data,
                                 ptrdiff_t rowStride, ptrdiff_t imageStride) {
    GlCpuReads(TS(t)->data);
    TexelCopy(t, v, r, static_cast<uint8_t*>(data), false, rowStride, imageStride);
}
void nvnTextureFlushTexels(const NVNtexture*, const NVNtextureView*, const CopyRegion*) {}
void nvnTextureInvalidateTexels(const NVNtexture*, const NVNtextureView*, const CopyRegion*) {}

// ============================================================================ texture view

void nvnTextureViewSetDefaults(NVNtextureView* v) { *TV(v) = TextureViewState{}; }
void nvnTextureViewSetLevels(NVNtextureView* v, int base, int num) {
    TV(v)->setMask |= 1;
    TV(v)->baseLevel = (int8_t)base;
    TV(v)->numLevels = (int8_t)num;
}
void nvnTextureViewSetLayers(NVNtextureView* v, int minLayer, int num) {
    TV(v)->setMask |= 2;
    TV(v)->minLayer = (int16_t)minLayer;
    TV(v)->numLayers = (int16_t)num;
}
void nvnTextureViewSetFormat(NVNtextureView* v, int format) {
    TV(v)->setMask |= 4;
    TV(v)->format = (uint16_t)format;
}
void nvnTextureViewSetSwizzle(NVNtextureView* v, int r, int g, int b, int a) {
    TV(v)->setMask |= 8;
    uint8_t* s = TV(v)->swizzle;
    s[0] = (uint8_t)r, s[1] = (uint8_t)g, s[2] = (uint8_t)b, s[3] = (uint8_t)a;
}
void nvnTextureViewSetDepthStencilMode(NVNtextureView* v, int mode) {
    TV(v)->setMask |= 16;
    TV(v)->depthStencilMode = (uint8_t)mode;
}
void nvnTextureViewSetTarget(NVNtextureView* v, int target) {
    TV(v)->setMask |= 32;
    TV(v)->target = (uint8_t)target;
}
NVNboolean nvnTextureViewGetLevels(const NVNtextureView* v, int* base, int* num) {
    *base = TV(v)->baseLevel;
    *num = TV(v)->numLevels;
    return (TV(v)->setMask & 1) != 0;
}
NVNboolean nvnTextureViewGetLayers(const NVNtextureView* v, int* minLayer, int* num) {
    *minLayer = TV(v)->minLayer;
    *num = TV(v)->numLayers;
    return (TV(v)->setMask & 2) != 0;
}
NVNboolean nvnTextureViewGetFormat(const NVNtextureView* v, int* format) {
    *format = TV(v)->format;
    return (TV(v)->setMask & 4) != 0;
}
NVNboolean nvnTextureViewGetSwizzle(const NVNtextureView* v, int* r, int* g, int* b, int* a) {
    const uint8_t* s = TV(v)->swizzle;
    *r = s[0], *g = s[1], *b = s[2], *a = s[3];
    return (TV(v)->setMask & 8) != 0;
}
NVNboolean nvnTextureViewGetDepthStencilMode(const NVNtextureView* v, int* mode) {
    *mode = TV(v)->depthStencilMode;
    return (TV(v)->setMask & 16) != 0;
}
NVNboolean nvnTextureViewGetTarget(const NVNtextureView* v, int* target) {
    *target = TV(v)->target;
    return (TV(v)->setMask & 32) != 0;
}
NVNboolean nvnTextureViewCompare(const NVNtextureView* a, const NVNtextureView* b) {
    return std::memcmp(TV(a), TV(b), sizeof(TextureViewState)) == 0;
}

// ============================================================================ texture / sampler pools

NVNboolean nvnTexturePoolInitialize(NVNtexturePool* p, const NVNmemoryPool* pool, ptrdiff_t offset, int num) {
    auto* s = State<PoolObjectState>(p);
    s->pool = const_cast<NVNmemoryPool*>(pool);
    s->offset = offset;
    s->numDescriptors = num;
    s->table = new std::vector<TextureEntry>((size_t)std::max(num, 0), TextureEntry{});
    Live(gLiveTexturePools, (const NVNtexturePool*)p, true);
    capture::OnTexturePool(p);
    return 1;
}
void nvnTexturePoolSetDebugLabel(NVNtexturePool*, const char*) {}
void nvnTexturePoolFinalize(NVNtexturePool* p) {
    Live(gLiveTexturePools, (const NVNtexturePool*)p, false);
    delete static_cast<std::vector<TextureEntry>*>(State<PoolObjectState>(p)->table);
    State<PoolObjectState>(p)->table = nullptr;
}
void nvnTexturePoolRegisterTexture(const NVNtexturePool* p, int id, const NVNtexture* t, const NVNtextureView* v) {
    auto* table = static_cast<std::vector<TextureEntry>*>(State<PoolObjectState>(p)->table);
    if (!table || id < 0 || id >= (int)table->size()) return;
    TextureEntry e{t, v ? *TV(v) : TextureViewState{}, v != nullptr, t ? *TextureOf(t) : TextureState{}};
    (*table)[(size_t)id] = e;
    GlTextureRegistered(e.state);
    RampSeen(e.state);
    capture::OnTexturePool(p);
}
void nvnTexturePoolRegisterImage(const NVNtexturePool* p, int id, const NVNtexture* t, const NVNtextureView* v) {
    nvnTexturePoolRegisterTexture(p, id, t, v);
}
const NVNmemoryPool* nvnTexturePoolGetMemoryPool(const NVNtexturePool* p) { return State<PoolObjectState>(p)->pool; }
ptrdiff_t nvnTexturePoolGetMemoryOffset(const NVNtexturePool* p) { return State<PoolObjectState>(p)->offset; }
int nvnTexturePoolGetSize(const NVNtexturePool* p) { return State<PoolObjectState>(p)->numDescriptors; }

void nvnSamplerBuilderSetDefaults(NVNsamplerBuilder* b) {
    auto* s = State<SamplerDescState>(b);
    NVNdevice* device = s->device;
    *s = SamplerDescState{};
    s->device = device;
    s->lodMax = 1000.0f;
    s->maxAnisotropy = 1.0f;
}
void nvnSamplerBuilderSetDevice(NVNsamplerBuilder* b, NVNdevice* d) { State<SamplerDescState>(b)->device = d; }
void nvnSamplerBuilderSetMinMagFilter(NVNsamplerBuilder* b, int min, int mag) {
    State<SamplerDescState>(b)->minFilter = (uint8_t)min;
    State<SamplerDescState>(b)->magFilter = (uint8_t)mag;
}
void nvnSamplerBuilderSetWrapMode(NVNsamplerBuilder* b, int s, int t, int r) {
    uint8_t* w = State<SamplerDescState>(b)->wrap;
    w[0] = (uint8_t)s, w[1] = (uint8_t)t, w[2] = (uint8_t)r;
}
void nvnSamplerBuilderSetLodClamp(NVNsamplerBuilder* b, float min, float max) {
    State<SamplerDescState>(b)->lodMin = min;
    State<SamplerDescState>(b)->lodMax = max;
}
void nvnSamplerBuilderSetLodBias(NVNsamplerBuilder* b, float bias) { State<SamplerDescState>(b)->lodBias = bias; }
void nvnSamplerBuilderSetCompare(NVNsamplerBuilder* b, int mode, int func) {
    State<SamplerDescState>(b)->compareMode = (uint8_t)mode;
    State<SamplerDescState>(b)->compareFunc = (uint8_t)func;
}
void nvnSamplerBuilderSetBorderColor(NVNsamplerBuilder* b, const float* c) {
    std::memcpy(State<SamplerDescState>(b)->border, c, sizeof(float) * 4);
    State<SamplerDescState>(b)->borderKind = 0;
}
void nvnSamplerBuilderSetBorderColori(NVNsamplerBuilder* b, const int* c) {
    std::memcpy(State<SamplerDescState>(b)->border, c, sizeof(int) * 4);
    State<SamplerDescState>(b)->borderKind = 1;
}
void nvnSamplerBuilderSetBorderColorui(NVNsamplerBuilder* b, const uint32_t* c) {
    std::memcpy(State<SamplerDescState>(b)->border, c, sizeof(uint32_t) * 4);
    State<SamplerDescState>(b)->borderKind = 2;
}
void nvnSamplerBuilderSetMaxAnisotropy(NVNsamplerBuilder* b, float a) { State<SamplerDescState>(b)->maxAnisotropy = a; }
void nvnSamplerBuilderSetReductionFilter(NVNsamplerBuilder* b, int f) {
    State<SamplerDescState>(b)->reductionFilter = (uint8_t)f;
}
NVNboolean nvnSamplerInitialize(NVNsampler* s, const NVNsamplerBuilder* b) {
    *State<SamplerDescState>(s) = *State<SamplerDescState>(b);
    return 1;
}
void nvnSamplerFinalize(NVNsampler*) {}
void nvnSamplerSetDebugLabel(NVNsampler*, const char*) {}

NVNboolean nvnSamplerPoolInitialize(NVNsamplerPool* p, const NVNmemoryPool* pool, ptrdiff_t offset, int num) {
    auto* s = State<PoolObjectState>(p);
    s->pool = const_cast<NVNmemoryPool*>(pool);
    s->offset = offset;
    s->numDescriptors = num;
    s->table = new std::vector<SamplerDescState>((size_t)std::max(num, 0), SamplerDescState{});
    Live(gLiveSamplerPools, (const NVNsamplerPool*)p, true);
    capture::OnSamplerPool(p);
    return 1;
}
void nvnSamplerPoolSetDebugLabel(NVNsamplerPool*, const char*) {}
void nvnSamplerPoolFinalize(NVNsamplerPool* p) {
    Live(gLiveSamplerPools, (const NVNsamplerPool*)p, false);
    delete static_cast<std::vector<SamplerDescState>*>(State<PoolObjectState>(p)->table);
    State<PoolObjectState>(p)->table = nullptr;
}
void nvnSamplerPoolRegisterSampler(const NVNsamplerPool* p, int id, const NVNsampler* s) {
    auto* table = static_cast<std::vector<SamplerDescState>*>(State<PoolObjectState>(p)->table);
    if (table && id >= 0 && id < (int)table->size()) (*table)[(size_t)id] = *State<SamplerDescState>(s);
    capture::OnSamplerPool(p);
}
void nvnSamplerPoolRegisterSamplerBuilder(const NVNsamplerPool* p, int id, const NVNsamplerBuilder* b) {
    auto* table = static_cast<std::vector<SamplerDescState>*>(State<PoolObjectState>(p)->table);
    if (table && id >= 0 && id < (int)table->size()) (*table)[(size_t)id] = *State<SamplerDescState>(b);
    capture::OnSamplerPool(p);
}
const NVNmemoryPool* nvnSamplerPoolGetMemoryPool(const NVNsamplerPool* p) { return State<PoolObjectState>(p)->pool; }
ptrdiff_t nvnSamplerPoolGetMemoryOffset(const NVNsamplerPool* p) { return State<PoolObjectState>(p)->offset; }
int nvnSamplerPoolGetSize(const NVNsamplerPool* p) { return State<PoolObjectState>(p)->numDescriptors; }

// ============================================================================ sync

enum { kSyncAlreadySignaled = 0, kSyncConditionSatisfied = 1, kSyncTimeoutExpired = 2, kSyncFailed = 3 };

NVNboolean nvnSyncInitialize(NVNsync* sync, NVNdevice* device) {
    auto* s = new (sync) SyncState;
    s->device = device;
    s->signaled = 0;
    s->after = 0;
    s->magic = kMagic;
    return 1;
}
void nvnSyncFinalize(NVNsync* sync) { State<SyncState>(sync)->magic = 0; }
void nvnSyncSetDebugLabel(NVNsync*, const char*) {}

int nvnSyncWait(const NVNsync* sync, uint64_t timeoutNs) {
    auto* s = const_cast<SyncState*>(State<SyncState>(sync));
    if (s->signaled.load() && readback::IsDone(s->after.load())) return kSyncAlreadySignaled;
    if (timeoutNs == 0) return kSyncTimeoutExpired;
    // Work runs synchronously at submit (read-backs: ReadBack.h), so a fence that is not signaled yet was not submitted yet:
    // wait a little for another thread to submit it, then let the caller go on.
    auto until = std::chrono::steady_clock::now() + std::chrono::milliseconds(50);
    while (!s->signaled.load() && std::chrono::steady_clock::now() < until) std::this_thread::yield();
    if (s->signaled.load()) {
        HitchTimer hitch(gl::kHitchGpuWait);
        return readback::Wait(s->after.load(), timeoutNs) ? kSyncConditionSatisfied : kSyncTimeoutExpired;
    }
    port::LogOnce("nvn-sync-wait", "nvn: waiting on a sync that was never fenced; continuing");
    return kSyncConditionSatisfied;
}

// ============================================================================ window

void nvnWindowBuilderSetDefaults(NVNwindowBuilder* b) {
    NVNdevice* device = State<WindowBuilderState>(b)->device;
    *State<WindowBuilderState>(b) = WindowBuilderState{device, nullptr, nullptr, 0, 1};
}
void nvnWindowBuilderSetDevice(NVNwindowBuilder* b, NVNdevice* d) { State<WindowBuilderState>(b)->device = d; }
void nvnWindowBuilderSetNativeWindow(NVNwindowBuilder* b, void* w) { State<WindowBuilderState>(b)->nativeWindow = w; }
void nvnWindowBuilderSetTextures(NVNwindowBuilder* b, int num, NVNtexture* const* textures) {
    State<WindowBuilderState>(b)->numTextures = num;
    State<WindowBuilderState>(b)->textures = textures;
}
void nvnWindowBuilderSetPresentInterval(NVNwindowBuilder* b, int interval) {
    State<WindowBuilderState>(b)->presentInterval = interval;
}
NVNdevice* nvnWindowBuilderGetDevice(const NVNwindowBuilder* b) { return State<WindowBuilderState>(b)->device; }
int nvnWindowBuilderGetNumTextures(const NVNwindowBuilder* b) { return State<WindowBuilderState>(b)->numTextures; }
NVNtexture* nvnWindowBuilderGetTexture(const NVNwindowBuilder* b, int i) {
    const auto* s = State<WindowBuilderState>(b);
    return (i >= 0 && i < s->numTextures) ? s->textures[i] : nullptr;
}
void* nvnWindowBuilderGetNativeWindow(const NVNwindowBuilder* b) { return State<WindowBuilderState>(b)->nativeWindow; }
int nvnWindowBuilderGetPresentInterval(const NVNwindowBuilder* b) { return State<WindowBuilderState>(b)->presentInterval; }

NVNboolean nvnWindowInitialize(NVNwindow* window, const NVNwindowBuilder* b) {
    const auto* s = State<WindowBuilderState>(b);
    auto* w = new WindowImpl;
    w->device = s->device;
    w->presentInterval = s->presentInterval;
    w->textures.assign(s->textures, s->textures + std::max(s->numTextures, 0));
    if (!w->textures.empty()) {
        w->crop[2] = TS(w->textures[0])->desc.width;
        w->crop[3] = TS(w->textures[0])->desc.height;
    }
    HeapPtr<WindowImpl>(window) = w;
    return 1;
}
void nvnWindowFinalize(NVNwindow* window) {
    delete HeapPtr<WindowImpl>(window);
    HeapPtr<WindowImpl>(window) = nullptr;
}
void nvnWindowSetDebugLabel(NVNwindow*, const char*) {}

int nvnWindowAcquireTexture(NVNwindow* window, NVNsync* sync, int* index) {
    WindowImpl* w = HeapPtr<WindowImpl>(window);
    if (w->textures.empty()) return 1;  // NVN_WINDOW_ACQUIRE_TEXTURE_RESULT_NATIVE_ERROR
    *index = w->next;
    w->next = (w->next + 1) % (int)w->textures.size();
    if (sync) SignalSync(State<SyncState>(sync));
    return 0;  // SUCCESS
}
int nvnWindowGetPresentInterval(const NVNwindow* window) { return HeapPtr<WindowImpl>(window)->presentInterval; }
void nvnWindowSetPresentInterval(NVNwindow* window, int interval) { HeapPtr<WindowImpl>(window)->presentInterval = interval; }
void nvnWindowSetCrop(NVNwindow* window, int x, int y, int w, int h) {
    int* c = HeapPtr<WindowImpl>(window)->crop;
    c[0] = x, c[1] = y, c[2] = w, c[3] = h;
}
void nvnWindowGetCrop(const NVNwindow* window, int* rect) { std::memcpy(rect, HeapPtr<WindowImpl>(window)->crop, 16); }
int nvnWindowGetNumTextures(const NVNwindow* window) { return (int)HeapPtr<WindowImpl>(window)->textures.size(); }
void nvnWindowSetNumActiveTextures(NVNwindow*, int) {}
int nvnWindowGetNumActiveTextures(const NVNwindow* window) { return nvnWindowGetNumTextures(window); }

// ============================================================================ program

struct ShaderData {
    NVNbufferAddress data;  // GPU address of the program (SPH + code)
    const void* control;    // NVN control section
};

// The control section (0x800 bytes) ends with the layout of the program data; checked against all shaders the game
// sets while it boots: 0x6F8 code size, 0x6FC size and 0x700 offset of the constants, 0x704 total size.
std::vector<uint8_t> CompiledConstants(const uint8_t* program, size_t size, const void* control) {
    if (!control) return {};
    uint32_t layout[2];
    std::memcpy(layout, static_cast<const uint8_t*>(control) + 0x6FC, sizeof(layout));
    if (!layout[0] || layout[0] > 0x10000 || layout[1] > size || layout[0] > size - layout[1]) return {};
    return std::vector<uint8_t>(program + layout[1], program + layout[1] + layout[0]);
}

ProgramImpl*& Program(NVNprogram* p) { return HeapPtr<ProgramImpl>(p); }

NVNboolean nvnProgramInitialize(NVNprogram* program, NVNdevice*) {
    Program(program) = new ProgramImpl;
    Live(gLivePrograms, program, true);
    return 1;
}
void nvnProgramFinalize(NVNprogram* program) {
    Live(gLivePrograms, program, false);
    if (Program(program)) GlProgramFinalized(Program(program));
    delete Program(program);
    Program(program) = nullptr;
}
void nvnProgramSetDebugLabel(NVNprogram*, const char*) {}

uint64_t Fnv1a(const uint8_t* p, size_t n) {
    uint64_t h = 1469598103934665603ull;
    for (size_t i = 0; i < n; i++) h = (h ^ p[i]) * 1099511628211ull;
    return h;
}

size_t DumpedBytes(size_t size, const port::shader::Translation& t) { return std::min(size, t.codeSize + 0x80 + 0x50); }

// ---- translation cache ---------------------------------------------------------------------------------
// Translating a program reads only its first DumpedBytes(size, t) bytes, but that length is known only
// afterwards. So entries are found by the hash of the first kPrefixBytes (header and code start) and each
// one keeps its length and the hash of exactly those bytes, checked against the code. In memory for the
// run, on disk as <MP4_SHADERCACHE>/glsl/<prefix hash>.bin (all entries with that prefix), keyed further by the
// translator build and the options. MP4_GLSLCACHE=0 turns it off.
constexpr size_t kPrefixBytes = 0x80;
constexpr uint32_t kCacheFormat = 5;

struct CachedTranslation {
    uint64_t length = 0, hash = 0;
    port::shader::Translation t;
};
std::mutex gTranslationMutex;
std::map<uint64_t, std::vector<CachedTranslation>> gTranslations;  // by prefix hash (+ options)
std::set<uint64_t> gTranslationFilesRead;
std::atomic<uint64_t> gTranslationHits{0}, gTranslationMisses{0};

struct Writer {
    std::string s;
    void U64(uint64_t v) { s.append(reinterpret_cast<const char*>(&v), 8); }
    void Str(const std::string& v) { U64(v.size()); s += v; }
};
struct Reader {
    const std::string& s;
    size_t pos = 0;
    bool bad = false;
    uint64_t U64() {
        uint64_t v = 0;
        if (pos + 8 > s.size()) return bad = true, 0;
        std::memcpy(&v, s.data() + pos, 8);
        pos += 8;
        return v;
    }
    std::string Str() {
        uint64_t n = U64();
        if (bad || n > s.size() - pos) return bad = true, std::string();
        std::string v = s.substr(pos, (size_t)n);
        pos += (size_t)n;
        return v;
    }
};

void WriteTranslation(Writer& w, const port::shader::Translation& t) {
    w.U64(t.ok), w.U64((uint64_t)t.stage), w.Str(t.glsl);
    w.U64(t.constantBuffers.size());
    for (int b : t.constantBuffers) w.U64((uint64_t)(int64_t)b);
    w.U64(t.constantBufferSizes.size());
    for (uint32_t n : t.constantBufferSizes) w.U64(n);
    w.U64(t.textures.size());
    for (const auto& x : t.textures) {
        w.U64(x.handleIndex), w.U64(x.bindless), w.U64((uint64_t)(int64_t)x.handleBank), w.U64((uint64_t)(int64_t)x.handleBank2);
        w.U64(x.handleOffset), w.U64(x.handleOffset2), w.U64(x.handleStride), w.U64((uint64_t)(int64_t)x.dim);
        w.U64(x.array), w.U64(x.shadow), w.U64(x.multisample), w.U64((uint64_t)(int64_t)x.binding), w.Str(x.name);
        w.U64((uint64_t)x.arrayElement);
    }
    w.U64(t.images.size());
    for (const auto& x : t.images)
        w.U64(x.handleOffset), w.U64((uint64_t)(int64_t)x.dim), w.U64(x.array), w.U64((uint64_t)(int64_t)x.binding), w.Str(x.name),
            w.U64(x.read), w.U64(x.written);
    w.U64(t.inputMask), w.U64(t.outputMask), w.U64(t.colorTargets), w.U64(t.usesGlobalMemory), w.U64(t.writesGlobalMemory);
    w.U64(t.codeSize);
    w.U64(t.warnings.size());
    for (const auto& x : t.warnings) w.Str(x);
}

bool ReadTranslation(Reader& r, port::shader::Translation& t) {
    auto count = [&]() { uint64_t n = r.U64(); return (r.bad || n > (1u << 20)) ? (r.bad = true, 0ull) : n; };
    t.ok = r.U64() != 0, t.stage = (port::shader::Stage)r.U64(), t.glsl = r.Str();
    for (uint64_t i = 0, n = count(); i < n && !r.bad; i++) t.constantBuffers.push_back((int)(int64_t)r.U64());
    for (uint64_t i = 0, n = count(); i < n && !r.bad; i++) t.constantBufferSizes.push_back((uint32_t)r.U64());
    for (uint64_t i = 0, n = count(); i < n && !r.bad; i++) {
        port::shader::TextureBinding x{};
        x.handleIndex = (uint32_t)r.U64(), x.bindless = r.U64() != 0, x.handleBank = (int)(int64_t)r.U64();
        x.handleBank2 = (int)(int64_t)r.U64(), x.handleOffset = (uint32_t)r.U64(), x.handleOffset2 = (uint32_t)r.U64();
        x.handleStride = (uint32_t)r.U64(), x.dim = (int)(int64_t)r.U64(), x.array = r.U64() != 0, x.shadow = r.U64() != 0;
        x.multisample = r.U64() != 0, x.binding = (int)(int64_t)r.U64(), x.name = r.Str();
        x.arrayElement = (int)r.U64();
        t.textures.push_back(std::move(x));
    }
    for (uint64_t i = 0, n = count(); i < n && !r.bad; i++) {
        port::shader::ImageBinding x{};
        x.handleOffset = (uint32_t)r.U64(), x.dim = (int)(int64_t)r.U64(), x.array = r.U64() != 0;
        x.binding = (int)(int64_t)r.U64(), x.name = r.Str();
        x.read = r.U64() != 0, x.written = r.U64() != 0;
        t.images.push_back(std::move(x));
    }
    t.inputMask = (uint32_t)r.U64(), t.outputMask = (uint32_t)r.U64(), t.colorTargets = (uint32_t)r.U64();
    t.usesGlobalMemory = r.U64() != 0, t.writesGlobalMemory = r.U64() != 0, t.codeSize = (size_t)r.U64();
    for (uint64_t i = 0, n = count(); i < n && !r.bad; i++) t.warnings.push_back(r.Str());
    return !r.bad;
}

std::string TranslationCacheDir() {
    static const std::string dir = [] {
        const char* off = std::getenv("MP4_GLSLCACHE");
        if (off && std::strcmp(off, "0") == 0) return std::string();
        std::error_code ec;
        std::filesystem::path d = port::HostPath(port::GetConfig().shaderCachePath) / "glsl";
        std::filesystem::create_directories(d, ec);
        if (ec) return std::string();
        PruneCacheFolder(d);
        return port::Utf8Path(d);
    }();
    return dir;
}

std::string TranslationFile(uint64_t key) {
    char name[32];
    std::snprintf(name, sizeof(name), "/%016llx.bin", (unsigned long long)key);
    return TranslationCacheDir() + name;
}

// file: format, translator build, then (length, hash, translation) entries, then a hash of all of it
void ReadTranslationFile(uint64_t key) {  // gTranslationMutex held
    if (!gTranslationFilesRead.insert(key).second || TranslationCacheDir().empty()) return;
    std::ifstream in(port::HostPath(TranslationFile(key)), std::ios::binary);
    if (!in) return;
    std::string data((std::istreambuf_iterator<char>(in)), std::istreambuf_iterator<char>());
    if (data.size() < 8) return;
    uint64_t sum = 0;  // the last 8 bytes: hash of the rest (a damaged file is ignored and rewritten)
    std::memcpy(&sum, data.data() + data.size() - 8, 8);
    data.resize(data.size() - 8);
    if (Fnv1a(reinterpret_cast<const uint8_t*>(data.data()), data.size()) != sum) {
        port::LogOnce("nvn-glsl-cache-damaged", "nvn: damaged translation cache file %s ignored", TranslationFile(key).c_str());
        return;
    }
    Reader r{data};
    if (r.U64() != kCacheFormat || r.Str() != port::shader::TranslatorBuildId()) return;
    std::vector<CachedTranslation> entries;
    for (uint64_t i = 0, n = r.U64(); i < n && !r.bad && i < 4096; i++) {
        CachedTranslation e;
        e.length = r.U64(), e.hash = r.U64();
        if (!ReadTranslation(r, e.t)) return;  // damaged: ignored, rewritten on the next store
        entries.push_back(std::move(e));
    }
    if (r.bad) return;
    MarkCacheFileUsed(port::HostPath(TranslationFile(key)), CacheClock());
    auto& list = gTranslations[key];
    for (auto& e : entries) list.push_back(std::move(e));
}

void WriteTranslationFile(uint64_t key) {  // gTranslationMutex held
    if (TranslationCacheDir().empty()) return;
    Writer w;
    w.U64(kCacheFormat), w.Str(port::shader::TranslatorBuildId());
    const auto& list = gTranslations[key];
    w.U64(list.size());
    for (const auto& e : list) w.U64(e.length), w.U64(e.hash), WriteTranslation(w, e.t);
    w.U64(Fnv1a(reinterpret_cast<const uint8_t*>(w.s.data()), w.s.size()));
    std::string file = TranslationFile(key), tmp = file + ".tmp";
    {
        std::ofstream out(port::HostPath(tmp), std::ios::binary | std::ios::trunc);
        out.write(w.s.data(), (std::streamsize)w.s.size());
        if (!out) return;
    }
    std::error_code ec;  // replaces an existing file on Windows too (MoveFileEx with REPLACE_EXISTING)
    std::filesystem::rename(port::HostPath(tmp), port::HostPath(file), ec);
}

port::shader::Translation TranslateCached(const uint8_t* code, size_t size, const port::shader::Options& options) {
    uint64_t key = Fnv1a(code, std::min(size, kPrefixBytes));
    // the options change the GLSL: part of the key
    for (int v : {(int)options.computeFallback, options.localSizeX, options.localSizeY, options.localSizeZ})
        key = (key ^ (uint64_t)(uint32_t)v) * 1099511628211ull;
    key = (key ^ options.maxCodeBytes) * 1099511628211ull;
    key = (key ^ (options.structured ? 1u : 2u)) * 1099511628211ull;
    key ^= Fnv1a(reinterpret_cast<const uint8_t*>(options.namePrefix.data()), options.namePrefix.size());
    key = (key ^ Fnv1a(options.constants.data(), options.constants.size())) * 1099511628211ull;  // BRX tables
    key = (key ^ (uint64_t)(uint32_t)options.constantsBank) * 1099511628211ull;
    const char* off = std::getenv("MP4_GLSLCACHE");
    bool on = !(off && std::strcmp(off, "0") == 0);  // in memory always, on disk when the folder works
    if (on) {
        std::lock_guard<std::mutex> lock(gTranslationMutex);
        ReadTranslationFile(key);
        for (const auto& e : gTranslations[key])
            if (e.length <= size && Fnv1a(code, (size_t)e.length) == e.hash) {
                gTranslationHits++;
                return e.t;
            }
    }
    gTranslationMisses++;
    HitchTimer hitch(gl::kHitchTranslate);
    port::shader::Translation t = port::shader::Translate(code, size, options);
    if (on && t.ok) {
        CachedTranslation e;
        e.length = DumpedBytes(size, t);
        e.hash = Fnv1a(code, (size_t)e.length);
        e.t = t;
        std::lock_guard<std::mutex> lock(gTranslationMutex);
        gTranslations[key].push_back(std::move(e));
        WriteTranslationFile(key);
    }
    return t;
}

// MP4_SHADER_DUMP=<folder>: writes <hash>.bin (program as the game gave it), .control, .glsl and .txt
// (disassembly + warnings) for every translated shader. The files are game data: keep them local.
void DumpShader(const uint8_t* program, size_t size, const void* control, const port::shader::Translation& t) {
    const char* dir = std::getenv("MP4_SHADER_DUMP");
    if (!dir || !*dir) return;
    size_t used = DumpedBytes(size, t);
    uint64_t hash = Fnv1a(program, used);
    std::filesystem::create_directories(dir);
    char base[64];
    std::snprintf(base, sizeof(base), "%016llx", (unsigned long long)hash);
    std::filesystem::path path = std::filesystem::path(dir) / base;
    if (std::filesystem::exists(path.string() + ".glsl")) return;
    std::ofstream(path.string() + ".bin", std::ios::binary).write(reinterpret_cast<const char*>(program), (std::streamsize)used);
    std::ofstream(path.string() + ".glsl") << t.glsl.str();
    if (control) std::ofstream(path.string() + ".control", std::ios::binary).write(static_cast<const char*>(control), 0x800);
    std::ofstream txt(path.string() + ".txt");
    for (const std::string& w : t.warnings) txt << "warning: " << w << "\n";
    // the instructions only, with the pcs of the warnings: the header is data and would read as INVALID
    const size_t header = std::min(used, port::shader::CodeOffset(program, size));
    txt << "header: 0x" << std::hex << header << std::dec << " bytes (pc 0 follows)\n";
    txt << port::shader::Disassemble(program + header, std::min(used - header, t.codeSize));
}

// Each kind of warning (its text without the pc) once, so one shader does not hide what others report
void LogWarnings(uint64_t hash, size_t codeOffset, const port::shader::Translation& t) {
    static const char* kStages[] = {"vertex", "tess control", "tess eval", "geometry", "pixel", "compute"};
    static std::mutex mutex;
    static std::set<std::string> logged;
    std::lock_guard<std::mutex> lock(mutex);
    for (const std::string& w : t.warnings) {
        if (logged.size() >= 32) return;
        size_t text = w.rfind("0x", 0) == 0 ? w.find(' ') : std::string::npos;
        if (!logged.insert(text == std::string::npos ? w : w.substr(text)).second) continue;
        port::Log("nvn: %s shader %016llx (code at 0x%zX) translated with a warning: %s", kStages[(int)t.stage],
                  (unsigned long long)hash, codeOffset, w.c_str());
    }
}

// MP4_GLSL_OVERRIDE=<folder>: a <hash>.glsl there (hash as MP4_SHADER_DUMP names it) replaces the
// translated GLSL of that shader, for debugging a shader by hand (e.g. writing an intermediate value).
void OverrideGlsl(uint64_t hash, port::shader::Translation& t) {
    static const char* dir = std::getenv("MP4_GLSL_OVERRIDE");
    if (!dir || !*dir || !t.ok) return;
    char base[64];
    std::snprintf(base, sizeof(base), "/%016llx.glsl", (unsigned long long)hash);
    std::ifstream in(port::HostPath(std::string(dir) + base), std::ios::binary);
    if (!in) return;
    t.glsl = std::string((std::istreambuf_iterator<char>(in)), std::istreambuf_iterator<char>());
    port::Log("nvn: GLSL of shader %016llx replaced from %s", (unsigned long long)hash, dir);
}

IntegerUse IntegersOf(uint64_t hash, const port::shader::Translation& t) {  // the game makes new programs of the same shaders for every room
    static std::mutex mutex;
    static std::unordered_map<uint64_t, IntegerUse> known;
    {
        std::lock_guard<std::mutex> lock(mutex);
        if (const auto it = known.find(hash); it != known.end()) return it->second;
    }
    const IntegerUse use = FindIntegers(t);
    std::lock_guard<std::mutex> lock(mutex);
    return known.emplace(hash, use).first->second;
}

// sizes: readable bytes of each stage's code, null: up to the end of its pool
void SetStages(ProgramImpl* impl, int count, const ShaderData* stages, const size_t* sizes) {
    impl->stages.clear();
    impl->constants.clear();
    impl->hashes.clear();
    impl->sources.clear();
    impl->feedback = {};
    impl->feedbackNote.clear();
    impl->integerInputs = 0, impl->integerTextures = 0;
    int lastStage = -1, firstTexture = 0;
    impl->generation++;
    for (int i = 0; i < count; i++) impl->sources.push_back(ShaderSource{stages[i].data, stages[i].control});
    for (int i = 0; i < count; i++) {
        const uint8_t* code = reinterpret_cast<const uint8_t*>((uintptr_t)stages[i].data);
        if (!code) continue;
        size_t size = sizes ? sizes[i] : 0;
        if (!sizes) {
            std::lock_guard<std::mutex> lock(gPoolMutex);
            auto it = gPools.upper_bound((uintptr_t)code);
            if (it != gPools.begin()) {
                --it;
                if ((uintptr_t)code < it->first + it->second) size = it->first + it->second - (uintptr_t)code;
            }
        }
        if (!size) {
            port::LogOnce("nvn-shader-pool", "nvn: shader code outside any memory pool, not translated");
            continue;
        }
        port::shader::Options options;
        options.namePrefix = "*";  // stages share one GL program
        static const bool flat = std::getenv("MP4_SHADER_SWITCH") != nullptr;  // always the switch (pc) loop
        options.structured = !flat;
        options.constants = CompiledConstants(code, size, stages[i].control);  // BRX jump tables
        port::shader::Translation t = TranslateCached(code, size, options);
        if (!t.ok) port::Log("nvn: shader stage %d not translated", i);
        DumpShader(code, size, stages[i].control, t);
        impl->hashes.push_back(Fnv1a(code, DumpedBytes(size, t)));
        if (t.ok && !t.warnings.empty()) LogWarnings(impl->hashes.back(), port::shader::CodeOffset(code, size), t);
        if (t.ok && t.stage < port::shader::Stage::Fragment && (int)t.stage > lastStage && t.outputMask) {
            lastStage = (int)t.stage;
            const uint8_t* control = static_cast<const uint8_t*>(stages[i].control);
            impl->feedback = FindFeedbackLayout(control, 0x800, t.outputMask);
            impl->feedbackNote = DescribeFeedback(impl->feedback, control, 0x800, t.outputMask);
        }
        OverrideGlsl(impl->hashes.back(), t);
        if (t.ok) {
            const IntegerUse use = IntegersOf(impl->hashes.back(), t);
            impl->integerInputs |= use.inputs;
            for (size_t n = 0; n < t.textures.size() && firstTexture + n < 32; n++)
                if (use.textures >> n & 1) impl->integerTextures |= 1ull << 2 * (firstTexture + n);
        }
        firstTexture += (int)t.textures.size();
        impl->stages.push_back(std::move(t));
        impl->constants.push_back(std::move(options.constants));
    }
}

NVNboolean nvnProgramSetShaders(NVNprogram* program, int count, const ShaderData* stages) {
    ProgramImpl* impl = Program(program);
    if (!impl) return 0;
    GlProgramChanging(impl);
    SetStages(impl, count, stages, nullptr);
    port::LogOnce("nvn-shaders", "nvn: shaders are translated to GLSL (drawn by the OpenGL backend when it runs)");
    GlProgramShadersSet(impl);
    capture::OnProgram(program);
    return 1;
}

}  // namespace

std::unique_ptr<ProgramImpl> ProgramOf(const port::ahead::Stage* stages, int count) {
    std::vector<ShaderData> data;
    std::vector<size_t> sizes;
    for (int i = 0; i < count; i++) {
        const port::ahead::Stage& s = stages[i];
        if (s.length > s.size || Fnv1a(s.code, s.length) != s.hash) return nullptr;
        data.push_back({(NVNbufferAddress)(uintptr_t)s.code, s.control}), sizes.push_back(s.size);
    }
    auto impl = std::make_unique<ProgramImpl>();
    SetStages(impl.get(), count, data.data(), sizes.data());
    impl->sources.clear();  // the caller's memory
    for (int i = 0; i < count; i++)
        if ((size_t)i >= impl->stages.size() || !impl->stages[i].ok) return nullptr;
    return impl;
}

uint64_t TranslationCacheHits() { return gTranslationHits.load(); }
uint64_t TranslationCacheMisses() { return gTranslationMisses.load(); }
void ForgetTranslations() {
    std::lock_guard<std::mutex> lock(gTranslationMutex);
    gTranslations.clear();
    gTranslationFilesRead.clear();
}

void MappedPages(const uint8_t* address, size_t count, uint8_t* out) {
    std::memset(out, 1, count);
    std::lock_guard<std::mutex> lock(gPoolMutex);
    auto it = gVirtualPools.upper_bound((uintptr_t)address);
    if (it == gVirtualPools.begin()) return;
    --it;
    const size_t offset = (uintptr_t)address - it->first;
    if (offset >= it->second.size) return;
    for (size_t i = 0; i < count; i++) {
        const size_t page = offset / kSparsePage + i;
        out[i] = page < it->second.pages.size() && it->second.pages[page];
    }
}

bool PoolHolds(const uint8_t* address, size_t size) {
    const uintptr_t a = (uintptr_t)address;
    std::lock_guard<std::mutex> lock(gPoolMutex);
    auto it = gPools.upper_bound(a);
    if (it == gPools.begin()) return false;
    --it;
    return a - it->first <= it->second && size <= it->second - (a - it->first);
}

bool PoolMemoryMapped(const void* address, size_t size) {
    std::lock_guard<std::mutex> lock(gPoolMutex);
    return AnyPageOf(address, size);
}

void PoolMemoryWritten(const void* address, size_t size) {
    const uint8_t* a = static_cast<const uint8_t*>(address);
    std::vector<std::pair<uint8_t*, size_t>> copies;
    {
        std::lock_guard<std::mutex> lock(gPoolMutex);
        if (AnyPageOf(a, size))
            for (auto& [base, v] : gVirtualPools)
                for (size_t i = 0; i < v.pages.size(); i++) {
                    const uint8_t* p = v.pages[i];
                    if (!p || p >= a + size || a >= p + PageBytes(v, i)) continue;
                    const uint8_t* from = std::max(a, p);
                    size_t n = (size_t)(std::min(a + size, p + PageBytes(v, i)) - from);
                    uint8_t* to = reinterpret_cast<uint8_t*>(base) + i * kSparsePage + (from - p);
                    std::memcpy(to, from, n);
                    copies.push_back({to, n});
                }
    }
    GlCpuWroteRange(address, size);
    for (auto& [to, n] : copies) GlCpuWroteRange(to, n);
}

int DeviceWindowOriginMode() { return gWindowOriginMode; }
int DeviceDepthMode() { return gDepthMode; }

const std::vector<port::shader::Translation>* GetProgramShaders(const NVNprogram* program) {
    ProgramImpl* impl = program ? HeapPtr<ProgramImpl>(program) : nullptr;
    return impl ? &impl->stages : nullptr;
}

#define REG(name) RegisterProc(#name, reinterpret_cast<Proc>(port::GameEntry<&name>()))

void RegisterObjectProcs() {
    REG(nvnDeviceBuilderSetDefaults); REG(nvnDeviceBuilderSetFlags); REG(nvnDeviceBuilderGetFlags);
    REG(nvnDeviceInitialize); REG(nvnDeviceFinalize); REG(nvnDeviceSetDebugLabel); REG(nvnDeviceGetInteger);
    REG(nvnDeviceRegisterFastClearColor); REG(nvnDeviceRegisterFastClearColori);
    REG(nvnDeviceRegisterFastClearColorui); REG(nvnDeviceRegisterFastClearDepth);
    REG(nvnTextureBuilderGetSparseTileLayout);
    REG(nvnDeviceGetCurrentTimestampInNanoseconds); REG(nvnDeviceGetTimestampInNanoseconds);
    REG(nvnDeviceGetTextureHandle); REG(nvnDeviceGetTexelFetchHandle); REG(nvnDeviceGetImageHandle);
    REG(nvnDeviceGetSeparateTextureHandle); REG(nvnDeviceGetSeparateSamplerHandle);
    REG(nvnDeviceInstallDebugCallback); REG(nvnDeviceSetWindowOriginMode); REG(nvnDeviceSetDepthMode);
    REG(nvnDeviceGetWindowOriginMode); REG(nvnDeviceGetDepthMode); REG(nvnDeviceFinalizeCommandHandle);
    REG(nvnDeviceIsExternalDebuggerAttached);

    REG(nvnMemoryPoolBuilderSetDefaults); REG(nvnMemoryPoolBuilderSetDevice); REG(nvnMemoryPoolBuilderSetStorage);
    REG(nvnMemoryPoolBuilderSetFlags); REG(nvnMemoryPoolBuilderGetDevice); REG(nvnMemoryPoolBuilderGetMemory);
    REG(nvnMemoryPoolBuilderGetSize); REG(nvnMemoryPoolBuilderGetFlags); REG(nvnMemoryPoolInitialize);
    REG(nvnMemoryPoolFinalize); REG(nvnMemoryPoolSetDebugLabel); REG(nvnMemoryPoolMap);
    REG(nvnMemoryPoolFlushMappedRange); REG(nvnMemoryPoolInvalidateMappedRange); REG(nvnMemoryPoolGetBufferAddress);
    REG(nvnMemoryPoolGetSize); REG(nvnMemoryPoolGetFlags); REG(nvnMemoryPoolMapVirtual);

    REG(nvnBufferBuilderSetDefaults); REG(nvnBufferBuilderSetDevice); REG(nvnBufferBuilderSetStorage);
    REG(nvnBufferBuilderGetDevice); REG(nvnBufferBuilderGetMemoryPool); REG(nvnBufferBuilderGetMemoryOffset);
    REG(nvnBufferBuilderGetSize); REG(nvnBufferInitialize); REG(nvnBufferFinalize); REG(nvnBufferSetDebugLabel);
    REG(nvnBufferMap); REG(nvnBufferGetAddress); REG(nvnBufferFlushMappedRange); REG(nvnBufferInvalidateMappedRange);
    REG(nvnBufferGetMemoryPool); REG(nvnBufferGetMemoryOffset); REG(nvnBufferGetSize); REG(nvnBufferGetDebugID);

    REG(nvnTextureBuilderSetDefaults); REG(nvnTextureBuilderSetDevice); REG(nvnTextureBuilderSetFlags);
    REG(nvnTextureBuilderSetTarget); REG(nvnTextureBuilderSetWidth); REG(nvnTextureBuilderSetHeight);
    REG(nvnTextureBuilderSetDepth); REG(nvnTextureBuilderSetSize1D); REG(nvnTextureBuilderSetSize2D);
    REG(nvnTextureBuilderSetSize3D); REG(nvnTextureBuilderSetLevels); REG(nvnTextureBuilderSetFormat);
    REG(nvnTextureBuilderSetSamples); REG(nvnTextureBuilderSetSwizzle); REG(nvnTextureBuilderSetDepthStencilMode);
    REG(nvnTextureBuilderGetStorageSize); REG(nvnTextureBuilderGetStorageAlignment); REG(nvnTextureBuilderSetStorage);
    REG(nvnTextureBuilderSetPackagedTextureData); REG(nvnTextureBuilderSetPackagedTextureLayout);
    REG(nvnTextureBuilderSetStride); REG(nvnTextureBuilderSetGLTextureName); REG(nvnTextureBuilderGetStorageClass);
    REG(nvnTextureBuilderGetDevice); REG(nvnTextureBuilderGetFlags); REG(nvnTextureBuilderGetTarget);
    REG(nvnTextureBuilderGetWidth); REG(nvnTextureBuilderGetHeight); REG(nvnTextureBuilderGetDepth);
    REG(nvnTextureBuilderGetLevels); REG(nvnTextureBuilderGetFormat); REG(nvnTextureBuilderGetSamples);
    REG(nvnTextureBuilderGetSwizzle); REG(nvnTextureBuilderGetDepthStencilMode);
    REG(nvnTextureBuilderGetPackagedTextureData); REG(nvnTextureBuilderGetStride);
    REG(nvnTextureBuilderGetMemoryPool); REG(nvnTextureBuilderGetMemoryOffset);
    REG(nvnTextureBuilderGetZCullStorageSize);

    REG(nvnTextureInitialize); REG(nvnTextureFinalize); REG(nvnTextureSetDebugLabel); REG(nvnTextureGetStorageClass);
    REG(nvnTextureGetFlags); REG(nvnTextureGetTarget); REG(nvnTextureGetWidth); REG(nvnTextureGetHeight);
    REG(nvnTextureGetDepth); REG(nvnTextureGetLevels); REG(nvnTextureGetFormat); REG(nvnTextureGetSamples);
    REG(nvnTextureGetSwizzle); REG(nvnTextureGetDepthStencilMode); REG(nvnTextureGetStride);
    REG(nvnTextureGetTextureAddress); REG(nvnTextureGetMemoryPool); REG(nvnTextureGetMemoryOffset);
    REG(nvnTextureGetStorageSize); REG(nvnTextureCompare); REG(nvnTextureGetDebugID);
    REG(nvnTextureGetZCullStorageSize); REG(nvnTextureGetViewOffset); REG(nvnTextureWriteTexels);
    REG(nvnTextureWriteTexelsStrided); REG(nvnTextureReadTexels); REG(nvnTextureReadTexelsStrided);
    REG(nvnTextureFlushTexels); REG(nvnTextureInvalidateTexels);

    REG(nvnTextureViewSetDefaults); REG(nvnTextureViewSetLevels); REG(nvnTextureViewSetLayers);
    REG(nvnTextureViewSetFormat); REG(nvnTextureViewSetSwizzle); REG(nvnTextureViewSetDepthStencilMode);
    REG(nvnTextureViewSetTarget); REG(nvnTextureViewGetLevels); REG(nvnTextureViewGetLayers);
    REG(nvnTextureViewGetFormat); REG(nvnTextureViewGetSwizzle); REG(nvnTextureViewGetDepthStencilMode);
    REG(nvnTextureViewGetTarget); REG(nvnTextureViewCompare);

    REG(nvnTexturePoolInitialize); REG(nvnTexturePoolSetDebugLabel); REG(nvnTexturePoolFinalize);
    REG(nvnTexturePoolRegisterTexture); REG(nvnTexturePoolRegisterImage); REG(nvnTexturePoolGetMemoryPool);
    REG(nvnTexturePoolGetMemoryOffset); REG(nvnTexturePoolGetSize);

    REG(nvnSamplerBuilderSetDefaults); REG(nvnSamplerBuilderSetDevice); REG(nvnSamplerBuilderSetMinMagFilter);
    REG(nvnSamplerBuilderSetWrapMode); REG(nvnSamplerBuilderSetLodClamp); REG(nvnSamplerBuilderSetLodBias);
    REG(nvnSamplerBuilderSetCompare); REG(nvnSamplerBuilderSetBorderColor); REG(nvnSamplerBuilderSetBorderColori);
    REG(nvnSamplerBuilderSetBorderColorui); REG(nvnSamplerBuilderSetMaxAnisotropy);
    REG(nvnSamplerBuilderSetReductionFilter); REG(nvnSamplerInitialize); REG(nvnSamplerFinalize);
    REG(nvnSamplerSetDebugLabel); REG(nvnSamplerPoolInitialize); REG(nvnSamplerPoolSetDebugLabel);
    REG(nvnSamplerPoolFinalize); REG(nvnSamplerPoolRegisterSampler); REG(nvnSamplerPoolRegisterSamplerBuilder);
    REG(nvnSamplerPoolGetMemoryPool); REG(nvnSamplerPoolGetMemoryOffset); REG(nvnSamplerPoolGetSize);

    REG(nvnSyncInitialize); REG(nvnSyncFinalize); REG(nvnSyncSetDebugLabel); REG(nvnSyncWait);

    REG(nvnWindowBuilderSetDefaults); REG(nvnWindowBuilderSetDevice); REG(nvnWindowBuilderSetNativeWindow);
    REG(nvnWindowBuilderSetTextures); REG(nvnWindowBuilderSetPresentInterval); REG(nvnWindowBuilderGetDevice);
    REG(nvnWindowBuilderGetNumTextures); REG(nvnWindowBuilderGetTexture); REG(nvnWindowBuilderGetNativeWindow);
    REG(nvnWindowBuilderGetPresentInterval); REG(nvnWindowInitialize); REG(nvnWindowFinalize);
    REG(nvnWindowSetDebugLabel); REG(nvnWindowAcquireTexture); REG(nvnWindowGetPresentInterval);
    REG(nvnWindowSetPresentInterval); REG(nvnWindowSetCrop); REG(nvnWindowGetCrop); REG(nvnWindowGetNumTextures);
    REG(nvnWindowSetNumActiveTextures); REG(nvnWindowGetNumActiveTextures);

    REG(nvnProgramInitialize); REG(nvnProgramFinalize); REG(nvnProgramSetDebugLabel); REG(nvnProgramSetShaders);
}

// ---- frame capture (Capture.cpp) ----

std::vector<PoolInfo> CapturePools() {
    std::lock_guard<std::mutex> lock(gPoolMutex);
    std::vector<PoolInfo> out;
    for (const auto& [storage, size] : gPools) {
        PoolInfo p{storage, size, false, {}};
        auto v = gVirtualPools.find(storage);
        if (v != gVirtualPools.end()) p.isVirtual = true, p.pages = v->second.pages;
        out.push_back(std::move(p));
    }
    return out;
}

void EachProgram(const std::function<void(NVNprogram*, ProgramImpl*)>& f) {
    std::lock_guard<std::mutex> lock(gLiveMutex);
    for (NVNprogram* p : gLivePrograms) f(p, Program(p));
}
void EachTexturePool(const std::function<void(const NVNtexturePool*, const PoolObjectState*)>& f) {
    std::lock_guard<std::mutex> lock(gLiveMutex);
    for (const NVNtexturePool* p : gLiveTexturePools) f(p, State<PoolObjectState>(p));
}
void EachSamplerPool(const std::function<void(const NVNsamplerPool*, const PoolObjectState*)>& f) {
    std::lock_guard<std::mutex> lock(gLiveMutex);
    for (const NVNsamplerPool* p : gLiveSamplerPools) f(p, State<PoolObjectState>(p));
}

namespace {
std::map<uintptr_t, void*> gReplaySlots;  // address of a port pointer inside a game object -> the replay's value
void KeepSlot(void* slot) { gReplaySlots[(uintptr_t)slot] = *static_cast<void**>(slot); }
}  // namespace

size_t ReplayRestoreSlots(const void* data, size_t size) {
    size_t fixed = 0;
    const uintptr_t lo = (uintptr_t)data, hi = lo + size;
    for (auto it = gReplaySlots.lower_bound(lo); it != gReplaySlots.end() && it->first < hi; ++it) {
        void*& slot = *reinterpret_cast<void**>(it->first);
        if (slot != it->second) {
            slot = it->second;
            fixed++;
        }
    }
    return fixed;
}

void ReplayPool(const PoolInfo& p) {
    std::lock_guard<std::mutex> lock(gPoolMutex);
    gPools[p.storage] = p.size;
    gMappedChanged = true;
    if (p.isVirtual) gVirtualPools[p.storage] = VirtualPool{p.size, p.pages};
    else gVirtualPools.erase(p.storage);
}

ProgramImpl* ReplayProgram(NVNprogram* object, const std::vector<ShaderSource>& stages) {
    if (!Program(object) || !gLivePrograms.count(object)) nvnProgramInitialize(object, nullptr);
    std::vector<ShaderData> data;
    for (const ShaderSource& s : stages) data.push_back(ShaderData{s.code, s.control});
    nvnProgramSetShaders(object, (int)data.size(), data.data());
    KeepSlot(object);  // HeapPtr<ProgramImpl>
    return Program(object);
}

void ReplayTexturePool(NVNtexturePool* object, const PoolObjectState& s, const std::vector<std::pair<int, TextureEntry>>& entries) {
    bool known;
    {
        std::lock_guard<std::mutex> lock(gLiveMutex);
        known = gLiveTexturePools.count(object) != 0;
    }
    auto* state = State<PoolObjectState>(object);
    if (!known || state->numDescriptors != s.numDescriptors) {
        nvnTexturePoolInitialize(object, s.pool, s.offset, s.numDescriptors);
    }
    KeepSlot(&state->table);
    auto* table = static_cast<std::vector<TextureEntry>*>(state->table);
    std::fill(table->begin(), table->end(), TextureEntry{});
    for (const auto& [id, e] : entries)
        if (id >= 0 && id < (int)table->size()) (*table)[(size_t)id] = e;
}

void ReplaySamplerPool(NVNsamplerPool* object, const PoolObjectState& s,
                       const std::vector<std::pair<int, SamplerDescState>>& entries) {
    bool known;
    {
        std::lock_guard<std::mutex> lock(gLiveMutex);
        known = gLiveSamplerPools.count(object) != 0;
    }
    auto* state = State<PoolObjectState>(object);
    if (!known || state->numDescriptors != s.numDescriptors) {
        nvnSamplerPoolInitialize(object, s.pool, s.offset, s.numDescriptors);
    }
    KeepSlot(&state->table);
    auto* table = static_cast<std::vector<SamplerDescState>*>(state->table);
    std::fill(table->begin(), table->end(), SamplerDescState{});
    for (const auto& [id, e] : entries)
        if (id >= 0 && id < (int)table->size()) (*table)[(size_t)id] = e;
}

void TextureSize(const NVNtexture* texture, int* width, int* height) {
    const TextureDesc& d = TS(texture)->desc;
    *width = d.width, *height = d.height;
}

}  // namespace port::nvn
