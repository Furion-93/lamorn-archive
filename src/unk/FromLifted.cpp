// Lifted functions (tools/lift_equal.py) that match once edited by hand: moved out of src/lifted,
// which is generated. The functions that work with files are plain code now (names are guesses); the other two are
// still register by register, with placeholders as names.
#include "types.h"
#pragma clang diagnostic ignored "-Weverything"
#include "fs/File.h"
#include "util/Opaque.h"

namespace nn::fs {
struct DirectoryHandle {
    void* handle;
};
enum OpenDirectoryMode {
    OpenDirectoryMode_Directory = 1,
    OpenDirectoryMode_File = 2,
    OpenDirectoryMode_All = 3,
};
Result OpenDirectory(DirectoryHandle* out, const char* path, int mode);
Result GetDirectoryEntryCount(s64* out, DirectoryHandle handle);
}  // namespace nn::fs

void C_71000AD608(...) __asm__("Fn_71000AD608");
void C_7100F31DA4(...) __asm__("_Z11ClearF31DA4P11ArrayF31DA4");
void C_71000CA358(...) __asm__("_Z21ReservePodElems0CA358P12PodElemArrayILm2EEm");
void C_7100DD4270(...) __asm__("Fn_7100DD4270");

// 0x7100F325AC
void F_7100F325AC(u64 x0, u64 x1, u64 x2, u64 x3, u64 x4, u64 x5, u64 x6, u64 x7) __asm__("Fn_7100F325AC");
void F_7100F325AC(u64 x0, u64 x1, u64 x2, u64 x3, u64 x4, u64 x5, u64 x6, u64 x7) {
    u64 x19, x8, x9, x10;
    x19 = x0;
    x0 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))C_71000AD608)(x0, x1, x2, x3, x4, x5, x6, x7);
    x0 = x19 + 0x60ULL;
    *(u32*)((u8*)x19 + 80) = (u32)0;
    x0 = ((u64 (*)(u64))C_7100F31DA4)(x0);
    x8 = *(u64*)((u8*)x19 + 24);
    x9 = (u32)(*(u8*)((u8*)x8 + 63));
    if (!((u32)x9)) goto L_A8;
    x9 = (u32)(*(u32*)((u8*)x19 + 80));
    x10 = (u32)(*(u32*)((u8*)x8 + 96));
    *(u32*)((u8*)x19 + 80) = (u32)(u32)x10;
    x10 = (u32)(*(u32*)((u8*)x8 + 100));
    *(u32*)((u8*)x8 + 96) = (u32)(u32)x9;
    x9 = (u32)(*(u32*)((u8*)x19 + 84));
    *(u32*)((u8*)x19 + 84) = (u32)(u32)x10;
    x10 = *(u64*)((u8*)x8 + 104);
    *(u32*)((u8*)x8 + 100) = (u32)(u32)x9;
    x9 = *(u64*)((u8*)x19 + 88);
    *(u64*)((u8*)x19 + 88) = (u64)x10;
    x10 = (u32)(*(u32*)((u8*)x8 + 112));
    *(u64*)((u8*)x8 + 104) = (u64)x9;
    x9 = (u32)(*(u32*)((u8*)x19 + 96));
    *(u32*)((u8*)x19 + 96) = (u32)(u32)x10;
    x10 = (u32)(*(u32*)((u8*)x8 + 116));
    *(u32*)((u8*)x8 + 112) = (u32)(u32)x9;
    x9 = (u32)(*(u32*)((u8*)x19 + 100));
    *(u32*)((u8*)x19 + 100) = (u32)(u32)x10;
    x10 = *(u64*)((u8*)x8 + 120);
    *(u32*)((u8*)x8 + 116) = (u32)(u32)x9;
    x9 = *(u64*)((u8*)x19 + 104);
    *(u64*)((u8*)x19 + 104) = (u64)x10;
    *(u64*)((u8*)x8 + 120) = (u64)x9;
    x9 = (u32)(*(u8*)((u8*)x8 + 66));
    *(u8*)((u8*)x19 + 54) = (u8)(u32)x9;
    x9 = *(u64*)((u8*)x8 + 68);
    x10 = *(u64*)((u8*)x8 + 76);
    x8 = *(u64*)((u8*)x8 + 84);
    *(u64*)((u8*)x19 + 56) = (u64)x9;
    *(u64*)((u8*)x19 + 72) = (u64)x8;
    *(u64*)((u8*)x19 + 64) = (u64)x10;
    L_A8:;
    *(u8*)((u8*)x19 + 55) = (u8)0;
    return;
}

// 0x7100226370
u32 ReadFile(size_t* outRead, const DiskFile* file, s64 offset, void* buffer, size_t size) __asm__("Fn_7100226370");
u32 ReadFile(size_t* outRead, const DiskFile* file, s64 offset, void* buffer, size_t size) {
    size_t read = 0;
    nn::Result result = nn::fs::ReadFile(&read, file->GetHandle(), offset, buffer, size);
    if (outRead)
        *outRead = read;
    return ResultCategoryOf(result);
}

// 0x7100373160, what is wanted of the directory: its directories, its files or everything
u32 OpenDirectory(nn::fs::DirectoryHandle* directory, const char* path, u8 wanted) __asm__("Fn_7100373160");
u32 OpenDirectory(nn::fs::DirectoryHandle* directory, const char* path, u8 wanted) {
    int mode = wanted == 0 ? nn::fs::OpenDirectoryMode_Directory
                           : wanted == 1 ? nn::fs::OpenDirectoryMode_File : nn::fs::OpenDirectoryMode_All;
    nn::fs::DirectoryHandle opened;
    nn::Result result = nn::fs::OpenDirectory(&opened, path, mode);
    *directory = opened;
    return ResultCategoryOf(result);
}

struct WriterWithHead {
    u8 _00[0x30];
    PathFile mFile;  // 0x30
};

// 0x7100483724
u8 WriteFile(WriterWithHead* writer, s64 offset, const void* data, size_t size) __asm__("Fn_7100483724");
[[gnu::cold]] u8 WriteFile(WriterWithHead* writer, s64 offset, const void* data, size_t size) {
    return writer->mFile.Write(offset, data, size);
}

// 0x7100583F90
u32 GetEntryCount(s64* count, const nn::fs::DirectoryHandle* directory) __asm__("Fn_7100583F90");
u32 GetEntryCount(s64* count, const nn::fs::DirectoryHandle* directory) {
    s64 found;
    nn::Result result = nn::fs::GetDirectoryEntryCount(&found, *directory);
    *count = found;
    return ResultCategoryOf(result);
}

// 0x710071C710
u32 GetFileSize(s64* size, const DiskFile* file) __asm__("Fn_710071C710");
u32 GetFileSize(s64* size, const DiskFile* file) {
    s64 found;
    nn::Result result = nn::fs::GetFileSize(&found, file->GetHandle());
    *size = found;
    return ResultCategoryOf(result);
}

// 0x7100B79CA0
u8 WriteFile(PathFile* file, s64 offset, const void* data, size_t size) __asm__("Fn_7100B79CA0");
[[gnu::cold]] u8 WriteFile(PathFile* file, s64 offset, const void* data, size_t size) {
    return file->Write(offset, data, size);
}

struct WriterWithVtable {
    void* vtable;
    PathFile mFile;  // 0x08
};

// 0x7100D3D4C4
u8 WriteFile(WriterWithVtable* writer, s64 offset, const void* data, size_t size) __asm__("Fn_7100D3D4C4");
[[gnu::cold]] u8 WriteFile(WriterWithVtable* writer, s64 offset, const void* data, size_t size) {
    return writer->mFile.Write(offset, data, size);
}

// 0x7100F9C7C4
void F_7100F9C7C4(u8* p0, u8* p1) __asm__("Fn_7100F9C7C4");
[[gnu::cold]] void F_7100F9C7C4(u8* p0, u8* p1) {
    u64 x8, x19, t0, t1, x20, x21, t2, t3, x2, t4;
    alignas(8) u8 L_40[16];
    u64 x0 = (u64)p0;
    u64 x1 = (u64)p1;
    x8 = *(u64*)((u8*)x0 + 512);
    if (!(x8)) goto L_8C;
    x19 = x0;
    x0 = x1;
    x0 = ((u32 (*)(u8*))C_7100DD4270)((u8*)x0);
    x8 = (u64)(s64)*(s32*)((u8*)x19 + 520);
    x1 = (u32)((u32)x0);
    t0 = x8;
    t1 = ((u64)(u32)((u32)x0));
    if (((u64)t0 == (u64)t1)) goto L_58;
    x20 = (u32)((u32)x0);
    t2 = x8;
    t3 = x1;
    x21 = (u64)((u8*)x19 + 520);
    if (((u64)t2 >= (u64)t3)) goto L_50;
    x0 = Opaque(x21);
    x0 = ((u64 (*)(u8*, u64))C_71000CA358)((u8*)x0, (u64)(u32)((u32)x1));
    L_50:;
    *(u32*)((u8*)x21) = (u32)(u32)x20;
    x1 = (u64)(s64)(s32)(u32)x20;
    L_58:;
    x8 = *(u64*)((u8*)x19 + 528);
    x0 = (u64)*(u8**)((u8*)x19 + 512);
    *(u64*)(L_40) = (u64)x8;
    *(u64*)(L_40 + 8) = (u64)x1;
    x1 = (u64)(L_40 + 0);
    x8 = (u64)*(u8**)((u8*)x0);
    x8 = *(u64*)((u8*)x8 + 40);
    x2 = (u64)((u8*)x19 + 232);
    t4 = x8;
    x0 = ((u32 (*)(u8*, u8*, u8*))t4)((u8*)x0, (u8*)x1, (u8*)x2);
    *(u32*)((u8*)x19 + 536) = (u32)(u32)x0;
    L_8C:;
    return;
}
