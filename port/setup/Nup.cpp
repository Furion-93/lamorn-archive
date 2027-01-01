#include "Nup.h"

#include <algorithm>
#include <cerrno>
#include <cstring>
#include <fstream>
#include <map>
#include <memory>

#ifdef MP4_ZSTD     // tools/package.py; the tests do without
#include <zstd.h>
#endif

#include "../launcher/Sha256.h"

namespace setup::nup {
namespace {
constexpr uint64_t kHead = 0x80, kTocHead = 0x30, kPackage = 0x40, kDir = 0x18, kFile = 0x50;
constexpr uint32_t kNone = 0xFFFFFFFF;
constexpr size_t kPiece = 1 << 20;

template <class T>
T Number(const std::vector<uint8_t>& data, uint64_t at) {   // little-endian, as every PC the game runs on
    T v;
    std::memcpy(&v, data.data() + at, sizeof(v));
    return v;
}
bool ReadAt(std::ifstream& in, uint64_t at, void* to, size_t size) {
    in.seekg((std::streamoff)at);
    return (bool)in.read((char*)to, (std::streamsize)size);
}

// A name in the package may only name something below the folder it stands in
bool GoodName(const std::string& name) {
    if (name.empty() || name == "." || name == ".." || name.size() > 255) return false;
    return std::none_of(name.begin(), name.end(), [](unsigned char c) { return c < 0x20 || std::strchr("/\\:*?\"<>|", c); });
}

struct Toc {
    std::vector<uint8_t> data;
    uint64_t packages = 0, dirs = 0, files = 0, names = 0, namesSize = 0, children = 0;     // the last: how many slots
    uint64_t fileSize = 0, blobs = 0;

    uint64_t DirAt(uint64_t i) const { return kTocHead + packages * kPackage + i * kDir; }
    uint64_t FileAt(uint64_t i) const { return DirAt(dirs) + i * kFile; }
    uint64_t ChildAt(uint64_t i) const { return FileAt(files) + i * 4; }

    bool Name(uint64_t record, std::string* name) const {
        const uint64_t off = Number<uint32_t>(data, record), size = Number<uint32_t>(data, record + 4);
        if (off + size > namesSize) return false;
        name->assign((const char*)data.data() + names + off, size);
        return true;
    }
    bool ReadFile(uint64_t i, const std::string& path, File* f) const {
        const uint64_t r = FileAt(i);
        f->path = path;
        f->size = Number<uint64_t>(data, r + 8), f->at = Number<uint64_t>(data, r + 0x10), f->stored = Number<uint64_t>(data, r + 0x18);
        std::copy_n(data.begin() + (std::ptrdiff_t)r + 0x20, 32, f->sha256.begin());
        const uint8_t codec = data[r + 0x40];
        f->packed = codec == 1;
        if (codec > 1 || (codec == 0 && f->stored != f->size)) return false;
        return f->stored == 0 || (f->at >= blobs && f->at <= fileSize && f->stored <= fileSize - f->at);
    }
    // all files below a folder; `left` ends a package whose folders go round in circles
    bool Walk(uint64_t dir, const std::string& before, int depth, uint64_t* left, std::vector<File>* out) const {
        if (dir >= dirs || depth > 64) return false;
        const uint64_t first = Number<uint32_t>(data, DirAt(dir) + 8), count = Number<uint32_t>(data, DirAt(dir) + 12);
        if (first + count > children || count > *left) return false;
        *left -= count;
        for (uint64_t i = first; i < first + count; i++) {
            const uint64_t node = Number<uint32_t>(data, ChildAt(i));
            std::string name;
            if (node >= dirs + files || !Name(node < dirs ? DirAt(node) : FileAt(node - dirs), &name) || !GoodName(name)) return false;
            if (node < dirs) {
                if (!Walk(node, before + name + "/", depth + 1, left, out)) return false;
            } else if (out->emplace_back(); !ReadFile(node - dirs, before + name, &out->back())) {
                return false;
            }
        }
        return true;
    }
};

bool ReadToc(const sfs::path& file, Toc* toc) {
    std::ifstream in(file, std::ios::binary | std::ios::ate);
    if (!in) return false;
    toc->fileSize = (uint64_t)in.tellg();
    std::vector<uint8_t> head(kHead);
    if (toc->fileSize < kHead || !ReadAt(in, 0, head.data(), kHead) || std::memcmp(head.data(), "NUP\1", 4) != 0) return false;
    const uint64_t at = Number<uint64_t>(head, 8), size = Number<uint64_t>(head, 0x10);
    toc->blobs = Number<uint64_t>(head, 0x38);
    if (Number<uint64_t>(head, 0x40) != toc->fileSize || Number<uint32_t>(head, 0x4C) != 0 || at < kHead || at > toc->fileSize ||
        size < kTocHead || size > 1 << 28 || toc->blobs > toc->fileSize || at + size > toc->blobs)
        return false;
    toc->data.resize(size);
    if (!ReadAt(in, at, toc->data.data(), size)) return false;
    launcher::Sha256Sum sum;
    uint8_t hash[32];
    sum.Add(toc->data.data(), size);
    sum.End(hash);
    if (std::memcmp(hash, head.data() + 0x18, 32) != 0 || std::memcmp(toc->data.data(), "TOC\1", 4) != 0) return false;
    toc->packages = Number<uint32_t>(toc->data, 4), toc->dirs = Number<uint64_t>(toc->data, 8), toc->files = Number<uint64_t>(toc->data, 0x10);
    toc->names = Number<uint64_t>(toc->data, 0x18), toc->namesSize = Number<uint64_t>(toc->data, 0x20);
    if (toc->packages != Number<uint32_t>(head, 0x48) || toc->packages > size / kPackage || toc->dirs > size / kDir || toc->files > size / kFile ||
        toc->names > size || toc->namesSize > size - toc->names || toc->ChildAt(0) > toc->names)
        return false;
    toc->children = (toc->names - toc->ChildAt(0)) / 4;
    return true;
}

typedef std::unique_ptr<FILE, int (*)(FILE*)> Out;
Out Create(const sfs::path& path) {
#ifdef _WIN32
    return Out(_wfopen(path.c_str(), L"wb"), std::fclose);
#else
    return Out(std::fopen(path.c_str(), "wb"), std::fclose);
#endif
}
}  // namespace

bool IsPackage(const sfs::path& file) {
    std::error_code ec;
    char magic[4] = {};
    if (!sfs::is_regular_file(file, ec)) return false;
    std::ifstream in(file, std::ios::binary);
    return in.read(magic, 4) && std::memcmp(magic, "NUP", 3) == 0;     // a later version too: Read says it does not fit
}

std::optional<std::vector<Game>> Read(const sfs::path& file) {
    Toc toc;
    if (!ReadToc(file, &toc)) return {};
    struct Package {
        uint64_t title;
        uint32_t romfs;
        bool update;
        std::optional<File> main;
    };
    std::vector<Package> packages;
    for (uint64_t i = 0; i < toc.packages; i++) {
        const uint64_t r = kTocHead + i * kPackage;
        const uint8_t kind = toc.data[r + 0x18];
        if (kind > 4) return {};
        if (kind > 1) continue;     // extra content
        Package p = {Number<uint64_t>(toc.data, r), Number<uint32_t>(toc.data, r + 0x10), kind == 1, {}};
        std::vector<File> exefs;
        uint64_t left = toc.children;
        if (const uint32_t dir = Number<uint32_t>(toc.data, r + 0xC); dir != kNone && !toc.Walk(dir, "", 0, &left, &exefs)) return {};
        for (File& f : exefs)
            if (f.path == "main") p.main = std::move(f);
        packages.push_back(std::move(p));
    }
    std::vector<Game> games;
    for (const bool updates : {true, false}) {
        for (const Package& p : packages) {
            if (p.update != updates || !p.main) continue;
            Game game;
            game.title = p.title;
            game.main = *p.main;
            std::map<std::string, File> all;
            const auto add = [&](const Package& from) {
                std::vector<File> files;
                uint64_t left = toc.children;
                if (from.romfs != kNone && !toc.Walk(from.romfs, "", 0, &left, &files)) return false;
                for (File& f : files) all[f.path] = std::move(f);
                return true;
            };
            if (p.update) {     // 0100...2800 updates 0100...2000, and some tools give both the same number
                const auto base = std::find_if(packages.begin(), packages.end(), [&](const Package& b) { return !b.update && b.title == (p.title & ~0xFFFull); });
                game.lacksBase = base == packages.end();
                if (!game.lacksBase && !add(*base)) return {};
            }
            if (!add(p)) return {};
            for (auto& [path, f] : all) game.romfs.push_back(std::move(f));
            games.push_back(std::move(game));
        }
    }
    return games;
}

bool Unpack(const sfs::path& package, const File& file, const sfs::path& to, const std::function<bool(uint64_t)>& progress, std::error_code* error) {
    const auto fail = [&](std::errc code) {
        *error = std::make_error_code(code);
        return false;
    };
    const auto system = [&] {
        *error = std::error_code(errno ? errno : EIO, std::generic_category());
        return false;
    };
    errno = 0;
    std::ifstream in(package, std::ios::binary);
    if (!in || !in.seekg((std::streamoff)file.at)) return system();
    Out out = Create(to);
    if (!out) return system();
    launcher::Sha256Sum sum;
    uint64_t written = 0;
    const auto put = [&](const uint8_t* data, size_t size) {    // false: *error is set
        if (size > file.size - written) return fail(std::errc::illegal_byte_sequence);
        if (size && std::fwrite(data, 1, size, out.get()) != size) return system();
        sum.Add(data, size);
        written += size;
        return progress(size) || fail(std::errc::operation_canceled);
    };
    std::vector<uint8_t> piece(kPiece);
    uint64_t left = file.stored;
#ifdef MP4_ZSTD
    const std::unique_ptr<ZSTD_DCtx, size_t (*)(ZSTD_DCtx*)> zstd(file.packed ? ZSTD_createDCtx() : nullptr, ZSTD_freeDCtx);
    std::vector<uint8_t> plain(file.packed ? kPiece : 0);
#endif
    bool whole = !file.packed;
    while (left) {
        const size_t n = (size_t)std::min<uint64_t>(left, piece.size());
        errno = 0;
        if (!in.read((char*)piece.data(), (std::streamsize)n)) return system();
        left -= n;
        if (!file.packed) {
            if (!put(piece.data(), n)) return false;
            continue;
        }
#ifdef MP4_ZSTD
        ZSTD_inBuffer from = {piece.data(), n, 0};
        for (bool more = true; more;) {
            ZSTD_outBuffer into = {plain.data(), plain.size(), 0};
            const size_t r = ZSTD_decompressStream(zstd.get(), &into, &from);
            if (ZSTD_isError(r)) return fail(std::errc::illegal_byte_sequence);
            if (!put(plain.data(), into.pos)) return false;
            whole = r == 0;
            more = !whole && (from.pos < from.size || into.pos == into.size);
        }
        if (whole && (left || from.pos < from.size)) return fail(std::errc::illegal_byte_sequence);
#else
        return fail(std::errc::not_supported);
#endif
    }
    uint8_t hash[32];
    sum.End(hash);
    if (!whole || written != file.size || std::memcmp(hash, file.sha256.data(), 32) != 0) return fail(std::errc::illegal_byte_sequence);
    errno = 0;
    return std::fclose(out.release()) == 0 || system();
}

}  // namespace setup::nup
