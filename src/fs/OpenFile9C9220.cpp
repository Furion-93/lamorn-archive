// Opens the file of a path buffer (see src/fs/OpenPath83C6C0.cpp) for reading: the path's mount
// prefix is replaced by the mount's device path, a drive letter goes into the '*' of that path, the
// handle keeps the mount kind in its low bits and the size is read. Returns 0 (also when already
// open) or the category of the failed open or size read. Names are guesses.
// Status M: equiv EQUAL (100 %); the blocks are laid out differently (the original puts the shared
// exit right after the entry and the drive-letter block last).
#include "nn/Result.h"
#include "main/Mount.h"

extern "C" char* strchr(const char* s, int c);

namespace nn::fs {
struct FileHandle {
    u64 mHandle;
};
Result OpenFile(FileHandle* out, const char* path, int mode);
Result GetFileSize(s64* out, FileHandle handle);
void CloseFile(FileHandle handle);
}  // namespace nn::fs

u32 ResultCategoryOf9C9220(nn::Result result) __asm__("_Z17GetResultCategoryj");  // 0x71002263C0
int FormatString(char* buf, u32 size, const char* fmt, ...);                      // 0x7100373270
u32 SplitMountPrefix9C9220(const char** rest, char** path) __asm__("Fn_710030D4A0");  // 0x710030D4A0

extern const char g_71013A57F2[];  // 0x71013A57F2
extern FsPath gFsPaths9C9220[6] __asm__("g_710182A838");     // 0x710182A838
extern FsPath gDefaultFsPath9C9220 __asm__("g_7101773460");  // 0x7101773460

struct PathFile9C9220 {
    char mBuf[200];  // 0x00
    char* mStr;      // 0xC8
    u64 mPos;        // 0xD0
    u64 mLength;     // 0xD8
    u64 mHandle;     // 0xE0, file handle | mount kind
    s32 mState;      // 0xE8, 0 = open
    u8 _EC[4];
    s64 mSize;       // 0xF0
};

u32 OpenFile9C9220(PathFile9C9220* self) __asm__("fn_71009C9220");
// 0x71009C9220
[[gnu::cold]] u32 OpenFile9C9220(PathFile9C9220* self) {
    if (self->mState == 0)
        return 0;
    char* path = (char*)__builtin_alloca(200);
    path[0] = 0;
    {
        const char* rest = g_71013A57F2;
        u32 mount = SplitMountPrefix9C9220(&rest, &self->mStr);
        const FsPath* base = mount < 6 ? &gFsPaths9C9220[mount] : &gDefaultFsPath9C9220;
        FormatString(path, 200, "%s%s", base->mPath, rest);
    }
    if (self->mLength >= 2) {
        char* str = self->mStr;
        if (str[1] == ':') {
            char* star = strchr(path, '*');
            if (star)
                *star = str[0];
        }
    }
    nn::Result result;
    {
        nn::fs::FileHandle file;
        result = nn::fs::OpenFile(&file, path, 1);
        if (result.IsSuccess()) {
            u64 handle = file.mHandle;
            u32 kind = *(u32*)&FindMountEntry((MountPoint*)path)->mUnk18;
            self->mHandle = (s64)(s32)(kind < 6 ? kind : 7) | handle;
        }
    }
    u32 category = ResultCategoryOf9C9220(result);
    if ((u8)category)
        return category;
    {
        s64 size;
        nn::Result sized = nn::fs::GetFileSize(&size, {self->mHandle & ~7ull});
        self->mSize = size;
        category = ResultCategoryOf9C9220(sized);
    }
    if ((u8)category) {
        nn::fs::CloseFile({self->mHandle & ~7ull});
        return category;
    }
    self->mState = 0;
    return 0;
}
