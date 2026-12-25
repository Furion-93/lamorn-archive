// Closes a file (+0xE0) according to its state (+0xE8: 0 open, 1 written, 2 closed); written files
// are flushed first and a failed flush stops the close. Names are guesses.
#include "nn/Result.h"

namespace nn::fs {
struct FileHandle {
    void* handle;
};
void CloseFile(FileHandle handle);
}  // namespace nn::fs

// as in src/unk/TinyBatch7D0A00.cpp
struct File5D9FD0 {
    u64 mHandle;  // 0x00

    u32 Flush();  // 0x71005D9FD0
};

struct Writer5D9F68 {
    u8 _00[0xE0];
    File5D9FD0 mFile;  // 0xE0
    u32 mState;        // 0xE8

    u8 Close();  // 0x71005D9F68
};

// m: block order (the original returns 0 for closed files right before the shared epilogue)
// 0x71005D9F68
u8 Writer5D9F68::Close() {
    if (mState == 1) {
        u8 r = (u8)mFile.Flush();  // cold
        if (r != 0)  // cold
            return r;  // cold
    }
    if (mState <= 1) {
        nn::fs::CloseFile(nn::fs::FileHandle{(void*)(mFile.mHandle & ~7ull)});
        mState = 2;
    }
    return 0;
}

struct Path2265D8 {
    u8 data[0x18];
};
void CopyPath2265D8(char* out, u32 size, const Path2265D8* path) __asm__("Fn_71003731B0");
u8 OpenFile2265D8(File5D9FD0* file, const char* path, u32 mode) __asm__("Fn_7100483840");

struct Reader2265D8 {
    u8 _00[0xC8];
    Path2265D8 mPath;  // 0xC8
    File5D9FD0 mFile;  // 0xE0
    s32 mState;        // 0xE8: 0 open, 1 written, -1 closed

    u8 Reopen();  // 0x71002265D8
};

// 0x71002265D8: closes the file (flushing written data first) and opens it again for reading
u8 Reader2265D8::Reopen() {
    if (mState == 1) {
        u8 r = (u8)mFile.Flush();
        if (r != 0)
            return r;
        if (mState == 1) {
            nn::fs::CloseFile(nn::fs::FileHandle{(void*)(mFile.mHandle & ~7ull)});
            mState = -1;
        }
    }
    if (mState == 0)
        return 0;
    char* path = (char*)__builtin_alloca(0xC8);
    CopyPath2265D8(path, 0xC8, &mPath);
    u8 r = OpenFile2265D8(&mFile, path, 0);
    if (r != 0)
        return r;
    mState = 0;
    return 0;
}

struct Writer483794 {
    u8 _00[0xC8];
    Path2265D8 mPath;  // 0xC8
    File5D9FD0 mFile;  // 0xE0
    s32 mState;        // 0xE8: 0 open, 1 written, -1 closed

    u8 OpenForWrite();  // 0x7100483794
};

// 0x7100483794: (re)opens the file for writing: a closed or read file is truncated (mode 1)
u8 Writer483794::OpenForWrite() {
    if (mState == 1)
        return 0;
    u32 mode;
    if (mState == -1) {
        mode = 1;
    } else if (mState == 0) {
        nn::fs::CloseFile(nn::fs::FileHandle{(void*)(mFile.mHandle & ~7ull)});
        mState = -1;
        mode = 1;
    } else {
        mode = 2;
    }
    char* path = (char*)__builtin_alloca(0xC8);
    CopyPath2265D8(path, 0xC8, &mPath);
    u8 r = OpenFile2265D8(&mFile, path, mode);
    if (r != 0)
        return r;
    mState = 1;
    return 0;
}
