#pragma once
// nn::fs replacement: mount names map to host folders, files are plain host files.
//   rom:   -> Config::romPath (read only, the dump's extracted RomFS)
//   save:  -> Config::savePath (or any name passed to MountSaveData*)
//   cache: -> Config::cachePath
// Paths look like "rom:/Some/File.bin"; "rom:Some/File.bin" works too.
#include "nn/Common.h"
#include "nn/account.h"

namespace nn {
namespace fs {

struct FileHandle {
    void* handle;
};
struct DirectoryHandle {
    void* handle;
};

enum OpenMode {
    OpenMode_Read = 1 << 0,
    OpenMode_Write = 1 << 1,
    OpenMode_AllowAppend = 1 << 2,
};
enum OpenDirectoryMode {
    OpenDirectoryMode_Directory = 1 << 0,
    OpenDirectoryMode_File = 1 << 1,
    OpenDirectoryMode_All = OpenDirectoryMode_Directory | OpenDirectoryMode_File,
};
enum DirectoryEntryType : int8_t {
    DirectoryEntryType_Directory = 0,
    DirectoryEntryType_File = 1,
};
struct DirectoryEntry {
    char name[769];
    uint8_t reserved[3];
    DirectoryEntryType type;
    uint8_t reserved2[3];
    int64_t fileSize;
};
static_assert(sizeof(DirectoryEntry) == 0x310, "DirectoryEntry size");

struct WriteOption {
    int flags;
    static WriteOption MakeValue(int f) { return WriteOption{f}; }
};
enum WriteOptionFlag { WriteOptionFlag_Flush = 1 };
struct ReadOption {
    int value;
};

// Results (module 2 = fs)
Result ResultPathNotFound();
Result ResultPathAlreadyExists();
Result ResultTargetLocked();
Result ResultUnsupportedOperation();
Result ResultOutOfRange();
Result ResultTargetNotFound();
Result ResultDirectoryNotEmpty();
Result ResultUsableSpaceNotEnough();
Result ResultMountNameAlreadyExists();
Result ResultInvalidPath();
Result ResultOpenModeWithoutAppend();
Result ResultReadNotPermitted();
Result ResultWriteNotPermitted();
Result ResultNotMounted();

void SetAllocator(void* (*alloc)(size_t), void (*free)(void*, size_t));

// the int is always 0 in the game
Result QueryMountRomCacheSize(size_t* size, int);
Result MountRom(const char* name, int, void* cache, size_t cacheSize);
Result MountSaveData(const char* name, const account::Uid& user);
Result MountSaveDataForDebug(const char* name);
Result MountCacheStorage(const char* name);
Result EnsureSaveData(const account::Uid& user);
Result GetSaveDataSize(int64_t* size, int64_t* journalSize, const account::Uid& user);
Result CommitSaveData(const char* name);
Result Commit(const char* name);
void Unmount(const char* name);

Result OpenFile(FileHandle* out, const char* path, int mode);
void CloseFile(FileHandle handle);
Result ReadFile(FileHandle handle, int64_t offset, void* buffer, size_t size);
Result ReadFile(FileHandle handle, int64_t offset, void* buffer, size_t size, const ReadOption& option);
Result ReadFile(size_t* outRead, FileHandle handle, int64_t offset, void* buffer, size_t size);
Result ReadFile(size_t* outRead, FileHandle handle, int64_t offset, void* buffer, size_t size,
                const ReadOption& option);
Result WriteFile(FileHandle handle, int64_t offset, const void* buffer, size_t size, const WriteOption& option);
Result FlushFile(FileHandle handle);
Result GetFileSize(int64_t* out, FileHandle handle);
Result SetFileSize(FileHandle handle, int64_t size);
int GetFileOpenMode(FileHandle handle);

Result CreateFile(const char* path, int64_t size);
Result DeleteFile(const char* path);
Result RenameFile(const char* from, const char* to);
Result CreateDirectory(const char* path);
Result DeleteDirectory(const char* path);
Result DeleteDirectoryRecursively(const char* path);
Result CleanDirectoryRecursively(const char* path);
Result RenameDirectory(const char* from, const char* to);
Result GetEntryType(DirectoryEntryType* out, const char* path);
Result GetFreeSpaceSize(int64_t* out, const char* path);
Result GetTotalSpaceSize(int64_t* out, const char* path);

Result OpenDirectory(DirectoryHandle* out, const char* path, int mode);
Result ReadDirectory(int64_t* outCount, DirectoryEntry* entries, DirectoryHandle handle, int64_t max);
Result GetDirectoryEntryCount(int64_t* out, DirectoryHandle handle);
void CloseDirectory(DirectoryHandle handle);

}  // namespace fs
}  // namespace nn
