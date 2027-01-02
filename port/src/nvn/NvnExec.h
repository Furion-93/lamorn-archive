#pragma once
// Recorded command payloads and the state the executor tracks between commands; shared by the
// CPU executor (NvnCommands.cpp) and the OpenGL backend (NvnGl.cpp).
#include "NvnInternal.h"
#include "nvn/nvn_port.h"

namespace port::nvn {

struct CopyRegion {
    int xoffset, yoffset, zoffset, width, height, depth;
};

struct ViewRef {
    const NVNtexture* texture;
    TextureViewState view;
    bool hasView;
};

struct RenderTargets {
    int numColors;
    ViewRef colors[8];
    ViewRef depth;
};

struct ClearColorCmd {
    int index;
    int mask;
    int kind;  // 0 float, 1 int, 2 uint
    uint32_t value[4];
};

struct ClearDepthCmd {
    float depth;
    int depthMask;
    int stencil;
    int stencilMask;
};

struct BufferRange {
    uint64_t address;
    uint64_t size;
};

constexpr int kStages = 6;            // NVNshaderStage: vertex, fragment, geometry, tess control, tess eval, compute
constexpr int kUniformSlots = 18;
constexpr int kTextureSlots = 32;
constexpr int kImageSlots = 8;
constexpr int kVertexSlots = 16;
constexpr int kStorageSlots = 16;
constexpr int kFeedbackSlots = 4;

struct DrawCmd {
    int primitive;
    int indexType;       // -1: non-indexed
    int first, count;    // first vertex (arrays) or 0
    uint64_t indexAddress;
    int baseVertex, baseInstance, instanceCount;
    int drawIndex = 0;  // multi-draw indirect: the draw's index (driver constant c[0][0x648])
};
// Recorded in command memory (OpDrawRecorded), so in captures too: drawIndex took the padding, the size stays
static_assert(sizeof(DrawCmd) == 40, "DrawCmd is part of recorded command buffers and captures");

struct IndirectCmd {
    int primitive;
    int indexType;          // -1: arrays
    uint64_t indexAddress;
    uint64_t indirect;      // first parameter struct
    uint64_t countAddress;  // uint32 draw count (0: maxDraws)
    int maxDraws;
    int64_t stride;
};

struct DownsampleCmd {
    ViewRef src, dst;
};

constexpr int kViewports = 16;  // NVN viewport / scissor / depth range arrays (gl_ViewportIndex)

struct WorldCmd {  // the camera of the world, for the image after this one: half the picture at distance 1, and [10], [11] of the projection
    float tanX, tanY, depthA, depthB;  // depthB 0: not known
    float right[3], up[3], back[3], eye[3];  // in the world, the first three of length 1
};
struct GpuState {
    RenderTargets targets = {};
    int scissors[kViewports][4];            // x y w h; w >= 1 << 29: no scissor
    float viewports[kViewports][4] = {};    // x y w h
    uint16_t viewportsSet = 0;              // bit i: viewport i given (else it covers the target)
    float depthRanges[kViewports][2];
    int viewportCount = 1;                  // highest index an array setter touched + 1
    bool depthBoundsEnable = false;
    uint32_t sampleMask = 0xFFFFFFFFu;
    bool conservativeRaster = false;
    float conservativeDilate = 0.0f;
    int patchSize = 3;
    float innerLevels[2] = {1, 1}, outerLevels[4] = {1, 1, 1, 1};  // patch levels without a control shader
    bool renderEnable = true;     // SetRenderEnable
    int renderCondition = -1;     // SetRenderEnableConditional: 0 render if equal, 1 if not equal; -1 none
    uint64_t renderCounters = 0;  // two NVNcounterData (16 bytes each) the condition compares
    float depthBounds[2] = {0.0f, 1.0f};
    ProgramImpl* program = nullptr;
    int numAttribs = 0, numStreams = 0;
    VertexAttribData attribs[kVertexSlots] = {};
    VertexStreamData streams[kVertexSlots] = {};
    BufferRange vertexBuffers[kVertexSlots] = {};
    BufferRange uniforms[kStages][kUniformSlots] = {};
    uint64_t textures[kStages][kTextureSlots] = {};
    uint64_t separateTextures[kStages][kTextureSlots] = {};  // BindSeparateTexture(s): texture id (low 20 bits)
    uint64_t separateSamplers[kStages][kTextureSlots] = {};  // BindSeparateSampler(s): sampler id << 20
    uint64_t images[kStages][kImageSlots] = {};
    BufferRange storage[kStages][kStorageSlots] = {};
    BlendStateData blend[8];
    ColorStateData color = {0, 3, 8, 0};
    ChannelMaskData channelMask = {0};
    DepthStencilData depthStencil = {0, 2, 0x88, {0x11, 0x11, 0x11}, {0, 0}};
    PolygonData polygon = {0, 1, 2, 0};
    MultisampleData multisample;
    bool rasterizerDiscard = false, depthClamp = false;
    float polygonOffset[3] = {0, 0, 0};  // factor, units, clamp
    BufferRange feedback[kFeedbackSlots] = {};
    uint64_t feedbackUsed[kFeedbackSlots] = {};  // bytes written since BeginTransformFeedback
    bool feedbackActive = false;
    float blendColor[4] = {0, 0, 0, 0};
    float alphaRef = 0;  // ColorState alpha test reference (SetAlphaRef)
    bool primitiveRestart = false;
    uint32_t restartIndex = 0xFFFFFFFFu;
    int stencilRef[2] = {0, 0};
    int stencilValueMask[2] = {0xFF, 0xFF};
    int stencilWriteMask[2] = {0xFF, 0xFF};
    float lineWidth = 1.0f, pointSize = 1.0f;
    const NVNtexturePool* texturePool = nullptr;
    const NVNsamplerPool* samplerPool = nullptr;
    WorldCmd world = {};
    GpuState() {
        for (int i = 0; i < 8; i++) blend[i] = DefaultBlendState(i);
        for (int i = 0; i < kViewports; i++) {
            scissors[i][0] = scissors[i][1] = 0, scissors[i][2] = scissors[i][3] = 1 << 30;
            depthRanges[i][0] = 0.0f, depthRanges[i][1] = 1.0f;
        }
    }
};
// Every GpuState member in declaration order: captures store GpuState with this table so that a replay built after
// GpuState changed copies the members by name (Capture.cpp checks that the list covers the struct).
#define MP4_GPUSTATE_FIELDS(X) X(targets) X(scissors) X(viewports) X(viewportsSet) X(depthRanges) X(viewportCount) \
    X(depthBoundsEnable) X(sampleMask) X(conservativeRaster) X(conservativeDilate) X(patchSize) X(innerLevels) \
    X(outerLevels) X(renderEnable) X(renderCondition) X(renderCounters) X(depthBounds) X(program) X(numAttribs) \
    X(numStreams) X(attribs) X(streams) X(vertexBuffers) X(uniforms) X(textures) X(separateTextures) \
    X(separateSamplers) X(images) X(storage) X(blend) X(color) X(channelMask) X(depthStencil) X(polygon) \
    X(multisample) X(rasterizerDiscard) X(depthClamp) X(polygonOffset) X(feedback) X(feedbackUsed) X(feedbackActive) \
    X(blendColor) X(alphaRef) X(primitiveRestart) X(restartIndex) X(stencilRef) X(stencilValueMask) \
    X(stencilWriteMask) X(lineWidth) X(pointSize) X(texturePool) X(samplerPool) X(world)

// ---- OpenGL backend (NvnGl.cpp); every function is a no-op while it is inactive ----------------
struct HudCmd {
    enum { kPlace, kPlaceMask, kFadeStart, kFadeEnd, kSourcePart, kSmooth } what;  // captures hold the numbers: only append
    float x, y, scale;  // kPlace: draws are scaled around this point of the viewport, -1..1; scale 1: no longer
                        // kSourcePart: x, y times as large as the viewport, from its corner; 1, 1: no longer
    int percent;        // kFadeEnd: how much of what was drawn since kFadeStart stays
};
struct WeatherCmd {
    WeatherView view;
    weather::Shown shown;
};
struct SkyCmd {
    WeatherView view;
    daytime::Sky sky;
};
struct ZoneCmd {
    WeatherView view;
    zones::Shown shown;
    float night;
};
struct LampCmd {
    WeatherView view;
    biketune::Lamp lamp;
};
struct TrailCmd {
    WeatherView view;
    float rgb[3], wide;
    int count;
    biketune::TrailPoint points[biketune::kTrail];
};
struct DustCmd {
    WeatherView view;
    dust::Light light;
    int count;
    dust::Puff puffs[dust::kPuffs];  // the farthest first
};
struct TitleFilmCmd {
    nvn::TitleFilm title;
};
struct ShaftsCmd {  // where the sun is in the picture (-1..1; may lie beside it), how strong its light is, and [10], [11] of the projection
    float x, y, strength, depthA, depthB;
};
struct MoodCmd {
    WeatherView view;
    nvn::Mood mood;
};
struct BurstCmd {
    WeatherView view;
    nvn::Burst burst;
};
struct ShipCmd {
    WeatherView view;
    nvn::ShipLight light;
};
struct BlastCmd {
    WeatherView view;
    nvn::Blast blast;
};
struct OutsideCmd {
    WeatherView view;
    nvn::Outside outside;
};
struct AuraCmd {
    WeatherView view;
    nvn::Aura aura;
};
namespace gl {
bool Active();
void BeginSubmit();
// The programs the commands of a submit draw with, before the first is executed: their compilers begin with all of them at once
struct ComingProgram {
    ProgramImpl* program;
    uint64_t variant, intTextures;  // what the draw asks for (ProgramFor)
    uint32_t raster;                // vk::PrepareProgram
    bool needed;                    // the draw cannot be left out for a moment, and would wait
};
bool WantsPrograms();
bool Coming(GpuState& g, const DrawCmd* d, ComingProgram* c);  // d null: a dispatch. False: nothing to prepare
void Announce(std::vector<ComingProgram> programs);
void EndSubmit();  // hands the started read-backs to their thread
void FinishReads(const void* data, size_t size, int line = __builtin_LINE());  // `line`: of the caller, for the log
// A command of the submit writes there from the CPU: copies made earlier in the submit do not hold for the draws after it. Before the write
void CommandWrites(const void* data, size_t size);  // before a command touches the game's memory on the CPU (ReadBack.h)
void FinishReads();
void ClearColor(GpuState& g, const ClearColorCmd& c);
void ClearDepthStencil(GpuState& g, const ClearDepthCmd& c);
void Draw(GpuState& g, const DrawCmd& d);
// A draw without indices whose numbers {count, instances, first, base instance} at `args` a shader has just written: the GPU
// takes them itself. false: nothing drawn, the numbers must be read (they are there already, or this draw needs them)
bool DrawIndirect(GpuState& g, int primitive, const void* args);
void Dispatch(GpuState& g, int x, int y, int z);
void Hud(GpuState& g, const HudCmd& c);
void Weather(GpuState& g, const WeatherCmd& c);
void Sky(GpuState& g, const SkyCmd& c);
void Zone(GpuState& g, const ZoneCmd& c);
void Shafts(GpuState& g, const ShaftsCmd& c);
void Mood(GpuState& g, const MoodCmd& c);
void Burst(GpuState& g, const BurstCmd& c);
void Aura(GpuState& g, const AuraCmd& c);
void Ship(GpuState& g, const ShipCmd& c);
void Blast(GpuState& g, const BlastCmd& c);
void Outside(GpuState& g, const OutsideCmd& c);
void Trail(GpuState& g, const TrailCmd& c);
void Dust(GpuState& g, const DustCmd& c);
void TitleFilm(GpuState& g, const TitleFilmCmd& c);
void Lamp(GpuState& g, const LampCmd& c);
bool CopyTexture(const ViewRef& src, const CopyRegion& srcRegion, const ViewRef& dst, const CopyRegion& dstRegion);
bool Present(const TextureState* t, const int crop[4], int presentInterval);
void Downsample(const ViewRef& src, const ViewRef& dst);
// NVNcounterType statistics (1 samples passed, 2.. pipeline statistics, 13 primitives generated):
// accumulated since ResetCounter, 0 when not available. ReportCounter stores {value, time}, perhaps later; Report
// stores what the CPU knows already, after everything reported or copied before it.
void ResetCounter(int counter);
void ReportCounter(int counter, uint64_t address, uint64_t time);
void Report(uint64_t address, const void* data, size_t size);
// MP4_GLTRACE: the commands of a traced frame are counted by name and logged when it is presented
bool Tracing();
void TraceCommand(const char* name);
// MP4_GLWATCH=<w>x<h>: every draw, clear and copy that writes a texture of that size is logged (glwatch:)
bool Watched(const TextureState* ts);
void WatchLog(const char* fmt, ...);
}  // namespace gl

}  // namespace port::nvn
