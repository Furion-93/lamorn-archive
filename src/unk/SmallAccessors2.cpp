// Small functions that tools/lift_equal.py had only as register-by-register lifts (src/lifted, status M).
#include "types.h"

extern u8 g_7101874CE8 __asm__("g_7101874CE8");

struct VObjE53B90 {
    void** mVtable;
};

struct ResultD39A50 {
    u32 mValue;
};

namespace nn {
namespace fs {
struct FileHandle {
    void* mHandle;
};
ResultD39A50 SetFileSize(FileHandle handle, s64 size);
}
}  // namespace nn

u32 ResultCategoryD39A50(ResultD39A50 result) __asm__("_Z17GetResultCategoryj");

void CallE53B90(const u16* key, u8* owner, u64 a2);           // 0x7100E53B90
void CallE53C60(const u16* key, u64 a1, u8* owner, u64 a3);   // 0x7100E53C60
void CallE53C80(const u16* key, u8* owner, u64 a2);           // 0x7100E53C80
bool AtMost130B2D4(u8* self);                                 // 0x710130B2D4
void NotifyD56254(u8* self);                                  // 0x7100D56254
u32 SetFileSizeCategoryD39A50(u64* handle, s64 size);         // 0x7100D39A50
f32 AverageDD41A8(u8* self);                                  // 0x7100DD41A8
u8* GetSubEntryE41230(u8* self, s32 sub, u8 index);           // 0x7100E41230
bool AnyEA935C(u8* self);                                     // 0x7100EA935C

static inline VObjE53B90* EntryE53B90(const u16* key, u8* owner) {
    return (*(VObjE53B90***)(*(u8**)(owner + 8) + 0x48))[key[1]];
}

// 0x7100E53B90
void CallE53B90(const u16* key, u8* owner, u64 a2) {
    VObjE53B90* o = EntryE53B90(key, owner);
    ((void (*)(VObjE53B90*, u8*, u64))o->mVtable[5])(o, owner, a2);
}

// 0x7100E53C60
void CallE53C60(const u16* key, u64 a1, u8* owner, u64 a3) {
    VObjE53B90* o = EntryE53B90(key, owner);
    ((void (*)(VObjE53B90*, u64, u8*, u64))o->mVtable[15])(o, a1, owner, a3);
}

// 0x7100E53C80
void CallE53C80(const u16* key, u8* owner, u64 a2) {
    VObjE53B90* o = EntryE53B90(key, owner);
    ((void (*)(VObjE53B90*, u8*, u64))o->mVtable[14])(o, owner, a2);
}

// 0x710130B2D4
bool AtMost130B2D4(u8* self) {
    return *(f32*)(*(u8**)(*(u8**)(self + 0x20) + 0x38) + 0x40) <= *(f32*)(self + 0x194);
}

// 0x7100D56254
void NotifyD56254(u8* self) {
    if (*(u64*)(self + 0x10)) {
        VObjE53B90* o = *(VObjE53B90**)(self + 8);
        ((void (*)(VObjE53B90*, u64))o->mVtable[3])(o, *(u64*)self);
    }
}

// 0x7100D39A50
u32 SetFileSizeCategoryD39A50(u64* handle, s64 size) {
    nn::fs::FileHandle h = {(void*)(*handle & ~7ull)};
    return ResultCategoryD39A50(nn::fs::SetFileSize(h, size));
}

// 0x7100DD41A8
f32 AverageDD41A8(u8* self) {
    u32 per = *(u32*)(self + 0x60) / *(u16*)(self + 0x64);
    u32 count = *(u32*)(self + 0xC);
    return (f32)per / (f32)count;
}

// 0x7100E41230
u8* GetSubEntryE41230(u8* self, s32 sub, u8 index) {
    u64 i = index;
    return *(u8**)(self + 0x18) + i * 0xF8 + (s64)sub * 0x28 + 0xA8;
}

// 0x7100EA935C
bool AnyEA935C(u8* self) {
    return self[0x6D] || g_7101874CE8;
}

