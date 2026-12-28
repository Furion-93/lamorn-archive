// Small functions that tools/lift_equal.py had only as register-by-register lifts (src/lifted, status M).
// Names are guesses.
#include "types.h"

extern u8 g_7101874CE8 __asm__("g_7101874CE8");

struct VObj {
    void** mVtable;
};

struct Result {
    u32 mValue;
};

namespace nn {
namespace fs {
struct FileHandle {
    void* mHandle;
};
Result SetFileSize(FileHandle handle, s64 size);
}
}  // namespace nn

u32 ResultCategory(Result result) __asm__("_Z17GetResultCategoryj");

struct EntryTable {
    u8 _00[0x48];
    VObj** mEntries;  // 0x48
};
struct TableOwner {
    u8 _00[0x08];
    EntryTable* mTable;  // 0x08
};
struct PlacementOfOwner {
    u8 _00[0x40];
    f32 mHeight;  // 0x40
};
struct PlacedOwner {
    u8 _00[0x38];
    PlacementOfOwner* mPlacement;  // 0x38
};
struct LimitedValue {
    u8 _00[0x20];
    PlacedOwner* mOwner;  // 0x20
    u8 _28[0x194 - 0x28];
    f32 mLimit;  // 0x194
};
struct ListenerRef {
    u64 mArg;         // 0x00
    VObj* mListener;  // 0x08
    u64 mIsSet;       // 0x10
};
struct Totals {
    u8 _00[0x0C];
    u32 mCount;  // 0x0C
    u8 _10[0x60 - 0x10];
    u32 mTotal;  // 0x60
    u16 mParts;  // 0x64
};
struct SubEntry {
    u8 mData[0x28];
};
struct EntryWithSubs {
    u8 _00[0xA8];
    SubEntry mSubs[2];  // 0xA8
};
static_assert(sizeof(EntryWithSubs) == 0xF8);
struct SubEntryOwner {
    u8 _00[0x18];
    EntryWithSubs* mEntries;  // 0x18
};
struct FlagUser {
    u8 _00[0x6D];
    u8 mFlag;  // 0x6D
};

void CallE53B90(const u16* key, TableOwner* owner, u64 a2) __asm__("_Z10CallE53B90PKtPhm");  // 0x7100E53B90
void CallE53C60(const u16* key, u64 a1, TableOwner* owner, u64 a3) __asm__("_Z10CallE53C60PKtmPhm");  // 0x7100E53C60
void CallE53C80(const u16* key, TableOwner* owner, u64 a2) __asm__("_Z10CallE53C80PKtPhm");  // 0x7100E53C80
bool AtMost(LimitedValue* self) __asm__("_Z13AtMost130B2D4Ph");                                 // 0x710130B2D4
void Notify(ListenerRef* self) __asm__("_Z12NotifyD56254Ph");                                  // 0x7100D56254
u32 SetFileSizeCategory(u64* handle, s64 size) __asm__("_Z25SetFileSizeCategoryD39A50Pml");         // 0x7100D39A50
f32 Average(Totals* self) __asm__("_Z13AverageDD41A8Ph");                                  // 0x7100DD41A8
SubEntry* GetSubEntry(SubEntryOwner* self, s32 sub, u8 index)
    __asm__("_Z17GetSubEntryE41230Phih");  // 0x7100E41230
bool Any(FlagUser* self) __asm__("_Z9AnyEA935CPh");                                     // 0x7100EA935C

static inline VObj* Entry(const u16* key, TableOwner* owner) {
    return owner->mTable->mEntries[key[1]];
}

// 0x7100E53B90
void CallE53B90(const u16* key, TableOwner* owner, u64 a2) {
    VObj* o = Entry(key, owner);
    ((void (*)(VObj*, TableOwner*, u64))o->mVtable[5])(o, owner, a2);
}

// 0x7100E53C60
void CallE53C60(const u16* key, u64 a1, TableOwner* owner, u64 a3) {
    VObj* o = Entry(key, owner);
    ((void (*)(VObj*, u64, TableOwner*, u64))o->mVtable[15])(o, a1, owner, a3);
}

// 0x7100E53C80
void CallE53C80(const u16* key, TableOwner* owner, u64 a2) {
    VObj* o = Entry(key, owner);
    ((void (*)(VObj*, TableOwner*, u64))o->mVtable[14])(o, owner, a2);
}

// 0x710130B2D4
bool AtMost(LimitedValue* self) {
    return self->mOwner->mPlacement->mHeight <= self->mLimit;
}

// 0x7100D56254
void Notify(ListenerRef* self) {
    if (self->mIsSet) {
        VObj* o = self->mListener;
        ((void (*)(VObj*, u64))o->mVtable[3])(o, self->mArg);
    }
}

// 0x7100D39A50
u32 SetFileSizeCategory(u64* handle, s64 size) {
    nn::fs::FileHandle h = {(void*)(*handle & ~7ull)};
    return ResultCategory(nn::fs::SetFileSize(h, size));
}

// 0x7100DD41A8
f32 Average(Totals* self) {
    u32 per = self->mTotal / self->mParts;
    u32 count = self->mCount;
    return (f32)per / (f32)count;
}

// 0x7100E41230
SubEntry* GetSubEntry(SubEntryOwner* self, s32 sub, u8 index) {
    u64 i = index;
    return &self->mEntries[i].mSubs[(s64)sub];
}

// 0x7100EA935C
bool Any(FlagUser* self) {
    return self->mFlag || g_7101874CE8;
}

