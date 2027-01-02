// Images, views, samplers, framebuffers and programs. See VkState.h.
#include "VkState.h"
#include "Hitch.h"

#include <algorithm>
#include <array>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <map>
#include <mutex>
#include <set>

#include "port/Port.h"

namespace port::vk {

// ============================================================================ images

namespace {
struct ImageList {
    std::mutex lock;
    std::set<const Image*> all;
};
ImageList& Images() {  // for LogMemory; never destroyed, as images go in any order at the end of the program
    static ImageList* list = new ImageList;
    return *list;
}
uint64_t Bytes(const Image& im) {
    uint64_t n = im.at.size;
    for (const auto& p : im.pages) n += p.second.size;
    return n;
}
}  // namespace

void LogMemory() {
    static const int every = [] { const char* v = std::getenv("MP4_GPUMEM"); return v ? std::atoi(v) : 0; }();
    if (every <= 0) return;
    static const auto start = std::chrono::steady_clock::now();
    static auto next = start;
    const auto now = std::chrono::steady_clock::now();
    if (now < next) return;
    next = now + std::chrono::seconds(every);
    const MemoryUse u = MemoryInUse();
    auto mib = [](uint64_t n) { return (unsigned long long)(n >> 20); };
    port::Log("gpumem: %d s: %llu MiB taken; images %llu (%llu), buffers %llu (%llu), upload %llu (%llu), read-back %llu (%llu), holes in blocks %llu; kept %llu",
              (int)std::chrono::duration_cast<std::chrono::seconds>(now - start).count(), mib(u.blocks + u.own), mib(u.used[0]),
              (unsigned long long)u.count[0], mib(u.used[1]), (unsigned long long)u.count[1], mib(u.used[2]), (unsigned long long)u.count[2],
              mib(u.used[3]), (unsigned long long)u.count[3], mib(u.blocks + u.own - u.used[0] - u.used[1] - u.used[2] - u.used[3]), mib(u.kept));
    std::vector<std::pair<uint64_t, const Image*>> list;
    std::lock_guard<std::mutex> lock(Images().lock);
    for (const Image* im : Images().all) list.push_back({Bytes(*im), im});
    std::sort(list.begin(), list.end(), [](const auto& a, const auto& b) { return a.first > b.first; });
    for (size_t i = 0; i < std::min<size_t>(list.size(), 12); i++) {
        const Image& im = *list[i].second;
        port::Log("gpumem:   %llu MiB: %ux%ux%u, %u layers, %u levels, %u samples, VkFormat %d, %zu pages", mib(list[i].first), im.w, im.h, im.d, im.layers,
                  im.levels, im.samples, (int)im.format->vk, im.pages.size());
    }
}

Image::~Image() {
    {
        std::lock_guard<std::mutex> lock(Images().lock);
        Images().all.erase(this);
    }
    if (!image) return;
    Later([image = image, at = at, views = std::move(views), pages = std::move(pages)] {
        for (const auto& v : views) vk.DestroyImageView(gDev.device, v.second, nullptr);
        vk.DestroyImage(gDev.device, image, nullptr);
        Free(at);
        for (const auto& p : pages) Free(p.second);
    });
}

VkImageView Image::View(const ViewKey& k) {
    for (const auto& v : views)
        if (v.first == k) return v.second;
    VkImageViewUsageCreateInfo use{VK_STRUCTURE_TYPE_IMAGE_VIEW_USAGE_CREATE_INFO};
    use.usage = k.usage;
    VkImageViewCreateInfo ci{VK_STRUCTURE_TYPE_IMAGE_VIEW_CREATE_INFO, &use};
    ci.image = image, ci.viewType = (VkImageViewType)k.type, ci.format = k.format;
    auto swizzle = [&](int i) { return (VkComponentSwizzle)(k.swizzle >> (8 * i) & 255); };
    ci.components = {swizzle(0), swizzle(1), swizzle(2), swizzle(3)};
    ci.subresourceRange = {k.aspect, k.level, k.levels, k.layer, k.layers};
    VkImageView v = VK_NULL_HANDLE;
    Ok(vk.CreateImageView(gDev.device, &ci, nullptr, &v), "vkCreateImageView");
    views.push_back({k, v});
    return v;
}

namespace {
VkImageViewType ViewType(GLenum target) {
    switch (target) {
    case GL_TEXTURE_1D: return VK_IMAGE_VIEW_TYPE_1D;
    case GL_TEXTURE_1D_ARRAY: return VK_IMAGE_VIEW_TYPE_1D_ARRAY;
    case GL_TEXTURE_3D: return VK_IMAGE_VIEW_TYPE_3D;
    case GL_TEXTURE_CUBE_MAP: return VK_IMAGE_VIEW_TYPE_CUBE;
    case GL_TEXTURE_CUBE_MAP_ARRAY: return VK_IMAGE_VIEW_TYPE_CUBE_ARRAY;
    case GL_TEXTURE_2D_ARRAY: case GL_TEXTURE_2D_MULTISAMPLE_ARRAY: return VK_IMAGE_VIEW_TYPE_2D_ARRAY;
    default: return VK_IMAGE_VIEW_TYPE_2D;
    }
}
bool Is1D(GLenum t) { return t == GL_TEXTURE_1D || t == GL_TEXTURE_1D_ARRAY; }
constexpr VkImageUsageFlags kSparseUsage = VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT;
constexpr uint32_t kIdentity = VK_COMPONENT_SWIZZLE_IDENTITY * 0x01010101u;

bool Possible(const VkImageCreateInfo& ci) {
    VkPhysicalDeviceImageFormatInfo2 fi{VK_STRUCTURE_TYPE_PHYSICAL_DEVICE_IMAGE_FORMAT_INFO_2};
    fi.format = ci.format, fi.type = ci.imageType, fi.tiling = ci.tiling, fi.usage = ci.usage, fi.flags = ci.flags;
    VkImageFormatProperties2 p{VK_STRUCTURE_TYPE_IMAGE_FORMAT_PROPERTIES_2};
    if (vk.GetPhysicalDeviceImageFormatProperties2(gDev.physical, &fi, &p) != VK_SUCCESS) return false;
    return p.imageFormatProperties.maxExtent.width >= ci.extent.width && p.imageFormatProperties.maxExtent.height >= ci.extent.height &&
           p.imageFormatProperties.maxExtent.depth >= ci.extent.depth && (p.imageFormatProperties.sampleCounts & ci.samples);
}
}  // namespace

// Of 3D textures the feature textureCompressionASTC_LDR promises nothing (Intel has none)
bool AstcVolumes() {
    if (!gDev.features.textureCompressionASTC_LDR) return false;
    VkImageCreateInfo ci{VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO};
    ci.imageType = VK_IMAGE_TYPE_3D, ci.extent = {128, 128, 128}, ci.mipLevels = ci.arrayLayers = 1, ci.samples = VK_SAMPLE_COUNT_1_BIT;
    ci.tiling = VK_IMAGE_TILING_OPTIMAL, ci.flags = VK_IMAGE_CREATE_MUTABLE_FORMAT_BIT;
    ci.usage = VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT;
    for (int f = VK_FORMAT_ASTC_4x4_UNORM_BLOCK; f <= VK_FORMAT_ASTC_12x12_SRGB_BLOCK; f++) {
        ci.format = (VkFormat)f;
        if (!Possible(ci)) return false;
    }
    return true;
}

bool SparsePage(const Format& f, VkExtent3D* texels) {
    if (!gDev.sparse3D) return false;
    VkSparseImageFormatProperties p[4];
    uint32_t n = 4;
    vk.GetPhysicalDeviceSparseImageFormatProperties(gDev.physical, f.vk, VK_IMAGE_TYPE_3D, VK_SAMPLE_COUNT_1_BIT, kSparseUsage, VK_IMAGE_TILING_OPTIMAL, &n, p);
    if (!n || !(p[0].aspectMask & VK_IMAGE_ASPECT_COLOR_BIT)) return false;
    // "in texels or compressed texel blocks": NVIDIA and AMD answer in texels, lavapipe in blocks. A page is 64 KB either way
    const VkExtent3D g = p[0].imageGranularity;
    const bool blocks = (size_t)g.width * g.height * g.depth * f.bytes <= 65536;
    *texels = {g.width * (blocks ? f.bw : 1), g.height * (blocks ? f.bh : 1), g.depth};
    return true;
}

void CommitPages(Image& im, VkOffset3D offset, VkExtent3D extent, bool commit) {
    const std::array<int32_t, 3> key{offset.x, offset.y, offset.z};
    const auto it = im.pages.find(key);
    if (!im.page.width || commit == (it != im.pages.end())) return;
    if (!commit) {
        BindPages(im.image, offset, extent, nullptr);
        Later([at = it->second] { Free(at); });
        im.pages.erase(it);
        return;
    }
    VkMemoryRequirements need = im.pageNeed;
    need.size = need.alignment * (extent.width / im.page.width) * (extent.height / im.page.height) * (extent.depth / im.page.depth);
    Allocation at;
    if (!Allocate(need, Mem::Device, true, &at)) return;
    BindPages(im.image, offset, extent, &at);
    im.pages.emplace(key, at);
}

std::shared_ptr<Texture> MakeTexture(GLenum target, GLsizei levels, GLenum internal, GLsizei w, GLsizei h, GLsizei d, GLsizei samples, bool sparse) {
    const Format* f = FormatOf(internal);
    if (!f || w < 1 || h < 1 || d < 1) {
        port::LogOnce(("vk-format-" + std::to_string(internal)).c_str(), "vk: no texture of format 0x%X, %dx%dx%d", internal, w, h, d);
        return nullptr;
    }
    auto im = std::make_shared<Image>();
    im->format = f;
    const bool depth = f->kind == Kind::Depth || f->kind == Kind::Stencil || f->kind == Kind::DepthStencil;
    im->type = Is1D(target) ? VK_IMAGE_TYPE_1D : target == GL_TEXTURE_3D ? VK_IMAGE_TYPE_3D : VK_IMAGE_TYPE_2D;
    im->w = (uint32_t)w, im->h = Is1D(target) ? 1 : (uint32_t)h, im->d = target == GL_TEXTURE_3D ? (uint32_t)d : 1;
    im->layers = target == GL_TEXTURE_1D_ARRAY ? (uint32_t)h : target == GL_TEXTURE_CUBE_MAP ? 6 : target == GL_TEXTURE_3D || target == GL_TEXTURE_1D ? 1 : (uint32_t)d;
    im->levels = (uint32_t)std::max(1, levels);
    uint32_t most = 1;
    while (std::max({im->w, im->h, im->d}) >> most) most++;
    im->levels = std::min(im->levels, most);
    im->samples = 1;
    while ((int)im->samples < samples) im->samples *= 2;
    im->aspects = !depth                            ? VK_IMAGE_ASPECT_COLOR_BIT
                  : f->kind == Kind::Depth          ? VK_IMAGE_ASPECT_DEPTH_BIT
                  : f->kind == Kind::Stencil        ? VK_IMAGE_ASPECT_STENCIL_BIT
                                                    : VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT;
    VkImageCreateInfo ci{VK_STRUCTURE_TYPE_IMAGE_CREATE_INFO};
    ci.imageType = im->type, ci.format = f->vk, ci.extent = {im->w, im->h, im->d};
    ci.mipLevels = im->levels, ci.arrayLayers = im->layers, ci.samples = (VkSampleCountFlagBits)im->samples;
    ci.tiling = VK_IMAGE_TILING_OPTIMAL, ci.sharingMode = VK_SHARING_MODE_EXCLUSIVE, ci.initialLayout = VK_IMAGE_LAYOUT_UNDEFINED;
    ci.usage = VK_IMAGE_USAGE_SAMPLED_BIT | VK_IMAGE_USAGE_TRANSFER_SRC_BIT | VK_IMAGE_USAGE_TRANSFER_DST_BIT;
    if (depth) ci.usage |= VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT;
    else ci.flags |= VK_IMAGE_CREATE_MUTABLE_FORMAT_BIT;
    if (im->type == VK_IMAGE_TYPE_2D && im->samples == 1 && im->w == im->h && im->layers >= 6) ci.flags |= VK_IMAGE_CREATE_CUBE_COMPATIBLE_BIT;
    if (sparse) ci.flags |= VK_IMAGE_CREATE_SPARSE_BINDING_BIT | VK_IMAGE_CREATE_SPARSE_RESIDENCY_BIT, ci.usage = kSparseUsage;
    const VkImageCreateFlags plain = ci.flags;
    const VkImageUsageFlags least = ci.usage;
    if (!depth && f->kind != Kind::Block && !sparse) {
        ci.flags |= VK_IMAGE_CREATE_EXTENDED_USAGE_BIT;  // for views in another format
        if (im->type == VK_IMAGE_TYPE_3D) ci.flags |= VK_IMAGE_CREATE_2D_ARRAY_COMPATIBLE_BIT;
        ci.usage |= VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT;
        if (im->samples == 1 || gDev.features.shaderStorageImageMultisample) ci.usage |= VK_IMAGE_USAGE_STORAGE_BIT;
        if (!Possible(ci)) ci.usage &= ~(VkImageUsageFlags)VK_IMAGE_USAGE_STORAGE_BIT;
        if (!Possible(ci)) ci.usage = least | (f->color ? VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT : 0);
        if (!Possible(ci)) ci.usage = least, ci.flags = plain;
    }
    if (!Possible(ci)) {
        port::Log("vk: the device has no texture of format 0x%X, %ux%ux%u, %u samples", internal, im->w, im->h, std::max(im->d, im->layers), im->samples);
        return nullptr;
    }
    im->usage = ci.usage;
    if (!Ok(vk.CreateImage(gDev.device, &ci, nullptr, &im->image), "vkCreateImage")) return nullptr;
    VkMemoryRequirements need;
    vk.GetImageMemoryRequirements(gDev.device, im->image, &need);
    if (sparse) {
        VkSparseImageMemoryRequirements part[2];
        uint32_t parts = 2;
        vk.GetImageSparseMemoryRequirements(gDev.device, im->image, &parts, part);
        if (!parts || !SparsePage(*f, &im->page) || part[0].imageMipTailFirstLod < im->levels) {
            port::Log("vk: a sparse volume of format 0x%X, %ux%ux%u has a part that cannot be bound by page", internal, im->w, im->h, im->d);
            return nullptr;
        }
        im->pageNeed = need;
        port::LogOnce("vk-sparse", "vk: light volumes take memory by page, %ux%ux%u texels each (MP4_VKNOSPARSE=1: all of it)", im->page.width, im->page.height, im->page.depth);
    } else {
        if (!Allocate(need, Mem::Device, true, &im->at)) return nullptr;
        if (!Ok(vk.BindImageMemory(gDev.device, im->image, im->at.memory, im->at.offset), "vkBindImageMemory")) return nullptr;
    }
    VkImageMemoryBarrier2 b{VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER_2};
    b.dstStageMask = VK_PIPELINE_STAGE_2_ALL_COMMANDS_BIT, b.dstAccessMask = VK_ACCESS_2_MEMORY_READ_BIT | VK_ACCESS_2_MEMORY_WRITE_BIT;
    b.newLayout = VK_IMAGE_LAYOUT_GENERAL, b.srcQueueFamilyIndex = b.dstQueueFamilyIndex = VK_QUEUE_FAMILY_IGNORED;
    b.image = im->image, b.subresourceRange = {im->aspects, 0, VK_REMAINING_MIP_LEVELS, 0, VK_REMAINING_ARRAY_LAYERS};
    VkDependencyInfo di{VK_STRUCTURE_TYPE_DEPENDENCY_INFO};
    di.imageMemoryBarrierCount = 1, di.pImageMemoryBarriers = &b;
    vk.CmdPipelineBarrier2(Early(), &di);
    im->track.used = BatchNumber();
    im->fresh = (im->usage & (VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT | VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT | VK_IMAGE_USAGE_STORAGE_BIT)) != 0;
    {
        std::lock_guard<std::mutex> lock(Images().lock);
        Images().all.insert(im.get());
    }
    auto t = std::make_shared<Texture>();
    t->target = target, t->format = f, t->levels = im->levels, t->layers = im->layers;
    t->image = std::move(im);
    return t;
}

std::shared_ptr<Texture> MakeView(const Texture& of, GLenum target, const Format* f, uint32_t level, uint32_t levels, uint32_t layer, uint32_t layers) {
    if (!f || !of.image || level >= of.levels || layer >= of.layers) return nullptr;
    if (!Compatible(*of.image->format, *f)) return nullptr;
    if ((target == GL_TEXTURE_3D) != (of.image->type == VK_IMAGE_TYPE_3D) || Is1D(target) != (of.image->type == VK_IMAGE_TYPE_1D)) return nullptr;
    const bool ms = target == GL_TEXTURE_2D_MULTISAMPLE || target == GL_TEXTURE_2D_MULTISAMPLE_ARRAY;
    if (ms != (of.target == GL_TEXTURE_2D_MULTISAMPLE || of.target == GL_TEXTURE_2D_MULTISAMPLE_ARRAY)) return nullptr;
    layers = std::min(layers, of.layers - layer);
    const bool cube = target == GL_TEXTURE_CUBE_MAP || target == GL_TEXTURE_CUBE_MAP_ARRAY;
    if (cube && (of.image->w != of.image->h || of.image->layers < 6 || layers < 6)) return nullptr;
    if (target == GL_TEXTURE_CUBE_MAP) layers = 6;
    else if (cube) layers -= layers % 6;
    else if (target == GL_TEXTURE_2D || target == GL_TEXTURE_1D || target == GL_TEXTURE_3D || target == GL_TEXTURE_2D_MULTISAMPLE) layers = 1;
    auto t = std::make_shared<Texture>();
    t->target = target, t->format = f, t->image = of.image;
    t->level = of.level + level, t->levels = std::min(levels, of.levels - level), t->layer = of.layer + layer, t->layers = layers;
    return t;
}

VkImageView Texture::Sampled(bool plain) {
    if (sampled[plain]) return sampled[plain];
    ViewKey k;
    std::memset(&k, 0, sizeof(k));
    k.format = plain ? format->plain : format->vk, k.type = ViewType(target), k.aspect = image->aspects;
    if (k.aspect == (VK_IMAGE_ASPECT_DEPTH_BIT | VK_IMAGE_ASPECT_STENCIL_BIT)) k.aspect = stencil ? VK_IMAGE_ASPECT_STENCIL_BIT : VK_IMAGE_ASPECT_DEPTH_BIT;
    k.level = level, k.levels = levels, k.layer = layer, k.layers = layers, k.usage = VK_IMAGE_USAGE_SAMPLED_BIT;
    for (int i = 0; i < 4; i++) {
        uint32_t s;
        switch (swizzle[i]) {
        case GL_RED: s = VK_COMPONENT_SWIZZLE_R; break;
        case GL_GREEN: s = VK_COMPONENT_SWIZZLE_G; break;
        case GL_BLUE: s = VK_COMPONENT_SWIZZLE_B; break;
        case GL_ALPHA: s = format->noAlpha ? VK_COMPONENT_SWIZZLE_ONE : VK_COMPONENT_SWIZZLE_A; break;
        case GL_ONE: s = VK_COMPONENT_SWIZZLE_ONE; break;
        default: s = VK_COMPONENT_SWIZZLE_ZERO; break;
        }
        if (k.aspect != VK_IMAGE_ASPECT_COLOR_BIT && s != VK_COMPONENT_SWIZZLE_R && s != VK_COMPONENT_SWIZZLE_ZERO)  // (D, 0, 0, 1)
            s = s == VK_COMPONENT_SWIZZLE_G || s == VK_COMPONENT_SWIZZLE_B ? VK_COMPONENT_SWIZZLE_ZERO : VK_COMPONENT_SWIZZLE_ONE;
        k.swizzle |= s << (8 * i);
    }
    return sampled[plain] = image->View(k);
}

VkImageView Texture::Target(uint32_t l, int z, VkFormat f, uint32_t* count) {
    ViewKey k;
    std::memset(&k, 0, sizeof(k));
    k.format = f, k.aspect = image->aspects, k.swizzle = kIdentity, k.level = level + l, k.levels = 1;
    k.usage = image->aspects == VK_IMAGE_ASPECT_COLOR_BIT ? VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT : VK_IMAGE_USAGE_DEPTH_STENCIL_ATTACHMENT_BIT;
    k.layer = layer + (uint32_t)std::max(0, z);
    k.layers = z >= 0 ? 1 : Depth(l);
    *count = k.layers;
    k.type = Is1D(target) ? (k.layers > 1 ? VK_IMAGE_VIEW_TYPE_1D_ARRAY : VK_IMAGE_VIEW_TYPE_1D) : k.layers > 1 ? VK_IMAGE_VIEW_TYPE_2D_ARRAY : VK_IMAGE_VIEW_TYPE_2D;
    return image->View(k);
}

VkImageView Texture::Storage(uint32_t l, int z, VkFormat f, GLenum want) {
    ViewKey k;
    std::memset(&k, 0, sizeof(k));
    k.format = f, k.aspect = VK_IMAGE_ASPECT_COLOR_BIT, k.swizzle = kIdentity, k.level = level + l, k.levels = 1;
    k.usage = VK_IMAGE_USAGE_STORAGE_BIT, k.type = ViewType(want), k.layer = layer, k.layers = layers;
    if (want == GL_TEXTURE_3D) k.layer = 0, k.layers = 1;
    else if (z >= 0) k.layer += (uint32_t)z, k.layers = 1;
    if (want == GL_TEXTURE_2D || want == GL_TEXTURE_1D) k.layers = 1;
    if (want == GL_TEXTURE_CUBE_MAP) k.layers = 6;
    return image->View(k);
}

// ============================================================================ samplers

void Sampler::Changed() {
    for (VkSampler& m : made) m = VK_NULL_HANDLE;  // it stays in Get's table
}

VkSampler Sampler::Get(bool compare, bool nearest) {
    VkSampler& m = made[(compare ? 1 : 0) | (nearest ? 2 : 0)];
    if (m) return m;
    auto wrap = [](GLenum w) {
        switch (w) {
        case GL_REPEAT: return VK_SAMPLER_ADDRESS_MODE_REPEAT;
        case GL_MIRRORED_REPEAT: return VK_SAMPLER_ADDRESS_MODE_MIRRORED_REPEAT;
        case GL_CLAMP_TO_BORDER: return VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_BORDER;
        case GL_MIRROR_CLAMP_TO_EDGE:
            return gDev.mirrorClamp ? VK_SAMPLER_ADDRESS_MODE_MIRROR_CLAMP_TO_EDGE : VK_SAMPLER_ADDRESS_MODE_MIRRORED_REPEAT;
        default: return VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_EDGE;
        }
    };
    VkSamplerCreateInfo ci{VK_STRUCTURE_TYPE_SAMPLER_CREATE_INFO};
    ci.magFilter = s.mag == GL_LINEAR && !nearest ? VK_FILTER_LINEAR : VK_FILTER_NEAREST;
    const bool minLinear = s.min == GL_LINEAR || s.min == GL_LINEAR_MIPMAP_NEAREST || s.min == GL_LINEAR_MIPMAP_LINEAR;
    ci.minFilter = minLinear && !nearest ? VK_FILTER_LINEAR : VK_FILTER_NEAREST;
    const bool mips = s.min != GL_NEAREST && s.min != GL_LINEAR;
    const bool between = s.min == GL_NEAREST_MIPMAP_LINEAR || s.min == GL_LINEAR_MIPMAP_LINEAR;
    ci.mipmapMode = between && !nearest ? VK_SAMPLER_MIPMAP_MODE_LINEAR : VK_SAMPLER_MIPMAP_MODE_NEAREST;
    ci.addressModeU = wrap(s.wrap[0]), ci.addressModeV = wrap(s.wrap[1]), ci.addressModeW = wrap(s.wrap[2]);
    const auto& limits = gDev.props.limits;
    ci.mipLodBias = std::clamp(s.bias, -limits.maxSamplerLodBias, limits.maxSamplerLodBias);
    if (gDev.features.samplerAnisotropy && s.anisotropy > 1 && !nearest)
        ci.anisotropyEnable = VK_TRUE, ci.maxAnisotropy = std::min(s.anisotropy, limits.maxSamplerAnisotropy);
    ci.compareEnable = compare, ci.compareOp = Compare(s.compareFunc);
    // without mipmaps the level is the first one, and only the choice between min and mag filter is left of the LOD
    ci.minLod = mips ? std::max(0.0f, s.minLod) : 0, ci.maxLod = mips ? std::max(ci.minLod, s.maxLod) : 0.25f;
    const bool bordered = ci.addressModeU == VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_BORDER ||
                          ci.addressModeV == VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_BORDER || ci.addressModeW == VK_SAMPLER_ADDRESS_MODE_CLAMP_TO_BORDER;
    VkSamplerCustomBorderColorCreateInfoEXT custom{VK_STRUCTURE_TYPE_SAMPLER_CUSTOM_BORDER_COLOR_CREATE_INFO_EXT};
    const bool whole = s.borderKind != 0;
    float c[4];
    for (int i = 0; i < 4; i++) c[i] = whole ? (float)s.border.i[i] : s.border.f[i];
    auto is = [&](float rgb, float a) { return c[0] == rgb && c[1] == rgb && c[2] == rgb && c[3] == a; };
    if (bordered) {
        if (is(0, 0)) ci.borderColor = whole ? VK_BORDER_COLOR_INT_TRANSPARENT_BLACK : VK_BORDER_COLOR_FLOAT_TRANSPARENT_BLACK;
        else if (is(0, 1)) ci.borderColor = whole ? VK_BORDER_COLOR_INT_OPAQUE_BLACK : VK_BORDER_COLOR_FLOAT_OPAQUE_BLACK;
        else if (is(1, 1)) ci.borderColor = whole ? VK_BORDER_COLOR_INT_OPAQUE_WHITE : VK_BORDER_COLOR_FLOAT_OPAQUE_WHITE;
        else if (gDev.customBorder) {
            ci.borderColor = whole ? VK_BORDER_COLOR_INT_CUSTOM_EXT : VK_BORDER_COLOR_FLOAT_CUSTOM_EXT;
            std::memcpy(&custom.customBorderColor, &s.border, 16);
            ci.pNext = &custom;
        } else {
            ci.borderColor = c[3] < 0.5f ? VK_BORDER_COLOR_FLOAT_TRANSPARENT_BLACK
                             : c[0] + c[1] + c[2] < 1.5f ? VK_BORDER_COLOR_FLOAT_OPAQUE_BLACK : VK_BORDER_COLOR_FLOAT_OPAQUE_WHITE;
        }
    }
    VkSamplerReductionModeCreateInfo reduction{VK_STRUCTURE_TYPE_SAMPLER_REDUCTION_MODE_CREATE_INFO};
    if (gDev.minmax && !compare && (s.reduction == GL_MIN || s.reduction == GL_MAX)) {
        reduction.reductionMode = s.reduction == GL_MIN ? VK_SAMPLER_REDUCTION_MODE_MIN : VK_SAMPLER_REDUCTION_MODE_MAX;
        reduction.pNext = ci.pNext, ci.pNext = &reduction;
        ci.anisotropyEnable = VK_FALSE;
    }
    // Every kind is made once and kept: there are few, a device has room for few, and a blit asks for one each time (lavapipe
    // waits for the GPU to make one)
    static std::map<std::array<uint32_t, 20>, VkSampler> all;
    std::array<uint32_t, 20> key{(uint32_t)ci.magFilter, (uint32_t)ci.minFilter, (uint32_t)ci.mipmapMode, (uint32_t)ci.addressModeU, (uint32_t)ci.addressModeV,
                                 (uint32_t)ci.addressModeW, std::bit_cast<uint32_t>(ci.mipLodBias), ci.anisotropyEnable, std::bit_cast<uint32_t>(ci.maxAnisotropy),
                                 ci.compareEnable, (uint32_t)ci.compareOp, std::bit_cast<uint32_t>(ci.minLod), std::bit_cast<uint32_t>(ci.maxLod),
                                 (uint32_t)ci.borderColor, (uint32_t)reduction.reductionMode};
    std::memcpy(&key[15], &custom.customBorderColor, 16);
    std::lock_guard<std::recursive_mutex> lock(gLock);
    VkSampler& made = all[key];
    if (!made) Ok(vk.CreateSampler(gDev.device, &ci, nullptr, &made), "vkCreateSampler");
    return m = made;
}

// ============================================================================ framebuffers

const Targets& Framebuffer::Get(bool srgb) {
    Targets& t = targets[srgb];
    if (made[srgb] == version) return t;
    made[srgb] = version;
    t = Targets();
    bool any = false;
    auto size = [&](const Attachment& a, uint32_t layers) {
        const uint32_t w = a.texture->Width(a.level), h = a.texture->target == GL_TEXTURE_1D_ARRAY ? 1 : a.texture->Height(a.level);
        t.w = any ? std::min(t.w, w) : w, t.h = any ? std::min(t.h, h) : h, t.layers = any ? std::min(t.layers, layers) : layers;
        t.samples = a.texture->image->samples;
        any = true;
    };
    for (int i = 0; i < 8; i++) {
        if (draw[i] < GL_COLOR_ATTACHMENT0 || draw[i] > GL_COLOR_ATTACHMENT0 + 7) continue;
        const Attachment& a = color[draw[i] - GL_COLOR_ATTACHMENT0];
        if (!a.texture || !a.texture->image || a.level >= a.texture->levels) continue;
        const Format* f = a.texture->format;
        if (!f->color || !(a.texture->image->usage & VK_IMAGE_USAGE_COLOR_ATTACHMENT_BIT)) {
            port::LogOnce(("vk-target-" + std::to_string(f->gl)).c_str(), "vk: cannot draw to format 0x%X", f->gl);
            continue;
        }
        uint32_t layers;
        t.view[i] = srgb ? f->vk : f->plain;
        t.colorView[i] = a.texture->Target(a.level, a.layer, t.view[i], &layers);
        t.color[i] = a.texture->image, t.format[i] = f, t.written |= 1u << i;
        size(a, layers);
    }
    const Attachment& a = depth.texture ? depth : stencil;
    if (a.texture && a.texture->image && a.texture->image->aspects != VK_IMAGE_ASPECT_COLOR_BIT && a.level < a.texture->levels) {
        uint32_t layers;
        t.depthView = a.texture->Target(a.level, a.layer, a.texture->format->vk, &layers);
        t.depth = a.texture->image;
        size(a, layers);
    }
    if (!any) t.w = (uint32_t)width, t.h = (uint32_t)height;
    return t;
}

// ============================================================================ programs

void Program::Finish() {
    if (!job) return;
    job->Wait();
    p = std::move(job->result);
    if ((parts = std::move(job->parts))) modules = parts->modules, layout = parts->layout;
    shaders.clear();
    push.assign(p.pushSize, 0);
    blockIndex.clear();
    for (size_t i = 0; i < p.slots.size(); i++)
        if (p.slots[i].type == Slot::Uniforms) blockIndex.push_back((uint32_t)i);
    StartCompute(*this);
    job.reset();  // last: Ready looks at it without the lock
}

namespace {
void End(std::atomic<int>& state) {  // a thread that makes one reads the program
    int waits = Line::kWaits;
    nvn::HitchTimer hitch(nvn::gl::kHitchPipeline, 0);
    if (!state.compare_exchange_strong(waits, Line::kDone)) state.wait(Line::kRuns);
}
void Destroy(std::vector<VkPipeline> all) {
    all.erase(std::remove(all.begin(), all.end(), (VkPipeline)VK_NULL_HANDLE), all.end());
    if (all.empty()) return;
    Later([all = std::move(all)] {
        for (VkPipeline line : all) vk.DestroyPipeline(gDev.device, line, nullptr);
    });
}
}  // namespace

Program::~Program() {
    std::vector<VkPipeline> all;
    for (const auto& [key, l] : pipelines) End(l->state), End(l->wholeState), all.push_back(l->line), all.push_back(l->whole);
    for (const auto& [key, l] : ahead) End(l->state), all.push_back(l->line);
    if (compute) End(compute->state), all.push_back(compute->line);
    if (!parts)
        for (VkShaderModule m : modules) vk.DestroyShaderModule(gDev.device, m, nullptr);
    Destroy(std::move(all));
}

Parts::~Parts() {  // threads that compile them hold a reference
    std::vector<VkPipeline> all{pixel.line};
    for (const auto& f : front) all.push_back(f.second->line);
    for (VkShaderModule m : modules) vk.DestroyShaderModule(gDev.device, m, nullptr);
    Destroy(std::move(all));
}

}  // namespace port::vk
