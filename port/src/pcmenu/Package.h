#pragma once
// Reads the game's packages (RFRM 'PACK'): the table of contents (TOCC with ADIR: 60 bytes per asset) stands in front.
#include <fstream>

#include "Scene.h"

namespace port::pcmenu {

inline Bytes ReadPart(std::ifstream& f, uint64_t at, uint64_t size) {
    Bytes b(size, '\0');
    f.clear();
    f.seekg((std::streamoff)at);
    f.read(b.data(), (std::streamsize)size);
    Require((uint64_t)f.gcount() == size, "the package ends early");
    return b;
}

// from the start of the file to the end of the table, so that places in it are places in the file
inline Bytes ReadContents(std::ifstream& f) {
    Require((bool)f, "the package cannot be opened");
    const Bytes top = ReadPart(f, 0, 64);
    Require(!top.compare(0, 4, "RFRM") && !top.compare(20, 4, "PACK") && !top.compare(32, 4, "RFRM"), "no package");
    const uint64_t size = Get<uint64_t>(top, 36);
    Require(size < (16u << 20), "table of contents");
    return ReadPart(f, 0, 64 + size);
}

struct Asset {
    Bytes type, guid;
    size_t entry = 0;  // its place in the table of contents
    uint64_t offset = 0, size = 0, stored = 0;
};
inline std::vector<Asset> Assets(const Bytes& contents) {
    std::vector<Asset> out;
    for (size_t p = 64; p + 28 <= contents.size(); p += 24 + Get<uint64_t>(contents, p + 4)) {
        if (contents.compare(p, 4, "ADIR")) continue;
        for (uint32_t i = 0, n = Get<uint32_t>(contents, p + 24); i < n; i++) {
            const size_t q = p + 28 + 60 * (size_t)i;
            out.push_back({contents.substr(q, 4), contents.substr(q + 4, 16), q, Get<uint64_t>(contents, q + 28), Get<uint64_t>(contents, q + 36), Get<uint64_t>(contents, q + 44)});
        }
        break;
    }
    return out;
}

// Where the table of contents tells more of the asset (META: u32 size and that many bytes; textures: sizes of their parts; effects:
// their models). 0: it does not.
inline size_t FindAbout(const Bytes& contents, const Bytes& guid) {
    for (size_t p = 64; p + 28 <= contents.size(); p += 24 + Get<uint64_t>(contents, p + 4)) {
        if (contents.compare(p, 4, "META")) continue;
        for (uint32_t i = 0, n = Get<uint32_t>(contents, p + 24); i < n; i++)
            if (!contents.compare(p + 28 + 20 * (size_t)i, 16, guid)) return p + 24 + Get<uint32_t>(contents, p + 28 + 20 * (size_t)i + 16);
    }
    return 0;
}

// An asset the package does not have yet
struct NewAsset {
    Bytes entry;  // 60 bytes of the table of contents; the offset is set when it gets its place
    Bytes about;  // what FindAbout finds, with its size; empty: nothing
    Bytes data;   // as stored
    std::string file = {};  // instead of data: a file that has it, and where. It is read from there while the game runs (films: 100 MB and more)
    uint64_t from = 0;
};
// The table of contents with the new assets (behind `*at`, where the file ends so far). It gets longer: assets that stand right behind
// it move to the end as well. `moved`: new contents for places in the file.
Bytes AddAssets(std::ifstream& package, const Bytes& contents, const std::vector<NewAsset>& assets, uint64_t* at, std::vector<std::pair<int64_t, Bytes>>* moved);

// Looks.cpp: the rooms with places that are to look different, as (place in the table of contents, new content)
std::vector<std::pair<size_t, Bytes>> ChangedRooms(std::ifstream& package, const Bytes& contents, const std::string& path, std::vector<NewAsset>* added);

}  // namespace port::pcmenu
