// Functions that tools/lift_equal.py had lifted (src/lifted) and that are plain code now. Names are guesses.
#include "types.h"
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

template <typename T>
struct Vector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08

    void Swap(Vector& other) {
        s32 count = mCount;
        mCount = other.mCount;
        other.mCount = count;
        s32 capacity = mCapacity;
        mCapacity = other.mCapacity;
        other.mCapacity = capacity;
        T* data = mData;
        mData = other.mData;
        other.mData = data;
    }
};

struct [[gnu::packed, gnu::aligned(4)]] PendingSettings {
    u64 mWords[3];
};

struct PendingLists {
    u8 _00[0x3F];
    bool mHasNew;  // 0x3F
    u8 _40[2];
    u8 mUnk42;  // 0x42
    u8 _43;
    PendingSettings mSettings;  // 0x44
    u8 _5C[4];
    Vector<void> mListA;  // 0x60
    Vector<void> mListB;  // 0x70
};

struct ListsOwner {
    u8 _00[0x18];
    PendingLists* mPending;  // 0x18
    u8 _20[0x36 - 0x20];
    u8 mUnk36;                  // 0x36
    bool mUnk37;                // 0x37
    PendingSettings mSettings;  // 0x38
    Vector<void> mListA;        // 0x50
    Vector<void> mListB;        // 0x60
};

void Prepare(ListsOwner* self, void* arg) __asm__("Fn_71000AD608");
void ClearList(Vector<void>* list) __asm__("_Z11ClearF31DA4P11ArrayF31DA4");

// 0x7100F325AC, takes over the lists that wait at +0x18 (they get the old, cleared ones)
void TakePending(ListsOwner* self, void* arg) __asm__("Fn_7100F325AC");
void TakePending(ListsOwner* self, void* arg) {
    Prepare(self, arg);
    self->mListA.mCount = 0;
    ClearList(&self->mListB);
    PendingLists* pending = self->mPending;
    if (pending->mHasNew) {
        self->mListA.Swap(pending->mListA);
        self->mListB.Swap(pending->mListB);
        self->mUnk36 = pending->mUnk42;
        self->mSettings = pending->mSettings;
    }
    self->mUnk37 = false;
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

struct IndexSpan {
    u16* mData;
    s64 mCount;
};

struct IndexSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual u32 Fill(const IndexSpan* out, void* state);  // 0x28
};

struct IndexUser {
    u8 _00[0xE8];
    u8 mState[0x200 - 0xE8];  // 0xE8
    IndexSource* mSource;     // 0x200
    Vector<u16> mIndices;     // 0x208
    u32 mFilled;              // 0x218
};

u32 CountIndices(const void* from) __asm__("Fn_7100DD4270");
void ReserveIndices(Vector<u16>* list, u64 count) __asm__("_Z21ReservePodElems0CA358P12PodElemArrayILm2EEm");

// 0x7100F9C7C4
void FillIndices(IndexUser* self, const void* from) __asm__("Fn_7100F9C7C4");
[[gnu::cold]] void FillIndices(IndexUser* self, const void* from) {
    if (!self->mSource)
        return;
    u32 needed = CountIndices(from);
    u64 count = needed;
    if ((u64)(s64)self->mIndices.mCount != count) {
        Vector<u16>* list = &self->mIndices;
        if ((u64)(s64)list->mCount < count)
            ReserveIndices(Opaque(list), count);
        list->mCount = needed;
        count = (s64)(s32)needed;
    }
    IndexSpan span = {self->mIndices.mData, (s64)count};
    self->mFilled = self->mSource->Fill(&span, self->mState);
}
