#pragma once
#include "FeedbackLayout.h"
#include "ReadBack.h"
#include "port/GameAbi.h"
// CPU backend for NVN. Every NVN object the game allocates is opaque storage; the port keeps either
// its whole state inline (builders, views, buffers, textures, samplers, syncs) or a pointer to a
// heap object in the first 8 bytes (device, queue, command buffer, window, pools).
// GPU addresses are host pointers: memory pool storage is CPU memory here.
#include "port/Port.h"
#include "port/ShadersAhead.h"

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <memory>
#include <mutex>
#include <vector>

typedef uint8_t NVNboolean;
typedef uint64_t NVNbufferAddress;
typedef uint64_t NVNcommandHandle;
typedef uint64_t NVNtextureHandle;
typedef uint64_t NVNimageHandle;

struct NVNdevice;
struct NVNdeviceBuilder;
struct NVNqueue;
struct NVNqueueBuilder;
struct NVNcommandBuffer;
struct NVNmemoryPool;
struct NVNmemoryPoolBuilder;
struct NVNbuffer;
struct NVNbufferBuilder;
struct NVNtexture;
struct NVNtextureBuilder;
struct NVNtextureView;
struct NVNtexturePool;
struct NVNsampler;
struct NVNsamplerBuilder;
struct NVNsamplerPool;
struct NVNsync;
struct NVNwindow;
struct NVNwindowBuilder;
struct NVNprogram;

namespace port::nvn {

// Smallest storage the game provides per object (from the decomp's declarations where it has them,
// otherwise from the public NVN headers). Inline states are checked against these.
constexpr size_t kDeviceBuilderSize = 0x40;
constexpr size_t kQueueBuilderSize = 0x40;
constexpr size_t kMemoryPoolBuilderSize = 0x40;
constexpr size_t kMemoryPoolSize = 0x100;
constexpr size_t kBufferBuilderSize = 0x40;
constexpr size_t kBufferSize = 0x30;
constexpr size_t kTextureBuilderSize = 0x80;
constexpr size_t kTextureSize = 0xC0;
constexpr size_t kTextureViewSize = 0x10;
constexpr size_t kSamplerBuilderSize = 0x40;
constexpr size_t kSamplerSize = 0x40;
constexpr size_t kPoolObjectSize = 0x20;  // texture / sampler pool
constexpr size_t kSyncSize = 0x40;
constexpr size_t kWindowBuilderSize = 0x40;

enum : int {  // NVNtextureTarget
    kTarget1D = 0, kTarget2D, kTarget3D, kTarget1DArray, kTarget2DArray, kTarget2DMS, kTarget2DMSArray,
    kTargetRectangle, kTargetCubemap, kTargetCubemapArray, kTargetBuffer,
};

enum : int {  // NVNformat (the part the CPU backend understands)
    kFormatNone = 0x00,
    kFormatRGBA8 = 0x25,
    kFormatRGBA16F = 0x29,
    kFormatRGBA32F = 0x2E,
    kFormatDepth16 = 0x32,
    kFormatDepth24 = 0x33,
    kFormatDepth32F = 0x34,
    kFormatDepth24Stencil8 = 0x35,
    kFormatDepth32FStencil8 = 0x36,
    kFormatRGBX8_SRGB = 0x37,
    kFormatRGBA8_SRGB = 0x38,
    kFormatRGB10A2 = 0x3D,
    kFormatBC1_RGB = 0x41,        // .. 0x50 BC6H unsigned float
    kFormatRGBX8 = 0x51,          // .. 0x5C RGBX32I
    kFormatASTC_4x4 = 0x79,       // .. 0x86 ASTC 12x12, then 0x87 .. 0x94 the sRGB ones
    kFormatASTC_4x4_SRGB = 0x87,
    kFormatBGR565 = 0x95,         // BGR565 BGR5 BGR5A1 A1BGR5 BGRX8 BGRA8 BGRX8_SRGB BGRA8_SRGB
    kFormatBGRA8 = 0x9A,
    kFormatBGRA8_SRGB = 0x9C,
};
// The game's table from engine formats to NVN formats (0x71013C1AF8, read by fn_71001EAFE0) holds
// 0x79..0x94 for ASTC and confirms the depth, packed and BCn values above. The RGBX and BGR values are
// not in it: RGBX follows BCn, BGR is assumed to follow ASTC.

struct FormatInfo {
    uint8_t blockWidth;   // texels per block: 1, 4 (BCn) or the ASTC footprint
    uint8_t blockHeight;
    uint8_t blockBytes;   // bytes per texel / per block; 0 = unknown format
};
FormatInfo GetFormatInfo(int format);
bool IsAstc(int format, int* blockWidth = nullptr, int* blockHeight = nullptr, bool* srgb = nullptr);

// ---- inline states --------------------------------------------------------------------------

struct MemoryPoolState {
    uint8_t* storage;
    size_t size;
    int flags;
    uint32_t magic;
};
struct MemoryPoolBuilderState {
    NVNdevice* device;
    void* storage;
    size_t size;
    int flags;
};

struct BufferBuilderState {
    NVNdevice* device;
    NVNmemoryPool* pool;
    ptrdiff_t offset;
    size_t size;
};
struct BufferState {
    NVNmemoryPool* pool;
    ptrdiff_t offset;
    size_t size;
    uint8_t* data;
};

struct TextureDesc {
    int32_t flags;
    int32_t target;
    int32_t width, height, depth;
    int32_t levels;
    int32_t format;
    int32_t samples;
    uint8_t swizzle[4];
    int32_t depthStencilMode;
    int64_t stride;
};
struct TextureBuilderState {
    NVNdevice* device;
    TextureDesc desc;
    NVNmemoryPool* pool;
    ptrdiff_t offset;
    const void* packagedData;
};
struct TextureState {
    TextureDesc desc;
    NVNmemoryPool* pool;
    ptrdiff_t offset;
    uint8_t* data;
    size_t storageSize;
    uint32_t magic;
};

// 16 bytes: the game keeps a view on the stack directly below its saved registers (fn_71001D6644,
// sub x0, x29, #0x10 with x29 saved at [x29]), a larger state overwrites them.
struct TextureViewState {
    uint8_t setMask;  // 1 levels, 2 layers, 4 format, 8 swizzle, 16 depth-stencil mode, 32 target
    uint8_t depthStencilMode;
    uint8_t target;
    int8_t baseLevel, numLevels;
    uint8_t pad;
    int16_t minLayer, numLayers;
    uint16_t format;
    uint8_t swizzle[4];
};

struct SamplerDescState {
    NVNdevice* device;
    uint8_t minFilter, magFilter;
    uint8_t wrap[3];
    uint8_t compareMode, compareFunc;
    uint8_t reductionFilter;
    uint8_t borderKind;  // border colour: 0 float (SetBorderColor), 1 int (..i), 2 uint (..ui)
    float lodMin, lodMax, lodBias, maxAnisotropy;
    float border[4];
};

struct PoolObjectState {
    NVNmemoryPool* pool;
    ptrdiff_t offset;
    int32_t numDescriptors;
    void* table;  // TextureTable / SamplerTable on the heap
};

struct SyncState {
    NVNdevice* device;
    std::atomic<uint32_t> signaled;
    uint32_t magic;
    std::atomic<uint64_t> after;  // with `signaled`: once this read-back is stored (ReadBack.h)
};
inline void SignalSync(SyncState* s) {  // the queue got there: everything before it is executed, up to read-backs
    s->after = readback::Added();
    s->signaled = 1;
}

struct WindowBuilderState {
    NVNdevice* device;
    void* nativeWindow;
    NVNtexture* const* textures;
    int32_t numTextures;
    int32_t presentInterval;
};

// ---- pipeline state objects (inline, packed into the NVN object sizes) --------------------------
// Enum values are stored as the game passes them; NvnGl.cpp maps them (see NvnEnums there).

struct BlendStateData {  // NVNblendState, 8 bytes
    uint8_t target : 6, advancedPremultipliedSrc : 1, advancedNormalizedDst : 1;
    uint8_t srcRgb, dstRgb, srcAlpha, dstAlpha, eqRgb, eqAlpha;
    uint8_t advancedMode : 6, advancedOverlap : 2;  // mode 0: NONE (the factors and equations above count)
};
// NVN_BLEND_STATE defaults (ONE, ZERO, ADD); the advanced ones as GL_NV_blend_equation_advanced's
inline BlendStateData DefaultBlendState(int target) { return {(uint8_t)(target & 63), 1, 1, 2, 1, 2, 1, 1, 1, 0, 0}; }
static_assert(sizeof(BlendStateData) == 8, "NVNblendState");
struct ChannelMaskData {  // NVNchannelMaskState, 4 bytes: 4 bits per target, set = channel written
    uint32_t disabled;    // stored inverted so a zeroed object writes everything
};
struct ColorStateData {  // NVNcolorState, 4 bytes
    uint8_t blendEnable;  // bit per target
    uint8_t logicOp, alphaTest, pad;
};
struct DepthStencilData {  // NVNdepthStencilState, 8 bytes
    uint8_t flags;         // 1 depth test, 2 depth write disabled, 4 stencil test
    uint8_t depthFunc;
    uint8_t stencilFunc;   // front | back << 4
    uint8_t ops[3];        // nibbles: fail, depth fail, depth pass; front low, back high
    uint8_t pad[2];
};
struct PolygonData {  // NVNpolygonState, 4 bytes
    uint8_t cullFace, frontFace, polygonMode, offsetEnables;
};
struct MultisampleData {  // NVNmultisampleState, 24 bytes
    uint8_t enable = 1;      // multisample rasterization (default on)
    uint8_t samples = 0;     // 0 / 1: single sampled
    uint8_t alphaToCoverage = 0, alphaToCoverageDither = 1;
    uint8_t rasterSamples = 0, coverageModulation = 0;
    uint8_t coverageToColor : 1 = 0, coverageToColorOutput : 3 = 0;
    uint8_t locationsEnable = 0;     // 1 enable, 2 a 2x2 pixel grid of locations
    uint8_t locations[16] = {0x88, 0x88, 0x88, 0x88, 0x88, 0x88, 0x88, 0x88,
                             0x88, 0x88, 0x88, 0x88, 0x88, 0x88, 0x88, 0x88};  // programmable sample locations: x | y << 4 in sixteenths of a pixel
};
struct VertexAttribData {  // NVNvertexAttribState, 4 bytes
    uint32_t packed;       // format 9 bits | stream 5 bits | relative offset 18 bits
    int Format() const { return (int)(packed & 0x1FF); }
    int Stream() const { return (int)((packed >> 9) & 0x1F); }
    uint32_t Offset() const { return packed >> 14; }
};
struct VertexStreamData {  // NVNvertexStreamState, 8 bytes
    int32_t stride;
    int32_t divisor;
};
static_assert(sizeof(BlendStateData) == 8 && sizeof(ChannelMaskData) == 4 && sizeof(ColorStateData) == 4 &&
                  sizeof(DepthStencilData) == 8 && sizeof(PolygonData) == 4 && sizeof(VertexAttribData) == 4 &&
                  sizeof(VertexStreamData) == 8 && sizeof(MultisampleData) <= 24,
              "NVN state object sizes");

// Texture pool entry (nvnTexturePoolRegisterTexture)
// A texture pool entry. Like a hardware descriptor it is a copy taken at registration: the game reuses texture
// objects (finalize, initialize as another texture) while the pool still names the old one, so sampling uses
// `state`, not the object's current state (the object pointer stays for render-target bookkeeping).
struct TextureEntry {
    const NVNtexture* texture;
    TextureViewState view;
    bool hasView;
    TextureState state;
};

// ---- heap objects -----------------------------------------------------------------------------

struct DeviceImpl {
    int flags = 0;
    std::atomic<uint64_t> timestampBase{0};
};

struct GpuState;  // NvnCommands.cpp: render targets, scissor

struct QueueImpl {
    NVNdevice* device = nullptr;
    std::mutex mutex;
    GpuState* gpu = nullptr;
};

struct WindowImpl {
    NVNdevice* device = nullptr;
    std::vector<NVNtexture*> textures;
    int presentInterval = 1;
    int next = 0;
    int crop[4] = {0, 0, 0, 0};
};

struct CommandBufferImpl;  // NvnCommands.cpp
}  // namespace port::nvn

#include "port/MaxwellShader.h"

namespace port::nvn {
struct GlProgram;  // NvnGl.cpp
struct ShaderSource {
    uint64_t code;        // ShaderData::data
    const void* control;  // ShaderData::control (0x800 bytes or null)
};
struct ProgramImpl {
    std::vector<port::shader::Translation> stages;  // one per nvnProgramSetShaders stage
    std::vector<std::vector<uint8_t>> constants;    // per stage: compile-time constants (constant buffer bank 1)
    std::vector<uint64_t> hashes;                   // per stage: file name in MP4_SHADER_DUMP
    uint64_t generation = 0;                        // bumped by nvnProgramSetShaders
    GlProgram* gl = nullptr;                        // linked GL program (GL backend)
    uint64_t announced = 0;                         // generation + 1 that gl::Announce has seen
    bool announceAgain = false;                     // its shaders are not done, and no draw so far had to have them: the next one may
    FeedbackLayout feedback;                        // of the last stage before the rasterizer
    std::string feedbackNote;                       // what its control section holds, for the log
    std::vector<ShaderSource> sources;              // nvnProgramSetShaders' stages (frame capture)
    uint32_t integerInputs = 0;                     // what its first draw will most likely ask for (IntegerUse.h), as gl::ComingProgram::variant
    uint64_t integerTextures = 0;                   // and ::intTextures
};

template <typename T>
T* State(void* object) {
    return static_cast<T*>(object);
}
template <typename T>
const T* State(const void* object) {
    return static_cast<const T*>(object);
}
template <typename T>
T*& HeapPtr(void* object) {
    return *static_cast<T**>(object);
}
template <typename T>
T* HeapPtr(const void* object) {
    return *static_cast<T* const*>(object);
}

// ---- texture memory layout (TextureLayout.cpp) ----------------------------------------------
// Textures are block linear like on the console (64x8-byte GOBs, blocks of GOBs, layers holding
// their whole mip chain) unless NVN_TEXTURE_FLAGS_LINEAR is set: then levels follow each other with
// the layers inside a level, rows `stride` apart. Packaged (pre-tiled) data can be used as is.
constexpr int kTextureFlagLinear = 0x10;
// Sparse: levels that fill 64 KB pages (512 bytes x 128 rows, 3D: 256 bytes x 16 rows x 16 slices) are paged, the
// others follow (assumed).
constexpr int kTextureFlagSparse = 0x20;
constexpr size_t kSparsePage = 0x10000;
int SparseLevels(const TextureDesc& d);  // paged levels
bool IsSparse3D(const TextureDesc& d);
// Which 64 KB pages from `address` on have physical memory (out[i] = 1); all of them outside of virtual pools
void MappedPages(const uint8_t* address, size_t count, uint8_t* out);
// Is [address, address + size) inside a memory pool that has not been finalized?
bool PoolHolds(const uint8_t* address, size_t size);

int LevelWidth(const TextureDesc& d, int level);
int LevelHeight(const TextureDesc& d, int level);
int LayerCount(const TextureDesc& d, int level);  // layers, cube faces or 3D slices of a level
size_t TextureStorageSize(const TextureDesc& d);
bool IsBlockLinear(const TextureDesc& d);

struct LevelLayout {
    uint8_t* base = nullptr;   // texture data
    size_t offset = 0;         // of the level in layer 0
    size_t layerStride = 0;    // block linear: mip chain (aligned), linear: one layer of the level
    int widthBlocks = 0, heightBlocks = 0, layers = 0;
    int depth = 1;             // 3D block linear: slices addressed through z; layers is then 1
    uint32_t bytes = 0;        // per block
    size_t rowPitch = 0;       // linear
    uint32_t gobsHigh = 0;     // block linear: block height and depth in GOBs (0 = linear)
    uint32_t gobsDeep = 1;
    uint32_t widthGobs = 0;
    size_t sliceSize = 0;      // block linear: one row of 3D blocks
    int sampleRows = 1;        // block linear multisample: rows of samples per pixel row (sizes only)
    FormatInfo fi{1, 1, 0};
};
LevelLayout LayoutOf(const TextureDesc& d, uint8_t* data, int level);
// Byte offset of a texel block; `layer` is the 3D slice for 3D textures.
size_t BlockOffset(const LevelLayout& l, int layer, int x, int y);
// Copies `count` blocks of one row between the texture and linear memory.
void CopyRow(const LevelLayout& l, int layer, int x, int y, int count, uint8_t* mem, bool toTexture);
// Whole level <-> tightly packed linear (width x height x layers blocks).
void CopyLevel(const LevelLayout& l, uint8_t* mem, bool toTexture);
void CopyLevelRows(const LevelLayout& l, int layer, int y, int end, uint8_t* mem, bool toTexture);  // rows y (of a multiple of 8) to end; mem: row y

// Tegra block linear helpers (exposed for tests)
namespace tegra {
uint32_t BlockHeightMip0(uint32_t heightBlocks);
uint32_t MipBlockHeight(uint32_t mipHeightBlocks, uint32_t blockHeightMip0);
uint32_t BlockDepth(uint32_t depth);
uint32_t MipBlockDepth(uint32_t mipDepth, uint32_t blockDepthMip0);
size_t GobOffset(uint32_t x, uint32_t y);  // inside a 64x8-byte GOB
size_t MipSize(uint32_t widthBlocks, uint32_t heightBlocks, uint32_t depth, uint32_t gobsHigh, uint32_t gobsDeep,
               uint32_t bytes);
size_t AlignLayerSize(size_t size, uint32_t height, uint32_t depth, uint32_t blockHeightMip0, uint32_t gobsDeep);
}  // namespace tegra

// ASTC LDR decoder (Astc.cpp): one block to RGBA8, error blocks magenta. Returns 0, 1 for an illegal
// encoding, 2 for HDR endpoints (also magenta: the LDR profile has no HDR).
int DecodeAstcBlock(const uint8_t block[16], int blockWidth, int blockHeight, bool srgb, uint8_t* rgba,
                     size_t rowPitch);
// A whole image of tightly packed blocks to tightly packed RGBA8.
void DecodeAstc(const uint8_t* blocks, int width, int height, int layers, int blockWidth, int blockHeight, bool srgb,
                uint8_t* rgba);
// The same decoder as a compute shader (GLSL 4.50) and the contents of its table buffer. One work group in x and y
// decodes kAstcGroup blocks, one in z is a layer. Uniforms: 0 = width, height; 1 = block width | block height << 8 |
// sRGB << 16, first block in the buffer. Writes the image (RGBA8UI, layered) at kAstcImageUnit, or (toBuffer) the texels,
// packed as RGBA8, into the buffer at kTexelsBinding from uniform 2 on.
constexpr int kAstcBlocksBinding = 13, kAstcTablesBinding = 14, kAstcImageUnit = 7, kAstcGroup = 8;
constexpr int kTexelsBinding = 12;
const char* AstcShader(bool toBuffer = false);
std::vector<uint32_t> AstcShaderTables();
// Those texels to BC7 or BC5 (BcPack.cpp): groups as above, of 4x4 blocks. Uniforms: 0 = width, height; 1 = 7 or 5, first block in the
// buffer at kPackedBinding; 2 = first texel. BC5 takes red and alpha.
constexpr int kPackedBinding = 13;
const char* BcShader();

// GL texture mirrors: the CPU wrote / is about to read texture memory (NvnGl.cpp; no-ops while
// the GL backend is inactive)
// `filled`: that many bytes from `data` on now hold what the game wrote (0: only that they changed)
void GlCpuWrote(const void* data, size_t filled = 0, const char* who = "?");
void GlTextureOver(const TextureState* ts);  // a texture was made over memory that nobody filled for it
void GlCpuReads(const void* data);
struct CopyRegion;
bool GlCpuReadsRegion(const TextureState* texture, int level, const CopyRegion& region);
void LogThroughMemory(const char* what, const TextureState* ts, int level, const CopyRegion& r, const char* why, const TextureState* other = nullptr);
// nvnCommandBufferCopyBufferToBuffer from memory that only the GPU has so far: stored behind it. False: nothing done
bool GlCopyLater(const void* from, void* to, size_t size);
bool GlReadRegionLater(const TextureState* texture, int level, const CopyRegion& region, void* to, size_t blockBytes);
// The same for all textures that touch a range; textures the GPU rendered to since are kept.
void GlCpuWroteRange(const void* data, size_t size);
// nvnTextureInitialize / nvnTextureFinalize / nvnMemoryPoolFinalize (before the memory goes)
void GlTextureInitialized(const TextureState* ts);
void GlTextureFinalized(const TextureState* ts);
void GlPoolFinalized(const void* data, size_t size);
// nvnTexturePoolRegisterTexture: the game is going to sample it (NvnGl.cpp UploadAhead)
void GlTextureRegistered(const TextureState& s);
void RampSeen(const TextureState& s);  // Ramps.cpp
// nvnProgramSetShaders / nvnProgramFinalize: the GL backend starts links early (NvnGl.cpp Prewarm)
void GlProgramShadersSet(ProgramImpl* impl);
void GlProgramChanging(ProgramImpl* impl);   // before its stages change: no link reads them any more
void GlProgramFinalized(ProgramImpl* impl);  // any thread; its GL programs go at the next present
// a program object without a game's one, from memory outside of all pools; null if a stage is not the expected one (ShadersAhead.h)
std::unique_ptr<ProgramImpl> ProgramOf(const port::ahead::Stage* stages, int count);
// CPU or copy commands wrote pool memory: virtual pages mapped to it and GL mirrors follow (NvnObjects.cpp)
void PoolMemoryWritten(const void* address, size_t size);
bool PoolMemoryMapped(const void* address, size_t size);  // PoolMemoryWritten would have something to copy

int DeviceWindowOriginMode();  // 0 lower left (default), 1 upper left
int DeviceDepthMode();         // 0 near is -w (default), 1 near is zero

void CountUnimplemented();
void CountPresent();

// Inline state of the texture builder / texture (NvnObjects.cpp)
inline const TextureState* TextureOf(const NVNtexture* t) { return State<TextureState>(t); }
inline const TextureViewState* ViewOf(const NVNtextureView* v) { return State<TextureViewState>(v); }

// Proc registry
using Proc = void (*)();
void RegisterProc(const char* name, Proc proc);

}  // namespace port::nvn
