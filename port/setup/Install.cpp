#include "Install.h"

#include <algorithm>
#include <array>
#include <cerrno>
#include <cstdio>
#include <fstream>
#include <memory>

namespace setup {
namespace {
const char* const kList = "installed.txt";
const char* const kUpdate = "Patch/Z_198_NXPatch.pak.patch";

std::string Utf8(const sfs::path& p) {
    const std::u8string s = p.generic_u8string();
    return std::string(s.begin(), s.end());
}
sfs::path FromUtf8(const std::string& s) { return sfs::path(std::u8string(s.begin(), s.end())); }

std::optional<Dump> DumpAt(const sfs::path& folder) {
    std::error_code ec;
    if (!sfs::is_directory(folder / "romfs", ec)) return {};
    for (const char* name : {"exefs/main", "exefs/main.nso"})
        if (sfs::is_regular_file(folder / name, ec)) return Dump{(folder / name).make_preferred(), folder / "romfs"};
    return {};
}

struct Close {
    void operator()(FILE* f) const { std::fclose(f); }
};
typedef std::unique_ptr<FILE, Close> File;
File Open(const sfs::path& path, bool write) {
#ifdef _WIN32
    return File(_wfopen(path.c_str(), write ? L"wb" : L"rb"));
#else
    return File(std::fopen(path.c_str(), write ? "wb" : "rb"));
#endif
}

struct Item {
    sfs::path from, to;     // to: below the game's folder
    uint64_t size;
    const nup::File* packed = nullptr;  // from is the package it lies in
};

// already there from an earlier run?
bool Same(const Item& item, const sfs::path& to) {
    std::error_code ec;
    if (!sfs::is_regular_file(to, ec) || sfs::file_size(to, ec) != item.size || ec) return false;
    if (!item.packed && sfs::equivalent(item.from, to, ec)) return true;
    const auto a = sfs::last_write_time(item.from, ec), b = sfs::last_write_time(to, ec);
    return !ec && std::chrono::abs(a - b) <= std::chrono::seconds(2);  // FAT and exFAT keep two seconds
}

// Through <name>.part: a file with its real name is always complete
bool Copy(const Item& item, const sfs::path& to, Progress* progress, std::error_code* error) {
    sfs::path part = to;
    part += ".part";
    const auto fail = [&](int code) {
        *error = std::error_code(code ? code : EIO, std::generic_category());
        std::error_code ec;
        sfs::remove(part, ec);
        return false;
    };
    if (item.packed) {
        std::error_code ec;
        const auto count = [&](uint64_t n) {
            progress->done += n;
            return !progress->cancel;
        };
        if (!nup::Unpack(item.from, *item.packed, part, count, error)) {
            sfs::remove(part, ec);
            return false;
        }
        sfs::last_write_time(part, sfs::last_write_time(item.from, ec), ec);
        sfs::rename(part, to, *error);
        return !*error;
    }
    errno = 0;
    const File in = Open(item.from, false);
    if (!in) return fail(errno);
    File out = Open(part, true);
    if (!out) return fail(errno);
    std::vector<char> buffer(4 << 20);
    uint64_t copied = 0;
    for (;;) {
        if (progress->cancel) {
            out.reset();
            return fail(ECANCELED);
        }
        const size_t n = std::fread(buffer.data(), 1, buffer.size(), in.get());
        if (n == 0) break;
        if (std::fwrite(buffer.data(), 1, n, out.get()) != n) {
            const int code = errno;
            out.reset();
            return fail(code);
        }
        copied += n;
        progress->done += n;
    }
    const bool complete = !std::ferror(in.get()) && copied == item.size;
    if (std::fclose(out.release()) != 0 || !complete) return fail(errno);
    std::error_code ec;
    sfs::last_write_time(part, sfs::last_write_time(item.from, ec), ec);
    sfs::rename(part, to, *error);
    return !*error;
}

bool LinksWork(const sfs::path& from, const sfs::path& folder) {
    std::error_code ec;
    const sfs::path probe = folder / "link.part";
    sfs::remove(probe, ec);
    sfs::create_hard_link(from, probe, ec);
    const bool works = !ec;
    sfs::remove(probe, ec);
    return works;
}
}  // namespace

// main.npdm names the program: 0100... for Switch 1, 0400... for Switch 2. Without it the build ID of update 1.1.0 has to do
bool IsSwitch2(const Dump& dump) {
    const auto read = [](const sfs::path& file, uint64_t at, auto* out) {
        std::ifstream in(file, std::ios::binary);
        return in.seekg((std::streamoff)at) && in.read((char*)out, sizeof(*out));
    };
    const sfs::path npdm = dump.main.parent_path() / "main.npdm";
    uint32_t aci = 0;
    uint64_t program = 0;
    if (read(npdm, 0x70, &aci) && read(npdm, (uint64_t)aci + 0x10, &program)) return program >> 56 == 4;
    constexpr std::array<uint8_t, 8> known = {0xB4, 0xD2, 0x9F, 0x87, 0x73, 0x2C, 0xAE, 0x04};
    std::array<uint8_t, 8> build{};
    return read(dump.main, 0x40, &build) && build == known;
}

// The dumps one level down. The one with the update and for Switch 1 if there is one
static std::optional<Dump> Below(const sfs::path& folder, const sfs::path& skip, bool mustFit) {
    std::error_code ec;
    std::vector<sfs::path> below;
    for (sfs::directory_iterator it(folder, sfs::directory_options::skip_permission_denied, ec), end; !ec && it != end; it.increment(ec))
        if (std::error_code no; it->is_directory(no) && (skip.empty() || !sfs::equivalent(it->path(), skip, no))) below.push_back(it->path());
    std::sort(below.begin(), below.end());
    std::optional<Dump> first;
    for (const sfs::path& p : below) {
        const auto dump = DumpAt(p);
        if (!dump) continue;
        if (HasUpdate(*dump) && !IsSwitch2(*dump)) return dump;
        if (!first) first = dump;
    }
    return mustFit ? std::nullopt : first;
}

std::optional<Dump> FindDump(const sfs::path& folder, const sfs::path& skip) {
    auto dump = DumpAt(folder);
    if (!dump) dump = DumpAt(folder.has_filename() ? folder.parent_path() : folder.parent_path().parent_path());
    if (!dump) dump = Below(folder, skip, false);
    if (!dump || !IsSwitch2(*dump)) return dump;
    std::error_code ec;
    const sfs::path around = sfs::absolute(dump->romfs, ec).lexically_normal().parent_path().parent_path();
    auto fits = Below(around, skip, true);
    if (!fits) return dump;
    fits->instead = true;
    return fits;
}

bool HasUpdate(const Dump& dump) {
    std::error_code ec;
    return sfs::is_regular_file(dump.romfs / kUpdate, ec);
}

bool HasUpdate(const nup::Game& game) {
    return std::any_of(game.romfs.begin(), game.romfs.end(), [](const nup::File& f) { return f.path == kUpdate; });
}

bool SameDrive(const Dump& dump, const sfs::path& game) { return LinksWork(dump.main, game); }

static Outcome Take(const std::vector<Item>& items, bool mayLink, const sfs::path& game, Progress* progress);

Outcome TakeFiles(const Dump& dump, const sfs::path& game, Progress* progress) {
    Outcome out;
    const auto failed = [&](const sfs::path& file, std::error_code ec) {
        out.kind = Outcome::Failed, out.file = file, out.error = ec;
        return out;
    };
    std::error_code ec;
    std::vector<Item> items = {{dump.main, "exefs/main", sfs::file_size(dump.main, ec)}};
    if (ec) return failed(dump.main, ec);
    for (sfs::recursive_directory_iterator it(dump.romfs, ec), end; it != end; it.increment(ec)) {
        if (ec) return failed(dump.romfs, ec);
        if (!it->is_regular_file(ec)) continue;
        const uint64_t size = it->file_size(ec);
        if (ec) return failed(it->path(), ec);
        items.push_back({it->path(), "romfs" / it->path().lexically_relative(dump.romfs), size});
    }
    if (ec) return failed(dump.romfs, ec);
    return Take(items, true, game, progress);
}

Outcome TakePackage(const sfs::path& package, const nup::Game& from, const sfs::path& game, Progress* progress) {
    std::vector<Item> items = {{package, "exefs/main", from.main.size, &from.main}};
    for (const nup::File& f : from.romfs) items.push_back({package, "romfs" / FromUtf8(f.path), f.size, &f});
    return Take(items, false, game, progress);
}

// The first item is main
static Outcome Take(const std::vector<Item>& items, bool mayLink, const sfs::path& game, Progress* progress) {
    Outcome out;
    const auto failed = [&](const sfs::path& file, std::error_code error) {
        out.kind = Outcome::Failed, out.file = file, out.error = error;
        return out;
    };
    std::error_code ec;
    // until the end this folder does not count as installed
    sfs::remove(game / kList, ec);
    if (ec) return failed(game / kList, ec);
    const bool link = mayLink && LinksWork(items[0].from, game);
    uint64_t total = 0, needed = 0;
    std::vector<bool> there;
    for (const Item& item : items) {
        there.push_back(Same(item, game / item.to));
        total += item.size;
        if (!there.back()) needed += item.size;
    }
    progress->done = 0;
    progress->total = total;
    if (!link) {
        const sfs::space_info space = sfs::space(game, ec);
        if (!ec && space.available < needed) {
            out.kind = Outcome::NoSpace, out.missing = needed - space.available;
            return out;
        }
    }
    for (size_t i = 0; i < items.size(); i++) {
        const Item& item = items[i];
        const sfs::path to = game / item.to;
        if (progress->cancel) {
            out.kind = Outcome::Cancelled;
            return out;
        }
        if (there[i]) {
            progress->done += item.size, out.kept++;
            continue;
        }
        sfs::create_directories(to.parent_path(), ec);
        if (ec) return failed(to.parent_path(), ec);
        sfs::remove(to, ec);  // before a copy too: writing into an old hard link would change the dump
        if (ec) return failed(to, ec);
        if (link) {
            sfs::create_hard_link(item.from, to, ec);
            if (!ec) {
                progress->done += item.size, out.linked++;
                continue;
            }
        }
        if (!Copy(item, to, progress, &ec)) {
            if (progress->cancel) {
                out.kind = Outcome::Cancelled;
                return out;
            }
            return failed(to, ec);
        }
        out.copied++;
    }
    {
        std::ofstream list(game / (std::string(kList) + ".part"), std::ios::binary | std::ios::trunc);
        for (const Item& item : items) list << item.size << ' ' << Utf8(item.to) << '\n';
        if (!list.flush()) return failed(game / kList, std::make_error_code(std::errc::io_error));
    }
    sfs::rename(game / (std::string(kList) + ".part"), game / kList, ec);
    if (ec) return failed(game / kList, ec);
    return out;
}

void RemoveParts(const sfs::path& game) {
    std::error_code ec, ignored;
    std::vector<sfs::path> parts;
    const auto look = [&](const sfs::path& p) {
        if (p.extension() == ".part") parts.push_back(p);
    };
    for (sfs::directory_iterator it(game, ec), end; !ec && it != end; it.increment(ec)) look(it->path());
    for (const char* below : {"exefs", "romfs"})
        for (sfs::recursive_directory_iterator it(game / below, ec), end; !ec && it != end; it.increment(ec)) look(it->path());
    for (const sfs::path& p : parts) sfs::remove(p, ignored);
}

bool Installed(const sfs::path& game) {
    std::error_code ec;
    return sfs::is_regular_file(game / kList, ec) && sfs::is_regular_file(game / "exefs" / "main", ec) &&
           sfs::is_directory(game / "romfs", ec);
}

std::vector<sfs::path> Verify(const sfs::path& game) {
    std::vector<sfs::path> bad;
    std::ifstream list(game / kList, std::ios::binary);
    if (!list) return {kList};
    for (std::string line; std::getline(list, line);) {
        const size_t gap = line.find(' ');
        if (gap == std::string::npos) continue;
        const sfs::path file = FromUtf8(line.substr(gap + 1));
        std::error_code ec;
        const uintmax_t size = sfs::file_size(game / file, ec);
        if (ec || std::to_string(size) != line.substr(0, gap)) bad.push_back(file);
    }
    return bad;
}

static std::string Trim(const std::string& s) {
    const size_t a = s.find_first_not_of(" \t\r"), b = s.find_last_not_of(" \t\r");
    return a == std::string::npos ? std::string() : s.substr(a, b - a + 1);
}
static std::string KeyOf(const std::string& line) {
    const size_t eq = line.find('=');
    return line.empty() || line[0] == '#' || eq == std::string::npos ? std::string() : Trim(line.substr(0, eq));
}

std::map<std::string, std::string> ReadSettings(const sfs::path& file) {
    std::map<std::string, std::string> out;
    std::ifstream in(file);
    for (std::string line; std::getline(in, line);)
        if (const std::string key = KeyOf(line); !key.empty()) out[key] = Trim(line.substr(line.find('=') + 1));
    return out;
}

bool WriteSettings(const sfs::path& file, const std::map<std::string, std::string>& values) {
    std::vector<std::string> lines;
    {
        std::ifstream in(file);
        for (std::string line; std::getline(in, line);)
            if (!values.count(KeyOf(line))) lines.push_back(line);
    }
    for (const auto& [key, value] : values)
        if (!value.empty()) lines.push_back(key + " = " + value);
    sfs::path fresh = file;
    fresh += ".new";
    {
        std::ofstream out(fresh, std::ios::trunc);
        for (const std::string& line : lines) out << line << '\n';
        if (!out.flush()) return false;
    }
    std::error_code ec;
    sfs::rename(fresh, file, ec);
    return !ec;
}

}  // namespace setup
