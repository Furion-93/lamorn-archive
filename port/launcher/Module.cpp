// Runs before the static constructors (Main.cpp): C runtime and std::filesystem only, no streams, nothing of port/.
#include "Module.h"

#include <algorithm>
#include <bit>
#include <cstdio>
#include <cstring>

namespace launcher {
namespace {
namespace sfs = std::filesystem;

uint32_t Le32(const uint8_t* p) { return p[0] | p[1] << 8 | p[2] << 16 | (uint32_t)p[3] << 24; }

sfs::path FromUtf8(const std::string& s) { return sfs::path(std::u8string(s.begin(), s.end())); }
std::string ToUtf8(const sfs::path& p) {
    const std::u8string s = p.u8string();
    return std::string(s.begin(), s.end());
}

const char* Text(Fit fit) {
    switch (fit) {
        case Fit::NotMain: return "is not the game's main (no NSO file)";
        case Fit::OtherVersion: return "is another version of the game than this program was made for";
        case Fit::Damaged: return "is damaged or incomplete";
        default: return "cannot be read";
    }
}

bool ReadFile(const sfs::path& path, std::vector<uint8_t>* out) {
#ifdef _WIN32
    FILE* f = _wfopen(path.c_str(), L"rb");
#else
    FILE* f = std::fopen(path.c_str(), "rb");
#endif
    if (!f) return false;
    std::error_code ec;
    const uintmax_t size = sfs::file_size(path, ec);
    bool ok = !ec && size < (1u << 30);  // the game's is far smaller: not a whole cartridge image
    if (ok) {
        out->resize((size_t)size);
        ok = std::fread(out->data(), 1, out->size(), f) == out->size();
    }
    std::fclose(f);
    return ok;
}
}  // namespace

void Sha256(const uint8_t* data, size_t size, uint8_t out[32]) {
    static constexpr uint32_t K[64] = {
        0x428a2f98, 0x71374491, 0xb5c0fbcf, 0xe9b5dba5, 0x3956c25b, 0x59f111f1, 0x923f82a4, 0xab1c5ed5, 0xd807aa98, 0x12835b01,
        0x243185be, 0x550c7dc3, 0x72be5d74, 0x80deb1fe, 0x9bdc06a7, 0xc19bf174, 0xe49b69c1, 0xefbe4786, 0x0fc19dc6, 0x240ca1cc,
        0x2de92c6f, 0x4a7484aa, 0x5cb0a9dc, 0x76f988da, 0x983e5152, 0xa831c66d, 0xb00327c8, 0xbf597fc7, 0xc6e00bf3, 0xd5a79147,
        0x06ca6351, 0x14292967, 0x27b70a85, 0x2e1b2138, 0x4d2c6dfc, 0x53380d13, 0x650a7354, 0x766a0abb, 0x81c2c92e, 0x92722c85,
        0xa2bfe8a1, 0xa81a664b, 0xc24b8b70, 0xc76c51a3, 0xd192e819, 0xd6990624, 0xf40e3585, 0x106aa070, 0x19a4c116, 0x1e376c08,
        0x2748774c, 0x34b0bcb5, 0x391c0cb3, 0x4ed8aa4a, 0x5b9cca4f, 0x682e6ff3, 0x748f82ee, 0x78a5636f, 0x84c87814, 0x8cc70208,
        0x90befffa, 0xa4506ceb, 0xbef9a3f7, 0xc67178f2};
    uint32_t h[8] = {0x6a09e667, 0xbb67ae85, 0x3c6ef372, 0xa54ff53a, 0x510e527f, 0x9b05688c, 0x1f83d9ab, 0x5be0cd19};
    const auto block = [&h](const uint8_t* p) {
        uint32_t w[64], v[8];
        for (int i = 0; i < 16; i++) w[i] = (uint32_t)p[i * 4] << 24 | p[i * 4 + 1] << 16 | p[i * 4 + 2] << 8 | p[i * 4 + 3];
        for (int i = 16; i < 64; i++)
            w[i] = w[i - 16] + w[i - 7] + (std::rotr(w[i - 15], 7) ^ std::rotr(w[i - 15], 18) ^ w[i - 15] >> 3) +
                   (std::rotr(w[i - 2], 17) ^ std::rotr(w[i - 2], 19) ^ w[i - 2] >> 10);
        std::copy(h, h + 8, v);
        for (int i = 0; i < 64; i++) {
            const uint32_t a = v[7] + (std::rotr(v[4], 6) ^ std::rotr(v[4], 11) ^ std::rotr(v[4], 25)) +
                               ((v[4] & v[5]) ^ (~v[4] & v[6])) + K[i] + w[i];
            const uint32_t b = (std::rotr(v[0], 2) ^ std::rotr(v[0], 13) ^ std::rotr(v[0], 22)) +
                               ((v[0] & v[1]) ^ (v[0] & v[2]) ^ (v[1] & v[2]));
            std::copy_backward(v, v + 7, v + 8);
            v[4] += a;
            v[0] = a + b;
        }
        for (int i = 0; i < 8; i++) h[i] += v[i];
    };
    size_t at = 0;
    for (; size - at >= 64; at += 64) block(data + at);
    uint8_t tail[128] = {};
    const size_t rest = size - at, end = rest < 56 ? 64 : 128;
    if (rest) std::memcpy(tail, data + at, rest);
    tail[rest] = 0x80;
    for (int i = 0; i < 8; i++) tail[end - 1 - i] = (uint8_t)((uint64_t)size * 8 >> i * 8);
    block(tail);
    if (end == 128) block(tail + 64);
    for (int i = 0; i < 32; i++) out[i] = (uint8_t)(h[i / 4] >> (24 - i % 4 * 8));
}

bool Lz4Block(const uint8_t* src, size_t srcSize, uint8_t* dst, size_t dstSize) {
    size_t s = 0, d = 0;
    const auto length = [&](size_t n) {     // 15 = more bytes follow; SIZE_MAX = the input ended
        if (n != 15) return n;
        for (;;) {
            if (s >= srcSize) return SIZE_MAX;
            const uint8_t b = src[s++];
            n += b;
            if (b != 255) return n;
        }
    };
    while (s < srcSize) {
        const uint8_t token = src[s++];
        const size_t literals = length(token >> 4);
        if (literals > srcSize - s || literals > dstSize - d) return false;
        if (literals) std::memcpy(dst + d, src + s, literals);
        s += literals, d += literals;
        if (s == srcSize) return d == dstSize;  // the last sequence has no match
        if (srcSize - s < 2) return false;
        const size_t back = src[s] | src[s + 1] << 8;
        s += 2;
        const size_t match = length(token & 15);
        if (match == SIZE_MAX || back == 0 || back > d || dstSize - d < 4 || match > dstSize - d - 4) return false;
        for (size_t end = d + match + 4; d < end; d++) dst[d] = dst[d - back];  // may overlap itself
    }
    return false;
}

Fit FillImage(const std::vector<uint8_t>& nso, const ModuleInfo& info, const uint32_t* keep, uint8_t* image) {
    if (nso.size() < 0x100 || std::memcmp(nso.data(), "NSO0", 4) != 0) return Fit::NotMain;
    std::vector<uint8_t> block(info.size);
    const uint32_t flags = Le32(&nso[0xC]);
    for (int i = 1; i < 3; i++) {   // .rodata and .data; the code is not needed
        const uint64_t fileOff = Le32(&nso[0x10 + i * 0x10]), at = Le32(&nso[0x14 + i * 0x10]), size = Le32(&nso[0x18 + i * 0x10]);
        const uint64_t packed = flags >> i & 1 ? Le32(&nso[0x60 + i * 4]) : size;
        if (at < info.start || at + size > (uint64_t)info.start + info.size) return Fit::OtherVersion;
        if (fileOff + packed > nso.size()) return Fit::Damaged;
        uint8_t* to = block.data() + (at - info.start);
        if (!(flags >> i & 1)) std::copy_n(nso.data() + fileOff, size, to);
        else if (!Lz4Block(nso.data() + fileOff, packed, to, size)) return Fit::Damaged;
    }
    uint8_t hash[32];
    Sha256(block.data(), block.size(), hash);
    if (std::memcmp(hash, info.sha256, 32) != 0) return Fit::OtherVersion;
    size_t at = 0;
    for (uint32_t i = 0; i <= info.keepCount; i++) {
        const size_t end = i < info.keepCount ? std::min<size_t>(keep[i], info.size) : info.size;
        if (end > at) std::memcpy(image + at, block.data() + at, end - at);
        at = std::max(at, end + 8);
    }
    return Fit::Right;
}

std::vector<sfs::path> ModulePlaces(const std::string& chosen, const std::string& romfs, const sfs::path& programFolder) {
    std::error_code ec;
    if (!chosen.empty()) {
        const sfs::path p = FromUtf8(chosen);
        if (!sfs::is_directory(p, ec)) return {p};
        return {p / "main", p / "exefs" / "main"};
    }
    std::vector<sfs::path> places = {programFolder / "main.nso", programFolder / "exefs" / "main"};
    sfs::path rom = sfs::absolute(FromUtf8(romfs), ec).lexically_normal();
    if (!rom.has_filename()) rom = rom.parent_path();
    places.push_back(rom.parent_path() / "exefs" / "main");
    sfs::path up = programFolder;
    for (int i = 0; i < 4 && up.has_relative_path(); i++) {     // build/x86link/linux/mp4
        up = up.parent_path();
        places.push_back(up / "orig" / "main.nso");
    }
    return places;
}

std::string LoadModule(const std::vector<sfs::path>& places, const ModuleInfo& info, const uint32_t* keep, uint8_t* image,
                       Fit* fit) {
    std::string problem;
    if (fit) *fit = Fit::Unreadable;
    for (const sfs::path& p : places) {
        std::error_code ec;
        if (!sfs::is_regular_file(p, ec)) continue;
        std::vector<uint8_t> nso;
        const Fit is = ReadFile(p, &nso) ? FillImage(nso, info, keep, image) : Fit::Unreadable;
        if (fit) *fit = is;
        if (is == Fit::Right) {
            std::fprintf(stderr, "[mp4x] the game's data: %s\n", ToUtf8(p).c_str());
            return {};
        }
        problem += "'" + ToUtf8(p) + "' " + Text(is) + ".\n";
    }
    if (problem.empty()) {
        problem = "The game's main file was not found. Looked for:\n";
        for (const sfs::path& p : places) problem += "  " + ToUtf8(p) + "\n";
    }
    return problem + "Set MP4_MAIN to exefs/main of your own copy of the game.";
}

}  // namespace launcher
