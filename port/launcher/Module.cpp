// Runs before the static constructors (Main.cpp): C runtime and std::filesystem only, no streams, nothing of port/.
#include "Module.h"
#include "Sha256.h"

#include <algorithm>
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
    Sha256Sum sum;
    sum.Add(data, size);
    sum.End(out);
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
