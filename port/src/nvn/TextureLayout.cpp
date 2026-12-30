// Texture formats and memory layout: Tegra X1 block linear surfaces (what the console's GPU and
// packaged texture data use) and NVN's pitch linear textures.
//
// Block linear: a GOB is 64 bytes x 8 rows (512 bytes); GOBs form blocks `gobsHigh` GOBs high and
// `gobsDeep` deep, one GOB wide; blocks are laid out row by row. The block height of level 0 and how
// it shrinks for smaller levels, the layer alignment and the GOB swizzle are taken from tegra_swizzle
// (Copyright (c) 2021 SMG, MIT: licenses/tegra_swizzle-MIT.txt), which ported them from Ryujinx (MIT:
// licenses/Ryujinx-MIT.txt) and matches the console's BNTX/NVN textures.
#include "NvnInternal.h"

#include <algorithm>

namespace port::nvn {

// ============================================================================ formats

namespace {
struct AstcFootprint {
    uint8_t w, h;
};
constexpr AstcFootprint kAstc[14] = {{4, 4},  {5, 4},  {5, 5},  {6, 5},   {6, 6},   {8, 5},   {8, 6},
                                     {8, 8},  {10, 5}, {10, 6}, {10, 8}, {10, 10}, {12, 10}, {12, 12}};
}  // namespace

bool IsAstc(int f, int* blockWidth, int* blockHeight, bool* srgb) {
    if (f < kFormatASTC_4x4 || f >= kFormatASTC_4x4_SRGB + 14) return false;
    bool s = f >= kFormatASTC_4x4_SRGB;
    const AstcFootprint& fp = kAstc[f - (s ? kFormatASTC_4x4_SRGB : kFormatASTC_4x4)];
    if (blockWidth) *blockWidth = fp.w;
    if (blockHeight) *blockHeight = fp.h;
    if (srgb) *srgb = s;
    return true;
}

FormatInfo GetFormatInfo(int f) {
    // bytes per texel of NVNformat 0x01..0x40, then the BCn block formats 0x41..0x50
    static const uint8_t kBytes[0x41] = {
        0,                                  // NONE
        1, 1, 1, 1,                         // R8 R8SN R8UI R8I
        2, 2, 2, 2, 2,                      // R16F R16 R16SN R16UI R16I
        4, 4, 4,                            // R32F R32UI R32I
        2, 2, 2, 2,                         // RG8 ..
        4, 4, 4, 4, 4,                      // RG16 ..
        8, 8, 8,                            // RG32 ..
        3, 3, 3, 3,                         // RGB8 ..
        6, 6, 6, 6, 6,                      // RGB16 ..
        12, 12, 12,                         // RGB32 ..
        4, 4, 4, 4,                         // RGBA8 RGBA8SN RGBA8UI RGBA8I
        8, 8, 8, 8, 8,                      // RGBA16F ..
        16, 16, 16,                         // RGBA32F ..
        1, 2, 4, 4, 4, 8,                   // STENCIL8 DEPTH16 DEPTH24 DEPTH32F D24S8 D32FS8
        4, 4,                               // RGBX8_SRGB RGBA8_SRGB
        2, 2, 2, 2,                         // RGBA4 RGB5 RGB5A1 RGB565
        4, 4, 4, 4,                         // RGB10A2 RGB10A2UI R11G11B10F RGB9E5F
    };
    if (f > 0 && f <= 0x40) return FormatInfo{1, 1, kBytes[f]};
    if (f >= kFormatBC1_RGB && f <= 0x50) {
        bool eight = (f >= 0x41 && f <= 0x42) || (f >= 0x45 && f <= 0x46) || f == 0x49 || f == 0x4A;
        return FormatInfo{4, 4, (uint8_t)(eight ? 8 : 16)};
    }
    if (f >= kFormatRGBX8 && f <= 0x54) return FormatInfo{1, 1, 4};   // RGBX8 ..
    if (f >= 0x55 && f <= 0x59) return FormatInfo{1, 1, 8};           // RGBX16 ..
    if (f >= 0x5A && f <= 0x5C) return FormatInfo{1, 1, 16};          // RGBX32 ..
    int bw, bh;
    if (IsAstc(f, &bw, &bh)) return FormatInfo{(uint8_t)bw, (uint8_t)bh, 16};
    if (f >= kFormatBGR565 && f <= kFormatBGR565 + 3) return FormatInfo{1, 1, 2};
    if (f > kFormatBGR565 + 3 && f <= kFormatBGRA8_SRGB) return FormatInfo{1, 1, 4};
    char key[32];
    std::snprintf(key, sizeof(key), "nvn-format-%d", f);
    port::LogOnce(key, "nvn: texture format 0x%X unknown to the CPU backend (sized as 4 bytes)", f);
    return FormatInfo{1, 1, 4};
}

// ============================================================================ Tegra block linear

namespace tegra {

constexpr uint32_t kGobBytes = 512, kGobWidth = 64, kGobHeight = 8;

uint32_t BlockHeightMip0(uint32_t height) {
    uint32_t h = height + height / 2;
    return h >= 128 ? 16 : h >= 64 ? 8 : h >= 32 ? 4 : h >= 16 ? 2 : 1;
}

uint32_t MipBlockHeight(uint32_t mipHeight, uint32_t bh) {
    while (mipHeight <= (bh / 2) * 8 && bh > 1) bh /= 2;
    return bh;
}

uint32_t BlockDepth(uint32_t depth) {
    uint32_t d = depth + depth / 2;
    return d >= 16 ? 16 : d >= 8 ? 8 : d >= 4 ? 4 : d >= 2 ? 2 : 1;
}

uint32_t MipBlockDepth(uint32_t mipDepth, uint32_t bd) {
    while (mipDepth <= bd / 2 && bd > 1) bd /= 2;
    return bd;
}

size_t GobOffset(uint32_t x, uint32_t y) {
    return ((x % 64) / 32) * 256 + ((y % 8) / 2) * 64 + ((x % 32) / 16) * 32 + (y % 2) * 16 + (x % 16);
}

size_t MipSize(uint32_t widthBlocks, uint32_t heightBlocks, uint32_t depth, uint32_t gobsHigh, uint32_t gobsDeep,
               uint32_t bytes) {
    size_t widthGobs = (widthBlocks * (size_t)bytes + kGobWidth - 1) / kGobWidth;
    size_t heightGobs = (heightBlocks + kGobHeight * gobsHigh - 1) / (kGobHeight * gobsHigh) * gobsHigh;
    size_t depthGobs = (depth + gobsDeep - 1) / gobsDeep * gobsDeep;
    return widthGobs * heightGobs * depthGobs * kGobBytes;
}

size_t AlignLayerSize(size_t size, uint32_t height, uint32_t depth, uint32_t gobsHigh, uint32_t gobsDeep) {
    while (height <= (gobsHigh / 2) * 8 && gobsHigh > 1) gobsHigh /= 2;
    while (depth <= gobsDeep / 2 && gobsDeep > 1) gobsDeep /= 2;
    size_t block = (size_t)gobsHigh * gobsDeep * kGobBytes;
    return (size + block - 1) / block * block;
}

}  // namespace tegra

// ============================================================================ layout

int LevelWidth(const TextureDesc& d, int level) { return std::max(1, d.width >> level); }
int LevelHeight(const TextureDesc& d, int level) {
    if (d.target == kTarget1D || d.target == kTarget1DArray) return 1;
    return std::max(1, d.height >> level);
}

int LayerCount(const TextureDesc& d, int level) {
    switch (d.target) {
    case kTarget3D: return std::max(1, d.depth >> level);
    case kTarget1DArray: return std::max(1, d.height);
    case kTarget2DArray:
    case kTarget2DMSArray: return std::max(1, d.depth);
    case kTargetCubemap: return 6;
    case kTargetCubemapArray: return std::max(6, d.depth);
    default: return 1;
    }
}

bool IsBlockLinear(const TextureDesc& d) { return !(d.flags & kTextureFlagLinear) && d.target != kTargetBuffer; }

namespace {

int Levels(const TextureDesc& d) { return std::max(1, d.levels); }
int ArrayLayers(const TextureDesc& d) { return d.target == kTarget3D ? 1 : LayerCount(d, 0); }
int Samples(const TextureDesc& d) { return std::max(1, d.samples); }
// Multisample surfaces store the samples of a pixel as a grid (Ryujinx TextureMsaaMode: 2 = 2x1,
// 4 = 2x2, 8 = 4x2, 16 = 4x4); the block linear layout is that of the width x samplesX by
// height x samplesY surface.
int SamplesX(const TextureDesc& d) { return Samples(d) >= 8 ? 4 : Samples(d) >= 2 ? 2 : 1; }
int SamplesY(const TextureDesc& d) { return Samples(d) >= 16 ? 4 : Samples(d) >= 4 ? 2 : 1; }

struct BlockLinearShape {
    uint32_t blockHeightMip0, blockDepthMip0, height0, depth0;
};

bool IsSparse(const TextureDesc& d) { return (d.flags & kTextureFlagSparse) != 0; }

BlockLinearShape ShapeOf(const TextureDesc& d, const FormatInfo& fi) {
    BlockLinearShape s;
    s.height0 = (uint32_t)((LevelHeight(d, 0) + fi.blockHeight - 1) / fi.blockHeight * SamplesY(d));
    s.depth0 = d.target == kTarget3D ? (uint32_t)std::max(1, d.depth) : 1;
    // 3D textures (also of depth 1): blocks one GOB high, only their depth grows (deko3d's DkImageLayout,
    // Mesa NIL Tiling::choose, which follows NVIDIA's driver; tegra_swizzle for depth > 1)
    s.blockHeightMip0 = d.target == kTarget3D ? 1 : tegra::BlockHeightMip0(s.height0);
    s.blockDepthMip0 = tegra::BlockDepth(s.depth0);
    if (IsSparse(d)) s.blockHeightMip0 = 16;
    if (IsSparse3D(d)) s.blockHeightMip0 = 2, s.blockDepthMip0 = 16;
    return s;
}

void FillLevel(LevelLayout& l, const TextureDesc& d, const BlockLinearShape& s, int level) {
    l.widthBlocks = (LevelWidth(d, level) + l.fi.blockWidth - 1) / l.fi.blockWidth;
    l.heightBlocks = (LevelHeight(d, level) + l.fi.blockHeight - 1) / l.fi.blockHeight;
    l.depth = d.target == kTarget3D ? LayerCount(d, level) : 1;
    l.sampleRows = SamplesY(d);
    l.gobsHigh = tegra::MipBlockHeight((uint32_t)(l.heightBlocks * l.sampleRows), s.blockHeightMip0);
    l.gobsDeep = tegra::MipBlockDepth((uint32_t)l.depth, s.blockDepthMip0);
    l.widthGobs = (uint32_t)(((size_t)l.widthBlocks * SamplesX(d) * l.bytes + 63) / 64);
    if (IsSparse3D(d) && level < SparseLevels(d)) l.widthGobs = (l.widthGobs + 3) & ~3u;
    else if (IsSparse(d) && level < SparseLevels(d)) l.widthGobs = (l.widthGobs + 7) & ~7u;
}

size_t LevelSize(const LevelLayout& l) {
    size_t heightGobs = ((size_t)l.heightBlocks * l.sampleRows + 8 * l.gobsHigh - 1) / (8 * l.gobsHigh) * l.gobsHigh;
    size_t depthGobs = ((size_t)l.depth + l.gobsDeep - 1) / l.gobsDeep * l.gobsDeep;
    return (size_t)l.widthGobs * heightGobs * depthGobs * 512;
}

// Linear: one layer of a level
size_t LinearLayerSize(const TextureDesc& d, const FormatInfo& fi, int level, size_t* rowPitch) {
    size_t w = (size_t)(LevelWidth(d, level) + fi.blockWidth - 1) / fi.blockWidth;
    size_t h = (size_t)(LevelHeight(d, level) + fi.blockHeight - 1) / fi.blockHeight;
    size_t row = w * fi.blockBytes;
    if (d.stride > 0 && level == 0) row = (size_t)d.stride;
    if (rowPitch) *rowPitch = row;
    return row * h * (size_t)Samples(d);
}

}  // namespace

// A 64 KB page of a 3D texture is 4 GOBs wide, 2 high and 16 deep (block 1/4, tile spacing 2 in the texture headers
// the game's light volumes have on the console), one of a 2D texture 8 wide and 16 high
bool IsSparse3D(const TextureDesc& d) { return IsSparse(d) && d.target == kTarget3D; }

int SparseLevels(const TextureDesc& d) {
    if (!IsSparse(d) || !IsBlockLinear(d)) return 0;
    FormatInfo fi = GetFormatInfo(d.format);
    int n = 0;
    const bool volume = IsSparse3D(d);
    while (n < Levels(d) &&
           (LevelWidth(d, n) + fi.blockWidth - 1) / fi.blockWidth * Samples(d) * fi.blockBytes >= (volume ? 256 : 512) &&
           (LevelHeight(d, n) + fi.blockHeight - 1) / fi.blockHeight >= (volume ? 16 : 128) &&
           (!volume || LayerCount(d, n) >= 16))
        n++;
    return n;
}

LevelLayout LayoutOf(const TextureDesc& d, uint8_t* data, int level) {
    LevelLayout l;
    l.base = data;
    l.fi = GetFormatInfo(d.format);
    l.bytes = l.fi.blockBytes;
    if (!IsBlockLinear(d)) {
        size_t off = 0;
        for (int i = 0; i < level; i++) off += LinearLayerSize(d, l.fi, i, nullptr) * (size_t)LayerCount(d, i);
        l.offset = off;
        l.layerStride = LinearLayerSize(d, l.fi, level, &l.rowPitch);
        l.widthBlocks = (LevelWidth(d, level) + l.fi.blockWidth - 1) / l.fi.blockWidth;
        l.heightBlocks = (LevelHeight(d, level) + l.fi.blockHeight - 1) / l.fi.blockHeight;
        l.layers = LayerCount(d, level);
        return l;
    }
    BlockLinearShape s = ShapeOf(d, l.fi);
    size_t chain = 0;
    for (int i = 0; i < Levels(d); i++) {
        LevelLayout m = l;
        FillLevel(m, d, s, i);
        if (i == level) l.offset = chain;
        chain += LevelSize(m);
    }
    FillLevel(l, d, s, level);
    int layers = ArrayLayers(d);
    l.layerStride = layers > 1 ? tegra::AlignLayerSize(chain, s.height0, s.depth0, s.blockHeightMip0, 1) : chain;
    if (IsSparse(d)) l.layerStride = (chain + kSparsePage - 1) & ~(kSparsePage - 1);
    l.layers = d.target == kTarget3D ? l.depth : layers;
    size_t heightGobs = ((size_t)l.heightBlocks * l.sampleRows + 8 * l.gobsHigh - 1) / (8 * l.gobsHigh);
    l.sliceSize = heightGobs * l.widthGobs * 512 * l.gobsHigh * l.gobsDeep;
    return l;
}

size_t TextureStorageSize(const TextureDesc& d) {
    if (d.target == kTargetBuffer) return 0;
    size_t size;
    if (IsBlockLinear(d)) {
        LevelLayout l = LayoutOf(d, nullptr, 0);
        size = l.layerStride * (size_t)ArrayLayers(d);
    } else {
        LevelLayout l = LayoutOf(d, nullptr, Levels(d) - 1);
        size = l.offset + l.layerStride * (size_t)l.layers;
    }
    return (size + 511) & ~(size_t)511;
}

size_t BlockOffset(const LevelLayout& l, int layer, int x, int y) {
    if (!l.gobsHigh) return l.offset + l.layerStride * (size_t)layer + l.rowPitch * (size_t)y + (size_t)x * l.bytes;
    uint32_t z = 0;
    if (l.depth > 1) z = (uint32_t)layer, layer = 0;
    size_t bx = (size_t)x * l.bytes;
    size_t blockBytes = 512 * (size_t)l.gobsHigh * l.gobsDeep;
    uint32_t rowsPerBlock = 8 * l.gobsHigh;
    return l.offset + l.layerStride * (size_t)layer + (z / l.gobsDeep) * l.sliceSize +
           (z % l.gobsDeep) * 512 * (size_t)l.gobsHigh + ((uint32_t)y / rowsPerBlock) * blockBytes * l.widthGobs +
           (((uint32_t)y % rowsPerBlock) / 8) * 512 + (bx / 64) * blockBytes + tegra::GobOffset((uint32_t)(bx % 64), (uint32_t)y);
}

// One line of a GOB: 64 bytes in a row of the picture, four runs of 16 on the texture side (GobOffset)
static inline void CopyGobLine(uint8_t* t, uint8_t* mem, bool toTexture) {
    static constexpr size_t kRuns[4] = {0, 32, 256, 288};
    for (int i = 0; i < 4; i++) {
        if (toTexture) std::memcpy(t + kRuns[i], mem + 16 * i, 16);
        else std::memcpy(mem + 16 * i, t + kRuns[i], 16);
    }
}

void CopyRow(const LevelLayout& l, int layer, int x, int y, int count, uint8_t* mem, bool toTexture) {
    if (count <= 0 || !l.base) return;
    size_t bytes = (size_t)count * l.bytes;
    if (!l.gobsHigh) {
        uint8_t* t = l.base + BlockOffset(l, layer, x, y);
        if (toTexture) std::memcpy(t, mem, bytes);
        else std::memcpy(mem, t, bytes);
        return;
    }
    // 16-byte runs are contiguous inside a GOB; whole GOB columns (64 bytes) go as four of them
    size_t start = BlockOffset(l, layer, 0, y) - tegra::GobOffset(0, (uint32_t)y);  // GOB column 0 of this row
    size_t blockBytes = 512 * (size_t)l.gobsHigh * l.gobsDeep;
    size_t bx = (size_t)x * l.bytes, end = bx + bytes;
    auto runs = [&](size_t to) {
        while (bx < to) {
            size_t run = std::min<size_t>(16 - bx % 16, to - bx);
            uint8_t* t = l.base + start + (bx / 64) * blockBytes + tegra::GobOffset((uint32_t)(bx % 64), (uint32_t)y);
            if (toTexture) std::memcpy(t, mem, run);
            else std::memcpy(mem, t, run);
            mem += run;
            bx += run;
        }
    };
    runs(std::min(end, (bx + 63) & ~(size_t)63));
    uint8_t* t = l.base + start + (bx / 64) * blockBytes + tegra::GobOffset(0, (uint32_t)y);
    for (; bx + 64 <= end; bx += 64, mem += 64, t += blockBytes) CopyGobLine(t, mem, toTexture);
    runs(end);
}

// The part of a level that consists of whole GOBs goes GOB by GOB (512 bytes in a row on the texture side), which
// needs far fewer cache lines at a time than row by row; the rest are rows.
void CopyLevel(const LevelLayout& l, uint8_t* mem, bool toTexture) {
    for (int layer = 0; layer < l.layers; layer++) CopyLevelRows(l, layer, 0, l.heightBlocks, mem + (size_t)layer * l.widthBlocks * l.bytes * l.heightBlocks, toTexture);
}

void CopyLevelRows(const LevelLayout& l, int layer, int y, int end, uint8_t* mem, bool toTexture) {
    const size_t row = (size_t)l.widthBlocks * l.bytes;
    const size_t columns = l.gobsHigh && l.base ? row / 64 : 0;
    const size_t blockBytes = 512 * (size_t)l.gobsHigh * l.gobsDeep;
    for (; columns && y + 8 <= end; y += 8, mem += 8 * row) {
        uint8_t* gob = l.base + BlockOffset(l, layer, 0, y);
        for (size_t c = 0; c < columns; c++, gob += blockBytes)
            for (uint32_t i = 0; i < 8; i++) CopyGobLine(gob + tegra::GobOffset(0, i), mem + i * row + c * 64, toTexture);
        size_t rest = columns * 64 / l.bytes;  // blocks of the whole columns (12-byte ones may straddle the last)
        if (rest * l.bytes < row)
            for (int i = 0; i < 8; i++)
                CopyRow(l, layer, (int)rest, y + i, l.widthBlocks - (int)rest, mem + i * row + rest * l.bytes, toTexture);
    }
    for (; y < end; y++, mem += row) CopyRow(l, layer, 0, y, l.widthBlocks, mem, toTexture);
}

}  // namespace port::nvn
