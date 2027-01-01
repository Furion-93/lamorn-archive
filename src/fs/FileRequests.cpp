// The requests to open, read and close a file, and what the caches know about it. Names are guesses.
#include "fs/FileRequests.h"

FileInfoBase* FileInfo155BB0(const FileId* id) __asm__("Fn_7100155BB0");
FileInfoBase* FileInfo684FA0(const FileId* id) __asm__("Fn_7100684FA0");

// 0x7100155BB0
[[gnu::cold]] FileInfoBase* FileInfo155BB0(const FileId* id) {  // hot
    return FindInfo<&gNoInfoA>(*id);
}

// 0x7100684FA0
[[gnu::cold]] FileInfoBase* FileInfo684FA0(const FileId* id) {  // hot
    return FindInfo<&gNoInfoB>(*id);
}

extern void* VtRequest772C90[] __asm__("g_7101772C90");  // 0x7101772C90
extern void* VtRequest772D70[] __asm__("g_7101772D70");  // 0x7101772D70
extern void* VtRequest772DA8[] __asm__("g_7101772DA8");  // 0x7101772DA8
extern void* VtRequest772C58[] __asm__("g_7101772C58");  // 0x7101772C58
extern void* VtRequest772D38[] __asm__("g_7101772D38");  // 0x7101772D38

struct OpenRequest6F243C : FileRequest {
    OpenRequest6F243C(u32 priority, u16 flags, u64 callback, u64 user, const FileId& file) __asm__("Fn_71006F243C");

    FileId mFile;  // 0x38
};

// 0x71006F243C
OpenRequest6F243C::OpenRequest6F243C(u32 priority, u16 flags, u64 callback, u64 user, const FileId& file)
    : FileRequest(NewRequestId(file.Place()), priority, flags, callback, user) {
    mVtable = VtRequest772C90;
    mFile = file;
}

struct RequestD38CDC : FileRequest {
    RequestD38CDC(u32 priority, u16 flags, u64 callback, u64 user, const FileId& file) __asm__("Fn_7100D38CDC");

    FileId mFile;  // 0x38
};

// 0x7100D38CDC
RequestD38CDC::RequestD38CDC(u32 priority, u16 flags, u64 callback, u64 user, const FileId& file)
    : FileRequest(NewRequestId(file.Place()), priority, flags, callback, user) {
    mVtable = VtRequest772D70;
    mFile = file;
}

struct Request8B31B4 : FileRequest {
    Request8B31B4(u32 priority, u16 flags, u64 callback, u64 user, u64 unk, const FileId& file) __asm__("Fn_71008B31B4");

    u64 unk38;
    FileId mFile;  // 0x40
};

// 0x71008B31B4
Request8B31B4::Request8B31B4(u32 priority, u16 flags, u64 callback, u64 user, u64 unk, const FileId& file)
    : FileRequest(NewRequestId(file.Place()), priority, flags, callback, user), unk38(unk) {
    mVtable = VtRequest772DA8;
    mFile = file;
}

struct Request602D88 : FileRequest {
    Request602D88(u32 priority, u16 flags, u64 callback, u64 user, u64 unk, const FileId& file, u8 mode) __asm__("Fn_7100602D88");

    u64 unk38;
    FileId mFile;  // 0x40
    u8 mMode;      // 0x48
};

// 0x7100602D88
Request602D88::Request602D88(u32 priority, u16 flags, u64 callback, u64 user, u64 unk, const FileId& file, u8 mode)
    : FileRequest(NewRequestId(file.Place()), priority, flags, callback, user), unk38(unk) {
    mVtable = VtRequest772C58;
    mFile = file;
    mMode = mode;
}

struct ReadRequest92C200 : FileRequest {
    ReadRequest92C200(u32 priority, u16 flags, u64 callback, u64 user, const FileId& file, u64 offset, u64 to, u64 size)
        __asm__("Fn_710092C200");

    FileId mFile;  // 0x38
    u64 mOffset;   // 0x40
    u64 mTo;       // 0x48
    u64 mSize;     // 0x50
};

// 0x710092C200
ReadRequest92C200::ReadRequest92C200(u32 priority, u16 flags, u64 callback, u64 user, const FileId& file, u64 offset, u64 to, u64 size)
    : FileRequest(NewRequestId(file.Place()), priority, flags, callback, user) {
    mVtable = VtRequest772D38;
    mFile = file;
    mOffset = offset;
    mTo = to;
    mSize = size;
}

struct FileD3C750 : FsCacheEntry {
    u8 unk28[0xD0];
    u64 mSize;  // 0xF8
};
extern u64 gDefaultSize __asm__("g_710182A820");  // 0x710182A820

[[gnu::always_inline]] inline const u64* SizeIn(FsCache* cache, u64 id) {
    FileD3C750* file = (FileD3C750*)FindEntry(cache, id);
    if (!file) {
        __builtin_assume(id != 0);
        return &gDefaultSize;
    }
    return &file->mSize;
}

const u64* FileSizeD3C750(const FileId* id) __asm__("Fn_7100D3C750");

// 0x7100D3C750
const u64* FileSizeD3C750(const FileId* id) {  // hot
    const FsPath* place = id->Place();
    if (place->mUnk1A9)
        return SizeIn(&gFsCacheC, id->mValue);
    if (place->mUnk1A8)  // cold
        return SizeIn(&gFsCacheB, id->mValue);  // count 1
    return SizeIn(&gFsCacheA, id->mValue);  // cold
}

const u64* FileSizeD3C7E0(const FileId* id) __asm__("Fn_7100D3C7E0");

// 0x7100D3C7E0
const u64* FileSizeD3C7E0(const FileId* id) {  // hot
    const FsPath* place = id->Place();
    if (place->mUnk1A9)
        return SizeIn(&gFsCacheC, id->mValue);
    if (place->mUnk1A8)  // cold
        return SizeIn(&gFsCacheB, id->mValue);  // count 1
    return SizeIn(&gFsCacheA, id->mValue);  // cold
}

struct ActionB79274 {
    u8 unk00[0x38];
    FileId mFile;  // 0x38
    u64 mA;        // 0x40
    u64 mB;        // 0x48
    u64 mC;        // 0x50

    bool Run(u8* result) __asm__("Fn_7100B79274");
};

// 0x7100B79274
[[gnu::cold]] bool ActionB79274::Run(u8* result) {  // hot
    FileInfoBase* info = FindInfo<&gNoInfoA>(mFile);
    *result = info->V3(mA, mB, mC);
    return true;
}

struct ActionB79054 {
    u8 unk00[0x38];
    u64 mD;        // 0x38
    FileId mFile;  // 0x40
    u64 mC;        // 0x48
    u8 mB;         // 0x50

    bool Run(u8* result) __asm__("Fn_7100B79054");
};

// 0x7100B79054
[[gnu::cold]] bool ActionB79054::Run(u8* result) {  // hot
    FileInfoBase* info = FindInfo<&gNoInfoB>(mFile);
    *result = info->V2(0, mB, mC, mD, 1);
    return true;
}

void DispatchFile(void* request) __asm__("_Z14FsFileDispatchP6FsFile");  // 0x71002FD030
void StoreResultD37F60(void*) __asm__("Fn_7100D37F60");
extern void* VtRequest772D00[] __asm__("g_7101772D00");  // 0x7101772D00
extern void* VtRequest772DE0[] __asm__("g_7101772DE0");  // 0x7101772DE0

struct RequestA5C240 : FileRequest {
    [[gnu::always_inline]] RequestA5C240(u32 priority, u16 flags, u64 callback, u64 user, u64 unk, const FileId& file, u64 a, u64 b, u64 c, u64 d)
        : FileRequest(NewRequestId(file.Place()), priority, flags, callback, user), mA(a), mB(b), mC(c), mD(d), unk68(0) {
        mVtable = VtRequest772D00;
        unk38 = unk;
        mFile = file;
    }

    u64 unk38;
    FileId mFile;  // 0x40
    u64 mA;        // 0x48
    u64 mB;        // 0x50
    u64 mC;        // 0x58
    u64 mD;        // 0x60
    u64 unk68;
};

u8 RunA5C240(u64 a, const FileId* file, u64 b, u64 c, u64 d, u64 e, u32 priority, u16 flags) __asm__("Fn_7100A5C240");

// 0x7100A5C240
u8 RunA5C240(u64 a, const FileId* file, u64 b, u64 c, u64 d, u64 e, u32 priority, u16 flags) {  // hot
    u8 result = 0xFF;
    RequestA5C240 request(priority, flags, (u64)&StoreResultD37F60, (u64)&result, a, *file, b, c, d, e);
    DispatchFile(&request);
    return result;
}

struct CloseRequest2FCF50 : FileRequest {
    [[gnu::always_inline]] CloseRequest2FCF50(u32 priority, u16 flags, u64 callback, u64 user, const FileId& file)
        : FileRequest(NewRequestId(file.Place()), priority, flags, callback, user) {
        mVtable = VtRequest772DE0;
        mFile = file;
    }

    FileId mFile;  // 0x38
};

u8 CloseFile2FCF50(FileId* file, u32 priority, u16 flags) __asm__("Fn_71002FCF50");

// 0x71002FCF50
u8 CloseFile2FCF50(FileId* file, u32 priority, u16 flags) {  // hot
    u8 result = 0xFF;
    CloseRequest2FCF50 request(priority, flags, (u64)&StoreResultD37F60, (u64)&result, *file);
    DispatchFile(&request);
    file->mValue = ~0ull;
    return result;
}
