// port/launcher/Module.cpp: the game's data from the player's main, on made-up modules.
#include <cstring>
#include <filesystem>
#include <fstream>
#include <string>

#include "../launcher/Module.h"
#include "Check.h"

using namespace launcher;
typedef std::vector<uint8_t> Bytes;

static std::string Hex(const std::string& s) {
    uint8_t h[32];
    Sha256((const uint8_t*)s.data(), s.size(), h);
    std::string out;
    char b[3];
    for (uint8_t v : h) std::snprintf(b, 3, "%02x", v), out += b;
    return out;
}
static void Put32(Bytes& b, size_t at, uint32_t v) {
    for (int i = 0; i < 4; i++) b[at + i] = (uint8_t)(v >> i * 8);
}
// literals only, as LZ4 stores data it cannot shorten
static Bytes Stored(const Bytes& in) {
    Bytes out;
    out.push_back((uint8_t)(std::min<size_t>(in.size(), 15) << 4));
    if (in.size() >= 15) {
        size_t n = in.size() - 15;
        for (; n >= 255; n -= 255) out.push_back(255);
        out.push_back((uint8_t)n);
    }
    out.insert(out.end(), in.begin(), in.end());
    return out;
}
static const uint32_t kRodata = 0x2000, kData = 0x3000, kSize = 0x1800;
static Bytes MakeNso(const Bytes& block, bool packed) {
    Bytes nso(0x100);
    std::memcpy(nso.data(), "NSO0", 4);
    Put32(nso, 0xC, packed ? 6 : 0);
    const Bytes parts[3] = {Bytes(16, 0xCC), Bytes(block.begin(), block.begin() + 0xF00), Bytes(block.begin() + 0x1000, block.end())};
    const uint32_t at[3] = {0, kRodata, kData};
    for (int i = 0; i < 3; i++) {
        const Bytes file = packed && i ? Stored(parts[i]) : parts[i];
        Put32(nso, 0x10 + i * 0x10, (uint32_t)nso.size());
        Put32(nso, 0x14 + i * 0x10, at[i]);
        Put32(nso, 0x18 + i * 0x10, (uint32_t)parts[i].size());
        Put32(nso, 0x60 + i * 4, (uint32_t)file.size());
        nso.insert(nso.end(), file.begin(), file.end());
    }
    return nso;
}

int main() {
    CHECK(Hex("") == "e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855");
    CHECK(Hex("abc") == "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad");
    CHECK(Hex("abcdbcdecdefdefgefghfghighijhijkijkljklmklmnlmnomnopnopq") ==
          "248d6a61d20638b8e5c026930c3e6039a33ce45964ff2167f6ecedd419db06c1");
    CHECK(Hex(std::string(1000000, 'a')) == "cdc76e5c9914fb9281a1c7e284d73e67f1809a48a497200e046d39ccc7112cd0");

    // "ab", then 20 bytes from 2 back (overlapping, length byte), then "xyz"
    const Bytes lz = {0x2F, 'a', 'b', 2, 0, 1, 0x30, 'x', 'y', 'z'};
    uint8_t text[25];
    CHECK(Lz4Block(lz.data(), lz.size(), text, 25) && !std::memcmp(text, "abababababababababababxyz", 25));
    CHECK(!Lz4Block(lz.data(), lz.size(), text, 24));
    for (size_t n = 0; n < lz.size(); n++) CHECK(!Lz4Block(lz.data(), n, text, 25));
    const Bytes before = {0x10, 'a', 2, 0, 0x00};  // a match from before the start
    CHECK(!Lz4Block(before.data(), before.size(), text, 5));

    Bytes block(kSize);
    for (size_t i = 0; i < kSize; i++) block[i] = i < 0xF00 || i >= 0x1000 ? (uint8_t)(i * 7 + i / 256 + 1) : 0;
    ModuleInfo info = {kRodata, kSize, 5, 0, {}};
    Sha256(block.data(), block.size(), info.sha256);
    const uint32_t keep[] = {0, 0x10, 0x18, 0x1100, kSize + 0x20};  // the last one lies in .bss
    Bytes want = block;
    want.resize(kSize + 0x40, 0xEE);
    for (uint32_t k : keep) std::memset(&want[k], 0xEE, 8);
    for (bool packed : {false, true}) {
        Bytes image(kSize + 0x40, 0xEE);
        CHECK(FillImage(MakeNso(block, packed), info, keep, image.data()) == Fit::Right);
        CHECK(image == want);
    }

    const Bytes untouched(kSize + 0x40, 0xEE);
    Bytes image = untouched;
    Bytes other = block;
    other[0x1234] ^= 1;
    CHECK(FillImage(MakeNso(other, true), info, keep, image.data()) == Fit::OtherVersion);
    Bytes cut = MakeNso(block, true);
    cut.resize(cut.size() - 1);
    CHECK(FillImage(cut, info, keep, image.data()) == Fit::Damaged);
    CHECK(FillImage(Bytes(0x200), info, keep, image.data()) == Fit::NotMain);
    Bytes far = MakeNso(block, false);
    Put32(far, 0x14 + 0x20, 0xFFFFFFF0);
    CHECK(FillImage(far, info, keep, image.data()) == Fit::OtherVersion);
    CHECK(image == untouched);

    // a dump: exefs/ beside romfs/, in a folder with an umlaut; a wrong file next to the program does not stop it
    namespace sfs = std::filesystem;
    const sfs::path base = sfs::temp_directory_path() / sfs::path(u8"mp4port_module_tést");
    sfs::remove_all(base);
    sfs::create_directories(base / "dump" / "exefs");
    sfs::create_directories(base / "dump" / "romfs");
    sfs::create_directories(base / "program");
    const auto write = [](const sfs::path& p, const Bytes& b) {
        std::ofstream(p, std::ios::binary).write((const char*)b.data(), (std::streamsize)b.size());
    };
    const auto utf8 = [](const sfs::path& p) { const std::u8string s = p.u8string(); return std::string(s.begin(), s.end()); };
    const std::string romfs = utf8(base / "dump" / "romfs") + "/";
    const auto load = [&](const std::string& chosen) {
        image = untouched;
        return LoadModule(ModulePlaces(chosen, romfs, base / "program"), info, keep, image.data());
    };
    CHECK(load("").find("not found") != std::string::npos);
    write(base / "program" / "main.nso", MakeNso(other, true));
    CHECK(load("").find("another version") != std::string::npos && image == untouched);
    write(base / "dump" / "exefs" / "main", MakeNso(block, true));
    CHECK(load("").empty() && image == want);
    CHECK(load(utf8(base / "dump" / "exefs")).empty() && image == want);
    CHECK(load(utf8(base / "dump")).empty() && image == want);
    CHECK(load(utf8(base / "dump" / "exefs" / "main")).empty() && image == want);
    CHECK(!load(utf8(base / "program" / "main.nso")).empty());  // what the player chose is not replaced in silence
    sfs::remove_all(base);
    return Done();
}
