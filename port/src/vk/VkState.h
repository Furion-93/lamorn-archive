#pragma once
// OpenGL's objects and state as the Vulkan renderer keeps them. Everything here belongs to the drawing thread, except
// programs and fences: other threads may wait for a program or a fence and store a program (gLock).
#include "VkDevice.h"
#include "VkFormats.h"
#include "VkShader.h"

#include <array>
#include <atomic>
#include <cstring>
#include <map>
#include <string>
#include <unordered_map>

#ifndef GL_TEXTURE_SRGB_DECODE_EXT
#define GL_TEXTURE_SRGB_DECODE_EXT 0x8A48
#endif

namespace port::vk {

void SetError(GLenum e);

template <typename T>
struct Names {
    std::vector<std::shared_ptr<T>> list{nullptr};
    std::vector<GLuint> unused;
    GLuint Add(std::shared_ptr<T> o) {
        if (unused.empty()) {
            list.push_back(std::move(o));
            return (GLuint)list.size() - 1;
        }
        const GLuint id = unused.back();
        unused.pop_back();
        list[id] = std::move(o);
        return id;
    }
    const std::shared_ptr<T>& Get(GLuint id) const { return list[id < list.size() ? id : 0]; }
    // Binds it: the count of a shared_ptr is an atomic operation each way, and most binds of a draw name what is bound already
    void Set(std::shared_ptr<T>& place, GLuint id) const {
        if (const std::shared_ptr<T>& o = Get(id); place != o) place = o;
    }
    void Remove(GLuint id) {
        if (id == 0 || id >= list.size() || !list[id]) return;
        list[id].reset();
        unused.push_back(id);
    }
};

// ---- textures
struct ViewKey {
    VkFormat format;
    uint32_t type, aspect, level, levels, layer, layers, swizzle, usage;
    bool operator==(const ViewKey& o) const { return !std::memcmp(this, &o, sizeof(o)); }
};
struct Image {
    VkImage image = VK_NULL_HANDLE;
    const Format* format = nullptr;
    VkImageType type = VK_IMAGE_TYPE_2D;
    uint32_t w = 1, h = 1, d = 1, layers = 1, levels = 1, samples = 1;
    VkImageUsageFlags usage = 0;
    VkImageAspectFlags aspects = 0;
    Allocation at;
    // sparse: the size of what can be bound at once in texels and in bytes, the memory types, what is bound (by offset x, y, z)
    VkExtent3D page{};
    VkMemoryRequirements pageNeed{};
    std::map<std::array<int32_t, 3>, Allocation> pages;
    Track track;
    uint64_t upBatch = 0;             // uploads in a row need no barrier while each goes beyond the one before
    uint32_t upLevel = 0, upEnd = 0;
    bool fresh = false;               // holds whatever the memory held before; see Wipe
    std::vector<std::pair<ViewKey, VkImageView>> views;
    ~Image();
    VkImageView View(const ViewKey& k);
};
struct SamplerState {
    GLenum min = GL_NEAREST_MIPMAP_LINEAR, mag = GL_LINEAR, wrap[3] = {GL_REPEAT, GL_REPEAT, GL_REPEAT};
    GLenum compareMode = GL_NONE, compareFunc = GL_LEQUAL, reduction = 0x9367 /*WEIGHTED_AVERAGE*/;
    float minLod = -1000, maxLod = 1000, bias = 0, anisotropy = 1;
    union {
        float f[4];
        int32_t i[4];
        uint32_t u[4];
    } border{};
    uint8_t borderKind = 0;  // 0 float, 1 signed, 2 unsigned
    bool skipDecode = false;
};
struct Sampler {
    SamplerState s;
    VkSampler made[4] = {};  // bit 0: compares, bit 1: nearest only
    VkSampler Get(bool compare, bool nearest);
    void Changed();
    ~Sampler() { Changed(); }
};
struct Texture {
    GLenum target = 0;  // 0: a name without a texture
    const Format* format = nullptr;
    std::shared_ptr<Image> image;
    uint32_t level = 0, levels = 1, layer = 0, layers = 1;  // the part of the image; layers: 1 for 3D
    GLint swizzle[4] = {GL_RED, GL_GREEN, GL_BLUE, GL_ALPHA};
    bool sparse = false;   // TEXTURE_SPARSE_ARB, for the storage to come
    bool stencil = false;  // DEPTH_STENCIL_TEXTURE_MODE
    Sampler sampler;       // for units without a sampler object
    VkImageView sampled[2] = {};

    uint32_t Width(uint32_t l) const { return std::max(1u, image->w >> (level + l)); }
    uint32_t Height(uint32_t l) const { return std::max(1u, image->h >> (level + l)); }
    uint32_t Depth(uint32_t l) const { return target == GL_TEXTURE_3D ? std::max(1u, image->d >> (level + l)) : layers; }
    VkImageView Sampled(bool plain);                                     // of all levels
    VkImageView Target(uint32_t l, int z, VkFormat f, uint32_t* count);  // to draw to; z < 0: all layers
    VkImageView Storage(uint32_t l, int z, VkFormat f, GLenum want);
};
std::shared_ptr<Texture> MakeTexture(GLenum target, GLsizei levels, GLenum internal, GLsizei w, GLsizei h, GLsizei d, GLsizei samples,
                                     bool sparse = false);
bool AstcVolumes();  // the device reads ASTC in 3D textures
bool SparsePage(const Format& f, VkExtent3D* texels);  // of a volume; false: the device has none in this format
void LogMemory();  // MP4_GPUMEM=<s>: every s seconds what takes the device's memory
void CommitPages(Image& im, VkOffset3D offset, VkExtent3D extent, bool commit);
std::shared_ptr<Texture> MakeView(const Texture& of, GLenum target, const Format* f, uint32_t level, uint32_t levels, uint32_t layer, uint32_t layers);

struct BufferObject {
    std::shared_ptr<Buffer> store;
    Mem kind = Mem::Upload;
    size_t size = 0;
    // What the CPU writes into it after a batch (queries, converted pixels), by range: one buffer is the ring for everything that
    // is read back, and what waits for a result somewhere in it must not make every copy out of it wait for the whole GPU
    struct HostWrite { uint64_t batch; size_t from, to; };
    std::vector<HostWrite> hostWrites;
    void AddHostWrite(size_t at, size_t bytes) { hostWrites.push_back({BatchNumber(), at, at + bytes}); }
    bool HostWritesTo(size_t at, size_t bytes) {  // some of them are still to come there
        if (hostWrites.empty()) return false;
        std::erase_if(hostWrites, [done = BatchesDone()](const HostWrite& w) { return w.batch <= done; });
        for (const HostWrite& w : hostWrites)
            if (w.from < at + bytes && at < w.to) return true;
        return false;
    }
};

struct Attachment {
    std::shared_ptr<Texture> texture;
    uint32_t level = 0;
    int layer = -1;  // -1: all
};
struct Targets {
    std::shared_ptr<Image> color[8], depth;
    VkImageView colorView[8] = {}, depthView = VK_NULL_HANDLE;
    const Format* format[8] = {};
    VkFormat view[8] = {};
    uint32_t w = 0, h = 0, layers = 1, samples = 1;
    uint32_t written = 0;  // attachments that are there
};
struct Framebuffer {
    Attachment color[8], depth, stencil;
    GLenum draw[8] = {GL_COLOR_ATTACHMENT0, 0, 0, 0, 0, 0, 0, 0}, read = GL_COLOR_ATTACHMENT0;
    int width = 0, height = 0;  // without attachments
    uint64_t version = 1, made[2] = {};
    Targets targets[2];  // with and without sRGB
    const Targets& Get(bool srgb);
};

// ---- programs
struct Shader {
    GLenum stage;
    std::string text;
};
struct PipelineLayout {
    VkDescriptorSetLayout set = VK_NULL_HANDLE;
    VkPipelineLayout layout = VK_NULL_HANDLE;
    VkShaderStageFlags stages = 0;
    bool push = false;  // descriptors go into the command buffer
};
struct BytesHash {
    template <typename K>
    size_t operator()(const K& k) const {
        const auto* p = reinterpret_cast<const uint64_t*>(&k);
        static_assert(sizeof(K) % 8 == 0);
        uint64_t h = 0x9E3779B97F4A7C15ull;
        for (size_t i = 0; i < sizeof(K) / 8; i++) h = (h ^ p[i]) * 0xFF51AFD7ED558CCDull, h ^= h >> 32;
        return (size_t)h;
    }
    template <typename K>
    bool operator()(const K& a, const K& b) const { return !std::memcmp(&a, &b, sizeof(K)); }
};
struct alignas(8) PipelineKey {
    VkFormat color[8];
    VkFormat depth, stencil;
    uint32_t sampleMask;
    uint8_t samples, topology, patch, polygon;
    uint8_t blend[8][8];  // on, factors (4), equations (2), written channels
    uint8_t logicOp;      // 255: off
    bool alphaToCoverage, depthClamp, zeroToOne;
    uint32_t attribs;
    VkFormat attribFormat[16];
    uint16_t attribOffset[16];
    uint8_t attribBinding[16];
    uint32_t divisor[17];
    uint32_t pad;
};
// A pipeline, perhaps still being made by a thread. Whoever changes state from kWaits makes it.
struct Line {
    enum : int { kWaits, kRuns, kDone };
    std::atomic<int> state{kWaits};
    VkPipeline line = VK_NULL_HANDLE;  // valid when kDone; null: failed
    // `line` was put together from Parts: a thread makes the whole pipeline, which the GPU may run faster, and a draw takes it
    bool asked = false;  // given to a thread
    std::atomic<int> wholeState{kDone};
    std::atomic<VkPipeline> whole{VK_NULL_HANDLE};
    std::atomic<int> asks{-1};  // the most urgent vk::Asks it is in the queue for, of a part
};
// The shaders of a program compiled by the driver on their own (VK_EXT_graphics_pipeline_library), before anything is drawn:
// what a draw adds to them (vertex formats, blending, target formats) needs no compiler. Without it the driver compiles at the
// first draw of every combination, which then waits or is left out
struct Parts {
    std::vector<uint32_t> stages;  // VkShaderStageFlagBits by module
    std::vector<size_t> words;     // of code by module
    size_t Weight(bool pixel) const;  // of the shaders of a part
    std::vector<VkShaderModule> modules;
    const PipelineLayout* layout = nullptr;
    Line pixel;
    std::mutex mutex;
    std::vector<std::pair<uint32_t, std::shared_ptr<Line>>> front;  // up to the rasterizer, by FrontKey
    std::shared_ptr<Line> Front(uint32_t key);
    std::atomic<int64_t> made{0}, hurried{0};  // for the log: when the game made an object of the program, when a draw was seen coming
    ~Parts();
};
std::shared_ptr<Parts> MakeParts(const Linked& p);  // null: other stages than vertex and pixel, no such driver, an error
void CompileParts(const std::shared_ptr<Parts>& parts, bool hurried, Asks asks = Asks::List);  // hurried: both parts at once if a thread is free
void HurryParts(const std::shared_ptr<Parts>& parts, uint32_t key, Asks asks);  // each on a thread
uint32_t UsualFront();  // the key of most draws
struct Program {
    std::vector<std::shared_ptr<Shader>> shaders;
    std::vector<std::string> feedback;
    std::shared_ptr<LinkJob> job;
    Linked p;
    std::vector<uint8_t> push;
    std::vector<uint32_t> blockIndex;  // OpenGL's block indices -> slots
    std::vector<VkShaderModule> modules;  // of `parts` if there are any
    const PipelineLayout* layout = nullptr;
    std::shared_ptr<Parts> parts;
    uint64_t askedFront = ~0ull;  // the last FrontKey whose parts were given to the threads
    bool partsFail = false;       // whole pipelines only
    std::unordered_map<PipelineKey, std::shared_ptr<Line>, BytesHash, BytesHash> pipelines;
    PipelineKey lastKey;             // of the last draw whose pipeline was done, and its entry in `pipelines`; null: none
    Line* lastLine = nullptr;
    uint64_t name = 0;  // the same in every start (PrepareStates); 0: its states are not remembered
    std::unordered_map<PipelineKey, std::shared_ptr<Line>, BytesHash, BytesHash> ahead;  // from States.inc: a draw moves them to `pipelines`
    std::shared_ptr<Line> compute;  // a compute program's only pipeline: a thread begins with it when the link is done
    void Finish();  // waits for the link; gLock held
    ~Program();
};
struct Fence {
    uint64_t batch;
};

// ---- queries. The GPU counts per class (all statistics are one) and only within a render pass or outside of one, so a
// query is the sum of segments
struct Segment {
    VkQueryPool pool = VK_NULL_HANDLE;
    uint32_t index = 0;
    uint64_t value[11] = {};
    bool done = false;
};
struct Query {
    GLenum target = 0;
    int part = 0;  // of the segment's values
    std::vector<std::shared_ptr<Segment>> segments;
    uint64_t batch = 0;
    uint64_t sum = 0;
    uint64_t Value();
};

// ---- state
struct BufferRange {
    std::shared_ptr<BufferObject> buffer;
    size_t offset = 0, size = 0;  // size 0: to the end
};
struct VertexArray {
    struct Attrib {
        VkFormat format = VK_FORMAT_R32G32B32A32_SFLOAT;
        uint32_t offset = 0;
        uint8_t binding = 0;
    } attrib[16];
    struct Binding {
        std::shared_ptr<BufferObject> buffer;
        size_t offset = 0;
        uint32_t stride = 16, divisor = 0;
    } binding[16];
    uint32_t enabled = 0;
    std::shared_ptr<BufferObject> elements;
    VertexArray() {
        for (int i = 0; i < 16; i++) attrib[i].binding = (uint8_t)i;
    }
};
struct ImageUnit {
    std::shared_ptr<Texture> texture;
    uint32_t level = 0;
    int layer = -1;
    GLenum format = 0;
};
struct StencilFace {
    GLenum func = GL_ALWAYS, fail = GL_KEEP, depthFail = GL_KEEP, pass = GL_KEEP;
    GLint ref = 0;
    GLuint valueMask = ~0u, writeMask = ~0u;
};
struct BlendState {
    GLenum src = GL_ONE, dst = GL_ZERO, srcA = GL_ONE, dstA = GL_ZERO, eq = GL_FUNC_ADD, eqA = GL_FUNC_ADD;
};
struct State {
    bool discard = false, depthClamp = false, offsetPoint = false, offsetLine = false, offsetFill = false, logicOn = false;
    bool multisample = true, alphaToCoverage = false, depthTest = false, stencilTest = false, cull = false, restart = false;
    bool sampleMaskOn = false, depthBoundsOn = false, srgb = false, programPointSize = false, seamless = false, dither = true;
    bool depthMask = true, zeroToOne = false, upperLeft = false;
    uint8_t blendOn = 0, colorMask[8];
    uint16_t scissorOn = 0;
    float viewport[16][4] = {}, depthRange[16][2];
    int scissor[16][4] = {};
    BlendState blend[8];
    float blendColor[4] = {};
    GLenum depthFunc = GL_LESS, cullFace = GL_BACK, frontFace = GL_CCW, polygonMode = GL_FILL, logicOp = GL_COPY;
    StencilFace face[2];
    float offsetFactor = 0, offsetUnits = 0, offsetClamp = 0, lineWidth = 1, pointSize = 1, depthBounds[2] = {0, 1};
    GLuint restartIndex = 0, sampleMask = ~0u;
    int patchVertices = 3;
    float inner[2] = {1, 1}, outer[4] = {1, 1, 1, 1};
    std::shared_ptr<Program> program;
    std::shared_ptr<VertexArray> vao;
    std::shared_ptr<Framebuffer> drawFbo, readFbo;
    std::array<std::shared_ptr<Texture>, 256> textures;
    std::array<std::shared_ptr<Sampler>, 256> samplers;
    std::array<ImageUnit, 32> images;
    std::array<BufferRange, 128> uniforms, storage;
    BufferRange feedback;
    std::shared_ptr<BufferObject> pack, unpack, queryBuffer, indirect;
    int packAlignment = 4, unpackAlignment = 4, unpackRow = 0;
    bool feedbackOn = false, feedbackStarted = false;
    State() {
        std::memset(colorMask, 15, sizeof(colorMask));
        for (auto& r : depthRange) r[0] = 0, r[1] = 1;
    }
};
extern State gState;
extern Names<Texture> gTextures;
extern Names<BufferObject> gBuffers;
extern Names<Program> gPrograms;  // under gLock
extern std::shared_ptr<Framebuffer> gScreen;  // framebuffer 0

// ---- work for the GPU (VkDraw.cpp)
enum class Use : uint8_t { Read, ShaderRead, Store, Write };
void EndPass();
void Transfer(std::initializer_list<std::pair<Track*, Use>> uses);  // before a copy in Main: ends the pass, adds a barrier if needed
void WipeFresh(Image& im);
// Before the first use that is no upload: zeros, as OpenGL drivers give a new texture. Vulkan leaves what was in the memory, on a
// graphics card parts of old pictures, or values that are no number and spread from there
inline void Wipe(Image& im) {
    if (im.fresh) WipeFresh(im);
}
VkCommandBuffer CopyTo(Track& to, Track* from);  // Early if the order allows it, else Main
VkCommandBuffer UploadTo(Image& image, uint32_t level, uint32_t first, uint32_t end);
void Used(Track& t, bool write);
void StartCompute(Program& prog);
bool Prepared(GLenum mode);  // see PipelineReady
bool LeftOutReady();         // MissingReady
void MakeAhead(const std::shared_ptr<Program>& p, uint64_t name);  // PrepareStates
void LoadStates();           // with the pipeline cache
void StoreStates();
void StatesNextPicture();
void ForgetLeftOut();
void Draw(GLenum mode, GLint first, GLsizei count, GLsizei instances, GLint baseVertex, GLuint baseInstance, GLenum indexType, size_t indices,
          Buffer* args = nullptr, size_t argsAt = 0);  // `args`: count, instances, first and base instance are there
void Dispatch(GLuint x, GLuint y, GLuint z);
void Clear(Framebuffer& f, VkImageAspectFlags aspects, int buffer, const VkClearValue& v);
void Blit(Framebuffer& from, Framebuffer& to, const int s[4], const int d[4], GLbitfield mask, bool linear);
void BeginQuery(GLenum target, std::shared_ptr<Query> q);
void EndQuery(GLenum target);
void Timestamp(Query& q);
void StartDrawing();
void DrawingDone();

}  // namespace port::vk
