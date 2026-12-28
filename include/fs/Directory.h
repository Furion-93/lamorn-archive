#pragma once
// Reading what is in a directory. The functions return 0 or the category of the error (GetResultCategory,
// 0x71002263C0). Names are guesses.
#include "fs/File.h"

namespace nn::fs {
struct DirectoryHandle {
    void* mHandle;
};
}  // namespace nn::fs

enum DirectoryMode : u8 {
    kOnlyDirectories = 0,
    kOnlyFiles = 1,  // any other value: both
    kNoMode = 0xFF,
};

struct DirectoryItem {
    char mName[200];  // 0x00
    bool mIsFile;     // 0xC8
};

u8 OpenDirectory(nn::fs::DirectoryHandle* dir, const char* path, u8 mode) __asm__("Fn_7100373160");  // 0x7100373160
u8 CloseDirectory(nn::fs::DirectoryHandle* dir) __asm__("Fn_7100606390");                            // 0x7100606390
// 0x7100373040, up to maxCount items
u32 ReadDirectoryItems(s64* outCount, const nn::fs::DirectoryHandle* dir, DirectoryItem* out, u64 maxCount)
    __asm__("fn_7100373040");

// a directory that is read from any item on
struct DirectoryReader {
    enum State : s32 { kClosed = -1, kOpen = 0 };

    // 0x7100372F28, so that `target` is the next item
    u8 Seek(u8 mode, u64 target) __asm__("_ZN15DirCursor372F284SeekEhm");

    char mBuffer[200];             // 0x00, for the path
    FilePath mPath;                // 0xC8
    nn::fs::DirectoryHandle mDir;  // 0xE0
    s32 mState;                    // 0xE8
    u8 mMode;                      // 0xEC
    u64 mPos;                      // 0xF0
};
OFFSET_ASSERT(DirectoryReader, mPos, 0xF0);
