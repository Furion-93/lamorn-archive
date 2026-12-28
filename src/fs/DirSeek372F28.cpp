// Makes an item of a directory the next one to read. An open directory is read on from where it is; one that is
// past the item, or that is open for other kinds of items, is closed and opened again. Names are guesses.
#include "fs/Directory.h"

const char* CopyExpandedPath(char* out, u32 size, const FilePath* path) __asm__("Fn_71003731B0");  // ExpandPath

// 0x7100372F28
u8 DirectoryReader::Seek(u8 mode, u64 target) {  // hot
    DirectoryItem item;
    s64 count;
    if (mState == kOpen) {
        if (mMode == mode && mPos <= target)
            goto read;  // (kept: without it the code is not the original's)
        u8 failed = CloseDirectory(&mDir);  // cold
        if (failed)  // cold
            return failed;  // cold
        mPos = 0;  // cold
        mState = kClosed;  // cold
        mMode = kNoMode;  // cold
    }
    {
        nn::fs::DirectoryHandle* dir = &mDir;  // cold
        char* path = (char*)__builtin_alloca(200);  // cold
        u8 failed = OpenDirectory(dir, CopyExpandedPath(path, 200, &mPath), mode);  // cold
        if (failed)  // cold
            return failed;  // cold
        mState = kOpen;  // cold
        mMode = mode;  // cold
        mPos = 0;  // cold
    }
read:
    while (mPos < target) {
        count = 0;  // cold
        u8 failed = ReadDirectoryItems(&count, &mDir, &item, 1);  // cold
        if (failed)  // cold
            return failed;  // cold
        mPos += count;  // cold
        if (count == 0)  // cold
            break;  // cold
    }
    return 0;
}
