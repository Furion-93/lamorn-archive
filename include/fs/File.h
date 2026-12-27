#pragma once
// A file of the disk, opened by its path. The functions return 0 or the category of the error
// (GetResultCategory, 0x71002263C0). Names are guesses.
#include "nn/Result.h"

namespace nn::fs {
struct FileHandle {
    void* handle;
};
struct WriteOption {
    int flags;
};
Result ReadFile(size_t* outRead, FileHandle handle, s64 offset, void* buffer, size_t size);
Result WriteFile(FileHandle handle, s64 offset, const void* buffer, size_t size, const WriteOption& option);
Result FlushFile(FileHandle handle);
Result GetFileSize(s64* out, FileHandle handle);
void CloseFile(FileHandle handle);
}  // namespace nn::fs

// the result goes over as the nn::Result it is (zero-extended to a register)
u32 ResultCategoryOf(nn::Result result) __asm__("_Z17GetResultCategoryj");  // 0x71002263C0

enum FileMode : u32 {
    kFileRead = 0,
    kFileWriteNew = 1,  // what is in the file is dropped
    kFileWrite = 2,
};

// an open file; the low three bits of the handle say which mount it belongs to
struct DiskFile {
    nn::fs::FileHandle GetHandle() const { return {(void*)(mHandle & ~7ull)}; }

    u32 Flush() __asm__("_ZN10File5D9FD05FlushEv");  // 0x71005D9FD0

    u64 mHandle;  // 0x00
};
u8 OpenDiskFile(DiskFile* file, const char* path, u32 mode) __asm__("Fn_7100483840");  // 0x7100483840

struct FilePath {
    const char* mName;  // 0x00
    u64 mPos;           // 0x08
    u64 mLength;        // 0x10
};
// 0x71003731B0, with the place of the mount in front instead of its name
void ExpandPath(char* out, u32 size, const FilePath* path) __asm__("Fn_71003731B0");

// a file that is opened when it is needed
struct PathFile {
    enum State : s32 {
        kClosed = -1,
        kReading = 0,
        kWriting = 1,
        kClosedByClose = 2,
    };

    u8 Close() __asm__("_ZN12Writer5D9F685CloseEv");                  // 0x71005D9F68
    u8 OpenForRead() __asm__("_ZN12Reader2265D86ReopenEv");           // 0x71002265D8
    u8 OpenForWrite() __asm__("_ZN12Writer48379412OpenForWriteEv");   // 0x7100483794
    [[gnu::always_inline]] u8 Write(s64 offset, const void* data, size_t size) {
        u8 failed = OpenForWrite();
        if (failed != 0)
            return failed;
        return ResultCategoryOf(nn::fs::WriteFile(mFile.GetHandle(), offset, data, size, {0}));
    }

    char mBuffer[200];  // 0x00, for the path
    FilePath mPath;     // 0xC8
    DiskFile mFile;     // 0xE0
    s32 mState;         // 0xE8
};
OFFSET_ASSERT(PathFile, mFile, 0xE0);
