// nn::fs on host folders. Every handle is a heap object; mounts live in a name -> folder table.
#include "nn/fs.h"

#include "../nvn/Hitch.h"
#include "port/PcMenu.h"
#include "port/Port.h"
#include "port/SafeWrite.h"
#include "port/SaveCopies.h"
#include "port/Settings.h"

#include <cstdlib>
#include <algorithm>
#include <atomic>
#include <cctype>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <memory>
#include <mutex>
#include <set>
#include <string>
#include <system_error>
#include <unordered_map>
#include <utility>
#include <vector>

#ifdef _WIN32
#include <io.h>
#else
#include <unistd.h>
#endif

namespace stdfs = std::filesystem;

static std::atomic<uint64_t> gBytesRead{0};
uint64_t port::FileBytesRead() { return gBytesRead.load(std::memory_order_relaxed); }

namespace nn::fs {

Result ResultPathNotFound() { return MakeResult(2, 1); }
Result ResultPathAlreadyExists() { return MakeResult(2, 2); }
Result ResultTargetLocked() { return MakeResult(2, 7); }
Result ResultUnsupportedOperation() { return MakeResult(2, 6300); }
Result ResultOutOfRange() { return MakeResult(2, 3005); }
Result ResultTargetNotFound() { return MakeResult(2, 1002); }
Result ResultDirectoryNotEmpty() { return MakeResult(2, 8); }
Result ResultUsableSpaceNotEnough() { return MakeResult(2, 30); }
Result ResultMountNameAlreadyExists() { return MakeResult(2, 60); }
Result ResultInvalidPath() { return MakeResult(2, 6002); }
Result ResultOpenModeWithoutAppend() { return MakeResult(2, 6201); }
Result ResultReadNotPermitted() { return MakeResult(2, 6202); }
Result ResultWriteNotPermitted() { return MakeResult(2, 6203); }
Result ResultNotMounted() { return MakeResult(2, 6905); }

namespace {

struct Mount {
    stdfs::path root;
    bool readOnly;
};

struct File {
    std::FILE* fp;
    int mode;
    std::string mount;
    stdfs::path path;
    std::mutex mutex;  // offset + read/write must stay one step
    std::string name;  // the game's path ("rom:/..."), for the access log
    std::shared_ptr<const port::pcmenu::Overlay> overlay;  // our menus in the game's package
    stdfs::path target = {};  // of a save that is written: fp is a copy, which takes this one's place when it is closed (port/SafeWrite.h)
    bool broken = false;      // something could not be written: it does not
};

// MP4_FILELOG=<file>: every open, read range, directory listing and entry query, one line each, as
// the game names them (tools/romfs_pack.py packs what a run read). Flushed per line: survives a crash.
std::mutex gAccessMutex;
std::FILE* gAccessLog = nullptr;
bool gAccessInit = false;

void LogAccess(const char* kind, const char* path, int64_t a = -1, int64_t b = -1) {
    std::lock_guard<std::mutex> lock(gAccessMutex);
    if (!gAccessInit) {
        gAccessInit = true;
        if (const char* f = std::getenv("MP4_FILELOG"); f && *f) gAccessLog = std::fopen(f, "ab");
    }
    if (!gAccessLog) return;
    if (b >= 0)
        std::fprintf(gAccessLog, "%s\t%s\t%lld\t%lld\n", kind, path ? path : "", (long long)a, (long long)b);
    else if (a >= 0)
        std::fprintf(gAccessLog, "%s\t%s\t%lld\n", kind, path ? path : "", (long long)a);
    else
        std::fprintf(gAccessLog, "%s\t%s\n", kind, path ? path : "");
    std::fflush(gAccessLog);
}

struct Directory {
    std::vector<DirectoryEntry> entries;
    size_t next = 0;
};

std::mutex gFilesMutex;
std::vector<File*> gFiles;  // the open ones

std::mutex gMountMutex;
std::unordered_map<std::string, Mount> gMounts;

// the game's names and the config are UTF-8
stdfs::path Utf8(const std::string& s) { return stdfs::path(std::u8string(s.begin(), s.end())); }

Result AddMount(const char* name, const std::string& folder, bool readOnly) {
    if (!name || !*name) return ResultPathNotFound();
    std::lock_guard<std::mutex> lock(gMountMutex);
    if (gMounts.count(name)) return ResultMountNameAlreadyExists();
    std::error_code ec;
    stdfs::path root = stdfs::absolute(Utf8(folder), ec);
    if (!readOnly) stdfs::create_directories(root, ec);
    if (!stdfs::is_directory(root, ec)) {
        port::Log("fs: mount %s: folder %s missing", name, root.string().c_str());
        return ResultPathNotFound();
    }
    gMounts[name] = Mount{root, readOnly};
    return ResultSuccess();
}

// "name:/a/b" -> host path. Nothing leaves the mount: no "..", no drive or stream ("C:") as a part.
// dir / name; the game's paths ignore case like the Switch's file systems (rom:\version.txt is
// Version.txt in the RomFS): on case-sensitive hosts a name that does not exist as written takes the
// entry that matches it without regard to case
stdfs::path Child(const stdfs::path& dir, const stdfs::path& name) {
    stdfs::path exact = dir / name;
#ifndef _WIN32
    std::error_code ec;
    if (stdfs::exists(exact, ec) || !stdfs::is_directory(dir, ec)) return exact;
    auto lower = [](std::string v) {
        for (char& c : v) c = (char)std::tolower((unsigned char)c);
        return v;
    };
    const std::string want = lower(name.string());
    for (auto& entry : stdfs::directory_iterator(dir, ec))
        if (lower(entry.path().filename().string()) == want) return entry.path();
#endif
    return exact;
}

Result Resolve(const char* path, stdfs::path* out, bool* readOnly, std::string* mount = nullptr) {
    if (!path) return ResultInvalidPath();
    const char* colon = std::strchr(path, ':');
    if (!colon) return ResultInvalidPath();
    std::string name(path, colon - path);
    std::lock_guard<std::mutex> lock(gMountMutex);
    auto it = gMounts.find(name);
    if (it == gMounts.end()) return ResultNotMounted();
    if (mount) *mount = name;
    stdfs::path result = it->second.root;
    std::string rest(colon + 1);
    size_t start = 0;
    while (start <= rest.size()) {
        size_t end = rest.find_first_of("/\\", start);
        if (end == std::string::npos) end = rest.size();
        std::string part = rest.substr(start, end - start);
        if (part == ".." || part.find(':') != std::string::npos) return ResultInvalidPath();
        if (!part.empty() && part != ".") result = Child(result, Utf8(part));
        start = end + 1;
    }
    *out = result;
    if (readOnly) *readOnly = it->second.readOnly;
    return ResultSuccess();
}

// 64-bit offsets: RomFS archives can be larger than 2 GB.
int Seek(std::FILE* fp, int64_t offset, int whence) {
#ifdef _WIN32
    return _fseeki64(fp, offset, whence);
#else
    return fseeko(fp, (off_t)offset, whence);
#endif
}

std::FILE* Open(const stdfs::path& path, const char* mode) {
#ifdef _WIN32
    return _wfopen(path.c_str(), std::wstring(mode, mode + std::strlen(mode)).c_str());
#else
    return std::fopen(path.c_str(), mode);
#endif
}

int64_t Tell(std::FILE* fp) {
#ifdef _WIN32
    return _ftelli64(fp);
#else
    return (int64_t)ftello(fp);
#endif
}

bool Truncate(std::FILE* fp, int64_t size) {
#ifdef _WIN32
    return _chsize_s(_fileno(fp), size) == 0;
#else
    return ftruncate(fileno(fp), (off_t)size) == 0;
#endif
}

File* ToFile(FileHandle h) { return static_cast<File*>(h.handle); }

// The path of a file in the save folder; empty: it is not in there (cache storage)
stdfs::path InSaves(const stdfs::path& host, std::string* saves = nullptr) {
    std::string folder = port::GetConfig().savePath;
    while (folder.size() > 1 && (folder.back() == '/' || folder.back() == '\\'))
        folder.pop_back();
    if (saves) *saves = folder;
    std::error_code ec;
    const stdfs::path relative = stdfs::absolute(host, ec).lexically_relative(stdfs::absolute(Utf8(folder), ec));
    return relative.empty() || *relative.begin() == ".." ? stdfs::path() : relative;
}

// Copies of a save file next to the save folder (<save folder>_backup), made before a run changes it for the first
// time: <file>.first is the oldest one and never replaced, <file>.last is the state before the latest run that saved.
// Dated ones keep the states before the last runs (port/SaveCopies.h).
// The game keeps 6 slots only: a save of a newer game version with 10 loses the rest.
void BackupSave(const stdfs::path& host) {
    if (port::settings::AtStart(port::settings::BossRush)) return;  // nothing to keep (Port.cpp)
    static std::mutex mutex;
    static std::set<stdfs::path> done;
    std::string folder;
    const stdfs::path relative = InSaves(host, &folder);
    if (relative.empty()) return;
    std::lock_guard<std::mutex> lock(mutex);
    std::error_code ec;
    if (stdfs::file_size(host, ec) == 0 || ec || !done.insert(host).second) return;
    stdfs::path copy = Utf8(folder + "_backup") / relative, first = copy, last = copy;
    first += ".first";
    last += ".last";
    stdfs::create_directories(copy.parent_path(), ec);
    if (!stdfs::exists(first, ec)) stdfs::copy_file(host, first, ec);
    if (!ec) port::saves::CopyOver(host, last, ec);
    if (!ec) port::saves::KeepDated(host, copy.parent_path(), ec);
    if (ec) std::fprintf(stderr, "[port] fs: no backup of the save file: %s\n", ec.message().c_str());
}

void* (*gAlloc)(size_t) = nullptr;
void (*gFree)(void*, size_t) = nullptr;

}  // namespace

void SetAllocator(void* (*alloc)(size_t), void (*free)(void*, size_t)) {
    // Kept for completeness; the host implementation uses the C++ heap.
    gAlloc = alloc;
    gFree = free;
}

Result QueryMountRomCacheSize(size_t* size, int) {
    *size = 0x1000;
    return ResultSuccess();
}

Result MountRom(const char* name, int, void*, size_t) { return AddMount(name, port::GetConfig().romPath, true); }

Result MountSaveData(const char* name, const account::Uid&) {
    return AddMount(name, port::GetConfig().savePath, false);
}

Result MountSaveDataForDebug(const char* name) { return AddMount(name, port::GetConfig().savePath, false); }

Result MountCacheStorage(const char* name) { return AddMount(name, port::GetConfig().cachePath, false); }

Result EnsureSaveData(const account::Uid&) { return ResultSuccess(); }

Result GetSaveDataSize(int64_t* size, int64_t* journalSize, const account::Uid&) {
    *size = *journalSize = 64 << 20;
    return ResultSuccess();
}

static std::atomic<int64_t> gLastWrite{INT64_MIN};  // ms; by the game, outside the RomFS
static int64_t NowMs() {
    return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count();
}

// A save is whole and in its place some time after it was closed (port/SafeWrite.h), so a commit only flushes the open files.
Result Commit(const char* name) {
    port::nvn::HitchTimer hitch(port::nvn::gl::kHitchSave);
    std::lock_guard<std::mutex> lock(gFilesMutex);
    for (File* f : gFiles) {
        std::lock_guard<std::mutex> fileLock(f->mutex);
        if (f->mount == name && (f->mode & OpenMode_Write) && std::fflush(f->fp) != 0) return ResultUsableSpaceNotEnough();
    }
    return ResultSuccess();
}
Result CommitSaveData(const char* name) { return Commit(name); }

void Unmount(const char* name) {
    std::lock_guard<std::mutex> lock(gMountMutex);
    gMounts.erase(name);
}

static Result OpenFileImpl(FileHandle* out, const char* path, int mode) {
    stdfs::path host;
    bool readOnly = false;
    std::string mount;
    if (Result r = Resolve(path, &host, &readOnly, &mount); r.IsFailure()) return r;
    if ((mode & OpenMode_Write) && readOnly) return ResultUnsupportedOperation();
    std::error_code ec;
    if (!stdfs::is_regular_file(host, ec)) {
        LogAccess("missing", path);
        return ResultPathNotFound();
    }
    LogAccess("open", path, (int64_t)stdfs::file_size(host, ec));
    const bool save = !readOnly && !InSaves(host).empty();
    if (save) port::safe::Wait();
    if (mode & OpenMode_Write) BackupSave(host);
    std::shared_ptr<const port::pcmenu::Overlay> overlay;
    if (readOnly) overlay = port::pcmenu::OverlayFor(path, port::Utf8Path(host));
    std::lock_guard<std::mutex> lock(gFilesMutex);
    for (File* f : gFiles)  // a file that is written has one user, as on the console
        if (((mode | f->mode) & OpenMode_Write) && f->path == host) return ResultTargetLocked();
    stdfs::path target;
    std::FILE* fp = nullptr;
    if (save && (mode & OpenMode_Write)) {  // no room for a copy: in place, as on a console without its journal
        target = port::safe::Target(host);
        const stdfs::path fresh = port::safe::Fresh(target);
        stdfs::remove(fresh, ec);  // of a run that was cut off; copy_file cannot write over it (port/SaveCopies.h)
        if (stdfs::copy_file(target, fresh, ec) && !ec) fp = Open(fresh, "r+b");
        if (!fp) stdfs::remove(fresh, ec), target.clear(), port::Log("fs: no copy of %s to write to", path);
    }
    if (!fp) fp = Open(host, (mode & OpenMode_Write) ? "r+b" : "rb");
    if (!fp) return ResultTargetLocked();
    File* f = new File{fp, mode, mount, host, {}, path, overlay, target};
    gFiles.push_back(f);
    out->handle = f;
    return ResultSuccess();
}

// MP4_FSLOG=1 logs every file the game opens
Result OpenFile(FileHandle* out, const char* path, int mode) {
    static const bool log = std::getenv("MP4_FSLOG") != nullptr;
    port::nvn::HitchTimer hitch(mode & OpenMode_Write ? port::nvn::gl::kHitchSave : port::nvn::gl::kHitchFiles, 0);
    Result r = OpenFileImpl(out, path, mode);
    if (log) port::Log("fs: open %s%s", path, r.IsSuccess() ? "" : " FAILED");
    return r;
}

void CloseFile(FileHandle handle) {
    File* f = ToFile(handle);
    if (!f) return;
    port::nvn::HitchTimer hitch(f->mode & OpenMode_Write ? port::nvn::gl::kHitchSave : port::nvn::gl::kHitchFiles, 0);
    if (f->mode & OpenMode_Write) gLastWrite = NowMs();
    {
        std::lock_guard<std::mutex> lock(gFilesMutex);
        gFiles.erase(std::find(gFiles.begin(), gFiles.end(), f));
        if (!f->target.empty() && !f->broken) port::safe::Replace(std::exchange(f->fp, nullptr), f->target);
    }
    if (f->fp) std::fclose(f->fp);
    if (f->broken && !f->target.empty()) {
        std::error_code ec;
        stdfs::remove(port::safe::Fresh(f->target), ec);
        port::Log("fs: %s could not be written, the file from before stays", f->name.c_str());
    }
    delete f;
}

Result ReadFile(size_t* outRead, FileHandle handle, int64_t offset, void* buffer, size_t size) {
    File* f = ToFile(handle);
    *outRead = 0;
    if (!f || offset < 0) return ResultOutOfRange();
    if (!(f->mode & OpenMode_Read)) return ResultReadNotPermitted();
    port::nvn::HitchTimer hitch(port::nvn::gl::kHitchFiles, 1, size);  // with the wait for another read of the file
    std::lock_guard<std::mutex> lock(f->mutex);
    if (Seek(f->fp, offset, SEEK_SET) != 0) return ResultOutOfRange();
    size_t n = std::fread(buffer, 1, size, f->fp);
    if (f->overlay) n = port::pcmenu::OverlayRead(*f->overlay, offset, buffer, n, size);
    *outRead = n;
    gBytesRead.fetch_add(n, std::memory_order_relaxed);
    LogAccess("read", f->name.c_str(), offset, (int64_t)size);
    return ResultSuccess();
}

Result ReadFile(size_t* outRead, FileHandle handle, int64_t offset, void* buffer, size_t size, const ReadOption&) {
    return ReadFile(outRead, handle, offset, buffer, size);
}

Result ReadFile(FileHandle handle, int64_t offset, void* buffer, size_t size) {
    size_t n = 0;
    Result r = ReadFile(&n, handle, offset, buffer, size);
    if (r.IsFailure()) return r;
    return n == size ? ResultSuccess() : ResultOutOfRange();  // the SDK fails reads past the end
}

Result ReadFile(FileHandle handle, int64_t offset, void* buffer, size_t size, const ReadOption&) {
    return ReadFile(handle, offset, buffer, size);
}

Result WriteFile(FileHandle handle, int64_t offset, const void* buffer, size_t size, const WriteOption& option) {
    File* f = ToFile(handle);
    if (!f || offset < 0) return ResultOutOfRange();
    if (!(f->mode & OpenMode_Write)) return ResultWriteNotPermitted();
    port::nvn::HitchTimer hitch(port::nvn::gl::kHitchSave, 1, size);
    std::lock_guard<std::mutex> lock(f->mutex);
    Seek(f->fp, 0, SEEK_END);
    int64_t end = Tell(f->fp);
    if (offset + (int64_t)size > end && !(f->mode & OpenMode_AllowAppend)) return ResultOpenModeWithoutAppend();
    if (Seek(f->fp, offset, SEEK_SET) != 0) return ResultOutOfRange();
    if (std::fwrite(buffer, 1, size, f->fp) != size) return f->broken = true, ResultUsableSpaceNotEnough();
    if (option.flags & WriteOptionFlag_Flush) std::fflush(f->fp);
    return ResultSuccess();
}

Result FlushFile(FileHandle handle) {
    File* f = ToFile(handle);
    if (!f) return ResultTargetNotFound();
    std::lock_guard<std::mutex> lock(f->mutex);
    std::fflush(f->fp);
    return ResultSuccess();
}

Result GetFileSize(int64_t* out, FileHandle handle) {
    File* f = ToFile(handle);
    if (!f) return ResultTargetNotFound();
    if (f->overlay) {
        *out = port::pcmenu::OverlaySize(*f->overlay);
        return ResultSuccess();
    }
    std::lock_guard<std::mutex> lock(f->mutex);
    Seek(f->fp, 0, SEEK_END);
    *out = Tell(f->fp);
    return ResultSuccess();
}

Result SetFileSize(FileHandle handle, int64_t size) {
    File* f = ToFile(handle);
    if (!f || !(f->mode & OpenMode_Write)) return ResultWriteNotPermitted();
    std::lock_guard<std::mutex> lock(f->mutex);
    std::fflush(f->fp);
    if (Truncate(f->fp, size)) return ResultSuccess();
    f->broken = true;
    return ResultOutOfRange();
}

int GetFileOpenMode(FileHandle handle) {
    File* f = ToFile(handle);
    return f ? f->mode : 0;
}

Result CreateFile(const char* path, int64_t size) {
    stdfs::path host;
    bool readOnly = false;
    if (Result r = Resolve(path, &host, &readOnly); r.IsFailure()) return r;
    if (readOnly) return ResultUnsupportedOperation();
    std::error_code ec;
    if (stdfs::exists(host, ec)) return ResultPathAlreadyExists();
    if (!stdfs::is_directory(host.parent_path(), ec)) return ResultPathNotFound();
    std::FILE* fp = Open(host, "wb");
    if (!fp) return ResultTargetLocked();
    std::fclose(fp);
    if (size > 0) stdfs::resize_file(host, (uintmax_t)size, ec);
    return ResultSuccess();
}

Result DeleteFile(const char* path) {
    stdfs::path host;
    bool readOnly = false;
    if (Result r = Resolve(path, &host, &readOnly); r.IsFailure()) return r;
    if (readOnly) return ResultUnsupportedOperation();
    std::error_code ec;
    if (!stdfs::is_regular_file(host, ec)) return ResultPathNotFound();
    port::safe::Wait();
    BackupSave(host);
    return stdfs::remove(host, ec) ? ResultSuccess() : ResultTargetLocked();
}

static Result RenameEntry(const char* from, const char* to) {
    stdfs::path a, b;
    bool roA = false, roB = false;
    if (Result r = Resolve(from, &a, &roA); r.IsFailure()) return r;
    if (Result r = Resolve(to, &b, &roB); r.IsFailure()) return r;
    if (roA || roB) return ResultUnsupportedOperation();
    port::safe::Wait();
    std::error_code ec;
    if (!stdfs::exists(a, ec)) return ResultPathNotFound();
    if (stdfs::exists(b, ec)) return ResultPathAlreadyExists();
    stdfs::rename(a, b, ec);
    return ec ? ResultTargetLocked() : ResultSuccess();
}

Result RenameFile(const char* from, const char* to) { return RenameEntry(from, to); }
Result RenameDirectory(const char* from, const char* to) { return RenameEntry(from, to); }

Result CreateDirectory(const char* path) {
    stdfs::path host;
    bool readOnly = false;
    if (Result r = Resolve(path, &host, &readOnly); r.IsFailure()) return r;
    if (readOnly) return ResultUnsupportedOperation();
    std::error_code ec;
    if (stdfs::exists(host, ec)) return ResultPathAlreadyExists();
    return stdfs::create_directory(host, ec) ? ResultSuccess() : ResultPathNotFound();
}

Result DeleteDirectory(const char* path) {
    stdfs::path host;
    bool readOnly = false;
    if (Result r = Resolve(path, &host, &readOnly); r.IsFailure()) return r;
    if (readOnly) return ResultUnsupportedOperation();
    std::error_code ec;
    port::safe::Wait();
    if (!stdfs::is_directory(host, ec)) return ResultPathNotFound();
    if (!stdfs::is_empty(host, ec)) return ResultDirectoryNotEmpty();
    return stdfs::remove(host, ec) ? ResultSuccess() : ResultTargetLocked();
}

Result DeleteDirectoryRecursively(const char* path) {
    stdfs::path host;
    bool readOnly = false;
    if (Result r = Resolve(path, &host, &readOnly); r.IsFailure()) return r;
    if (readOnly) return ResultUnsupportedOperation();
    std::error_code ec;
    port::safe::Wait();
    if (!stdfs::is_directory(host, ec)) return ResultPathNotFound();
    stdfs::remove_all(host, ec);
    return ec ? ResultTargetLocked() : ResultSuccess();
}

Result CleanDirectoryRecursively(const char* path) {
    stdfs::path host;
    bool readOnly = false;
    if (Result r = Resolve(path, &host, &readOnly); r.IsFailure()) return r;
    if (readOnly) return ResultUnsupportedOperation();
    std::error_code ec;
    port::safe::Wait();
    if (!stdfs::is_directory(host, ec)) return ResultPathNotFound();
    for (auto& entry : stdfs::directory_iterator(host, ec)) stdfs::remove_all(entry.path(), ec);
    return ResultSuccess();
}

Result GetEntryType(DirectoryEntryType* out, const char* path) {
    stdfs::path host;
    if (Result r = Resolve(path, &host, nullptr); r.IsFailure()) return r;
    std::error_code ec;
    auto status = stdfs::status(host, ec);
    if (stdfs::is_directory(status)) *out = DirectoryEntryType_Directory;
    else if (stdfs::is_regular_file(status)) *out = DirectoryEntryType_File;
    else {
        LogAccess("missing", path);
        return ResultPathNotFound();
    }
    LogAccess(*out == DirectoryEntryType_Directory ? "statdir" : "stat", path);
    return ResultSuccess();
}

Result GetFreeSpaceSize(int64_t* out, const char* path) {
    stdfs::path host;
    if (Result r = Resolve(path, &host, nullptr); r.IsFailure()) return r;
    std::error_code ec;
    auto info = stdfs::space(host, ec);
    *out = ec ? 0 : (int64_t)info.available;
    return ResultSuccess();
}

Result GetTotalSpaceSize(int64_t* out, const char* path) {
    stdfs::path host;
    if (Result r = Resolve(path, &host, nullptr); r.IsFailure()) return r;
    std::error_code ec;
    auto info = stdfs::space(host, ec);
    *out = ec ? 0 : (int64_t)info.capacity;
    return ResultSuccess();
}

Result OpenDirectory(DirectoryHandle* out, const char* path, int mode) {
    stdfs::path host;
    if (Result r = Resolve(path, &host, nullptr); r.IsFailure()) return r;
    std::error_code ec;
    if (!stdfs::is_directory(host, ec)) {
        LogAccess("missing", path);
        return ResultPathNotFound();
    }
    LogAccess("dir", path);
    const bool saves = !InSaves(host).empty();
    if (saves) port::safe::Wait();
    auto* dir = new Directory;
    for (auto& entry : stdfs::directory_iterator(host, ec)) {
        if (saves && entry.path().extension() == ".new") continue;  // the port's own (port/SafeWrite.h)
        bool isDir = entry.is_directory(ec);
        if (isDir && !(mode & OpenDirectoryMode_Directory)) continue;
        if (!isDir && !(mode & OpenDirectoryMode_File)) continue;
        DirectoryEntry e = {};
        std::u8string u8 = entry.path().filename().u8string();
        std::string name(u8.begin(), u8.end());
        std::strncpy(e.name, name.c_str(), sizeof(e.name) - 1);
        e.type = isDir ? DirectoryEntryType_Directory : DirectoryEntryType_File;
        e.fileSize = isDir ? 0 : (int64_t)entry.file_size(ec);
        dir->entries.push_back(e);
    }
    out->handle = dir;
    return ResultSuccess();
}

Result ReadDirectory(int64_t* outCount, DirectoryEntry* entries, DirectoryHandle handle, int64_t max) {
    auto* dir = static_cast<Directory*>(handle.handle);
    if (!dir) return ResultTargetNotFound();
    int64_t n = 0;
    while (n < max && dir->next < dir->entries.size()) entries[n++] = dir->entries[dir->next++];
    *outCount = n;
    return ResultSuccess();
}

Result GetDirectoryEntryCount(int64_t* out, DirectoryHandle handle) {
    auto* dir = static_cast<Directory*>(handle.handle);
    if (!dir) return ResultTargetNotFound();
    *out = (int64_t)dir->entries.size();
    return ResultSuccess();
}

void CloseDirectory(DirectoryHandle handle) { delete static_cast<Directory*>(handle.handle); }

}  // namespace nn::fs

bool port::SaveBusy() {  // ending in the middle of a save would lose it
    using namespace nn::fs;
    std::lock_guard<std::mutex> lock(gFilesMutex);
    for (const File* f : gFiles)
        if (f->mode & OpenMode_Write) return true;
    if (port::safe::Busy()) return true;
    const int64_t last = gLastWrite;
    return last != INT64_MIN && NowMs() - last < 700;
}
