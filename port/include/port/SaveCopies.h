#pragma once
// Copies of a save file with its date, beside the older two of the folder <save folder>_backup (src/fs/Fs.cpp): the game makes
// one before a run changes the save, the launchers (setup/Session.cpp) list them, put one back and copy the present save first.
#include <algorithm>
#include <chrono>
#include <cstdio>
#include <ctime>
#include <filesystem>
#include <string>
#include <system_error>
#include <vector>

namespace port::saves {
namespace sfs = std::filesystem;

constexpr size_t kKept = 10;  // dated copies of a file

inline std::time_t Seconds(sfs::file_time_type t) {
    return (std::time_t)std::chrono::duration_cast<std::chrono::seconds>(std::chrono::file_clock::to_sys(t).time_since_epoch()).count();
}
inline std::tm Local(std::time_t t) {
    std::tm out{};
#ifdef _WIN32
    localtime_s(&out, &t);
#else
    localtime_r(&t, &out);
#endif
    return out;
}

// Copies a file over another one, which stays as it is unless the whole copy is there. Not copy_file with overwrite_existing:
// MinGW's libstdc++ takes any two files of a Windows drive for the same one (st_ino is 0) and fails with "File exists"
inline bool CopyOver(const sfs::path& from, const sfs::path& to, std::error_code& ec) {
    sfs::path part = to;
    part += ".part";
    std::error_code ignored;
    sfs::remove(part, ignored);  // of a copy that was cut off
    sfs::copy_file(from, part, ec);
    if (!ec) sfs::rename(part, to, ec);
    if (ec) sfs::remove(part, ignored);
    return !ec;
}

// <name>.2026-12-22_19-15-31, oldest first
inline std::vector<sfs::path> Dated(const sfs::path& folder, const sfs::path& name) {
    std::vector<sfs::path> out;
    std::error_code ec;
    const sfs::path::string_type start = name.native();
    for (sfs::directory_iterator it(folder, ec), end; !ec && it != end; it.increment(ec)) {
        const auto file = it->path().filename().native();
        if (file.size() != start.size() + 20 || file.compare(0, start.size(), start) != 0 || file[start.size()] != '.') continue;
        bool date = true;
        for (size_t i = 0; i < 19; i++) {
            const auto c = file[start.size() + 1 + i];
            date &= i == 4 || i == 7 || i == 13 || i == 16 ? c == '-' : i == 10 ? c == '_' : c >= '0' && c <= '9';
        }
        if (date) out.push_back(it->path());
    }
    std::sort(out.begin(), out.end());
    return out;
}

// Copies the file as it is now, named after the time it was last written; that state is there already: nothing to do.
// Takes away the oldest dated copies beyond kKept
inline void KeepDated(const sfs::path& file, const sfs::path& folder, std::error_code& ec) {
    const auto written = sfs::last_write_time(file, ec);
    if (ec) return;
    const std::tm t = Local(Seconds(written));
    char stamp[32];
    std::strftime(stamp, sizeof(stamp), ".%Y-%m-%d_%H-%M-%S", &t);
    sfs::path copy = folder / file.filename();
    copy += stamp;
    sfs::create_directories(folder, ec);
    if (!ec && !sfs::exists(copy, ec) && !ec) {
        sfs::path part = copy;
        part += ".part";
        CopyOver(file, part, ec);
        if (!ec) sfs::last_write_time(part, written, ec);
        if (!ec) sfs::rename(part, copy, ec);  // whole files only
        std::error_code ignored;
        if (ec) sfs::remove(part, ignored);
    }
    if (ec) return;
    std::vector<sfs::path> all = Dated(folder, file.filename());
    std::error_code ignored;
    for (size_t i = 0; i + kKept < all.size(); i++)
        if (all[i] != copy) sfs::remove(all[i], ignored);
}

}  // namespace port::saves
