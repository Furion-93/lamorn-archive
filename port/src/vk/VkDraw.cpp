// Render passes, draws, clears, blits and queries. See VkState.h.
#include "VkState.h"

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdlib>
#include <cstdio>
#include <filesystem>
#include <limits>
#include <mutex>
#include <thread>
#include <utility>

#include "Hitch.h"
#include "port/Port.h"

namespace port::vk {
namespace {

// ============================================================================ order of accesses

bool Conflict(const Track& t, Use use) {
    const bool wrote = t.wrote == gEpoch, stored = wrote && t.stored == gStores;
    switch (use) {
    case Use::Read: return wrote;
    case Use::ShaderRead: return wrote && !stored;  // OpenGL shows it stores of shaders only after glMemoryBarrier
    case Use::Store: return !stored && (wrote || t.read == gEpoch || t.attached == gEpoch);
    default: return wrote || t.read == gEpoch || t.attached == gEpoch;
    }
}
// A draw may sample the depth it tests and writes (soft edges in the desert before the Ice Belt). Vulkan says nothing about what it then reads, so
// it reads a copy. Draws of that kind in a row share it: the game puts no barrier between them, and their own depth is not meant for one another.
struct DepthCopy {
    std::shared_ptr<Texture> copy;
    Track* of = nullptr;  // null: what it was made from has changed since
    VkImage image = VK_NULL_HANDLE;  // not used anew within a batch, unlike the address
    uint64_t batch = 0;
    bool reads = false;   // the draw being prepared samples it
} gDepthCopy;

void Mark(Track& t, Use use) {
    t.batch = t.used = BatchNumber();
    if (use == Use::Read || use == Use::ShaderRead) {
        t.read = gEpoch;
        return;
    }
    if (&t == gDepthCopy.of && !gDepthCopy.reads) gDepthCopy.of = nullptr;
    t.wrote = gEpoch, t.stored = use == Use::Store ? gStores : 0, t.writeBatch = t.mainWrite = t.batch;
}
void Sync() {
    EndPass();
    Barrier(Main());
    gEpoch++;
}

using Uses = std::vector<std::pair<Track*, Use>>;
Uses gUses;  // of the draw being prepared

// ============================================================================ queries

enum Class { kOcclusion, kStatistics, kFeedback, kGenerated, kTime, kClasses };
struct ClassState {
    std::vector<std::shared_ptr<Query>> active;
    std::shared_ptr<Segment> open;
    std::vector<std::pair<VkQueryPool, uint32_t>> unused;
};
ClassState gClasses[kClasses];
bool gQueriesOff = false;  // while the renderer draws for itself
constexpr int kValues[kClasses] = {1, 11, 2, 1, 1};

std::shared_ptr<Segment> NewSegment(int c) {
    auto& unused = gClasses[c].unused;
    std::lock_guard<std::recursive_mutex> lock(gLock);
    if (unused.empty()) {
        VkQueryPoolCreateInfo ci{VK_STRUCTURE_TYPE_QUERY_POOL_CREATE_INFO};
        ci.queryType = c == kOcclusion    ? VK_QUERY_TYPE_OCCLUSION
                       : c == kStatistics ? VK_QUERY_TYPE_PIPELINE_STATISTICS
                       : c == kFeedback   ? VK_QUERY_TYPE_TRANSFORM_FEEDBACK_STREAM_EXT
                       : c == kGenerated  ? VK_QUERY_TYPE_PRIMITIVES_GENERATED_EXT
                                          : VK_QUERY_TYPE_TIMESTAMP;
        ci.queryCount = 128;
        if (c == kStatistics) ci.pipelineStatistics = 0x7FF;
        VkQueryPool pool;
        if (!Ok(vk.CreateQueryPool(gDev.device, &ci, nullptr, &pool), "vkCreateQueryPool")) return nullptr;
        for (uint32_t i = 0; i < ci.queryCount; i++) unused.push_back({pool, i});
    }
    auto s = std::make_shared<Segment>();
    s->pool = unused.back().first, s->index = unused.back().second;
    unused.pop_back();
    vk.ResetQueryPool(gDev.device, s->pool, s->index, 1);
    return s;
}
void ReadLater(int c, std::shared_ptr<Segment> s) {
    Later([c, s = std::move(s)] {
        vk.GetQueryPoolResults(gDev.device, s->pool, s->index, 1, sizeof(s->value), s->value, sizeof(s->value), VK_QUERY_RESULT_64_BIT);
        s->done = true;
        gClasses[c].unused.push_back({s->pool, s->index});
    });
}
void OpenSegments(bool inPass) {
    if (gQueriesOff) return;
    for (int c = 0; c < kTime; c++) {
        ClassState& k = gClasses[c];
        if (k.active.empty() || k.open || (!inPass && c != kStatistics)) continue;
        if (!(k.open = NewSegment(c))) continue;
        const VkQueryControlFlags flags = c == kOcclusion && gDev.features.occlusionQueryPrecise ? VK_QUERY_CONTROL_PRECISE_BIT : 0;
        if (c >= kFeedback && vk.CmdBeginQueryIndexedEXT) vk.CmdBeginQueryIndexedEXT(Main(), k.open->pool, k.open->index, flags, 0);
        else vk.CmdBeginQuery(Main(), k.open->pool, k.open->index, flags);
        for (auto& q : k.active) q->segments.push_back(k.open), q->batch = BatchNumber();
    }
}
void CloseSegments(int from = 0, int to = kTime) {
    for (int c = from; c < to; c++) {
        ClassState& k = gClasses[c];
        if (!k.open) continue;
        if (c >= kFeedback && vk.CmdEndQueryIndexedEXT) vk.CmdEndQueryIndexedEXT(Main(), k.open->pool, k.open->index, 0);
        else vk.CmdEndQuery(Main(), k.open->pool, k.open->index);
        ReadLater(c, std::move(k.open));
        k.open.reset();
    }
}

int ClassOf(GLenum target, int* part) {
    *part = 0;
    switch (target) {
    case GL_SAMPLES_PASSED: case GL_ANY_SAMPLES_PASSED: case GL_ANY_SAMPLES_PASSED_CONSERVATIVE: return kOcclusion;
    case GL_TRANSFORM_FEEDBACK_PRIMITIVES_WRITTEN: return gDev.feedback ? kFeedback : -1;
    case GL_PRIMITIVES_GENERATED:
        if (gDev.primitivesGenerated) return kGenerated;
        *part = 1;
        return gDev.feedback ? kFeedback : -1;
    case GL_TIMESTAMP: return kTime;
    default: break;
    }
    static const std::pair<GLenum, int> statistics[] = {{0x82EE, 0}, {0x82EF, 1}, {0x82F0, 2}, {0x887F, 3}, {0x82F3, 4}, {0x82F6, 5},
                                                        {0x82F7, 6}, {0x82F4, 7}, {0x82F1, 8}, {0x82F2, 9}, {0x82F5, 10}};
    for (auto [e, bit] : statistics)
        if (e == target) {
            *part = bit;
            return gDev.features.pipelineStatisticsQuery ? kStatistics : -1;
        }
    return -1;
}

// ============================================================================ the render pass

// The commands that begin a pass are recorded with its first draw (Begin): until then clears of the whole target
// become the load operations of the attachments, so the driver does not load what they overwrite
struct Pass {
    bool active = false, begun = false;
    VkImageAspectFlags stores = 0;  // of depth and stencil what is written: storing the rest would count as a write too
    Targets t;
    uint32_t clearColor = 0;  // bit per attachment
    VkImageAspectFlags clearDepth = 0;
    VkClearValue color[8], depth;
} gPass;

struct BoundState {  // of Main; other command buffers begin without
    VkPipeline pipeline = VK_NULL_HANDLE, compute = VK_NULL_HANDLE;
    const PipelineLayout* layout[2] = {};  // the descriptors are for
    const PipelineLayout* pushedFor = nullptr;
    std::vector<uint8_t> pushed;
    std::vector<uint64_t> descriptors[2];
    VkBuffer index = VK_NULL_HANDLE;
    size_t indexOffset = 0;
    VkIndexType indexType = VK_INDEX_TYPE_MAX_ENUM;
    bool dynamic = false, buffers = false;
    struct alignas(8) Raster {
        float lineWidth, bias[3], blend[4], bounds[2];
        uint32_t cull, front, topology, depthOp, reference[2], compareMask[2], writeMask[2], stencil[2][4];
        uint32_t flags;  // discard, bias, restart, depth test, depth write, bounds, stencil
        uint32_t pad;
    } raster;
    uint32_t viewports = 0;
    VkViewport viewport[16];
    VkRect2D scissor[16];
    VkBuffer vertex[17];
    VkDeviceSize vertexOffset[17], vertexSize[17], vertexStride[17];
    uint32_t vertexCount = 0;
} gBound;

bool SameTargets(const Targets& a, const Targets& b) {
    return !std::memcmp(a.colorView, b.colorView, sizeof(a.colorView)) && a.depthView == b.depthView && a.w == b.w && a.h == b.h && a.layers == b.layers;
}

// Records the beginning of the prepared pass. apart: with clear commands instead of load operations
void Begin(bool apart = false) {
    if (!gPass.active || gPass.begun) return;
    gPass.begun = true;
    const uint32_t clearColor = apart ? 0 : gPass.clearColor;
    const VkImageAspectFlags clearDepth = apart ? 0 : gPass.clearDepth;
    const Targets& t = gPass.t;
    VkRenderingAttachmentInfo colors[8], depth[2];
    VkRenderingInfo ri{VK_STRUCTURE_TYPE_RENDERING_INFO};
    ri.renderArea.extent = {t.w, t.h}, ri.layerCount = std::max(1u, t.layers);
    for (uint32_t i = 0; i < 8; i++) {
        colors[i] = {VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_INFO};
        colors[i].imageView = t.colorView[i], colors[i].imageLayout = VK_IMAGE_LAYOUT_GENERAL;
        colors[i].loadOp = VK_ATTACHMENT_LOAD_OP_LOAD, colors[i].storeOp = VK_ATTACHMENT_STORE_OP_STORE;
        if (clearColor >> i & 1) colors[i].loadOp = VK_ATTACHMENT_LOAD_OP_CLEAR, colors[i].clearValue = gPass.color[i];
        if (t.colorView[i]) ri.colorAttachmentCount = i + 1;
    }
    ri.pColorAttachments = colors;
    if (t.depth) {
        const VkImageAspectFlags aspects[2] = {VK_IMAGE_ASPECT_DEPTH_BIT, VK_IMAGE_ASPECT_STENCIL_BIT};
        for (int i = 0; i < 2; i++) {
            depth[i] = {VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_INFO};
            depth[i].imageView = t.depthView, depth[i].imageLayout = VK_IMAGE_LAYOUT_GENERAL;
            depth[i].loadOp = VK_ATTACHMENT_LOAD_OP_LOAD, depth[i].storeOp = gPass.stores & aspects[i] ? VK_ATTACHMENT_STORE_OP_STORE : VK_ATTACHMENT_STORE_OP_NONE;
            if (clearDepth & aspects[i]) depth[i].loadOp = VK_ATTACHMENT_LOAD_OP_CLEAR, depth[i].clearValue = gPass.depth;
        }
        if (t.depth->aspects & VK_IMAGE_ASPECT_DEPTH_BIT) ri.pDepthAttachment = &depth[0];
        if (t.depth->aspects & VK_IMAGE_ASPECT_STENCIL_BIT) ri.pStencilAttachment = &depth[1];
    }
    vk.CmdBeginRendering(Main(), &ri);
    if (!apart) return;
    std::vector<VkClearAttachment> clears;
    for (uint32_t i = 0; i < 8; i++)
        if (gPass.clearColor >> i & 1) clears.push_back({VK_IMAGE_ASPECT_COLOR_BIT, i, gPass.color[i]});
    if (gPass.clearDepth) clears.push_back({gPass.clearDepth, 0, gPass.depth});
    const VkClearRect all{ri.renderArea, 0, ri.layerCount};
    if (!clears.empty()) vk.CmdClearAttachments(Main(), (uint32_t)clears.size(), clears.data(), 1, &all);
}

// Makes the pass draw to `t` once everything in gUses may be used. colors: attachments that are written; writes: aspects of the depth attachment
void Prepare(const Targets& t, VkImageAspectFlags writes) {
    const bool depthWrite = writes != 0;
    const bool same = gPass.active && SameTargets(gPass.t, t);
    bool sync = false;
    if (!same) {
        for (const auto& c : t.color)
            if (c) Wipe(*c);
        if (t.depth) Wipe(*t.depth);
    }
    for (auto& [track, use] : gUses) sync |= Conflict(*track, use);
    for (int i = 0; i < 8; i++) {
        if (!t.color[i]) continue;
        const Track& k = t.color[i]->track;
        sync |= same ? k.read == gEpoch : Conflict(k, Use::Write);
    }
    if (t.depth) {
        const Track& k = t.depth->track;
        sync |= same ? depthWrite && k.read == gEpoch : Conflict(k, depthWrite ? Use::Write : Use::Read);
    }
    if (sync) Sync();
    else if (!same || (gPass.begun && (writes & ~gPass.stores))) EndPass();
    if (!gPass.active) {
        gPass = Pass();
        gPass.active = true, gPass.t = t;
    }
    gPass.stores |= writes;
    for (auto& [track, use] : gUses) Mark(*track, use);
    for (int i = 0; i < 8; i++)
        if (t.color[i]) Mark(t.color[i]->track, Use::Write);
    if (t.depth) {
        Track& k = t.depth->track;
        if (depthWrite) Mark(k, Use::Write);
        k.attached = gEpoch, k.batch = k.used = BatchNumber();
    }
}

VkRect2D Clip(const int s[4], uint32_t w, uint32_t h) {
    const int64_t x0 = std::clamp<int64_t>(s[0], 0, w), y0 = std::clamp<int64_t>(s[1], 0, h);
    const int64_t x1 = std::clamp<int64_t>((int64_t)s[0] + std::max(0, s[2]), x0, w), y1 = std::clamp<int64_t>((int64_t)s[1] + std::max(0, s[3]), y0, h);
    return {{(int32_t)x0, (int32_t)y0}, {(uint32_t)(x1 - x0), (uint32_t)(y1 - y0)}};
}

// ============================================================================ descriptors

const PipelineLayout* LayoutFor(const Linked& p) {
    static std::mutex mutex;  // programs are finished by NvnGl's link thread too
    std::lock_guard<std::mutex> lock(mutex);
    static std::map<std::vector<uint32_t>, PipelineLayout> made;
    static const VkDescriptorType types[] = {VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER, VK_DESCRIPTOR_TYPE_STORAGE_BUFFER,
                                             VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, VK_DESCRIPTOR_TYPE_STORAGE_IMAGE};
    std::vector<uint32_t> key;
    std::vector<VkDescriptorSetLayoutBinding> bindings;
    VkShaderStageFlags stages = 0;
    for (const auto& s : p.stages) stages |= s.stage;
    const uint32_t pushed = Spills(p) ? 0 : p.pushSize;
    key.push_back(pushed), key.push_back(stages);
    for (const Slot& s : p.slots) {
        key.push_back((uint32_t)s.type << 16 | s.stages);
        bindings.push_back({s.binding, types[s.type], 1, s.stages, nullptr});
    }
    PipelineLayout& l = made[key];
    if (l.layout) return &l;
    l.stages = stages;
    l.push = vk.CmdPushDescriptorSetKHR && bindings.size() <= gDev.maxPushDescriptors;
    VkDescriptorSetLayoutCreateInfo si{VK_STRUCTURE_TYPE_DESCRIPTOR_SET_LAYOUT_CREATE_INFO};
    si.flags = l.push ? VK_DESCRIPTOR_SET_LAYOUT_CREATE_PUSH_DESCRIPTOR_BIT_KHR : 0;
    si.bindingCount = (uint32_t)bindings.size(), si.pBindings = bindings.data();
    if (!Ok(vk.CreateDescriptorSetLayout(gDev.device, &si, nullptr, &l.set), "vkCreateDescriptorSetLayout")) return nullptr;
    VkPushConstantRange range{stages, 0, pushed};
    VkPipelineLayoutCreateInfo ci{VK_STRUCTURE_TYPE_PIPELINE_LAYOUT_CREATE_INFO};
    ci.setLayoutCount = 1, ci.pSetLayouts = &l.set, ci.pushConstantRangeCount = pushed ? 1 : 0, ci.pPushConstantRanges = &range;
    return Ok(vk.CreatePipelineLayout(gDev.device, &ci, nullptr, &l.layout), "vkCreatePipelineLayout") ? &l : nullptr;
}

std::shared_ptr<Buffer> Dummy() {  // the value (0, 0, 0, 1) of vertex attributes that are off: float, int; then zeros
    static const std::shared_ptr<Buffer> b = [] {
        auto made = MakeBuffer(65536, Mem::Upload);
        std::memset(made->at.map, 0, 65536);
        const float f = 1;
        const int32_t i = 1;
        std::memcpy(made->at.map + 12, &f, 4), std::memcpy(made->at.map + 28, &i, 4);
        return made;
    }();
    return b;
}
Sampler& PlainSampler() {
    static auto* s = [] {
        auto* n = new Sampler;
        n->s.min = n->s.mag = GL_NEAREST;
        return n;
    }();
    return *s;
}
Texture* DummyTexture(GLenum target, int kind, bool shadow) {  // for devices without nullDescriptor
    static std::map<std::tuple<GLenum, int, bool>, std::shared_ptr<Texture>> made;
    auto& t = made[{target, kind, shadow}];
    if (!t) {
        const bool ms = target == GL_TEXTURE_2D_MULTISAMPLE || target == GL_TEXTURE_2D_MULTISAMPLE_ARRAY;
        t = MakeTexture(target, 1, shadow ? GL_DEPTH_COMPONENT16 : kind == 1 ? GL_RGBA8UI : kind == 2 ? GL_RGBA8I : GL_RGBA8, 1, 1,
                        target == GL_TEXTURE_CUBE_MAP_ARRAY ? 6 : 1, ms ? 4 : 1);
        if (t) UploadTo(*t->image, 0, 0, 0);
    }
    return t.get();
}

std::vector<VkDescriptorBufferInfo> gBufferInfos;
std::vector<VkDescriptorImageInfo> gImageInfos;
std::vector<VkWriteDescriptorSet> gWrites;

// The view of `t` that shows the copy of its image, made now if need be; null: there is none
VkImageView ViewOfCopy(const Texture& t, bool plain) {
    Image& from = *t.image;
    DepthCopy& c = gDepthCopy;
    if (from.type != VK_IMAGE_TYPE_2D) return VK_NULL_HANDLE;
    const Image* had = c.copy ? c.copy->image.get() : nullptr;
    if (!had || had->format != from.format || had->w != from.w || had->h != from.h || had->layers != from.layers || had->levels != from.levels ||
        had->samples != from.samples) {
        c.of = nullptr;
        c.copy = MakeTexture(from.samples > 1 ? GL_TEXTURE_2D_MULTISAMPLE_ARRAY : GL_TEXTURE_2D_ARRAY, (GLsizei)from.levels, from.format->gl, (GLsizei)from.w,
                             (GLsizei)from.h, (GLsizei)from.layers, (GLsizei)from.samples);
        if (!c.copy) return VK_NULL_HANDLE;
    }
    Image& to = *c.copy->image;
    if (c.of != &from.track || c.image != from.image || c.batch != BatchNumber()) {
        VkImageCopy parts[16];
        uint32_t n = 0;
        for (; n < from.levels && n < 16; n++) {
            const VkImageSubresourceLayers all{from.aspects, n, 0, from.layers};
            parts[n] = {all, {}, all, {}, {std::max(1u, from.w >> n), std::max(1u, from.h >> n), 1}};
        }
        Transfer({{&from.track, Use::Read}, {&to.track, Use::Write}});
        vk.CmdCopyImage(Main(), from.image, VK_IMAGE_LAYOUT_GENERAL, to.image, VK_IMAGE_LAYOUT_GENERAL, n, parts);
        to.fresh = false, c.of = &from.track, c.image = from.image, c.batch = BatchNumber();
    }
    Texture view;  // the same part of the other image, the same way
    view.target = t.target, view.format = t.format, view.image = c.copy->image, view.stencil = t.stencil;
    view.level = t.level, view.levels = t.levels, view.layer = t.layer, view.layers = t.layers;
    std::copy(std::begin(t.swizzle), std::end(t.swizzle), view.swizzle);
    return view.Sampled(plain);
}

// Collects what the program reads and writes into gUses and gWrites. written: the draw's depth attachment and the aspects of it that it writes
void Collect(const Program& prog, const Image* target = nullptr, VkImageAspectFlags written = 0) {
    const Linked& p = prog.p;
    gUses.clear(), gWrites.clear();
    gDepthCopy.reads = false;
    gBufferInfos.resize(p.slots.size()), gImageInfos.resize(p.slots.size());  // stay in place below
    size_t n = 0;
    for (const Slot& s : p.slots) {
        VkWriteDescriptorSet w{VK_STRUCTURE_TYPE_WRITE_DESCRIPTOR_SET};
        w.dstBinding = s.binding, w.descriptorCount = 1;
        if (s.type == Slot::Uniforms || s.type == Slot::Storage) {
            VkDescriptorBufferInfo& info = gBufferInfos[n];
            const bool uniforms = s.type == Slot::Uniforms;
            if (s.point == kSpill) {
                const VkDeviceSize step = std::max<VkDeviceSize>(gDev.props.limits.minUniformBufferOffsetAlignment, 1);
                const Staging at = Stage(prog.push.size() + (size_t)step);
                const VkDeviceSize start = (at.offset + step - 1) / step * step;
                std::memcpy(at.map + (start - at.offset), prog.push.data(), prog.push.size());
                info = {at.buffer, start, prog.push.size()};
                w.descriptorType = VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER, w.pBufferInfo = &info;
                gWrites.push_back(w), n++;
                continue;
            }
            const auto& points = uniforms ? gState.uniforms : gState.storage;
            const BufferRange& r = points[(size_t)s.point % points.size()];
            info = {VK_NULL_HANDLE, 0, VK_WHOLE_SIZE};
            if (r.buffer && r.buffer->store && r.offset < r.buffer->size) {
                Buffer& b = *r.buffer->store;
                VkDeviceSize size = r.buffer->size - r.offset;
                if (r.size) size = std::min<VkDeviceSize>(size, r.size);
                if (uniforms) size = std::min<VkDeviceSize>(size, gDev.props.limits.maxUniformBufferRange);
                info = {b.buffer, r.offset, size};
                const Use use = s.writes ? Use::Store : Use::ShaderRead;
                if (gUses.empty() || gUses.back().first != &b.track || gUses.back().second != use) gUses.push_back({&b.track, use});  // mostly all in one ring
            } else if (!gDev.nullDescriptor) {
                info = {Dummy()->buffer, 256, 65536 - 256};
            }
            w.descriptorType = uniforms ? VK_DESCRIPTOR_TYPE_UNIFORM_BUFFER : VK_DESCRIPTOR_TYPE_STORAGE_BUFFER;
            w.pBufferInfo = &info;
        } else if (s.type == Slot::Texture) {
            VkDescriptorImageInfo& info = gImageInfos[n];
            const size_t unit = (size_t)s.point % gState.textures.size();
            Texture* t = gState.textures[unit].get();
            Sampler* sampler = gState.samplers[unit] ? gState.samplers[unit].get() : t ? &t->sampler : nullptr;
            bool whole = false;
            if (t && t->image && t->target == s.target) {
                const bool stencil = t->image->aspects == VK_IMAGE_ASPECT_STENCIL_BIT || (t->stencil && t->format->kind == Kind::DepthStencil);
                const int kind = stencil || t->format->kind == Kind::Uint ? 1 : t->format->kind == Kind::Int ? 2 : 0;
                const bool depth = t->image->aspects != VK_IMAGE_ASPECT_COLOR_BIT && !stencil;
                if (kind != s.kind || (s.shadow && !depth)) t = nullptr;
                whole = kind != 0;
            } else {
                t = nullptr;
            }
            if (!t && !gDev.nullDescriptor) t = DummyTexture(s.target, s.kind, s.shadow), sampler = nullptr, whole = true;
            if (!sampler) sampler = &PlainSampler();
            info.sampler = sampler->Get(s.shadow, whole || !t || !t->format->linear);
            info.imageView = t ? t->Sampled(sampler->s.skipDecode) : VK_NULL_HANDLE;
            info.imageLayout = VK_IMAGE_LAYOUT_GENERAL;
            if (t) {
                Wipe(*t->image);
                Track* read = &t->image->track;
                if (t->image.get() == target && (written & (t->stencil ? VK_IMAGE_ASPECT_STENCIL_BIT : VK_IMAGE_ASPECT_DEPTH_BIT)))
                    if (const VkImageView v = ViewOfCopy(*t, sampler->s.skipDecode)) info.imageView = v, read = &gDepthCopy.copy->image->track, gDepthCopy.reads = true;
                gUses.push_back({read, Use::ShaderRead});
            }
            w.descriptorType = VK_DESCRIPTOR_TYPE_COMBINED_IMAGE_SAMPLER, w.pImageInfo = &info;
        } else {
            VkDescriptorImageInfo& info = gImageInfos[n];
            const ImageUnit& u = gState.images[(size_t)s.point % gState.images.size()];
            Texture* t = u.texture.get();
            uint32_t level = u.level;
            int layer = u.layer;
            const Format* f = u.format ? FormatOf(u.format) : nullptr;
            if (!t || !t->image || !f || !f->storage || !(t->image->usage & VK_IMAGE_USAGE_STORAGE_BIT) || level >= t->levels) t = nullptr;
            if (!t && !gDev.nullDescriptor) {
                t = DummyTexture(s.target, s.kind, false), level = 0, layer = -1;
                f = t ? t->format : nullptr;
            }
            info = {VK_NULL_HANDLE, t ? t->Storage(level, layer, f->plain, s.target) : VK_NULL_HANDLE, VK_IMAGE_LAYOUT_GENERAL};
            if (t) Wipe(*t->image), gUses.push_back({&t->image->track, s.writes ? Use::Store : Use::ShaderRead});
            w.descriptorType = VK_DESCRIPTOR_TYPE_STORAGE_IMAGE, w.pImageInfo = &info;
        }
        gWrites.push_back(w);
        n++;
    }
}

void BindDescriptors(const Program& prog, bool compute) {
    const PipelineLayout* l = prog.layout;
    const VkPipelineBindPoint point = compute ? VK_PIPELINE_BIND_POINT_COMPUTE : VK_PIPELINE_BIND_POINT_GRAPHICS;
    if (!gWrites.empty()) {
        static std::vector<uint64_t> now;
        now.clear();
        for (const auto& w : gWrites) {
            if (w.pBufferInfo) now.insert(now.end(), {(uint64_t)w.pBufferInfo->buffer, w.pBufferInfo->offset, w.pBufferInfo->range});
            else now.insert(now.end(), {(uint64_t)w.pImageInfo->sampler, (uint64_t)w.pImageInfo->imageView, 0});
        }
        std::vector<uint64_t>& last = gBound.descriptors[compute];
        const bool keeps = gBound.layout[compute] == l && last.size() == now.size();
        if (!keeps || last != now) {
            if (l->push) {
                // only those that changed: with the same layout the others stay as they were pushed before
                size_t n = 0;
                for (size_t i = 0; i < gWrites.size(); i++)
                    if (!keeps || std::memcmp(&now[3 * i], &last[3 * i], 24)) gWrites[n++] = gWrites[i];
                gWrites.resize(n);
            }
            gBound.layout[compute] = l, last.swap(now);
            if (l->push) {
                vk.CmdPushDescriptorSetKHR(Main(), point, l->layout, 0, (uint32_t)gWrites.size(), gWrites.data());
            } else {
                const VkDescriptorSet set = MakeSet(l->set);
                for (auto& w : gWrites) w.dstSet = set;
                vk.UpdateDescriptorSets(gDev.device, (uint32_t)gWrites.size(), gWrites.data(), 0, nullptr);
                vk.CmdBindDescriptorSets(Main(), point, l->layout, 0, 1, &set, 0, nullptr);
            }
        }
    }
    if (!prog.push.empty() && !Spills(prog.p) && (gBound.pushedFor != l || gBound.pushed != prog.push)) {
        gBound.pushedFor = l, gBound.pushed = prog.push;
        vk.CmdPushConstants(Main(), l->layout, l->stages, 0, (uint32_t)prog.push.size(), prog.push.data());
    }
}

// MP4_VKSALT=<1..65535>: the driver sees shaders it has never compiled, so a start is like the first on a new PC although its own
// cache on disk knows them all (tests). Only the tool's version number in the header changes.
VkShaderModule Module(const std::vector<uint32_t>& code) {
    static const uint32_t salt = [] {
        const char* v = std::getenv("MP4_VKSALT");
        return v ? (uint32_t)std::atoi(v) & 0xFFFF : 0u;
    }();
    VkShaderModuleCreateInfo ci{VK_STRUCTURE_TYPE_SHADER_MODULE_CREATE_INFO};
    ci.codeSize = code.size() * 4, ci.pCode = code.data();
    std::vector<uint32_t> salted;
    if (salt && code.size() > 2) salted = code, salted[2] ^= salt, ci.pCode = salted.data();
    VkShaderModule m = VK_NULL_HANDLE;
    Ok(vk.CreateShaderModule(gDev.device, &ci, nullptr, &m), "vkCreateShaderModule");
    return m;
}

// the modules and the layout of a linked program
bool MakeLayout(Program& prog) {
    for (const auto& s : prog.p.stages) {
        const VkShaderModule m = Module(s.code);
        if (!m) return prog.p.ok = false;
        prog.modules.push_back(m);
    }
    return (prog.layout = LayoutFor(prog.p)) != nullptr || (prog.p.ok = false);
}

bool Ready(Program& prog) {
    if (prog.job) {
        std::lock_guard<std::recursive_mutex> lock(gLock);
        prog.Finish();
    }
    return prog.p.ok && (prog.layout || MakeLayout(prog));
}

// ============================================================================ pipelines

VkBlendFactor Factor(GLenum f) {
    switch (f) {
    case GL_ZERO: return VK_BLEND_FACTOR_ZERO;
    case GL_SRC_COLOR: return VK_BLEND_FACTOR_SRC_COLOR;
    case GL_ONE_MINUS_SRC_COLOR: return VK_BLEND_FACTOR_ONE_MINUS_SRC_COLOR;
    case GL_DST_COLOR: return VK_BLEND_FACTOR_DST_COLOR;
    case GL_ONE_MINUS_DST_COLOR: return VK_BLEND_FACTOR_ONE_MINUS_DST_COLOR;
    case GL_SRC_ALPHA: return VK_BLEND_FACTOR_SRC_ALPHA;
    case GL_ONE_MINUS_SRC_ALPHA: return VK_BLEND_FACTOR_ONE_MINUS_SRC_ALPHA;
    case GL_DST_ALPHA: return VK_BLEND_FACTOR_DST_ALPHA;
    case GL_ONE_MINUS_DST_ALPHA: return VK_BLEND_FACTOR_ONE_MINUS_DST_ALPHA;
    case GL_CONSTANT_COLOR: return VK_BLEND_FACTOR_CONSTANT_COLOR;
    case GL_ONE_MINUS_CONSTANT_COLOR: return VK_BLEND_FACTOR_ONE_MINUS_CONSTANT_COLOR;
    case GL_CONSTANT_ALPHA: return VK_BLEND_FACTOR_CONSTANT_ALPHA;
    case GL_ONE_MINUS_CONSTANT_ALPHA: return VK_BLEND_FACTOR_ONE_MINUS_CONSTANT_ALPHA;
    case GL_SRC_ALPHA_SATURATE: return VK_BLEND_FACTOR_SRC_ALPHA_SATURATE;
    case GL_SRC1_COLOR: return VK_BLEND_FACTOR_SRC1_COLOR;
    case GL_ONE_MINUS_SRC1_COLOR: return VK_BLEND_FACTOR_ONE_MINUS_SRC1_COLOR;
    case GL_SRC1_ALPHA: return VK_BLEND_FACTOR_SRC1_ALPHA;
    case GL_ONE_MINUS_SRC1_ALPHA: return VK_BLEND_FACTOR_ONE_MINUS_SRC1_ALPHA;
    default: return VK_BLEND_FACTOR_ONE;
    }
}
VkBlendOp Equation(GLenum e) {
    return e == GL_FUNC_SUBTRACT           ? VK_BLEND_OP_SUBTRACT
           : e == GL_FUNC_REVERSE_SUBTRACT ? VK_BLEND_OP_REVERSE_SUBTRACT
           : e == GL_MIN                   ? VK_BLEND_OP_MIN
           : e == GL_MAX                   ? VK_BLEND_OP_MAX
                                           : VK_BLEND_OP_ADD;
}
VkLogicOp Logic(GLenum op) {
    static const VkLogicOp k[] = {VK_LOGIC_OP_CLEAR, VK_LOGIC_OP_AND, VK_LOGIC_OP_AND_REVERSE, VK_LOGIC_OP_COPY,
                                  VK_LOGIC_OP_AND_INVERTED, VK_LOGIC_OP_NO_OP, VK_LOGIC_OP_XOR, VK_LOGIC_OP_OR,
                                  VK_LOGIC_OP_NOR, VK_LOGIC_OP_EQUIVALENT, VK_LOGIC_OP_INVERT, VK_LOGIC_OP_OR_REVERSE,
                                  VK_LOGIC_OP_COPY_INVERTED, VK_LOGIC_OP_OR_INVERTED, VK_LOGIC_OP_NAND, VK_LOGIC_OP_SET};
    return k[(op - GL_CLEAR) & 15];
}
VkStencilOp StencilOp(GLenum op) {
    switch (op) {
    case GL_ZERO: return VK_STENCIL_OP_ZERO;
    case GL_REPLACE: return VK_STENCIL_OP_REPLACE;
    case GL_INCR: return VK_STENCIL_OP_INCREMENT_AND_CLAMP;
    case GL_DECR: return VK_STENCIL_OP_DECREMENT_AND_CLAMP;
    case GL_INVERT: return VK_STENCIL_OP_INVERT;
    case GL_INCR_WRAP: return VK_STENCIL_OP_INCREMENT_AND_WRAP;
    case GL_DECR_WRAP: return VK_STENCIL_OP_DECREMENT_AND_WRAP;
    default: return VK_STENCIL_OP_KEEP;
    }
}
VkPrimitiveTopology Topology(GLenum mode) {
    switch (mode) {
    case GL_POINTS: return VK_PRIMITIVE_TOPOLOGY_POINT_LIST;
    case GL_LINES: return VK_PRIMITIVE_TOPOLOGY_LINE_LIST;
    case GL_LINE_LOOP: case GL_LINE_STRIP: return VK_PRIMITIVE_TOPOLOGY_LINE_STRIP;
    case GL_TRIANGLE_STRIP: return VK_PRIMITIVE_TOPOLOGY_TRIANGLE_STRIP;
    case GL_TRIANGLE_FAN: return VK_PRIMITIVE_TOPOLOGY_TRIANGLE_FAN;
    case GL_LINES_ADJACENCY: return VK_PRIMITIVE_TOPOLOGY_LINE_LIST_WITH_ADJACENCY;
    case GL_LINE_STRIP_ADJACENCY: return VK_PRIMITIVE_TOPOLOGY_LINE_STRIP_WITH_ADJACENCY;
    case GL_TRIANGLES_ADJACENCY: return VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST_WITH_ADJACENCY;
    case GL_TRIANGLE_STRIP_ADJACENCY: return VK_PRIMITIVE_TOPOLOGY_TRIANGLE_STRIP_WITH_ADJACENCY;
    case GL_PATCHES: return VK_PRIMITIVE_TOPOLOGY_PATCH_LIST;
    default: return VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST;
    }
}
bool IsList(VkPrimitiveTopology t) {
    return t == VK_PRIMITIVE_TOPOLOGY_POINT_LIST || t == VK_PRIMITIVE_TOPOLOGY_LINE_LIST || t == VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST ||
           t == VK_PRIMITIVE_TOPOLOGY_LINE_LIST_WITH_ADJACENCY || t == VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST_WITH_ADJACENCY || t == VK_PRIMITIVE_TOPOLOGY_PATCH_LIST;
}
enum { kPoint, kLine, kTriangle, kPatch };
int TopologyClass(VkPrimitiveTopology t) {
    switch (t) {
    case VK_PRIMITIVE_TOPOLOGY_POINT_LIST: return kPoint;
    case VK_PRIMITIVE_TOPOLOGY_PATCH_LIST: return kPatch;
    case VK_PRIMITIVE_TOPOLOGY_LINE_LIST: case VK_PRIMITIVE_TOPOLOGY_LINE_STRIP: case VK_PRIMITIVE_TOPOLOGY_LINE_LIST_WITH_ADJACENCY:
    case VK_PRIMITIVE_TOPOLOGY_LINE_STRIP_WITH_ADJACENCY: return kLine;
    default: return kTriangle;
    }
}

// a format vertices can be read in; three small components are read as four where the device has no such format
VkFormat VertexFormat(VkFormat f) {
    static std::unordered_map<uint32_t, VkFormat> known;
    auto [it, fresh] = known.emplace((uint32_t)f, f);
    if (!fresh) return it->second;
    auto can = [](VkFormat x) {
        VkFormatProperties2 p{VK_STRUCTURE_TYPE_FORMAT_PROPERTIES_2};
        vk.GetPhysicalDeviceFormatProperties2(gDev.physical, x, &p);
        return (p.formatProperties.bufferFeatures & VK_FORMAT_FEATURE_VERTEX_BUFFER_BIT) != 0;
    };
    if (can(f)) return f;
    VkFormat four = VK_FORMAT_UNDEFINED;
    if (f >= VK_FORMAT_R8G8B8_UNORM && f <= VK_FORMAT_R8G8B8_SINT) four = (VkFormat)(f + (VK_FORMAT_R8G8B8A8_UNORM - VK_FORMAT_R8G8B8_UNORM));
    if (f >= VK_FORMAT_R16G16B16_UNORM && f <= VK_FORMAT_R16G16B16_SFLOAT) four = (VkFormat)(f + (VK_FORMAT_R16G16B16A16_UNORM - VK_FORMAT_R16G16B16_UNORM));
    if (four && can(four)) return it->second = four;
    port::Log("vk: the device reads no vertices of format %d", (int)f);
    return f;
}

// MP4_VKSLOWCOMPILE=<ms>: every shader takes the driver so long (tests: lavapipe compiles while it draws, so what a real driver
// makes a draw wait for does not show). A whole pipeline takes twice that; the cache on disk is not asked (VkDevice.cpp).
void SlowCompile(int shaders) {
    if (gDev.slowCompile > 0) std::this_thread::sleep_for(std::chrono::milliseconds(gDev.slowCompile * shaders));
}

// The drawing thread waits for a compiler: counted as pipelines, and a line for each: of 20 ms or more, with MP4_HITCHLOG=<ms> of 2
struct DrawWaits {
    explicit DrawWaits(const char* w, uint64_t n = 0) : what(w), name(n), hitch(nvn::gl::kHitchPipeline, 0), start(std::chrono::steady_clock::now()) {}
    ~DrawWaits() {
        const double ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start).count();
        static int lines = 0;
        if (!nvn::gHitchDetails.load(std::memory_order_relaxed) && (ms < 20 || ++lines > 100)) return;
        if (ms >= 2) port::Log("hitch: drawing waited %.1f ms for %s, program %016llx", ms, what, (unsigned long long)name);
    }
    const char* what;
    uint64_t name;
    nvn::HitchTimer hitch;
    std::chrono::steady_clock::time_point start;
};

// quick: only when the driver need not compile for it (it is in the cache); *compile: it would have to
// part: 0 all, else the library of that part
constexpr uint32_t kInputPart = VK_GRAPHICS_PIPELINE_LIBRARY_VERTEX_INPUT_INTERFACE_BIT_EXT, kFrontPart = VK_GRAPHICS_PIPELINE_LIBRARY_PRE_RASTERIZATION_SHADERS_BIT_EXT,
                   kPixelPart = VK_GRAPHICS_PIPELINE_LIBRARY_FRAGMENT_SHADER_BIT_EXT, kOutputPart = VK_GRAPHICS_PIPELINE_LIBRARY_FRAGMENT_OUTPUT_INTERFACE_BIT_EXT;
struct Stages {
    std::vector<VkPipelineShaderStageCreateInfo> all;
    VkPipelineLayout layout = VK_NULL_HANDLE;
    void Add(uint32_t stage, VkShaderModule module) {
        VkPipelineShaderStageCreateInfo s{VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO};
        s.stage = (VkShaderStageFlagBits)stage, s.module = module, s.pName = "main";
        all.push_back(s);
    }
};
VkPipeline Create(const Stages& from, const PipelineKey& k, uint32_t part, bool quick = false, bool* compile = nullptr) {
    const std::vector<VkPipelineShaderStageCreateInfo>& stages = from.all;
    VkVertexInputAttributeDescription attribs[16];
    VkVertexInputBindingDescription bindings[17];
    VkVertexInputBindingDivisorDescriptionEXT divisors[17];
    uint32_t na = 0, nb = 0, nd = 0, seen = 0;
    for (uint32_t i = 0; i < 16; i++) {
        if (!(k.attribs >> i & 1)) continue;
        const uint32_t b = k.attribBinding[i];
        attribs[na++] = {i, b, k.attribFormat[i], k.attribOffset[i]};
        if (seen >> b & 1) continue;
        seen |= 1u << b;
        bindings[nb++] = {b, 16, k.divisor[b] ? VK_VERTEX_INPUT_RATE_INSTANCE : VK_VERTEX_INPUT_RATE_VERTEX};
        if (k.divisor[b] > 1) divisors[nd++] = {b, std::min(k.divisor[b], gDev.maxDivisor)};
    }
    VkPipelineVertexInputDivisorStateCreateInfoEXT di{VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_DIVISOR_STATE_CREATE_INFO_EXT};
    di.vertexBindingDivisorCount = nd, di.pVertexBindingDivisors = divisors;
    VkPipelineVertexInputStateCreateInfo vi{VK_STRUCTURE_TYPE_PIPELINE_VERTEX_INPUT_STATE_CREATE_INFO};
    vi.vertexAttributeDescriptionCount = na, vi.pVertexAttributeDescriptions = attribs;
    vi.vertexBindingDescriptionCount = nb, vi.pVertexBindingDescriptions = bindings;
    if (nd && gDev.maxDivisor > 1) vi.pNext = &di;
    VkPipelineInputAssemblyStateCreateInfo ia{VK_STRUCTURE_TYPE_PIPELINE_INPUT_ASSEMBLY_STATE_CREATE_INFO};
    ia.topology = k.topology == kPoint ? VK_PRIMITIVE_TOPOLOGY_POINT_LIST : k.topology == kLine ? VK_PRIMITIVE_TOPOLOGY_LINE_LIST
                  : k.topology == kPatch ? VK_PRIMITIVE_TOPOLOGY_PATCH_LIST : VK_PRIMITIVE_TOPOLOGY_TRIANGLE_LIST;
    VkPipelineTessellationStateCreateInfo ts{VK_STRUCTURE_TYPE_PIPELINE_TESSELLATION_STATE_CREATE_INFO};
    ts.patchControlPoints = k.patch;
    VkPipelineViewportDepthClipControlCreateInfoEXT clip{VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_DEPTH_CLIP_CONTROL_CREATE_INFO_EXT};
    clip.negativeOneToOne = VK_TRUE;
    VkPipelineViewportStateCreateInfo vp{VK_STRUCTURE_TYPE_PIPELINE_VIEWPORT_STATE_CREATE_INFO};
    if (!k.zeroToOne) {
        if (gDev.clipControl) vp.pNext = &clip;
        else port::LogOnce("vk-clip", "vk: no VK_EXT_depth_clip_control: depth from -1 to 1 comes out wrong");
    }
    VkPipelineRasterizationProvokingVertexStateCreateInfoEXT provoking{VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_PROVOKING_VERTEX_STATE_CREATE_INFO_EXT};
    provoking.provokingVertexMode = VK_PROVOKING_VERTEX_MODE_LAST_VERTEX_EXT;
    VkPipelineRasterizationStateCreateInfo rs{VK_STRUCTURE_TYPE_PIPELINE_RASTERIZATION_STATE_CREATE_INFO};
    if (gDev.provokingLast) rs.pNext = &provoking;
    rs.depthClampEnable = k.depthClamp && gDev.features.depthClamp;
    rs.polygonMode = !gDev.features.fillModeNonSolid ? VK_POLYGON_MODE_FILL : k.polygon == 1 ? VK_POLYGON_MODE_LINE : k.polygon == 0 ? VK_POLYGON_MODE_POINT : VK_POLYGON_MODE_FILL;
    rs.lineWidth = 1;
    VkPipelineMultisampleStateCreateInfo ms{VK_STRUCTURE_TYPE_PIPELINE_MULTISAMPLE_STATE_CREATE_INFO};
    ms.rasterizationSamples = (VkSampleCountFlagBits)k.samples, ms.pSampleMask = &k.sampleMask, ms.alphaToCoverageEnable = k.alphaToCoverage;
    VkPipelineDepthStencilStateCreateInfo ds{VK_STRUCTURE_TYPE_PIPELINE_DEPTH_STENCIL_STATE_CREATE_INFO};
    VkPipelineColorBlendAttachmentState blends[8]{};
    VkPipelineRenderingCreateInfo ri{VK_STRUCTURE_TYPE_PIPELINE_RENDERING_CREATE_INFO};
    for (uint32_t i = 0; i < 8; i++) {
        if (k.color[i]) ri.colorAttachmentCount = i + 1;
        const uint8_t* b = k.blend[i];
        blends[i].blendEnable = b[0];
        blends[i].srcColorBlendFactor = (VkBlendFactor)b[1], blends[i].dstColorBlendFactor = (VkBlendFactor)b[2];
        blends[i].srcAlphaBlendFactor = (VkBlendFactor)b[3], blends[i].dstAlphaBlendFactor = (VkBlendFactor)b[4];
        blends[i].colorBlendOp = (VkBlendOp)b[5], blends[i].alphaBlendOp = (VkBlendOp)b[6], blends[i].colorWriteMask = b[7];
    }
    ri.pColorAttachmentFormats = k.color, ri.depthAttachmentFormat = k.depth, ri.stencilAttachmentFormat = k.stencil;
    VkPipelineColorBlendStateCreateInfo cb{VK_STRUCTURE_TYPE_PIPELINE_COLOR_BLEND_STATE_CREATE_INFO};
    cb.logicOpEnable = k.logicOp != 255, cb.logicOp = k.logicOp != 255 ? (VkLogicOp)k.logicOp : VK_LOGIC_OP_COPY;
    cb.attachmentCount = ri.colorAttachmentCount, cb.pAttachments = blends;
    static const VkDynamicState kDynamic[] = {
        VK_DYNAMIC_STATE_DEPTH_CLAMP_ENABLE_EXT /*first: not with every driver*/, VK_DYNAMIC_STATE_VIEWPORT_WITH_COUNT, VK_DYNAMIC_STATE_SCISSOR_WITH_COUNT, VK_DYNAMIC_STATE_LINE_WIDTH, VK_DYNAMIC_STATE_DEPTH_BIAS,
        VK_DYNAMIC_STATE_BLEND_CONSTANTS, VK_DYNAMIC_STATE_DEPTH_BOUNDS, VK_DYNAMIC_STATE_STENCIL_COMPARE_MASK, VK_DYNAMIC_STATE_STENCIL_WRITE_MASK,
        VK_DYNAMIC_STATE_STENCIL_REFERENCE, VK_DYNAMIC_STATE_CULL_MODE, VK_DYNAMIC_STATE_FRONT_FACE, VK_DYNAMIC_STATE_PRIMITIVE_TOPOLOGY,
        VK_DYNAMIC_STATE_DEPTH_TEST_ENABLE, VK_DYNAMIC_STATE_DEPTH_WRITE_ENABLE,
        VK_DYNAMIC_STATE_DEPTH_COMPARE_OP, VK_DYNAMIC_STATE_DEPTH_BOUNDS_TEST_ENABLE, VK_DYNAMIC_STATE_STENCIL_TEST_ENABLE,
        VK_DYNAMIC_STATE_STENCIL_OP, VK_DYNAMIC_STATE_RASTERIZER_DISCARD_ENABLE, VK_DYNAMIC_STATE_DEPTH_BIAS_ENABLE,
        VK_DYNAMIC_STATE_PRIMITIVE_RESTART_ENABLE, VK_DYNAMIC_STATE_VERTEX_INPUT_BINDING_STRIDE /*last: not without a binding*/};
    VkPipelineDynamicStateCreateInfo dy{VK_STRUCTURE_TYPE_PIPELINE_DYNAMIC_STATE_CREATE_INFO};
    const uint32_t dynamics = (uint32_t)std::size(kDynamic) - !gDev.clampState;
    dy.dynamicStateCount = dynamics - (nb ? 0 : 1), dy.pDynamicStates = kDynamic + !gDev.clampState;
    VkGraphicsPipelineCreateInfo ci{VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO, &ri};
    ci.stageCount = (uint32_t)stages.size(), ci.pStages = stages.data();
    ci.pVertexInputState = &vi, ci.pInputAssemblyState = &ia, ci.pViewportState = &vp, ci.pRasterizationState = &rs;
    if (k.topology == kPatch) ci.pTessellationState = &ts;
    ci.pMultisampleState = &ms, ci.pDepthStencilState = &ds, ci.pColorBlendState = &cb, ci.pDynamicState = &dy;
    ci.layout = from.layout;
    VkGraphicsPipelineLibraryCreateInfoEXT li{VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_LIBRARY_CREATE_INFO_EXT};
    if (part) {
        li.flags = part, ri.pNext = &li, ci.flags |= VK_PIPELINE_CREATE_LIBRARY_BIT_KHR;
        if (part != kInputPart) ci.pVertexInputState = nullptr, ci.pInputAssemblyState = nullptr, dy.dynamicStateCount = dynamics - 1;
        if (part != kFrontPart) ci.pViewportState = nullptr, ci.pRasterizationState = nullptr, ci.pTessellationState = nullptr;
        if (part != kPixelPart) ci.pDepthStencilState = nullptr;
        if (part != kOutputPart) ci.pMultisampleState = nullptr, ci.pColorBlendState = nullptr;
    }
    if (quick && !gDev.allCached) ci.flags |= VK_PIPELINE_CREATE_FAIL_ON_PIPELINE_COMPILE_REQUIRED_BIT;
    nvn::HitchTimer hitch(nvn::gl::kHitchPipeline);
    VkPipeline line = VK_NULL_HANDLE;
    SlowCompile(part == 0 ? 2 : part == kFrontPart || part == kPixelPart ? 1 : 0);
    const VkResult r = vk.CreateGraphicsPipelines(gDev.device, gDev.cache, 1, &ci, nullptr, &line);
    if (compile) *compile = r == VK_PIPELINE_COMPILE_REQUIRED;
    Ok(r, "vkCreateGraphicsPipelines");
    return line;
}
VkPipeline MakePipeline(const Program& prog, const PipelineKey& k, bool quick = false, bool* compile = nullptr) {
    Stages s;
    s.layout = prog.layout->layout;
    for (size_t i = 0; i < prog.modules.size(); i++) s.Add(prog.p.stages[i].stage, prog.modules[i]);
    return Create(s, k, 0, quick, compile);
}

size_t Words(const Linked& p) {
    size_t n = 1;
    for (const auto& s : p.stages) n += s.words;
    return n;
}

// ---- pipelines from parts (Parts in VkState.h)

// what of a draw's state the shaders before the rasterizer are compiled for
uint32_t FrontKey(const PipelineKey& k) { return (uint32_t)k.zeroToOne | (uint32_t)k.depthClamp << 1 | (uint32_t)k.polygon << 2; }
std::atomic<uint32_t> gLastFront{2 << 2};  // of the game's draws

bool RunPart(const Parts& p, Line& l, bool pixel, uint32_t front) {  // false: another thread has begun with it
    int waits = Line::kWaits;
    if (!l.state.compare_exchange_strong(waits, Line::kRuns)) return false;
    Stages s;
    s.layout = p.layout->layout;
    for (size_t i = 0; i < p.modules.size(); i++)
        if ((p.stages[i] == VK_SHADER_STAGE_FRAGMENT_BIT) == pixel) s.Add(p.stages[i], p.modules[i]);
    PipelineKey k;
    std::memset(&k, 0, sizeof(k));
    k.logicOp = 255, k.samples = 1;
    k.zeroToOne = front & 1, k.depthClamp = front >> 1 & 1, k.polygon = front >> 2 & 3, k.topology = kTriangle;
    l.line = Create(s, k, pixel ? kPixelPart : kFrontPart);
    l.state = Line::kDone;
    l.state.notify_all();
    return true;
}

// The interfaces in front of and behind the shaders: no compiler, few kinds, kept
VkPipeline Interface(const PipelineKey& k, uint32_t part) {
    static std::unordered_map<PipelineKey, VkPipeline, BytesHash, BytesHash> made[2];
    PipelineKey own;
    std::memset(&own, 0, sizeof(own));
    if (part == kInputPart) {
        own.topology = k.topology, own.attribs = k.attribs;
        std::memcpy(own.attribFormat, k.attribFormat, sizeof(k.attribFormat)), std::memcpy(own.attribOffset, k.attribOffset, sizeof(k.attribOffset));
        std::memcpy(own.attribBinding, k.attribBinding, sizeof(k.attribBinding)), std::memcpy(own.divisor, k.divisor, sizeof(k.divisor));
    } else {
        std::memcpy(own.color, k.color, sizeof(k.color)), std::memcpy(own.blend, k.blend, sizeof(k.blend));
        own.depth = k.depth, own.stencil = k.stencil, own.sampleMask = k.sampleMask, own.samples = k.samples, own.alphaToCoverage = k.alphaToCoverage;
    }
    own.logicOp = k.logicOp;
    VkPipeline& line = made[part == kOutputPart][own];
    if (!line) line = Create({}, own, part);
    return line;
}

// Null: a part is not there yet (they are begun with then), or it does not work
VkPipeline FromParts(Program& prog, const PipelineKey& k, bool wait) {
    if (!prog.parts || prog.partsFail) return VK_NULL_HANDLE;
    const uint32_t key = FrontKey(k);
    const std::shared_ptr<Line> front = prog.parts->Front(key);
    Line& pixel = prog.parts->pixel;
    const int began = front->state;
    if (pixel.state != Line::kDone || began != Line::kDone) {
        if (prog.askedFront != key) {
            prog.askedFront = key;
            StartWork([parts = prog.parts, key] { RunPart(*parts, *parts->Front(key), false, key); }, wait ? 0 : prog.parts->Weight(false));
            if (!wait) StartWork([parts = prog.parts, key] { RunPart(*parts, parts->pixel, true, key); }, prog.parts->Weight(true));
        }
        if (!wait) return VK_NULL_HANDLE;
        static const char* const kLate[3][3] = {{"shaders (vertex not begun, pixel not begun)", "shaders (vertex not begun, pixel runs)", "shaders (vertex not begun)"},
                                                {"shaders (vertex runs, pixel not begun)", "shaders (vertex runs, pixel runs)", "shaders (vertex runs)"},
                                                {"shaders (pixel not begun)", "shaders (pixel runs)", "shaders"}};
        static thread_local char what[200];
        const int64_t now = std::chrono::steady_clock::now().time_since_epoch().count();
        const auto ago = [now](int64_t at) { return at ? (double)(now - at) / 1e6 : -1.0; };
        std::snprintf(what, sizeof(what), "%s, seen coming %.1f ms ago, made by the game %.0f ms ago, open %s", kLate[began][pixel.state.load()], ago(prog.parts->hurried),
                      ago(prog.parts->made), WorkOpen().c_str());
        DrawWaits waits(what, prog.name);
        if (!RunPart(*prog.parts, pixel, true, key)) pixel.state.wait(Line::kRuns);
        if (!RunPart(*prog.parts, *front, false, key)) front->state.wait(Line::kRuns);
    }
    const VkPipeline all[4] = {Interface(k, kInputPart), front->line, pixel.line, Interface(k, kOutputPart)};
    for (VkPipeline p : all)
        if (!p) return prog.partsFail = true, (VkPipeline)VK_NULL_HANDLE;
    VkPipelineLibraryCreateInfoKHR li{VK_STRUCTURE_TYPE_PIPELINE_LIBRARY_CREATE_INFO_KHR};
    li.libraryCount = 4, li.pLibraries = all;
    VkGraphicsPipelineCreateInfo ci{VK_STRUCTURE_TYPE_GRAPHICS_PIPELINE_CREATE_INFO, &li};
    ci.layout = prog.layout->layout;
    nvn::HitchTimer hitch(nvn::gl::kHitchPipeline);
    VkPipeline line = VK_NULL_HANDLE;
    Ok(vk.CreateGraphicsPipelines(gDev.device, gDev.cache, 1, &ci, nullptr, &line), "vkCreateGraphicsPipelines (parts)");
    prog.partsFail = !line;
    return line;
}

// the cache on disk also outlives a game that does not end properly
void StoreNowAndThen() {
    using Clock = std::chrono::steady_clock;
    static std::mutex mutex;
    static Clock::time_point last = Clock::now();
    std::unique_lock<std::mutex> lock(mutex, std::try_to_lock);
    if (!lock || Clock::now() - last < std::chrono::seconds(60)) return;
    StorePipelineCache();
    last = Clock::now();
}

// What the draws left out since ForgetMissing wait for
std::vector<std::shared_ptr<Line>> gMissing;

#include "States.inc"

// wait false: one the driver has to compile is made by a thread; *ready says whether it is there
VkPipeline PipelineFor(Program& prog, const Targets& t, VkPrimitiveTopology topology, bool wait = true, bool* ready = nullptr) {
    const State& g = gState;
    PipelineKey k;
    std::memset(&k, 0, sizeof(k));
    bool whole = false;
    for (int i = 0; i < 8; i++) {
        if (!t.colorView[i]) continue;
        const Format& f = *t.format[i];
        k.color[i] = t.view[i];
        uint8_t* b = k.blend[i];
        whole |= f.kind != Kind::Float;
        b[7] = prog.p.outputs >> i & 1 ? g.colorMask[i] : 0;
        if (!(g.blendOn >> i & 1) || !f.blend || f.kind != Kind::Float || !b[7]) continue;
        const BlendState& s = g.blend[i];
        b[0] = 1, b[1] = (uint8_t)Factor(s.src), b[2] = (uint8_t)Factor(s.dst), b[3] = (uint8_t)Factor(s.srcA), b[4] = (uint8_t)Factor(s.dstA);
        b[5] = (uint8_t)Equation(s.eq), b[6] = (uint8_t)Equation(s.eqA);
        if (!gDev.features.dualSrcBlend)
            for (int j = 1; j < 5; j++)
                if (b[j] >= VK_BLEND_FACTOR_SRC1_COLOR) b[j] = VK_BLEND_FACTOR_ONE;
    }
    if (t.depth) {
        if (t.depth->aspects & VK_IMAGE_ASPECT_DEPTH_BIT) k.depth = t.depth->format->vk;
        if (t.depth->aspects & VK_IMAGE_ASPECT_STENCIL_BIT) k.stencil = t.depth->format->vk;
    }
    k.samples = (uint8_t)t.samples;
    k.sampleMask = g.sampleMaskOn ? g.sampleMask : ~0u;
    k.topology = (uint8_t)TopologyClass(topology);
    if (k.topology == kPatch) k.patch = (uint8_t)g.patchVertices;
    k.polygon = g.polygonMode == GL_FILL ? 2 : g.polygonMode == GL_LINE ? 1 : 0;
    k.logicOp = g.logicOn && gDev.features.logicOp ? (uint8_t)Logic(g.logicOp) : 255;
    k.alphaToCoverage = g.alphaToCoverage && t.samples > 1 && !whole;
    k.depthClamp = g.depthClamp && !gDev.clampState, k.zeroToOne = g.zeroToOne;
    k.attribs = prog.p.inputs & 0xFFFF;
    const VertexArray& va = *g.vao;
    for (uint32_t i = 0; i < 16; i++) {
        if (!(k.attribs >> i & 1)) continue;
        const uint32_t kind = (uint32_t)(prog.p.inputKinds >> (2 * i)) & 3;
        if (va.enabled >> i & 1) {
            const auto& a = va.attrib[i];
            k.attribFormat[i] = VertexFormat(a.format), k.attribOffset[i] = (uint16_t)a.offset, k.attribBinding[i] = a.binding;
            k.divisor[a.binding] = va.binding[a.binding].divisor;
        } else {
            k.attribFormat[i] = kind == 1 ? VK_FORMAT_R32G32B32A32_UINT : kind == 2 ? VK_FORMAT_R32G32B32A32_SINT : VK_FORMAT_R32G32B32A32_SFLOAT;
            k.attribOffset[i] = kind ? 16 : 0, k.attribBinding[i] = 16;
        }
    }
    if (!gQueriesOff) gLastFront.store(FrontKey(k), std::memory_order_relaxed);  // no OwnDraw
    if (prog.lastLine && !std::memcmp(&k, &prog.lastKey, sizeof(k)) && !prog.lastLine->whole.load(std::memory_order_relaxed)) {
        if (ready) *ready = true;
        return prog.lastLine->line;
    }
    auto it = prog.pipelines.find(k);
    const bool fresh = it == prog.pipelines.end();
    if (fresh) it = prog.pipelines.emplace(k, std::make_shared<Line>()).first;
    const std::shared_ptr<Line> held = it->second;
    Line& l = *held;
    Made ahead = Made::No;
    if (fresh) {
        Remember(prog, k);
        ahead = TakeAhead(prog, k, l, wait);
        if (ahead == Made::Yes || ahead == Made::Late) {
            const VkPipeline line = l.line;
            if (ahead == Made::Late) prog.pipelines.erase(it);
            if (ready) *ready = ahead == Made::Yes;
            return line;
        }
    }
    if (l.state == Line::kDone) {
        if (l.whole.load(std::memory_order_relaxed)) {  // the better one is there
            Later([old = l.line] { vk.DestroyPipeline(gDev.device, old, nullptr); });
            l.line = l.whole.exchange(VK_NULL_HANDLE);
        }
        prog.lastKey = k, prog.lastLine = &l;  // entries that are done stay
        if (ready) *ready = true;
        return l.line;
    }
    if (fresh && gDev.cacheControl && ahead != Made::MustCompile) {
        if (!wait && QuickSpent()) {  // the rest of a new room's in the next pictures, made by threads
            prog.pipelines.erase(it);
            const std::shared_ptr<Line> later = Ahead(prog, k);
            StartWork([later, &prog, k] { MakeQuick(prog, k, *later); }, 1);  // ~Program waits for it
            gMissing.push_back(later);
            if (ready) *ready = false;
            return VK_NULL_HANDLE;
        }
        QuickTimer timer;
        bool compile = true;
        const VkPipeline line = MakePipeline(prog, k, true, &compile);
        if (!compile) {
            l.line = line, l.state = Line::kDone;
            if (ready) *ready = true;
            return line;
        }
    }
    if (l.state == Line::kWaits) {
        if (const VkPipeline line = FromParts(prog, k, wait)) {
            l.line = line, l.wholeState = Line::kWaits, l.state = Line::kDone;
            StartLater([held, &prog, k] {  // ~Program waits for it
                int waits = Line::kWaits;
                if (!held->wholeState.compare_exchange_strong(waits, Line::kRuns)) return;
                held->whole = MakePipeline(prog, k);
                held->wholeState = Line::kDone;
                held->wholeState.notify_all();
                StoreNowAndThen();
            });
            if (ready) *ready = true;
            return line;
        }
        if (!wait && !l.asked && (!prog.parts || prog.partsFail)) {
            l.asked = true;
            StartWork([held, &prog, k] {  // ~Program waits for it
                int waits = Line::kWaits;
                if (!held->state.compare_exchange_strong(waits, Line::kRuns)) return;
                held->line = MakePipeline(prog, k);
                held->state = Line::kDone;
                held->state.notify_all();
                StoreNowAndThen();
            }, Words(prog.p));
        }
    }
    if (ready) *ready = false;
    if (!wait) {
        if (prog.parts && !prog.partsFail) {
            gMissing.push_back(prog.parts->Front(FrontKey(k)));
            gMissing.push_back({prog.parts, &prog.parts->pixel});
        } else {
            gMissing.push_back(held);
        }
        return VK_NULL_HANDLE;
    }
    DrawWaits drawWaits(prog.p.stages.size() > 2 ? "a whole pipeline of more than two shaders" : "a whole pipeline", prog.name);  // also for a thread
    int waits = Line::kWaits;
    if (l.state.compare_exchange_strong(waits, Line::kRuns)) {  // no thread has begun with it
        l.line = MakePipeline(prog, k);
        l.state = Line::kDone;
    } else {
        l.state.wait(Line::kRuns);
    }
    return l.line;
}

// ============================================================================ state of the command buffer

void SetDynamic(const Targets& t, VkPrimitiveTopology topology, bool restart, bool manyViewports) {
    const State& g = gState;
    VkCommandBuffer cmd = Main();
    const uint32_t n = manyViewports && gDev.features.multiViewport ? 16 : 1;
    VkViewport vp[16];
    VkRect2D sc[16];
    const int all[4] = {0, 0, INT32_MAX, INT32_MAX};
    const float most = (float)gDev.props.limits.maxViewportDimensions[0];
    for (uint32_t i = 0; i < n; i++) {
        const float* v = g.viewport[i];
        sc[i] = Clip(g.scissorOn >> i & 1 ? g.scissor[i] : all, t.w, t.h);
        vp[i] = {v[0], v[1], v[2], v[3], std::clamp(g.depthRange[i][0], 0.0f, 1.0f), std::clamp(g.depthRange[i][1], 0.0f, 1.0f)};
        if (!(v[2] > 0) || !(v[3] > 0)) vp[i].width = vp[i].height = 1, sc[i].extent = {0, 0};
        vp[i].width = std::min(vp[i].width, most), vp[i].height = std::min(vp[i].height, most);
        if (g.upperLeft) vp[i].y += vp[i].height, vp[i].height = -vp[i].height;
    }
    if (gBound.viewports != n || std::memcmp(vp, gBound.viewport, n * sizeof(vp[0]))) {
        vk.CmdSetViewportWithCount(cmd, n, vp);
        std::memcpy(gBound.viewport, vp, n * sizeof(vp[0]));
    }
    if (gBound.viewports != n || std::memcmp(sc, gBound.scissor, n * sizeof(sc[0]))) {
        vk.CmdSetScissorWithCount(cmd, n, sc);
        std::memcpy(gBound.scissor, sc, n * sizeof(sc[0]));
    }
    gBound.viewports = n;

    BoundState::Raster r;
    std::memset(&r, 0, sizeof(r));
    const auto& limits = gDev.props.limits;
    r.lineWidth = gDev.features.wideLines ? std::clamp(g.lineWidth, limits.lineWidthRange[0], limits.lineWidthRange[1]) : 1;
    const int c = TopologyClass(topology);
    const bool lines = c == kLine || (c != kPoint && g.polygonMode == GL_LINE), points = c == kPoint || (c != kPoint && c != kLine && g.polygonMode == GL_POINT);
    const bool bias = lines ? g.offsetLine : points ? g.offsetPoint : g.offsetFill;
    if (bias) r.bias[0] = g.offsetUnits, r.bias[1] = gDev.features.depthBiasClamp ? g.offsetClamp : 0, r.bias[2] = g.offsetFactor;
    std::memcpy(r.blend, g.blendColor, 16);
    r.bounds[0] = std::clamp(g.depthBounds[0], 0.0f, 1.0f), r.bounds[1] = std::clamp(g.depthBounds[1], 0.0f, 1.0f);
    r.cull = !g.cull ? VK_CULL_MODE_NONE : g.cullFace == GL_FRONT ? VK_CULL_MODE_FRONT_BIT : g.cullFace == GL_BACK ? VK_CULL_MODE_BACK_BIT : VK_CULL_MODE_FRONT_AND_BACK;
    // Vulkan's y goes down where OpenGL's goes up: the same rows in memory, the other sense of rotation
    r.front = (g.frontFace == GL_CCW) != g.upperLeft ? VK_FRONT_FACE_CLOCKWISE : VK_FRONT_FACE_COUNTER_CLOCKWISE;
    r.topology = topology;
    r.depthOp = Compare(g.depthFunc);
    for (int i = 0; i < 2; i++) {
        const StencilFace& f = g.face[i];
        r.reference[i] = (uint32_t)std::clamp(f.ref, 0, 255), r.compareMask[i] = f.valueMask, r.writeMask[i] = f.writeMask;
        r.stencil[i][0] = StencilOp(f.fail), r.stencil[i][1] = StencilOp(f.pass), r.stencil[i][2] = StencilOp(f.depthFail), r.stencil[i][3] = Compare(f.func);
    }
    const bool depth = t.depth && (t.depth->aspects & VK_IMAGE_ASPECT_DEPTH_BIT), stencil = t.depth && (t.depth->aspects & VK_IMAGE_ASPECT_STENCIL_BIT);
    r.flags = (g.discard ? 1 : 0) | (bias ? 2 : 0) | (restart ? 4 : 0) | (depth && g.depthTest ? 8 : 0) | (depth && g.depthTest && g.depthMask ? 16 : 0) |
              (depth && g.depthBoundsOn && gDev.features.depthBounds ? 32 : 0) | (stencil && g.stencilTest ? 64 : 0) | (g.depthClamp ? 128 : 0);
    const BoundState::Raster& o = gBound.raster;
    const bool fresh = !gBound.dynamic;
    if (!fresh && !std::memcmp(&r, &o, sizeof(r))) return;
    const uint32_t changed = fresh ? ~0u : r.flags ^ o.flags;
    if (fresh || r.lineWidth != o.lineWidth) vk.CmdSetLineWidth(cmd, r.lineWidth);
    if (fresh || std::memcmp(r.bias, o.bias, 12)) vk.CmdSetDepthBias(cmd, r.bias[0], r.bias[1], r.bias[2]);
    if (fresh || std::memcmp(r.blend, o.blend, 16)) vk.CmdSetBlendConstants(cmd, r.blend);
    if (fresh || std::memcmp(r.bounds, o.bounds, 8)) vk.CmdSetDepthBounds(cmd, r.bounds[0], r.bounds[1]);
    if (fresh || r.cull != o.cull) vk.CmdSetCullMode(cmd, r.cull);
    if (fresh || r.front != o.front) vk.CmdSetFrontFace(cmd, (VkFrontFace)r.front);
    if (fresh || r.topology != o.topology) vk.CmdSetPrimitiveTopology(cmd, topology);
    if (fresh || r.depthOp != o.depthOp) vk.CmdSetDepthCompareOp(cmd, (VkCompareOp)r.depthOp);
    if (changed & 1) vk.CmdSetRasterizerDiscardEnable(cmd, r.flags & 1);
    if (changed & 2) vk.CmdSetDepthBiasEnable(cmd, r.flags >> 1 & 1);
    if (changed & 4) vk.CmdSetPrimitiveRestartEnable(cmd, r.flags >> 2 & 1);
    if (changed & 8) vk.CmdSetDepthTestEnable(cmd, r.flags >> 3 & 1);
    if (changed & 16) vk.CmdSetDepthWriteEnable(cmd, r.flags >> 4 & 1);
    if (changed & 32) vk.CmdSetDepthBoundsTestEnable(cmd, r.flags >> 5 & 1);
    if (changed & 64) vk.CmdSetStencilTestEnable(cmd, r.flags >> 6 & 1);
    if ((changed & 128) && gDev.clampState) vk.CmdSetDepthClampEnableEXT(cmd, r.flags >> 7 & 1);
    for (int i = 0; i < 2; i++) {
        const VkStencilFaceFlags face = i ? VK_STENCIL_FACE_BACK_BIT : VK_STENCIL_FACE_FRONT_BIT;
        if (fresh || r.reference[i] != o.reference[i]) vk.CmdSetStencilReference(cmd, face, r.reference[i]);
        if (fresh || r.compareMask[i] != o.compareMask[i]) vk.CmdSetStencilCompareMask(cmd, face, r.compareMask[i]);
        if (fresh || r.writeMask[i] != o.writeMask[i]) vk.CmdSetStencilWriteMask(cmd, face, r.writeMask[i]);
        if (fresh || std::memcmp(r.stencil[i], o.stencil[i], 16))
            vk.CmdSetStencilOp(cmd, face, (VkStencilOp)r.stencil[i][0], (VkStencilOp)r.stencil[i][1], (VkStencilOp)r.stencil[i][2], (VkCompareOp)r.stencil[i][3]);
    }
    gBound.raster = r, gBound.dynamic = true;
}

void BindVertexBuffers(const Linked& p) {
    const VertexArray& va = *gState.vao;
    uint32_t used = 0;
    for (uint32_t i = 0; i < 16; i++)
        if (p.inputs >> i & 1) used |= 1u << (va.enabled >> i & 1 ? va.attrib[i].binding : 16);
    if (!used) return void(gBound.buffers = false);  // its pipeline has no dynamic stride: what was set is gone
    VkBuffer b[17];
    VkDeviceSize offset[17], size[17], stride[17];
    const VkBuffer none = gDev.nullDescriptor ? VK_NULL_HANDLE : Dummy()->buffer;
    uint32_t n = 0;
    for (uint32_t i = 0; i < 17; i++) {
        b[i] = none, offset[i] = 0, stride[i] = 0, size[i] = VK_WHOLE_SIZE;
        if (!(used >> i & 1)) continue;
        n = i + 1;
        if (i == 16) {
            b[i] = Dummy()->buffer;
            continue;
        }
        const auto& v = va.binding[i];
        stride[i] = v.stride;
        if (v.buffer && v.buffer->store && v.offset < v.buffer->size)
            b[i] = v.buffer->store->buffer, offset[i] = v.offset, size[i] = v.buffer->size - v.offset;
    }
    const size_t bytes = n * sizeof(VkDeviceSize);
    if (gBound.buffers && gBound.vertexCount == n && !std::memcmp(b, gBound.vertex, n * sizeof(VkBuffer)) && !std::memcmp(offset, gBound.vertexOffset, bytes) &&
        !std::memcmp(size, gBound.vertexSize, bytes) && !std::memcmp(stride, gBound.vertexStride, bytes))
        return;
    vk.CmdBindVertexBuffers2(Main(), 0, n, b, offset, size, stride);
    gBound.buffers = true, gBound.vertexCount = n;
    std::memcpy(gBound.vertex, b, n * sizeof(VkBuffer)), std::memcpy(gBound.vertexOffset, offset, bytes);
    std::memcpy(gBound.vertexSize, size, bytes), std::memcpy(gBound.vertexStride, stride, bytes);
}

// Indices Vulkan cannot take as they are: line loops, another restart index, bytes without the extension, odd offsets
struct Indices {
    VkBuffer buffer = VK_NULL_HANDLE;
    size_t offset = 0;
    VkIndexType type = VK_INDEX_TYPE_UINT16;
    GLsizei count = 0;
};
Indices Rewrite(GLenum mode, GLenum type, const uint8_t* from, GLint first, GLsizei count, bool restart) {
    std::vector<uint32_t> out;
    out.reserve((size_t)count + 1);
    size_t start = 0;
    auto close = [&] {
        if (mode == GL_LINE_LOOP && out.size() > start) out.push_back(out[start]);
    };
    for (GLsizei i = 0; i < count; i++) {
        uint32_t v = (uint32_t)(first + i);
        if (from && type == GL_UNSIGNED_BYTE) v = from[i];
        else if (from && type == GL_UNSIGNED_SHORT) v = (uint32_t)(from[i * 2] | from[i * 2 + 1] << 8);
        else if (from) std::memcpy(&v, from + i * 4, 4);
        if (from && restart && v == gState.restartIndex) {
            close();
            out.push_back(~0u);
            start = out.size();
        } else {
            out.push_back(v);
        }
    }
    close();
    const Staging s = Stage(out.size() * 4);
    std::memcpy(s.map, out.data(), out.size() * 4);
    return {s.buffer, s.offset, VK_INDEX_TYPE_UINT32, (GLsizei)out.size()};
}

VkBuffer gCounterBuffer = VK_NULL_HANDLE;  // where transform feedback goes on in the next draw
std::shared_ptr<Buffer> gCounterStore;

int gDrawsInBatch = 0;

}  // namespace

std::shared_ptr<Line> Parts::Front(uint32_t key) {
    std::lock_guard<std::mutex> lock(mutex);
    for (const auto& f : front)
        if (f.first == key) return f.second;
    front.push_back({key, std::make_shared<Line>()});
    return front.back().second;
}
std::shared_ptr<Parts> MakeParts(const Linked& p) {
    if (!p.ok || !gDev.library || p.stages.empty() || p.stages[0].stage == VK_SHADER_STAGE_COMPUTE_BIT) return nullptr;
    // few have them, and lavapipe crashes in such a draw (Mesa 25.2.8, no message of the validation layer)
    for (const auto& s : p.stages)
        if (s.stage != VK_SHADER_STAGE_VERTEX_BIT && s.stage != VK_SHADER_STAGE_FRAGMENT_BIT) return nullptr;
    auto parts = std::make_shared<Parts>();
    for (const auto& s : p.stages) {
        const VkShaderModule m = Module(s.code);
        if (!m) return nullptr;
        parts->modules.push_back(m), parts->stages.push_back(s.stage), parts->words.push_back(s.words);
    }
    return (parts->layout = LayoutFor(p)) ? parts : nullptr;
}
size_t Parts::Weight(bool pixel) const {
    size_t n = 1;
    for (size_t i = 0; i < modules.size(); i++)
        if ((stages[i] == VK_SHADER_STAGE_FRAGMENT_BIT) == pixel) n += words[i];
    return n;
}
void CompileParts(const std::shared_ptr<Parts>& parts, bool hurried, Asks asks) {
    const uint32_t front = UsualFront();
    if (hurried) StartWork([parts, front] { RunPart(*parts, *parts->Front(front), false, front); }, parts->Weight(false), asks);
    // the pixel shader is nearly always the large one: with it first another thread has the other meanwhile
    if (RunPart(*parts, parts->pixel, true, front) | RunPart(*parts, *parts->Front(front), false, front)) StoreNowAndThen();
}
uint32_t UsualFront() { return gLastFront.load(std::memory_order_relaxed); }  // most likely the next draw's
void HurryParts(const std::shared_ptr<Parts>& parts, uint32_t key, Asks asks) {
    if (asks == Asks::Room || (asks > Asks::Room && parts->pixel.asks < (int)asks)) (asks == Asks::Room ? parts->made : parts->hurried) = std::chrono::steady_clock::now().time_since_epoch().count();
    const auto start = [&](Line& l, bool pixel) {
        int was = l.asks;
        while (was < (int)asks && !l.asks.compare_exchange_weak(was, (int)asks)) {}
        if (was >= (int)asks || l.state != Line::kWaits) return;  // it is in that queue, or done
        StartWork([parts, key, pixel] { RunPart(*parts, pixel ? parts->pixel : *parts->Front(key), pixel, key); }, parts->Weight(pixel), asks);
    };
    start(parts->pixel, true), start(*parts->Front(key), false);
}

// ============================================================================ outside of passes

void Used(Track& t, bool write) { Mark(t, write ? Use::Write : Use::Read); }

void EndPass() {
    if (!gPass.active) return;
    Begin();  // clears without a draw
    CloseSegments();
    vk.CmdEndRendering(Main());
    gPass = Pass();
}

void Transfer(std::initializer_list<std::pair<Track*, Use>> uses) {
    EndPass();
    bool sync = false;
    for (const auto& [t, use] : uses) sync |= Conflict(*t, use);
    if (sync) Sync();
    for (const auto& [t, use] : uses) Mark(*t, use);
}

static uint64_t gEarlyEpoch = 1;  // grows with every barrier among the copies in Early
VkCommandBuffer CopyTo(Track& to, Track* from) {
    const uint64_t now = BatchNumber();
    if (to.batch == now || (from && from->mainWrite == now)) {  // a copy in Early would miss what Main wrote
        if (from) Transfer({{from, Use::Read}, {&to, Use::Write}});
        else Transfer({{&to, Use::Write}});
        return Main();
    }
    VkCommandBuffer cmd = Early();
    // one barrier serves all copies before it: a new room brings hundreds
    auto open = [&](const Track& t) { return t.early == now && t.earlyEpoch == gEarlyEpoch; };
    if (open(to) || (from && open(*from))) Barrier(cmd), gEarlyEpoch++;
    to.early = to.used = to.writeBatch = now, to.earlyEpoch = gEarlyEpoch;
    if (from) from->early = from->used = now, from->earlyEpoch = gEarlyEpoch;  // an upload into it that comes next waits for this copy
    return cmd;
}

void WipeFresh(Image& im) {
    im.fresh = false;
    static const bool dirty = std::getenv("MP4_VKDIRTY") != nullptr;  // tests: the worst that could be there
    const VkImageSubresourceRange all{im.aspects, 0, VK_REMAINING_MIP_LEVELS, 0, VK_REMAINING_ARRAY_LAYERS};
    if (im.aspects != VK_IMAGE_ASPECT_COLOR_BIT) {
        const VkClearDepthStencilValue v{dirty ? 0.37f : 0.0f, dirty ? 0x55u : 0u};
        return vk.CmdClearDepthStencilImage(CopyTo(im.track, nullptr), im.image, VK_IMAGE_LAYOUT_GENERAL, &v, 1, &all);
    }
    VkClearColorValue v{};
    if (dirty && im.format->kind == Kind::Float)
        for (float& f : v.float32) f = std::numeric_limits<float>::quiet_NaN();
    else if (dirty)
        for (uint32_t& u : v.uint32) u = 0x55;
    vk.CmdClearColorImage(CopyTo(im.track, nullptr), im.image, VK_IMAGE_LAYOUT_GENERAL, &v, 1, &all);
}

VkCommandBuffer UploadTo(Image& im, uint32_t level, uint32_t first, uint32_t end) {
    im.fresh = false;
    // in one row of uploads each part comes once
    const bool next = im.upBatch == BatchNumber() && (level > im.upLevel || (level == im.upLevel && first >= im.upEnd));
    im.upBatch = BatchNumber(), im.upLevel = level, im.upEnd = end;
    if (im.track.batch != BatchNumber()) {
        if (next && im.track.early == BatchNumber()) return im.track.earlyEpoch = gEarlyEpoch, Early();
        return CopyTo(im.track, nullptr);
    }
    if (next && !gPass.active && im.track.wrote == gEpoch && im.track.read != gEpoch && !im.track.stored) return Main();
    return CopyTo(im.track, nullptr);
}

void DrawingDone() { EndPass(); }

void StartDrawing() {
    gBound = BoundState();
    gDrawsInBatch = 0;
}

// ============================================================================ draws

void Draw(GLenum mode, GLint first, GLsizei count, GLsizei instances, GLint baseVertex, GLuint baseInstance, GLenum indexType, size_t indices, Buffer* args, size_t argsAt) {
    State& g = gState;
    if (count <= 0 || instances <= 0) return;
    if (!g.program || !Ready(*g.program) || !g.vao) return SetError(GL_INVALID_OPERATION);
    Program& prog = *g.program;
    const Targets& t = g.drawFbo->Get(g.srgb);
    if (!t.w || !t.h) return;
    const VkPrimitiveTopology topology = Topology(mode);
    const VertexArray& va = *g.vao;

    // indices
    Indices ix;
    bool restart = false;
    Buffer* elements = nullptr;
    if (indexType) {
        if (!va.elements || !va.elements->store) return SetError(GL_INVALID_OPERATION);
        elements = va.elements->store.get();
        const uint32_t size = indexType == GL_UNSIGNED_BYTE ? 1 : indexType == GL_UNSIGNED_SHORT ? 2 : 4;
        const uint32_t last = size == 1 ? 0xFF : size == 2 ? 0xFFFF : ~0u;
        if (indices >= va.elements->size) return;
        count = (GLsizei)std::min<size_t>((size_t)count, (va.elements->size - indices) / size);
        restart = g.restart && g.restartIndex <= last;
        const bool other = restart && g.restartIndex != last;
        if (restart && IsList(topology) && (!gDev.listRestart || topology == VK_PRIMITIVE_TOPOLOGY_PATCH_LIST)) restart = false;
        const bool odd = indices % size != 0;
        if ((mode == GL_LINE_LOOP || (other && restart) || (size == 1 && !gDev.indexUint8) || odd) && elements->at.map) {
            ix = Rewrite(mode, indexType, elements->at.map + indices, 0, count, restart);
        } else {
            ix = {elements->buffer, indices, size == 1 ? VK_INDEX_TYPE_UINT8_EXT : size == 2 ? VK_INDEX_TYPE_UINT16 : VK_INDEX_TYPE_UINT32, count};
        }
    } else if (mode == GL_LINE_LOOP) {
        ix = Rewrite(mode, 0, nullptr, first, count, false);
    }

    const Linked& p = prog.p;
    if (p.pointSizeAt >= 0) std::memcpy(prog.push.data() + p.pointSizeAt, &g.pointSize, 4);
    if (p.tessLevelsAt >= 0) {
        std::memcpy(prog.push.data() + p.tessLevelsAt, g.outer, 16);
        for (const Uniform& u : p.uniforms)
            if (u.name == "vk_inner") std::memcpy(prog.push.data() + u.offset, g.inner, 8);
    }

    // what it reads and writes; then the pass
    VkImageAspectFlags writes = 0;
    if (g.depthTest && g.depthMask) writes |= VK_IMAGE_ASPECT_DEPTH_BIT;
    if (g.stencilTest && (g.face[0].writeMask | g.face[1].writeMask)) writes |= VK_IMAGE_ASPECT_STENCIL_BIT;
    writes &= t.depth ? t.depth->aspects : 0;
    Collect(prog, t.depth.get(), writes);
    if (args) gUses.push_back({&args->track, Use::Read});
    if (elements && ix.buffer == elements->buffer) gUses.push_back({&elements->track, Use::Read});
    for (uint32_t i = 0; i < 16; i++)
        if ((p.inputs & va.enabled) >> i & 1)
            if (const auto& b = va.binding[va.attrib[i].binding].buffer; b && b->store) gUses.push_back({&b->store->track, Use::Read});
    const bool feedback = g.feedbackOn && p.feedback && gDev.feedback && g.feedback.buffer && g.feedback.buffer->store;
    if (feedback) {
        if (!gCounterStore) gCounterStore = MakeBuffer(16, Mem::Device), gCounterBuffer = gCounterStore->buffer;
        gUses.push_back({&g.feedback.buffer->store->track, Use::Write});
        gUses.push_back({&gCounterStore->track, Use::Write});
    }
    const VkPipeline line = PipelineFor(prog, t, topology);
    if (!line) return void(gDepthCopy.reads = false);
    Prepare(t, writes);
    gDepthCopy.reads = false;
    // lavapipe 25.2 draws leftover memory (or crashes) for a geometry shader that emits nothing, unless its own draw for
    // a clear command comes right before
    Begin(gDev.lavapipe && std::any_of(p.stages.begin(), p.stages.end(), [](const auto& s) { return s.stage == VK_SHADER_STAGE_GEOMETRY_BIT; }));
    OpenSegments(true);

    VkCommandBuffer cmd = Main();
    if (gBound.pipeline != line) {
        vk.CmdBindPipeline(cmd, VK_PIPELINE_BIND_POINT_GRAPHICS, line);
        gBound.pipeline = line;
        gBound.buffers = false;  // lavapipe 25.2 does not use the strides set before for the attributes of a new pipeline
    }
    SetDynamic(t, topology, restart, p.viewports);
    BindDescriptors(prog, false);
    BindVertexBuffers(p);
    if (ix.buffer && (gBound.index != ix.buffer || gBound.indexOffset != ix.offset || gBound.indexType != ix.type)) {
        vk.CmdBindIndexBuffer(cmd, ix.buffer, ix.offset, ix.type);
        gBound.index = ix.buffer, gBound.indexOffset = ix.offset, gBound.indexType = ix.type;
    }
    const VkDeviceSize zero = 0;
    if (feedback) {
        const BufferRange& r = g.feedback;
        const VkDeviceSize offset = r.offset, size = r.size ? r.size : r.buffer->size - r.offset;
        vk.CmdBindTransformFeedbackBuffersEXT(cmd, 0, 1, &r.buffer->store->buffer, &offset, &size);
        vk.CmdBeginTransformFeedbackEXT(cmd, 0, g.feedbackStarted ? 1 : 0, &gCounterBuffer, &zero);
    }
    if (args) vk.CmdDrawIndirect(cmd, args->buffer, argsAt, 1, 16);
    else if (indexType) vk.CmdDrawIndexed(cmd, (uint32_t)ix.count, (uint32_t)instances, 0, baseVertex, baseInstance);
    else if (ix.buffer) vk.CmdDrawIndexed(cmd, (uint32_t)ix.count, (uint32_t)instances, 0, 0, baseInstance);
    else vk.CmdDraw(cmd, (uint32_t)count, (uint32_t)instances, (uint32_t)first, baseInstance);
    if (feedback) {
        vk.CmdEndTransformFeedbackEXT(cmd, 0, 1, &gCounterBuffer, &zero);
        g.feedbackStarted = true;
    }
    gDrawsInBatch++;
}

bool Prepared(GLenum mode) {
    State& g = gState;
    if (!g.program || !Ready(*g.program) || !g.vao) return true;  // Draw says what is wrong
    const Targets& t = g.drawFbo->Get(g.srgb);
    bool ready = true;
    if (t.w && t.h) PipelineFor(*g.program, t, Topology(mode), false, &ready);
    return ready;
}

// ---- States.inc for the others
void MakeAhead(const std::shared_ptr<Program>& p, uint64_t name) {
    if (p->name || !Ready(*p) || p->compute) return;
    p->name = name;  // also for the log
    if (!Remembers()) return;
    std::vector<PipelineKey> known;
    {
        std::lock_guard<std::mutex> lock(gKnown.mutex);
        if (const auto it = gKnown.of.find(name); it != gKnown.of.end()) known = it->second;
    }
    std::vector<std::pair<PipelineKey, std::shared_ptr<Line>>> all;
    for (const PipelineKey& k : known)
        if (!p->pipelines.count(k)) all.push_back({k, Ahead(*p, k)});
    if (all.empty()) return;
    // ~Program ends all lines, and with them this
    StartWork([all = std::move(all), prog = p.get()] {
        for (const auto& [k, l] : all) MakeQuick(*prog, k, *l);
    }, 1, Asks::Room);
}
uint64_t StatesTaken() { return gStatesTaken; }

void LoadStates() {
    std::lock_guard<std::mutex> lock(gKnown.mutex);
    gKnown.of.clear(), gKnown.changed = false;
    std::FILE* f = std::fopen(StatesFile().c_str(), "rb");
    if (!f) return;
    StatesHeader h{};
    const StatesHeader now = HeaderNow();
    if (std::fread(&h, sizeof(h), 1, f) == 1 && !std::memcmp(&h, &now, sizeof(h))) {
        struct { uint64_t name; PipelineKey k; } e;
        while (std::fread(&e, sizeof(e), 1, f) == 1) {
            auto& all = gKnown.of[e.name];
            if (all.size() < kStatesPerProgram) all.push_back(e.k);
        }
    }
    std::fclose(f);
    port::Log("vk: the states of %zu programs are known from earlier", gKnown.of.size());
}
void StoreStates() {
    static std::mutex writing;
    std::lock_guard<std::mutex> one(writing);
    std::vector<uint8_t> data;
    const StatesHeader h = HeaderNow();
    const auto put = [&](const void* p, size_t n) { data.insert(data.end(), static_cast<const uint8_t*>(p), static_cast<const uint8_t*>(p) + n); };
    {
        std::lock_guard<std::mutex> lock(gKnown.mutex);
        if (!std::exchange(gKnown.changed, false)) return;
        put(&h, sizeof(h));
        for (const auto& [name, all] : gKnown.of)
            for (const PipelineKey& k : all) put(&name, sizeof(name)), put(&k, sizeof(k));
    }
    std::error_code ec;
    std::filesystem::create_directories(port::HostPath(port::GetConfig().shaderCachePath), ec);
    const std::string file = StatesFile(), made = file + ".new";  // whole or not at all
    std::FILE* f = std::fopen(made.c_str(), "wb");
    if (!f) return;
    const bool ok = std::fwrite(data.data(), 1, data.size(), f) == data.size();
    if (std::fclose(f) == 0 && ok) std::filesystem::rename(port::HostPath(made), port::HostPath(file), ec);
}
void StatesNextPicture() {
    gQuickMs = 0;
    using Clock = std::chrono::steady_clock;
    static Clock::time_point last = Clock::now();
    if (Clock::now() - last < std::chrono::seconds(60)) return;
    last = Clock::now();
    if (!Remembers()) return;
    StartLater(StoreStates);
    static uint64_t told = 0;
    const uint64_t all = gStatesTaken + gStatesLate + gStatesNew;
    if (all == std::exchange(told, all)) return;
    port::Log("vk: pipelines for draws so far: %llu made before the first draw, %llu known but not in time, %llu new", (unsigned long long)gStatesTaken,
              (unsigned long long)gStatesLate, (unsigned long long)gStatesNew);
}

bool LeftOutReady() {
    return std::all_of(gMissing.begin(), gMissing.end(), [](const std::shared_ptr<Line>& l) { return l->state == Line::kDone; });
}
void ForgetLeftOut() { gMissing.clear(); }

// false: another thread has begun with it
static bool MakeCompute(Line& l, VkShaderModule module, VkPipelineLayout layout) {
    int waits = Line::kWaits;
    if (!l.state.compare_exchange_strong(waits, Line::kRuns)) return false;
    VkComputePipelineCreateInfo ci{VK_STRUCTURE_TYPE_COMPUTE_PIPELINE_CREATE_INFO};
    ci.stage = {VK_STRUCTURE_TYPE_PIPELINE_SHADER_STAGE_CREATE_INFO};
    ci.stage.stage = VK_SHADER_STAGE_COMPUTE_BIT, ci.stage.module = module, ci.stage.pName = "main";
    ci.layout = layout;
    nvn::HitchTimer hitch(nvn::gl::kHitchPipeline);
    SlowCompile(1);
    Ok(vk.CreateComputePipelines(gDev.device, gDev.cache, 1, &ci, nullptr, &l.line), "vkCreateComputePipelines");
    l.state = Line::kDone;
    l.state.notify_all();
    return true;
}

// Everything a compute pipeline depends on is known after the link, long before the first dispatch
void StartCompute(Program& prog) {
    if (!prog.p.ok || prog.p.stages.size() != 1 || prog.p.stages[0].stage != VK_SHADER_STAGE_COMPUTE_BIT) return;
    if (prog.layout || !MakeLayout(prog)) return;
    prog.compute = std::make_shared<Line>();
    StartWork([l = prog.compute, module = prog.modules[0], layout = prog.layout->layout] {  // ~Program waits for it
        if (MakeCompute(*l, module, layout)) StoreNowAndThen();
    }, Words(prog.p), Asks::Needed);  // no dispatch can be left out
}

void Dispatch(GLuint x, GLuint y, GLuint z) {
    State& g = gState;
    if (!g.program || !Ready(*g.program)) return SetError(GL_INVALID_OPERATION);
    if (!x || !y || !z) return;
    Program& prog = *g.program;
    if (!prog.compute) return SetError(GL_INVALID_OPERATION);
    if (prog.compute->state != Line::kDone) {
        DrawWaits waits("a compute pipeline");
        if (!MakeCompute(*prog.compute, prog.modules[0], prog.layout->layout)) prog.compute->state.wait(Line::kRuns);
    }
    const VkPipeline line = prog.compute->line;
    if (!line) return;
    Collect(prog);
    EndPass();
    bool sync = false;
    for (auto& [track, use] : gUses) sync |= Conflict(*track, use);
    if (sync) Sync();
    for (auto& [track, use] : gUses) Mark(*track, use);
    OpenSegments(false);
    VkCommandBuffer cmd = Main();
    if (gBound.compute != line) vk.CmdBindPipeline(cmd, VK_PIPELINE_BIND_POINT_COMPUTE, line), gBound.compute = line;
    BindDescriptors(prog, true);
    vk.CmdDispatch(cmd, x, y, z);
    CloseSegments();
}

// ============================================================================ clears and blits

namespace {

struct OwnDraw {  // OpenGL state for a draw of the renderer itself
    State* saved;
    OwnDraw() : saved(new State(std::move(gState))) {
        static const auto vao = std::make_shared<VertexArray>();
        gState = State();
        gState.vao = vao, gState.zeroToOne = true;
        CloseSegments();
        gQueriesOff = true;
    }
    ~OwnDraw() {
        gQueriesOff = false;
        gState = std::move(*saved);
        delete saved;
    }
    void To(const Attachment& a, bool color, uint32_t w, uint32_t h) {
        gState.drawFbo = std::make_shared<Framebuffer>();
        (color ? gState.drawFbo->color[0] : gState.drawFbo->depth) = a;
        gState.viewport[0][2] = (float)w, gState.viewport[0][3] = (float)h;
    }
    void Rect(const VkRect2D& r) {
        gState.scissorOn = 1;
        gState.scissor[0][0] = r.offset.x, gState.scissor[0][1] = r.offset.y;
        gState.scissor[0][2] = (int)r.extent.width, gState.scissor[0][3] = (int)r.extent.height;
    }
};

const char* const kScreenTriangle =
    "#version 450\nvoid main() { gl_Position = vec4(gl_VertexID == 1 ? 3.0 : -1.0, gl_VertexID == 2 ? 3.0 : -1.0, 0.5, 1.0); }\n";

std::shared_ptr<Program> OwnProgram(const std::string& pixel) {
    static std::map<std::string, std::shared_ptr<Program>> made;
    auto& p = made[pixel];
    if (!p) {
        p = std::make_shared<Program>();
        p->p = Link({{GL_VERTEX_SHADER, kScreenTriangle}, {GL_FRAGMENT_SHADER, pixel}}, {});
        if (!p->p.ok) port::Log("vk: own shader: %s", p->p.log.c_str());
        p->push.assign(p->p.pushSize, 0);
    }
    return p;
}

std::string Prefix(int kind) { return kind == 1 ? "u" : kind == 2 ? "i" : ""; }
int KindOf(const Format& f) { return f.kind == Kind::Uint ? 1 : f.kind == Kind::Int ? 2 : 0; }

bool Same(const Attachment& a, const Attachment& b) { return a.texture == b.texture && a.level == b.level && a.layer == b.layer; }

const Attachment* ColorOf(const Framebuffer& f, GLenum buffer) {
    if (buffer < GL_COLOR_ATTACHMENT0 || buffer > GL_COLOR_ATTACHMENT0 + 7) return nullptr;
    const Attachment& a = f.color[buffer - GL_COLOR_ATTACHMENT0];
    return a.texture && a.texture->image && a.level < a.texture->levels ? &a : nullptr;
}

VkImageSubresourceLayers Sub(const Attachment& a, VkImageAspectFlags aspects) {
    const bool deep = a.texture->target == GL_TEXTURE_3D;
    return {aspects, a.texture->level + a.level, a.texture->layer + (uint32_t)(deep ? 0 : std::max(0, a.layer)), 1};
}
int32_t ZOf(const Attachment& a) { return a.texture->target == GL_TEXTURE_3D ? std::max(0, a.layer) : 0; }

}  // namespace

void Clear(Framebuffer& f, VkImageAspectFlags aspects, int buffer, const VkClearValue& v) {
    const Targets& t = f.Get(gState.srgb);
    const int all[4] = {0, 0, INT32_MAX, INT32_MAX};
    const VkRect2D rect = Clip(gState.scissorOn & 1 ? gState.scissor[0] : all, t.w, t.h);
    if (!rect.extent.width || !rect.extent.height) return;
    const uint8_t stencilMask = (uint8_t)gState.face[0].writeMask;
    if (aspects == VK_IMAGE_ASPECT_COLOR_BIT) {
        if (buffer < 0 || buffer > 7 || !t.colorView[buffer] || !gState.colorMask[buffer]) return;
        if (gState.colorMask[buffer] != 15) {  // some channels only
            const Attachment a = f.color[f.draw[buffer] - GL_COLOR_ATTACHMENT0];
            const std::string k = Prefix(KindOf(*a.texture->format));
            const uint8_t mask = gState.colorMask[buffer];
            const bool srgb = gState.srgb;
            OwnDraw own;
            own.To(a, true, t.w, t.h), own.Rect(rect);
            gState.srgb = srgb, gState.colorMask[0] = mask;
            gState.program = OwnProgram("#version 450\nlayout(location = 0) uniform " + k + "vec4 value;\nlayout(location = 0) out " + k +
                                        "vec4 color;\nvoid main() { color = value; }\n");
            std::memcpy(gState.program->push.data(), &v.color, 16);
            return Draw(GL_TRIANGLES, 0, 3, (GLsizei)1, 0, 0, 0, 0);
        }
    } else {
        if (!t.depth) return;
        aspects &= t.depth->aspects;
        if (!gState.depthMask) aspects &= ~(VkImageAspectFlags)VK_IMAGE_ASPECT_DEPTH_BIT;
        if ((aspects & VK_IMAGE_ASPECT_STENCIL_BIT) && stencilMask != 255) {
            aspects &= ~(VkImageAspectFlags)VK_IMAGE_ASPECT_STENCIL_BIT;
            if (stencilMask) {
                const Attachment a = f.depth.texture ? f.depth : f.stencil;
                OwnDraw own;
                own.To(a, false, t.w, t.h), own.Rect(rect);
                gState.stencilTest = true, gState.depthMask = false;
                for (StencilFace& s : gState.face) s.pass = s.fail = s.depthFail = GL_REPLACE, s.ref = (GLint)v.depthStencil.stencil & 255, s.writeMask = stencilMask;
                gState.program = OwnProgram("#version 450\nvoid main() {}\n");
                Draw(GL_TRIANGLES, 0, 3, 1, 0, 0, 0, 0);
            }
        }
        if (!aspects) return;
    }
    gUses.clear();
    Prepare(t, aspects & ~(VkImageAspectFlags)VK_IMAGE_ASPECT_COLOR_BIT);
    if (!gPass.begun && rect.extent.width == t.w && rect.extent.height == t.h) {
        if (aspects == VK_IMAGE_ASPECT_COLOR_BIT) {
            gPass.clearColor |= 1u << buffer, gPass.color[buffer] = v;
        } else {
            if (aspects & VK_IMAGE_ASPECT_DEPTH_BIT) gPass.depth.depthStencil.depth = v.depthStencil.depth;
            if (aspects & VK_IMAGE_ASPECT_STENCIL_BIT) gPass.depth.depthStencil.stencil = v.depthStencil.stencil;
            gPass.clearDepth |= aspects;
        }
        return;
    }
    Begin();
    VkClearAttachment c{aspects, (uint32_t)std::max(0, buffer), v};
    VkClearRect r{rect, 0, std::max(1u, t.layers)};
    vk.CmdClearAttachments(Main(), 1, &c, 1, &r);
}

void Blit(Framebuffer& from, Framebuffer& to, const int s[4], const int d[4], GLbitfield mask, bool linear) {
    const int sw = s[2] - s[0], sh = s[3] - s[1], dw = d[2] - d[0], dh = d[3] - d[1];
    if (!sw || !sh || !dw || !dh) return;
    const int box[4] = {std::min(d[0], d[2]), std::min(d[1], d[3]), std::abs(dw), std::abs(dh)};
    const bool plain = sw == dw && sh == dh && sw > 0 && sh > 0;
    auto copy = [&](const Attachment& a, const Attachment& b, VkImageAspectFlags aspects, const VkRect2D& r) {
        VkImageCopy c{};
        c.srcSubresource = Sub(a, aspects), c.dstSubresource = Sub(b, aspects);
        c.srcOffset = {r.offset.x - d[0] + s[0], r.offset.y - d[1] + s[1], ZOf(a)}, c.dstOffset = {r.offset.x, r.offset.y, ZOf(b)};
        c.extent = {r.extent.width, r.extent.height, 1};
        if (c.srcOffset.x < 0 || c.srcOffset.y < 0 || (uint32_t)c.srcOffset.x + c.extent.width > a.texture->Width(a.level) ||
            (uint32_t)c.srcOffset.y + c.extent.height > a.texture->Height(a.level))
            return false;
        Image &x = *a.texture->image, &y = *b.texture->image;
        Wipe(x), Wipe(y);
        Transfer({{&x.track, Use::Read}, {&y.track, Use::Write}});
        vk.CmdCopyImage(Main(), x.image, VK_IMAGE_LAYOUT_GENERAL, y.image, VK_IMAGE_LAYOUT_GENERAL, 1, &c);
        return true;
    };
    if (mask & GL_COLOR_BUFFER_BIT) {
        const Attachment* a = ColorOf(from, from.read);
        for (int i = 0; a && i < 8; i++) {
            const Attachment* b = ColorOf(to, to.draw[i]);
            if (!b || Same(*a, *b)) continue;
            const Format &fa = *a->texture->format, &fb = *b->texture->format;
            const uint32_t w = b->texture->Width(b->level), h = b->texture->Height(b->level);
            VkRect2D r = Clip(box, w, h);
            if (gState.scissorOn & 1) {
                const int in[4] = {std::max(r.offset.x, gState.scissor[0][0]), std::max(r.offset.y, gState.scissor[0][1]),
                                   std::min(r.offset.x + (int)r.extent.width, gState.scissor[0][0] + gState.scissor[0][2]) - std::max(r.offset.x, gState.scissor[0][0]),
                                   std::min(r.offset.y + (int)r.extent.height, gState.scissor[0][1] + gState.scissor[0][3]) - std::max(r.offset.y, gState.scissor[0][1])};
                r = Clip(in, w, h);
            }
            if (!r.extent.width || !r.extent.height) continue;
            const uint32_t samples = a->texture->image->samples;
            if (plain && samples == b->texture->image->samples && fa.vk == fb.vk && fa.noAlpha == fb.noAlpha && copy(*a, *b, VK_IMAGE_ASPECT_COLOR_BIT, r)) continue;
            const int kind = KindOf(fa);
            if (kind != KindOf(fb)) {
                SetError(GL_INVALID_OPERATION);
                continue;
            }
            const std::string k = Prefix(kind);
            const bool srgb = gState.srgb, ms = samples > 1;
            auto view = MakeView(*a->texture, ms ? GL_TEXTURE_2D_MULTISAMPLE : GL_TEXTURE_2D, &fa, a->level, 1, (uint32_t)std::max(0, a->layer), 1);
            if (!view) {  // a slice of a volume
                SetError(GL_INVALID_OPERATION);
                continue;
            }
            const Attachment target = *b;
            OwnDraw own;
            own.To(target, true, w, h), own.Rect(r);
            view->sampler.s.min = view->sampler.s.mag = linear && !ms ? GL_LINEAR : GL_NEAREST;
            for (GLenum& x : view->sampler.s.wrap) x = GL_CLAMP_TO_EDGE;
            view->sampler.s.skipDecode = !srgb;
            gState.srgb = srgb;
            gState.textures[0] = view;
            std::string body = "    vec2 at = gl_FragCoord.xy * map.xy + map.zw;\n";
            if (!ms) body += "    color = textureLod(from, at / vec2(textureSize(from, 0)), 0.0);\n";
            else if (kind) body += "    color = texelFetch(from, ivec2(at), 0);\n";
            else body += "    vec4 sum = vec4(0.0);\n    for (int i = 0; i < samples; i++) sum += texelFetch(from, ivec2(at), i);\n    color = sum / float(samples);\n";
            gState.program = OwnProgram("#version 450\nlayout(binding = 0) uniform " + k + "sampler2D" + (ms ? "MS" : "") +
                                        " from;\nlayout(location = 0) uniform vec4 map;\nlayout(location = 1) uniform int samples;\nlayout(location = 0) out " + k +
                                        "vec4 color;\nvoid main() {\n" + body + "}\n");
            const float map[4] = {(float)sw / (float)dw, (float)sh / (float)dh, (float)s[0] - (float)d[0] * (float)sw / (float)dw, (float)s[1] - (float)d[1] * (float)sh / (float)dh};
            if (gState.program->push.size() >= 20) std::memcpy(gState.program->push.data(), map, 16), std::memcpy(gState.program->push.data() + 16, &samples, 4);
            Draw(GL_TRIANGLES, 0, 3, 1, 0, 0, 0, 0);
        }
    }
    VkImageAspectFlags aspects = (mask & GL_DEPTH_BUFFER_BIT ? VK_IMAGE_ASPECT_DEPTH_BIT : 0) | (mask & GL_STENCIL_BUFFER_BIT ? VK_IMAGE_ASPECT_STENCIL_BIT : 0);
    if (!aspects) return;
    const Attachment& a = from.depth.texture ? from.depth : from.stencil;
    const Attachment& b = to.depth.texture ? to.depth : to.stencil;
    if (!a.texture || !b.texture || Same(a, b)) return;
    Image &x = *a.texture->image, &y = *b.texture->image;
    aspects &= x.aspects & y.aspects;
    if (!aspects) return;
    if (x.format->vk != y.format->vk) return SetError(GL_INVALID_OPERATION);
    const VkRect2D r = Clip(box, b.texture->Width(b.level), b.texture->Height(b.level));
    if (plain && x.samples == y.samples && aspects == x.aspects && copy(a, b, aspects, r)) return;
    if (x.samples > 1 && y.samples == 1) {  // sample 0, as every device can
        Wipe(x), Wipe(y);
        Transfer({{&x.track, Use::Read}, {&y.track, Use::Write}});
        uint32_t layers;
        VkRenderingAttachmentInfo at{VK_STRUCTURE_TYPE_RENDERING_ATTACHMENT_INFO};
        at.imageView = a.texture->Target(a.level, std::max(0, a.layer), x.format->vk, &layers), at.imageLayout = VK_IMAGE_LAYOUT_GENERAL;
        at.resolveMode = VK_RESOLVE_MODE_SAMPLE_ZERO_BIT, at.resolveImageView = b.texture->Target(b.level, std::max(0, b.layer), y.format->vk, &layers);
        at.resolveImageLayout = VK_IMAGE_LAYOUT_GENERAL, at.loadOp = VK_ATTACHMENT_LOAD_OP_LOAD, at.storeOp = VK_ATTACHMENT_STORE_OP_NONE;
        VkRenderingInfo ri{VK_STRUCTURE_TYPE_RENDERING_INFO};
        ri.renderArea = r, ri.layerCount = 1;
        if (x.aspects & VK_IMAGE_ASPECT_DEPTH_BIT) ri.pDepthAttachment = &at;
        if (x.aspects & VK_IMAGE_ASPECT_STENCIL_BIT) ri.pStencilAttachment = &at;
        vk.CmdBeginRendering(Main(), &ri);
        vk.CmdEndRendering(Main());
        return;
    }
    if (x.samples > 1) return SetError(GL_INVALID_OPERATION);
    Wipe(x), Wipe(y);
        Transfer({{&x.track, Use::Read}, {&y.track, Use::Write}});
    VkImageBlit c{};
    c.srcSubresource = Sub(a, aspects), c.dstSubresource = Sub(b, aspects);
    c.srcOffsets[0] = {s[0], s[1], 0}, c.srcOffsets[1] = {s[2], s[3], 1}, c.dstOffsets[0] = {d[0], d[1], 0}, c.dstOffsets[1] = {d[2], d[3], 1};
    vk.CmdBlitImage(Main(), x.image, VK_IMAGE_LAYOUT_GENERAL, y.image, VK_IMAGE_LAYOUT_GENERAL, 1, &c, VK_FILTER_NEAREST);
}

// ============================================================================ queries, as OpenGL has them

uint64_t Query::Value() {
    for (const auto& s : segments) sum += s->value[part];
    segments.clear();
    return target == GL_ANY_SAMPLES_PASSED || target == GL_ANY_SAMPLES_PASSED_CONSERVATIVE ? sum != 0 : sum;
}

void BeginQuery(GLenum target, std::shared_ptr<Query> q) {
    int part;
    const int c = ClassOf(target, &part);
    if (c < 0 || c == kTime) return SetError(GL_INVALID_ENUM);
    CloseSegments(c, c + 1);
    q->target = target, q->part = part, q->segments.clear(), q->sum = 0, q->batch = 0;
    gClasses[c].active.push_back(std::move(q));
}

void EndQuery(GLenum target) {
    int part;
    const int c = ClassOf(target, &part);
    if (c < 0) return SetError(GL_INVALID_ENUM);
    auto& active = gClasses[c].active;
    const auto it = std::find_if(active.begin(), active.end(), [&](const auto& q) { return q->target == target; });
    if (it == active.end()) return SetError(GL_INVALID_OPERATION);
    CloseSegments(c, c + 1);
    active.erase(it);
}

void Timestamp(Query& q) {
    auto s = NewSegment(kTime);
    if (!s) return;
    Begin();  // clears before it count
    q.target = GL_TIMESTAMP, q.part = 0, q.sum = 0, q.batch = BatchNumber();
    q.segments.assign(1, s);
    vk.CmdWriteTimestamp2(Main(), VK_PIPELINE_STAGE_2_ALL_COMMANDS_BIT, s->pool, s->index);
    ReadLater(kTime, s);
    Later([s] { s->value[0] = (uint64_t)((double)s->value[0] * gDev.props.limits.timestampPeriod); });
}

}  // namespace port::vk
