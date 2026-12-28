// Opens a file for reading and gets its size. The mount in front of the path is replaced by its place on the
// device; when that place has a '*' and the path starts with a drive letter, the letter goes there. Returns 0, also
// when the file is open already, or the category of the error. Names are guesses.
// Status M: equiv EQUAL (100 %); the blocks are laid out differently (the original puts the shared
// exit right after the entry and the drive-letter block last).
#include "fs/File.h"
#include "main/Mount.h"

extern "C" char* strchr(const char* s, int c);

namespace nn::fs {
Result OpenFile(FileHandle* out, const char* path, int mode);
}  // namespace nn::fs

int FormatString(char* buf, u32 size, const char* fmt, ...);  // 0x7100373270
// 0x710030D4A0, the kind of the mount and what comes after its name
u32 SplitMountPrefix(const char** rest, const char** path) __asm__("Fn_710030D4A0");

extern const char kNothing[] __asm__("g_71013A57F2");      // 0x71013A57F2
extern FsPath gFsPaths[6] __asm__("g_710182A838");         // 0x710182A838, by MountKind
extern FsPath gDefaultFsPath __asm__("g_7101773460");      // 0x7101773460

struct SizedFile : PathFile {
    s64 mSize;  // 0xF0
};
OFFSET_ASSERT(SizedFile, mSize, 0xF0);

enum { kMaxPath = 200, kModeRead = 1 };

u32 OpenWithSize(SizedFile* self) __asm__("fn_71009C9220");
// 0x71009C9220
[[gnu::cold]] u32 OpenWithSize(SizedFile* self) {
    if (self->mState == PathFile::kReading)
        return 0;
    char* path = (char*)__builtin_alloca(kMaxPath);
    path[0] = 0;
    {
        const char* rest = kNothing;
        u32 mount = SplitMountPrefix(&rest, &self->mPath.mName);
        const FsPath* place = mount < kMountCount ? &gFsPaths[mount] : &gDefaultFsPath;
        FormatString(path, kMaxPath, "%s%s", place->mPath, rest);
    }
    if (self->mPath.mLength >= 2) {
        const char* name = self->mPath.mName;
        if (name[1] == ':') {
            char* star = strchr(path, '*');
            if (star)
                *star = name[0];
        }
    }
    nn::Result result;
    {
        nn::fs::FileHandle file;
        result = nn::fs::OpenFile(&file, path, kModeRead);
        if (result.IsSuccess()) {
            u64 handle = (u64)file.handle;
            u32 kind = *(u32*)&FindMountEntry((MountPoint*)path)->mUnk18;
            self->mFile.mHandle = (s64)(s32)(kind < kMountCount ? kind : 7) | handle;
        }
    }
    u32 category = ResultCategoryOf(result);
    if ((u8)category)
        return category;
    {
        s64 size;
        nn::Result sized = nn::fs::GetFileSize(&size, self->mFile.GetHandle());
        self->mSize = size;
        category = ResultCategoryOf(sized);
    }
    if ((u8)category) {
        nn::fs::CloseFile(self->mFile.GetHandle());
        return category;
    }
    self->mState = PathFile::kReading;
    return 0;
}
