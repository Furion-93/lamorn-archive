// Moves a directory cursor to entry `target`: when the directory is open in the wanted mode and not past
// the target, it reads on from where it is; otherwise it is closed and opened again (mode: 0 files and
// directories, 1 files, else directories; Fn_7100373160) from the start. Returns 0 or the error
// category of the failed step. Names are guesses.
#include "types.h"

namespace nn::fs {
struct DirectoryHandle {
    void* mHandle;
};
}  // namespace nn::fs

struct Path83C6C0 {
    const char* mName;  // 0x00
    u8 _08[0x10];
};

struct DirRecord373040 {
    char mName[200];  // 0x00
    bool mIsFile;     // 0xC8
};

u32 ReadDirEntries373040(s64* outCount, const nn::fs::DirectoryHandle* dir, DirRecord373040* out,
                         u64 maxCount) __asm__("fn_7100373040");
u8 OpenDir373160(nn::fs::DirectoryHandle* dir, const char* path, u8 mode) __asm__("Fn_7100373160");
const char* CopyPath83C6C0(char* out, u32 size, const Path83C6C0* path) __asm__("Fn_71003731B0");
u8 CloseDir606390(nn::fs::DirectoryHandle* dir) __asm__("Fn_7100606390");

struct DirCursor372F28 {
    u8 _00[0xC8];
    Path83C6C0 mPath;              // 0xC8
    nn::fs::DirectoryHandle mDir;  // 0xE0
    s32 mState;                    // 0xE8, 0 open, -1 closed
    u8 mMode;                      // 0xEC
    u8 _ED[3];
    u64 mPos;                      // 0xF0

    u8 Seek(u8 mode, u64 target);  // 0x7100372F28
};

// 0x7100372F28
u8 DirCursor372F28::Seek(u8 mode, u64 target) {  // hot
    DirRecord373040 rec;
    s64 count;
    if (mState == 0) {
        if (mMode == mode && mPos <= target)
            goto read;
        u8 r = CloseDir606390(&mDir);  // cold
        if (r)  // cold
            return r;  // cold
        mPos = 0;  // cold
        mState = -1;  // cold
        mMode = 0xFF;  // cold
    }
    {
        nn::fs::DirectoryHandle* dir = &mDir;  // cold
        char* path = (char*)__builtin_alloca(200);  // cold
        u8 r = OpenDir373160(dir, CopyPath83C6C0(path, 200, &mPath), mode);  // cold
        if (r)  // cold
            return r;  // cold
        mState = 0;  // cold
        mMode = mode;  // cold
        mPos = 0;  // cold
    }
read:
    while (mPos < target) {
        count = 0;  // cold
        u8 r = ReadDirEntries373040(&count, &mDir, &rec, 1);  // cold
        if (r)  // cold
            return r;  // cold
        mPos += count;  // cold
        if (count == 0)  // cold
            break;  // cold
    }
    return 0;
}
