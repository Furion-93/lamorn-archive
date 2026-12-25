// OpenGL's formats as Vulkan's, and texels between the two. See VkFormats.h.
#include "VkFormats.h"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <unordered_map>

namespace port::vk {
namespace {

bool Supports(VkFormat f, VkFormatFeatureFlags2 need) {
    VkFormatProperties3 p3{VK_STRUCTURE_TYPE_FORMAT_PROPERTIES_3};
    VkFormatProperties2 p{VK_STRUCTURE_TYPE_FORMAT_PROPERTIES_2, &p3};
    vk.GetPhysicalDeviceFormatProperties2(gDev.physical, f, &p);
    return (p3.optimalTilingFeatures & need) == need;
}

const std::unordered_map<GLenum, Format>& Table() {
    static const std::unordered_map<GLenum, Format> table = [] {
        std::unordered_map<GLenum, Format> t;
        auto add = [&](GLenum gl, VkFormat f, Kind kind, GLenum format, GLenum type, VkFormat plain = VK_FORMAT_UNDEFINED, bool noAlpha = false) {
            Format e;
            e.gl = gl, e.vk = f, e.kind = kind, e.format = format, e.type = type, e.noAlpha = noAlpha;
            e.plain = plain ? plain : f;
            e.bytes = (uint8_t)TexelBytes(format, type);
            t[gl] = e;
        };
        const Kind F = Kind::Float, U = Kind::Uint, I = Kind::Int;
#define FOUR(bits, suffix, vkName, kind, type)                                                                          \
    add(GL_R##bits##suffix, VK_FORMAT_R##bits##_##vkName, kind, kind == F ? GL_RED : GL_RED_INTEGER, type);              \
    add(GL_RG##bits##suffix, VK_FORMAT_R##bits##G##bits##_##vkName, kind, kind == F ? GL_RG : GL_RG_INTEGER, type);      \
    add(GL_RGB##bits##suffix, VK_FORMAT_R##bits##G##bits##B##bits##A##bits##_##vkName, kind,                             \
        kind == F ? GL_RGBA : GL_RGBA_INTEGER, type, VK_FORMAT_UNDEFINED, true);                                         \
    add(GL_RGBA##bits##suffix, VK_FORMAT_R##bits##G##bits##B##bits##A##bits##_##vkName, kind,                            \
        kind == F ? GL_RGBA : GL_RGBA_INTEGER, type);
        FOUR(8, , UNORM, F, GL_UNSIGNED_BYTE)
        FOUR(8, _SNORM, SNORM, F, GL_BYTE)
        FOUR(8, UI, UINT, U, GL_UNSIGNED_BYTE)
        FOUR(8, I, SINT, I, GL_BYTE)
        FOUR(16, F, SFLOAT, F, GL_HALF_FLOAT)
        FOUR(16, , UNORM, F, GL_UNSIGNED_SHORT)
        FOUR(16, _SNORM, SNORM, F, GL_SHORT)
        FOUR(16, UI, UINT, U, GL_UNSIGNED_SHORT)
        FOUR(16, I, SINT, I, GL_SHORT)
        FOUR(32, F, SFLOAT, F, GL_FLOAT)
        FOUR(32, UI, UINT, U, GL_UNSIGNED_INT)
        FOUR(32, I, SINT, I, GL_INT)
#undef FOUR
        add(GL_SRGB8_ALPHA8, VK_FORMAT_R8G8B8A8_SRGB, F, GL_RGBA, GL_UNSIGNED_BYTE, VK_FORMAT_R8G8B8A8_UNORM);
        add(GL_RGBA4, VK_FORMAT_A4B4G4R4_UNORM_PACK16, F, GL_RGBA, GL_UNSIGNED_SHORT_4_4_4_4_REV);
        add(GL_RGB5_A1, VK_FORMAT_A1R5G5B5_UNORM_PACK16, F, GL_BGRA, GL_UNSIGNED_SHORT_1_5_5_5_REV);
        add(GL_RGB565, VK_FORMAT_R5G6B5_UNORM_PACK16, F, GL_RGB, GL_UNSIGNED_SHORT_5_6_5);
        add(GL_RGB10_A2, VK_FORMAT_A2B10G10R10_UNORM_PACK32, F, GL_RGBA, GL_UNSIGNED_INT_2_10_10_10_REV);
        add(GL_RGB10_A2UI, VK_FORMAT_A2B10G10R10_UINT_PACK32, U, GL_RGBA_INTEGER, GL_UNSIGNED_INT_2_10_10_10_REV);
        add(GL_R11F_G11F_B10F, VK_FORMAT_B10G11R11_UFLOAT_PACK32, F, GL_RGB, GL_UNSIGNED_INT_10F_11F_11F_REV);
        add(GL_RGB9_E5, VK_FORMAT_E5B9G9R9_UFLOAT_PACK32, F, GL_RGB, GL_UNSIGNED_INT_5_9_9_9_REV);
        const VkFormatFeatureFlags2 kDepth = VK_FORMAT_FEATURE_2_DEPTH_STENCIL_ATTACHMENT_BIT | VK_FORMAT_FEATURE_2_SAMPLED_IMAGE_BIT;
        const VkFormat both = Supports(VK_FORMAT_D24_UNORM_S8_UINT, kDepth) ? VK_FORMAT_D24_UNORM_S8_UINT : VK_FORMAT_D32_SFLOAT_S8_UINT;
        add(GL_DEPTH_COMPONENT16, VK_FORMAT_D16_UNORM, Kind::Depth, GL_DEPTH_COMPONENT, GL_UNSIGNED_SHORT);
        add(GL_DEPTH_COMPONENT32F, VK_FORMAT_D32_SFLOAT, Kind::Depth, GL_DEPTH_COMPONENT, GL_FLOAT);
        add(GL_DEPTH24_STENCIL8, both, Kind::DepthStencil, GL_DEPTH_STENCIL, GL_UNSIGNED_INT_24_8);
        add(GL_DEPTH32F_STENCIL8, VK_FORMAT_D32_SFLOAT_S8_UINT, Kind::DepthStencil, GL_DEPTH_STENCIL, GL_FLOAT_32_UNSIGNED_INT_24_8_REV);
        if (Supports(VK_FORMAT_S8_UINT, kDepth)) add(GL_STENCIL_INDEX8, VK_FORMAT_S8_UINT, Kind::Stencil, GL_STENCIL_INDEX, GL_UNSIGNED_BYTE);
        auto block = [&](GLenum gl, VkFormat f, int bytes, int bw = 4, int bh = 4) {
            if (!Supports(f, VK_FORMAT_FEATURE_2_SAMPLED_IMAGE_BIT)) return;
            Format e;
            e.gl = gl, e.vk = e.plain = f, e.kind = Kind::Block, e.bytes = (uint8_t)bytes, e.bw = (uint8_t)bw, e.bh = (uint8_t)bh;
            t[gl] = e;
        };
        block(GL_COMPRESSED_RGB_S3TC_DXT1_EXT, VK_FORMAT_BC1_RGB_UNORM_BLOCK, 8);
        block(GL_COMPRESSED_RGBA_S3TC_DXT1_EXT, VK_FORMAT_BC1_RGBA_UNORM_BLOCK, 8);
        block(GL_COMPRESSED_RGBA_S3TC_DXT3_EXT, VK_FORMAT_BC2_UNORM_BLOCK, 16);
        block(GL_COMPRESSED_RGBA_S3TC_DXT5_EXT, VK_FORMAT_BC3_UNORM_BLOCK, 16);
        block(0x8C4C, VK_FORMAT_BC1_RGB_SRGB_BLOCK, 8);
        block(0x8C4D, VK_FORMAT_BC1_RGBA_SRGB_BLOCK, 8);
        block(0x8C4E, VK_FORMAT_BC2_SRGB_BLOCK, 16);
        block(0x8C4F, VK_FORMAT_BC3_SRGB_BLOCK, 16);
        block(GL_COMPRESSED_RED_RGTC1, VK_FORMAT_BC4_UNORM_BLOCK, 8);
        block(GL_COMPRESSED_SIGNED_RED_RGTC1, VK_FORMAT_BC4_SNORM_BLOCK, 8);
        block(GL_COMPRESSED_RG_RGTC2, VK_FORMAT_BC5_UNORM_BLOCK, 16);
        block(GL_COMPRESSED_SIGNED_RG_RGTC2, VK_FORMAT_BC5_SNORM_BLOCK, 16);
        block(GL_COMPRESSED_RGBA_BPTC_UNORM, VK_FORMAT_BC7_UNORM_BLOCK, 16);
        block(GL_COMPRESSED_SRGB_ALPHA_BPTC_UNORM, VK_FORMAT_BC7_SRGB_BLOCK, 16);
        block(GL_COMPRESSED_RGB_BPTC_SIGNED_FLOAT, VK_FORMAT_BC6H_SFLOAT_BLOCK, 16);
        block(GL_COMPRESSED_RGB_BPTC_UNSIGNED_FLOAT, VK_FORMAT_BC6H_UFLOAT_BLOCK, 16);
        static const uint8_t foot[14][2] = {{4, 4}, {5, 4}, {5, 5}, {6, 5}, {6, 6}, {8, 5}, {8, 6}, {8, 8}, {10, 5}, {10, 6}, {10, 8}, {10, 10}, {12, 10}, {12, 12}};
        for (int i = 0; i < 14; i++) {
            block((GLenum)(0x93B0 + i), (VkFormat)(VK_FORMAT_ASTC_4x4_UNORM_BLOCK + 2 * i), 16, foot[i][0], foot[i][1]);
            block((GLenum)(0x93D0 + i), (VkFormat)(VK_FORMAT_ASTC_4x4_SRGB_BLOCK + 2 * i), 16, foot[i][0], foot[i][1]);
        }
        for (auto& [gl, e] : t) {
            e.color = Supports(e.vk, VK_FORMAT_FEATURE_2_COLOR_ATTACHMENT_BIT);
            e.storage = Supports(e.plain, VK_FORMAT_FEATURE_2_STORAGE_IMAGE_BIT);
            e.blend = Supports(e.vk, VK_FORMAT_FEATURE_2_COLOR_ATTACHMENT_BLEND_BIT);
            e.linear = Supports(e.vk, VK_FORMAT_FEATURE_2_SAMPLED_IMAGE_FILTER_LINEAR_BIT);
        }
        return t;
    }();
    return table;
}

float HalfToFloat(uint16_t h) {
    const uint32_t sign = (uint32_t)(h & 0x8000) << 16, exp = h >> 10 & 31, man = h & 0x3FF;
    uint32_t bits;
    if (exp == 31) bits = sign | 0x7F800000u | man << 13;
    else if (exp) bits = sign | (exp + 112) << 23 | man << 13;
    else {
        const float v = (float)man * (1.0f / 16777216.0f);
        return sign ? -v : v;
    }
    float f;
    std::memcpy(&f, &bits, 4);
    return f;
}
uint16_t FloatToHalf(float f) {
    uint32_t b;
    std::memcpy(&b, &f, 4);
    const uint16_t sign = (uint16_t)(b >> 16 & 0x8000);
    b &= 0x7FFFFFFF;
    if (b > 0x7F800000) return sign | 0x7E00;
    if (b >= 0x477FF000) return sign | 0x7C00;
    if (b < 0x38800000) return (uint16_t)(sign | (uint16_t)std::lrint(std::fabs(f) * 16777216.0f));
    b += 0xC8000000u;  // exponent 127 -> 15
    const uint32_t rest = b & 0x1FFF;
    b >>= 13;
    if (rest > 0x1000 || (rest == 0x1000 && (b & 1))) b++;
    return (uint16_t)(sign | b);
}
float SmallFloat(uint32_t v, int mantissa) {  // unsigned, 5 bits of exponent
    const uint32_t exp = v >> mantissa, man = v & ((1u << mantissa) - 1);
    if (exp == 31) return man ? NAN : INFINITY;
    return exp ? std::ldexp((float)(man | 1u << mantissa), (int)exp - 15 - mantissa) : std::ldexp((float)man, -14 - mantissa);
}
uint32_t ToSmallFloat(double v, int mantissa) {
    const uint16_t h = FloatToHalf((float)v);
    if ((h & 0x7FFF) > 0x7C00) return (31u << mantissa) | 1;
    if (h & 0x8000) return 0;
    return (uint32_t)h >> (10 - mantissa);
}

struct Layout {
    int n = 0;                   // components
    uint8_t at[4] = {0, 1, 2, 3};  // where in the memory's order R, G, B, A are taken from
    bool integer = false;
};
Layout LayoutOf(GLenum format) {
    switch (format) {
    case GL_RED: case GL_DEPTH_COMPONENT: return {1};
    case GL_STENCIL_INDEX: return {1, {0, 1, 2, 3}, true};
    case GL_RG: return {2};
    case GL_RGB: return {3};
    case GL_RGBA: return {4};
    case GL_BGR: return {3, {2, 1, 0, 3}};
    case GL_BGRA: return {4, {2, 1, 0, 3}};
    case GL_RED_INTEGER: return {1, {0, 1, 2, 3}, true};
    case GL_RG_INTEGER: return {2, {0, 1, 2, 3}, true};
    case GL_RGB_INTEGER: return {3, {0, 1, 2, 3}, true};
    case GL_RGBA_INTEGER: return {4, {0, 1, 2, 3}, true};
    case GL_BGRA_INTEGER: return {4, {2, 1, 0, 3}, true};
    default: return {};
    }
}
struct Packed {  // bits of the first to the fourth component, from the lowest bit on
    int bytes = 0;
    uint8_t bits[4] = {};
    bool reversed = false;  // the first component is in the highest bits
};
Packed PackedOf(GLenum type) {
    switch (type) {
    case GL_UNSIGNED_SHORT_4_4_4_4_REV: return {2, {4, 4, 4, 4}};
    case GL_UNSIGNED_SHORT_4_4_4_4: return {2, {4, 4, 4, 4}, true};
    case GL_UNSIGNED_SHORT_1_5_5_5_REV: return {2, {5, 5, 5, 1}};
    case GL_UNSIGNED_SHORT_5_5_5_1: return {2, {5, 5, 5, 1}, true};
    case GL_UNSIGNED_SHORT_5_6_5_REV: return {2, {5, 6, 5, 0}};
    case GL_UNSIGNED_SHORT_5_6_5: return {2, {5, 6, 5, 0}, true};
    case GL_UNSIGNED_INT_2_10_10_10_REV: return {4, {10, 10, 10, 2}};
    default: return {};
    }
}
int ComponentBytes(GLenum type) {
    switch (type) {
    case GL_UNSIGNED_BYTE: case GL_BYTE: return 1;
    case GL_UNSIGNED_SHORT: case GL_SHORT: case GL_HALF_FLOAT: return 2;
    case GL_UNSIGNED_INT: case GL_INT: case GL_FLOAT: return 4;
    default: return 0;
    }
}

template <typename T>
T Get(const uint8_t* p) {
    T v;
    std::memcpy(&v, p, sizeof(T));
    return v;
}
template <typename T>
void Put(uint8_t* p, T v) { std::memcpy(p, &v, sizeof(T)); }

double Component(GLenum type, bool integer, const uint8_t* p) {
    switch (type) {
    case GL_UNSIGNED_BYTE: return integer ? *p : *p / 255.0;
    case GL_BYTE: return integer ? (double)(int8_t)*p : std::max((int8_t)*p / 127.0, -1.0);
    case GL_UNSIGNED_SHORT: return integer ? Get<uint16_t>(p) : Get<uint16_t>(p) / 65535.0;
    case GL_SHORT: return integer ? (double)Get<int16_t>(p) : std::max(Get<int16_t>(p) / 32767.0, -1.0);
    case GL_HALF_FLOAT: return HalfToFloat(Get<uint16_t>(p));
    case GL_UNSIGNED_INT: return integer ? Get<uint32_t>(p) : Get<uint32_t>(p) / 4294967295.0;
    case GL_INT: return integer ? (double)Get<int32_t>(p) : std::max(Get<int32_t>(p) / 2147483647.0, -1.0);
    default: return Get<float>(p);
    }
}
double Norm(double v, double lo, double most) { return std::nearbyint(std::clamp(v == v ? v : 0.0, lo, 1.0) * most); }
double Whole(double v, double lo, double hi) { return std::clamp(v == v ? v : 0.0, lo, hi); }
void SetComponent(GLenum type, bool integer, uint8_t* p, double v) {
    switch (type) {
    case GL_UNSIGNED_BYTE: *p = (uint8_t)(integer ? Whole(v, 0, 255) : Norm(v, 0, 255)); break;
    case GL_BYTE: *p = (uint8_t)(int8_t)(integer ? Whole(v, -128, 127) : Norm(v, -1, 127)); break;
    case GL_UNSIGNED_SHORT: Put(p, (uint16_t)(integer ? Whole(v, 0, 65535) : Norm(v, 0, 65535))); break;
    case GL_SHORT: Put(p, (int16_t)(integer ? Whole(v, -32768, 32767) : Norm(v, -1, 32767))); break;
    case GL_HALF_FLOAT: Put(p, FloatToHalf((float)v)); break;
    case GL_UNSIGNED_INT: Put(p, (uint32_t)(integer ? Whole(v, 0, 4294967295.0) : Norm(v, 0, 4294967295.0))); break;
    case GL_INT: Put(p, (int32_t)(integer ? Whole(v, -2147483648.0, 2147483647.0) : Norm(v, -1, 2147483647.0))); break;
    default: Put(p, (float)v); break;
    }
}

bool Read(GLenum type, const Layout& l, const uint8_t* p, double out[4]) {
    double c[4] = {0, 0, 0, 1};
    if (const Packed k = PackedOf(type); k.bytes) {
        const uint32_t v = k.bytes == 2 ? Get<uint16_t>(p) : Get<uint32_t>(p);
        int at = k.reversed ? k.bytes * 8 : 0;
        for (int i = 0; i < 4 && k.bits[i]; i++) {
            if (k.reversed) at -= k.bits[i];
            const uint32_t most = (1u << k.bits[i]) - 1, x = v >> at & most;
            if (!k.reversed) at += k.bits[i];
            c[i] = l.integer ? x : x / (double)most;
        }
    } else if (type == GL_UNSIGNED_INT_10F_11F_11F_REV) {
        const uint32_t v = Get<uint32_t>(p);
        c[0] = SmallFloat(v & 0x7FF, 6), c[1] = SmallFloat(v >> 11 & 0x7FF, 6), c[2] = SmallFloat(v >> 22, 5);
    } else if (type == GL_UNSIGNED_INT_5_9_9_9_REV) {
        const uint32_t v = Get<uint32_t>(p);
        const double scale = std::ldexp(1.0, (int)(v >> 27) - 24);
        for (int i = 0; i < 3; i++) c[i] = (v >> (9 * i) & 511) * scale;
    } else if (const int size = ComponentBytes(type)) {
        for (int i = 0; i < l.n; i++) c[i] = Component(type, l.integer, p + i * size);
    } else {
        return false;
    }
    for (int i = 0; i < 4; i++) out[i] = l.at[i] < l.n || PackedOf(type).bytes ? c[l.at[i]] : i == 3 ? 1 : 0;
    return true;
}

bool Write(GLenum type, const Layout& l, uint8_t* p, const double in[4]) {
    double c[4] = {0, 0, 0, 0};
    for (int i = 0; i < 4; i++) c[l.at[i]] = in[i];
    if (const Packed k = PackedOf(type); k.bytes) {
        uint32_t v = 0;
        int at = k.reversed ? k.bytes * 8 : 0;
        for (int i = 0; i < 4 && k.bits[i]; i++) {
            const uint32_t most = (1u << k.bits[i]) - 1;
            if (k.reversed) at -= k.bits[i];
            v |= (uint32_t)(l.integer ? Whole(c[i], 0, most) : Norm(c[i], 0, most)) << at;
            if (!k.reversed) at += k.bits[i];
        }
        if (k.bytes == 2) Put(p, (uint16_t)v);
        else Put(p, v);
    } else if (type == GL_UNSIGNED_INT_10F_11F_11F_REV) {
        Put(p, ToSmallFloat(c[0], 6) | ToSmallFloat(c[1], 6) << 11 | ToSmallFloat(c[2], 5) << 22);
    } else if (type == GL_UNSIGNED_INT_5_9_9_9_REV) {
        const double most = std::max({c[0], c[1], c[2], 0.0});
        int e = most > 0 ? std::max(-16, std::ilogb(most)) + 16 : 0;
        if (std::nearbyint(most / std::ldexp(1.0, e - 24)) >= 512) e++;
        e = std::min(e, 31);
        uint32_t v = (uint32_t)e << 27;
        for (int i = 0; i < 3; i++) v |= (uint32_t)Whole(std::nearbyint(c[i] / std::ldexp(1.0, e - 24)), 0, 511) << (9 * i);
        Put(p, v);
    } else if (const int size = ComponentBytes(type)) {
        for (int i = 0; i < l.n; i++) SetComponent(type, l.integer, p + i * size, c[i]);
    } else {
        return false;
    }
    return true;
}

}  // namespace

const Format* FormatOf(GLenum internal) {
    const auto it = Table().find(internal);
    return it == Table().end() ? nullptr : &it->second;
}

bool Compatible(const Format& a, const Format& b) {
    auto depth = [](const Format& f) { return f.kind == Kind::Depth || f.kind == Kind::Stencil || f.kind == Kind::DepthStencil; };
    if (depth(a) || depth(b)) return a.vk == b.vk;
    if (a.kind == Kind::Block || b.kind == Kind::Block) {  // the same compression, sRGB or not, signed or not
        if (a.kind != b.kind || a.bytes != b.bytes || a.bw != b.bw || a.bh != b.bh) return false;
        auto family = [](const Format& f) {
            if (f.vk >= VK_FORMAT_BC1_RGB_UNORM_BLOCK && f.vk <= VK_FORMAT_BC1_RGBA_SRGB_BLOCK)
                return f.vk < VK_FORMAT_BC1_RGBA_UNORM_BLOCK ? 1 : 2;  // different classes in Vulkan
            if (f.vk >= VK_FORMAT_ASTC_4x4_UNORM_BLOCK) return 100 + (f.vk - VK_FORMAT_ASTC_4x4_UNORM_BLOCK) / 2;
            return 3 + (f.vk - VK_FORMAT_BC2_UNORM_BLOCK) / 2;
        };
        return family(a) == family(b);
    }
    return a.bytes == b.bytes;
}

size_t TexelBytes(GLenum format, GLenum type) {
    if (type == GL_FLOAT_32_UNSIGNED_INT_24_8_REV) return 8;
    if (type == GL_UNSIGNED_INT_24_8 || type == GL_UNSIGNED_INT_10F_11F_11F_REV || type == GL_UNSIGNED_INT_5_9_9_9_REV) return 4;
    if (const Packed k = PackedOf(type); k.bytes) return (size_t)k.bytes;
    return (size_t)(LayoutOf(format).n * ComponentBytes(type));
}

bool Convert(GLenum fromFormat, GLenum fromType, const void* from, GLenum toFormat, GLenum toType, void* to, size_t count) {
    const Layout a = LayoutOf(fromFormat), b = LayoutOf(toFormat);
    const size_t sa = TexelBytes(fromFormat, fromType), sb = TexelBytes(toFormat, toType);
    if (!a.n || !b.n || !sa || !sb) return false;
    const uint8_t* p = static_cast<const uint8_t*>(from);
    uint8_t* q = static_cast<uint8_t*>(to);
    if (fromFormat == toFormat && fromType == toType) {
        std::memcpy(q, p, count * sa);
        return true;
    }
    if (fromType == GL_UNSIGNED_BYTE && toType == GL_UNSIGNED_BYTE && a.n == 4 && b.n == 4 && a.integer == b.integer) {  // red and blue change places
        for (size_t i = 0; i < count; i++, p += 4, q += 4) {
            const uint32_t v = Get<uint32_t>(p);
            Put(q, (v & 0xFF00FF00u) | (v >> 16 & 0xFF) | (v & 0xFF) << 16);
        }
        return true;
    }
    for (size_t i = 0; i < count; i++, p += sa, q += sb) {
        double v[4];
        if (!Read(fromType, a, p, v) || !Write(toType, b, q, v)) return false;
    }
    return true;
}

namespace {
constexpr double kDepth24 = 16777215.0;
}

bool SplitDepthStencil(const Format& f, GLenum format, GLenum type, const void* from, void* depth, uint8_t* stencil, size_t count) {
    const uint8_t* p = static_cast<const uint8_t*>(from);
    const bool d24 = f.vk == VK_FORMAT_D24_UNORM_S8_UINT;
    if (format != GL_DEPTH_STENCIL) return false;
    for (size_t i = 0; i < count; i++) {
        uint32_t s, d;
        if (type == GL_UNSIGNED_INT_24_8) {
            const uint32_t v = Get<uint32_t>(p + i * 4);
            s = v & 0xFF, d = v >> 8;
            if (!d24) {
                const float x = (float)(d / kDepth24);
                std::memcpy(&d, &x, 4);
            }
        } else if (type == GL_FLOAT_32_UNSIGNED_INT_24_8_REV) {
            d = Get<uint32_t>(p + i * 8), s = Get<uint32_t>(p + i * 8 + 4) & 0xFF;
            if (d24) d = (uint32_t)Norm(Get<float>(p + i * 8), 0, kDepth24);
        } else {
            return false;
        }
        std::memcpy(static_cast<uint8_t*>(depth) + i * 4, &d, 4);
        stencil[i] = (uint8_t)s;
    }
    return true;
}

bool MergeDepthStencil(const Format& f, const void* depth, const uint8_t* stencil, GLenum format, GLenum type, void* to, size_t count) {
    const bool d24 = f.vk == VK_FORMAT_D24_UNORM_S8_UINT;
    uint8_t* q = static_cast<uint8_t*>(to);
    if (format == GL_STENCIL_INDEX && type == GL_UNSIGNED_BYTE) {
        std::memcpy(q, stencil, count);
        return true;
    }
    for (size_t i = 0; i < count; i++) {
        uint32_t d;
        std::memcpy(&d, static_cast<const uint8_t*>(depth) + i * 4, 4);
        float x;
        if (d24) x = (float)((d &= 0xFFFFFF) / kDepth24);
        else std::memcpy(&x, &d, 4);
        if (type == GL_UNSIGNED_INT_24_8 && format == GL_DEPTH_STENCIL) {
            const uint32_t v = d24 ? d : (uint32_t)Norm(x, 0, kDepth24);
            Put(q + i * 4, v << 8 | stencil[i]);
        } else if (type == GL_FLOAT_32_UNSIGNED_INT_24_8_REV && format == GL_DEPTH_STENCIL) {
            Put(q + i * 8, x), Put(q + i * 8 + 4, (uint32_t)stencil[i]);
        } else if (type == GL_FLOAT && format == GL_DEPTH_COMPONENT) {
            Put(q + i * 4, x);
        } else {
            return false;
        }
    }
    return true;
}

Attrib AttribFormat(int n, GLenum type, bool normalized, bool integer) {
    if (n < 1 || n > 4) return {VK_FORMAT_UNDEFINED, 0};
    auto pick = [&](VkFormat a, VkFormat b, VkFormat c, VkFormat d) { return n == 1 ? a : n == 2 ? b : n == 3 ? c : d; };
#define PICK(bits, kind)                                                                                          \
    pick(VK_FORMAT_R##bits##_##kind, VK_FORMAT_R##bits##G##bits##_##kind, VK_FORMAT_R##bits##G##bits##B##bits##_##kind, \
         VK_FORMAT_R##bits##G##bits##B##bits##A##bits##_##kind)
#define SMALL(bits, sign) (integer ? PICK(bits, sign##INT) : normalized ? PICK(bits, sign##NORM) : PICK(bits, sign##SCALED))
    switch (type) {
    case GL_UNSIGNED_BYTE: return {SMALL(8, U), (uint32_t)n};
    case GL_BYTE: return {SMALL(8, S), (uint32_t)n};
    case GL_UNSIGNED_SHORT: return {SMALL(16, U), (uint32_t)n * 2};
    case GL_SHORT: return {SMALL(16, S), (uint32_t)n * 2};
    case GL_HALF_FLOAT: return {PICK(16, SFLOAT), (uint32_t)n * 2};
    case GL_FLOAT: return {PICK(32, SFLOAT), (uint32_t)n * 4};
    case GL_UNSIGNED_INT: return {integer ? PICK(32, UINT) : VK_FORMAT_UNDEFINED, (uint32_t)n * 4};
    case GL_INT: return {integer ? PICK(32, SINT) : VK_FORMAT_UNDEFINED, (uint32_t)n * 4};
    case GL_UNSIGNED_INT_2_10_10_10_REV:
        return {normalized ? VK_FORMAT_A2B10G10R10_UNORM_PACK32 : VK_FORMAT_A2B10G10R10_USCALED_PACK32, 4};
    case GL_INT_2_10_10_10_REV:
        return {normalized ? VK_FORMAT_A2B10G10R10_SNORM_PACK32 : VK_FORMAT_A2B10G10R10_SSCALED_PACK32, 4};
    case GL_UNSIGNED_INT_10F_11F_11F_REV: return {VK_FORMAT_B10G11R11_UFLOAT_PACK32, 4};
    default: return {VK_FORMAT_UNDEFINED, 0};
    }
#undef SMALL
#undef PICK
}

VkCompareOp Compare(GLenum f) { return f >= GL_NEVER && f <= GL_ALWAYS ? (VkCompareOp)(f - GL_NEVER) : VK_COMPARE_OP_ALWAYS; }

}  // namespace port::vk
