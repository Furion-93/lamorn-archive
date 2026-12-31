// The green of the crystals is in textures, the surface (BCLR of the material) and what glows inside (TCH0), and in a colour of the
// material that glows as well (CCH0); those of 350 are grey rock with green veins and have no such colour. Those of 6 have a grey texture:
// their green is in the colours of the model's vertices (those of 1 and 3 are models of their own and stay green). A crystal of another
// colour needs its own model (CMDL), materials (MATI) and textures (TXTR): copies made here from the player's own RomFS, in memory.
// Looks.cpp points the crystals' components to the copies and puts them into the patch package. The metal that holds some of them (material
// 7713b6ff) stays the game's own.
#include "Crystals.h"

#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <set>

#include "../nvn/NvnInternal.h"
#include "Font.h"

namespace port::pcmenu {

namespace {

constexpr const char* kPackages[] = {"Worlds/Suits/Sol Valley/zone_solValley.pak", "Worlds/Suits/Sol Valley/sv_301Z_parent.pak", "Preload/DuplicateData.pak"};
constexpr const char* kModels[] = {
    "3d6ef48ca8068c45827f8e09563dad43", "e9a7675d5c593446bc2ad9e2cdcb6085", "88d47ea65b69d34591a73ed76b2a110c",  // 40
    "ea1bd0ff7e067844b07a1a8b490ecdce",                                                                          // 120
    "4cfdc459f903614fa60ccefee6938106", "ae6083039811fa44a2bfeb5561fa2c8f",                                      // 200
    "242f301316f5af4b9024cf8fbfb1e8bd",                                                                          // 6
    "e9118709d1a5874ba03231e6c07cfb10"};                                                                         // 350
constexpr const char* kMaterials[] = {"e12674e33e4d1c43bdec99d34501e3de", "5a44449f47acea40bcf71656b6be9cb9", "f11c2dea3ca08d44abecb8e0103f570e"};
constexpr const char* kTextures[] = {"af110b56671af6448ce466eb1724fb62", "ccaa7d69afc7df45a20f70f57762ad2c", "70e448507747c444aa9373cc31e90587"};
constexpr const char* kSmall = "242f301316f5af4b9024cf8fbfb1e8bd";  // the crystal of 6
constexpr const char* kVeins = kTextures[2];
constexpr uint32_t kRgba8Srgb = 13, kAstc4x4 = 53, kAstc4x4Srgb = 67;  // formats of TXTR; the ASTC ones in the order of NVN's

Bytes Hex(const char* s) {
    Bytes out;
    for (; s[0] && s[1]; s += 2) out += (char)std::strtol(Bytes(s, 2).c_str(), nullptr, 16);
    return out;
}
// the GUID of our copy
Bytes Copy(Bytes guid, uint32_t colour) {
    guid.replace(12, 4, Pack(0x50000000u | colour));
    return guid;
}

nvn::TextureDesc Describe(int width, int height, int levels, int format) {
    nvn::TextureDesc d{};
    d.target = nvn::kTarget2D, d.width = width, d.height = height, d.depth = 1, d.levels = levels, d.format = format, d.samples = 1;
    return d;
}

// Tiled levels from the parts of a texture. The second part (the largest level) can start with a piece of the end that is not compressed.
Bytes Levels(const Bytes& t, const Bytes& about, const uint8_t* tables) {
    const uint32_t total = Get<uint32_t>(about, 24), parts = Get<uint32_t>(about, 28);
    Require(total < (64u << 20) && (parts == 2 || parts == 3), "parts of the texture");
    Bytes out(total, '\0');
    for (uint32_t i = 1; i < parts; i++) {
        const size_t row = 32 + 9 * (size_t)parts + 20 * (size_t)(i - 1);
        const uint32_t part = Get<uint32_t>(about, row), size = Get<uint32_t>(about, row + 4), to = Get<uint32_t>(about, row + 8), full = Get<uint32_t>(about, row + 12);
        Require(part == i && to <= total && full <= total - to, "parts of the texture");
        const uint32_t from = Get<uint32_t>(about, 32 + 9 * (size_t)i + 1);
        Require(from <= t.size() && size <= t.size() - from, "parts of the texture");
        const Bytes data = t.substr(from, size);
        Bytes level;
        if (i == 1) {
            level = Unpack(data, full, tables);
        } else {
            const uint32_t packed = Get<uint32_t>(about, row + 16), stored = Get<uint32_t>(about, row + 20), first = Get<uint32_t>(about, row + 24);
            Require(packed <= full && first <= size && stored <= size - first && size - stored == full - packed, "parts of the texture");
            level = Unpack(data.substr(first, stored), packed, tables) + data.substr(0, first) + data.substr(first + stored);
        }
        out.replace(to, full, level);
    }
    return out;
}

// Rock and earth have at least as much red as green; the veins far less.
void Tint(uint8_t* p, size_t texels, uint32_t colour, bool veins) {
    const float c[3] = {(float)(colour >> 16 & 255), (float)(colour >> 8 & 255), (float)(colour & 255)};
    const float most = std::max({c[0], c[1], c[2], 1.0f}), from = veins ? 0.12f : 0.0f, range = veins ? 0.25f : 0.15f;
    for (; texels--; p += 4) {
        const float light = std::max(p[1], p[2]), green = veins ? p[1] : light;
        const float t = std::clamp(((green - p[0]) / std::max(green, 1.0f) - from) / range, 0.0f, 1.0f), much = t * t * (3 - 2 * t);
        for (int i = 0; i < 3; i++) p[i] = (uint8_t)std::lround(p[i] + (light / most * c[i] - p[i]) * much);
    }
}

// The glowing colour of a material: "CCH0", 3, then red, green and blue as linear numbers and one that is something else. On the screen green
// weighs far more in it: the game's 0.05, 0.2, 1 is turquoise. The weights are estimated from pictures of the game. Without that green the
// crystal is darker, so what glows inside (the number after "CCH1", 3; EMIN names it) is twice as bright.
void Glow(Bytes* material, uint32_t colour) {
    const size_t p = material->rfind("CCH0\3");
    if (p == Bytes::npos) return;
    constexpr float kWeight[3] = {0.46f, 11, 1}, kBright = 1.2f, kInside = 2;
    for (int i = 0; i < 3; i++) Set(*material, p + 5 + 4 * (size_t)i, std::pow((float)(colour >> (16 - 8 * i) & 255) / 255, 2.2f) * kBright / kWeight[i]);
    if (const size_t q = material->rfind("CCH1\3"); q != Bytes::npos && material->find("EMINCCH1") != Bytes::npos) Set(*material, q + 5, Get<float>(*material, q + 5) * kInside);
}

// The colours of the vertices of the crystal of 6: four bytes at 16 of the 28 of its second stream. The stone's are grey and stay.
// `about` lists the packed buffers: u32 size, 5, where the data's chunk begins, 1, its size, its data; two of the vertices, one of the indices, each
// with a zero, place, stored size, size, margin, behind their number.
void TintVertices(Bytes* model, Bytes* about, uint32_t colour, const uint8_t* tables) {
    constexpr size_t kStride = 28, kColour = 16, kStored = 16, kVertices = 28 + 20, kIndices = kVertices + 20 + 4;
    Bytes &m = *model, &a = *about;
    Require(a.size() == 92 && Get<uint32_t>(a, 12) == 1 && Get<uint32_t>(a, 24) == 2 && Get<uint32_t>(a, kIndices - 4) == 1, "buffers of the model");
    const size_t gpu = Get<uint32_t>(a, 20), at = Get<uint32_t>(a, kVertices + 4), stored = Get<uint32_t>(a, kVertices + 8), size = Get<uint32_t>(a, kVertices + 12);
    Require(gpu >= 24 && gpu + Get<uint32_t>(a, kStored) == m.size() && !m.compare(gpu - 24, 4, "GPU ") && at + stored <= m.size() - gpu && Get<uint32_t>(a, kIndices + 4) == at + stored && size % kStride == 0 && size < (4u << 20), "buffers of the model");
    Bytes v = Unpack(m.substr(gpu + at, stored), size, tables);
    for (size_t i = 0; i < size; i += kStride) {
        uint8_t* p = reinterpret_cast<uint8_t*>(v.data()) + i + kColour;
        const uint8_t light = std::max(p[1], p[2]);
        if (light > p[0] + light / 4) {  // brighter than the green was, for violet and yellow are darker on the grey
            const float up = std::min(1.5f, 255.0f / (float)light);
            for (int k = 0; k < 3; k++) p[k] = (uint8_t)((float)p[k] * up);
        }
        Tint(p, 1, colour, false);
    }
    uint32_t margin = 0;
    const Bytes packed = Repack(v, tables, &margin);
    m.replace(gpu + at, stored, packed);
    Set(a, kVertices + 8, (uint32_t)packed.size()), Set(a, kVertices + 16, margin), Set(a, kIndices + 4, (uint32_t)(at + packed.size()));
    Set(a, kStored, (uint32_t)(m.size() - gpu));
    Set(m, gpu - 20, (uint64_t)(m.size() - gpu)), Set(m, 4, (uint64_t)m.size() - 32);
}

}  // namespace

void Recolour(Bytes* texture, Bytes* about, uint32_t colour, bool veins, const uint8_t* tables) {
    Repaint(texture, about, [&](uint8_t* rgba, int width, int height) { Tint(rgba, (size_t)width * height, colour, veins); }, tables);
}

void Repaint(Bytes* texture, Bytes* about, const Paint& paint, const uint8_t* tables) {
    Bytes& t = *texture;
    Require(!t.compare(20, 4, "TXTR") && !t.compare(32, 4, "HEAD"), "no texture");
    const size_t gpu = 56 + Get<uint64_t>(t, 36);
    const int format = Get<int>(t, 60), w = Get<int>(t, 64), h = Get<int>(t, 68), levels = Get<int>(t, 80);
    Require(Get<uint32_t>(t, 56) == 1 && Get<uint32_t>(t, 72) == 1 && w > 0 && h > 0 && w <= 4096 && h <= 4096 && levels > 0 && levels <= 13, "size of the texture");
    Require(!t.compare(gpu, 4, "GPU ") && 84 + 4 * (size_t)levels <= gpu, "size of the texture");
    const bool srgb = format >= (int)kAstc4x4Srgb;
    Require(format >= (int)kAstc4x4 && format < (int)kAstc4x4Srgb + 14, "format of the texture");
    int bw, bh;
    const int nvnFormat = srgb ? nvn::kFormatASTC_4x4_SRGB + format - (int)kAstc4x4Srgb : nvn::kFormatASTC_4x4 + format - (int)kAstc4x4;
    Require(nvn::IsAstc(nvnFormat, &bw, &bh), "format of the texture");

    Bytes in = Levels(t, *about, tables);
    const nvn::TextureDesc from = Describe(w, h, levels, nvnFormat), to = Describe(w, h, levels, nvn::kFormatRGBA8_SRGB);
    Require(nvn::TextureStorageSize(from) == in.size(), "layout of the texture");
    Bytes out(nvn::TextureStorageSize(to), '\0');
    for (int i = 0; i < levels; i++) {
        const nvn::LevelLayout a = nvn::LayoutOf(from, (uint8_t*)in.data(), i), b = nvn::LayoutOf(to, (uint8_t*)out.data(), i);
        const int lw = nvn::LevelWidth(to, i), lh = nvn::LevelHeight(to, i);
        std::vector<uint8_t> blocks((size_t)a.widthBlocks * a.heightBlocks * 16), picture((size_t)lw * lh * 4);
        nvn::CopyLevel(a, blocks.data(), false);
        nvn::DecodeAstc(blocks.data(), lw, lh, 1, bw, bh, srgb, picture.data());
        paint(picture.data(), lw, lh);
        nvn::CopyLevel(b, picture.data(), true);
        Set(t, 84 + 4 * (size_t)i, (uint32_t)(lw * lh * 4));
    }
    Store(texture, about, (int)kRgba8Srgb, out, tables);
}

void Store(Bytes* texture, Bytes* about, int format, const Bytes& levels, const uint8_t* tables) {
    Bytes& t = *texture;
    const size_t gpu = 56 + Get<uint64_t>(t, 36);
    uint32_t margin = 0;
    const Bytes packed = Repack(levels, tables, &margin);
    Set(t, 60, format);
    t.resize(gpu + 24);
    Set(t, gpu + 4, (uint64_t)packed.size());
    t += packed;
    Set(t, 4, (uint64_t)t.size() - 32);
    // all levels in one part, as the game's own textures without streaming have it
    const uint32_t head = (uint32_t)gpu + 24, size = (uint32_t)packed.size();
    Bytes is = about->substr(4, 28);
    Set(is, 4, (uint32_t)1), Set(is, 8, (uint32_t)0), Set(is, 20, (uint32_t)levels.size()), Set(is, 24, (uint32_t)2);
    is += Pack((uint8_t)0, (uint32_t)0, head) + Pack((uint8_t)0, head, size);
    is += Pack((uint32_t)1, size, (uint32_t)0, (uint32_t)levels.size(), margin) + Bytes(28, '\0');
    *about = Pack((uint32_t)is.size()) + is;
}

std::map<Bytes, ColouredModel> MakeColoured(const std::filesystem::path& romfs, uint32_t colour) {
    std::set<Bytes> models, materials, textures;
    for (const char* g : kModels) models.insert(Hex(g));
    for (const char* g : kMaterials) materials.insert(Hex(g));
    for (const char* g : kTextures) textures.insert(Hex(g));
    std::map<Bytes, std::shared_ptr<NewAsset>> copies;
    std::map<Bytes, std::set<Bytes>> uses;  // which of the others a copy names
    for (const char* package : kPackages) {
        std::ifstream f(romfs / package, std::ios::binary);
        const Bytes contents = ReadContents(f);
        for (const Asset& a : Assets(contents)) {
            const bool texture = textures.count(a.guid) != 0, model = models.count(a.guid) != 0;
            if ((!texture && !model && !materials.count(a.guid)) || copies.count(a.guid)) continue;
            Require(a.size < (64u << 20) && a.stored <= a.size, "size of an asset");
            Bytes data = ReadPart(f, a.offset, a.stored);
            if (a.stored != a.size) data = Unpack(data, a.size, CodeTables());
            const size_t at = FindAbout(contents, a.guid);
            Bytes about = at ? contents.substr(at, 4 + (size_t)Get<uint32_t>(contents, at)) : Bytes();
            if (texture) {
                Require(!about.empty(), "the texture is not described");
                Recolour(&data, &about, colour, a.guid == Hex(kVeins), CodeTables());
            } else {
                for (const Bytes& used : model ? materials : textures)
                    for (size_t p = 0; (p = data.find(used, p)) != Bytes::npos; p += 16) data.replace(p, 16, Copy(used, colour)), uses[a.guid].insert(used);
                if (a.guid == Hex(kSmall)) TintVertices(&data, &about, colour, CodeTables());
                else Require(!uses[a.guid].empty(), "the crystal's parts");
                if (!model) Glow(&data, colour);
            }
            Bytes entry = contents.substr(a.entry, 60);
            entry.replace(4, 16, Copy(a.guid, colour));
            Set(entry, 36, (uint64_t)data.size()), Set(entry, 44, (uint64_t)data.size());
            copies[a.guid] = std::make_shared<NewAsset>(NewAsset{std::move(entry), std::move(about), std::move(data)});
        }
    }
    Require(copies.size() == models.size() + materials.size() + textures.size(), "the crystal's parts");
    std::map<Bytes, ColouredModel> out;
    for (const Bytes& guid : models) {
        ColouredModel& m = out[guid];
        m.model = Copy(guid, colour);
        std::set<Bytes> all{guid};
        for (const Bytes& material : uses[guid]) all.insert(material), all.insert(uses[material].begin(), uses[material].end());
        for (const Bytes& g : all) m.files.push_back(copies.at(g));
    }
    return out;
}

}  // namespace port::pcmenu
