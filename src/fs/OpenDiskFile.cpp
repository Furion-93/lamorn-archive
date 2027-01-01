// Opens a file of the disk by its path. Returns 0 or the category of the error. Names are guesses.
#include "fs/File.h"
#include "main/Mount.h"
#include "util/Opaque.h"

namespace nn::fs {
Result OpenFile(FileHandle* out, const char* path, int mode);
Result SetFileSize(FileHandle handle, s64 size);
}  // namespace nn::fs

u32 CategoryOfCode(u32 result) __asm__("_Z17GetResultCategoryj");

enum { kOpenRead = 1, kOpenWriteAppend = 6 };

// 0x7100483840: the kind of the mount goes into the low bits of the handle
u8 OpenDiskFile(DiskFile* file, const char* path, u32 mode) {
    nn::fs::FileHandle handle;
    bool writes = (u32)((u8)mode - kFileWriteNew) < 2;
    u32 result = nn::fs::OpenFile(&handle, path, writes ? kOpenWriteAppend : kOpenRead).mValue;
    if ((u8)mode == kFileWriteNew) {
        if (result != 0)  // cold
            goto done;  // cold
        result = nn::fs::SetFileSize(handle, 0).mValue;  // cold
    }
    if (result == 0) {
        u64 bits = (u64)handle.handle;
        u32 kind = *(u32*)&FindMountEntry((MountPoint*)path)->mUnk18;
        result = 0;
        file->mHandle = Opaque((u64)(s64)(s32)(kind < kMountCount ? kind : 7)) | bits;
    }
done:
    return CategoryOfCode((u32)Opaque((u64)result));
}
