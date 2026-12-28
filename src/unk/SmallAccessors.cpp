// Small accessors that tools/lift_equal.py had only as register-by-register lifts (src/lifted, status M).
// Names are guesses.
#include "types.h"

struct Pair2 {
    u64 mA;  // 0x00
    u64 mB;  // 0x08
};

struct Triple2 {
    u64 mFirst;  // 0x00
    u64 mA;      // 0x08
    u64 mB;      // 0x10
};

void Tail627FE0(u64 value, s8 index) __asm__("Fn_7100627FE0");
void Tail628000(u64 value, u32 arg) __asm__("Fn_7100628000");

struct SlotOwner {
    u8 _00[0x44];
    u32 mSlots44[8];  // 0x44
    u32 mSlots64[8];  // 0x64
    u8 _84[0xE4 - 0x84];
    u32 mSlotsE4[8];   // 0xE4
    u32 mSlots104[8];  // 0x104
};
struct FlagsAt474 {
    u8 _00[0x474];
    u32 mFlags;  // 0x474
};
struct FlagsAtDBC {
    u8 _00[0xDBC];
    u32 mFlags;  // 0xDBC
};
struct EntryOwner {
    u8 _00[0x58];
    u32* mEntries;  // 0x58
};
struct EntriesAtD8 {
    u8 _00[0xD8];
    u32* mEntries;  // 0xD8
};
struct Elem20 {
    u8 mData[0x20];
};
struct Elem20Owner {
    u8 _00[0x10];
    Elem20* mElems;  // 0x10
};
struct Elem40 {
    u8 mData[0x40];
};
struct Elem40Owner {
    u8 _00[0x2D0];
    Elem40* mElems;  // 0x2D0
};

void Forward627FD4(u64* self, s8 index);            // 0x7100627FD4
void Forward627FF0(u64* self, s8 index, u32 arg);   // 0x7100627FF0
void SetSlot101D8D0(SlotOwner* self, s8 index, u32 value) __asm__("_Z14SetSlot101D8D0Phaj");  // 0x710101D8D0
void SetSlot101D8DC(SlotOwner* self, s8 index, u32 value) __asm__("_Z14SetSlot101D8DCPhaj");  // 0x710101D8DC
void SetSlot101D8E8(SlotOwner* self, s8 index, u32 value) __asm__("_Z14SetSlot101D8E8Phaj");  // 0x710101D8E8
void SetSlot101D8F4(SlotOwner* self, s8 index, u32 value) __asm__("_Z14SetSlot101D8F4Phaj");  // 0x710101D8F4
bool HasBits126D220(const FlagsAt474* self) __asm__("_Z14HasBits126D220PKh");  // 0x710126D220
bool HasBits126F2A0(const FlagsAtDBC* self) __asm__("_Z14HasBits126F2A0PKh");  // 0x710126F2A0
Triple2 MakeTriple(u64 first, const Pair2* pair) __asm__("_Z16MakeTripleD69550mPK11Pair2D69550");  // 0x7100D69550
u32 GetEntry(EntryOwner* self, u16 index) __asm__("_Z14GetEntry7EB2B8Pht");             // 0x71007EB2B8
Elem20* GetElem94FFB4(Elem20Owner* self, s32 index) __asm__("_Z13GetElem94FFB4Phi");  // 0x710094FFB4
void ClearEntry(EntriesAtD8* self, u64 unused, u16 index) __asm__("_Z16ClearEntryFA6C6CPhmt");  // 0x7100FA6C6C
Elem40* GetElem132E198(Elem40Owner* self, s32 index) __asm__("_Z14GetElem132E198Phi");  // 0x710132E198

// 0x7100627FD4
void Forward627FD4(u64* self, s8 index) {
    Tail627FE0(self[index + 1], index);
}

// 0x7100627FF0
void Forward627FF0(u64* self, s8 index, u32 arg) {
    Tail628000(self[index + 1], arg);
}

// 0x710101D8D0
void SetSlot101D8D0(SlotOwner* self, s8 index, u32 value) {
    self->mSlotsE4[index] = value;
}

// 0x710101D8DC
void SetSlot101D8DC(SlotOwner* self, s8 index, u32 value) {
    self->mSlots44[index] = value;
}

// 0x710101D8E8
void SetSlot101D8E8(SlotOwner* self, s8 index, u32 value) {
    self->mSlots104[index] = value;
}

// 0x710101D8F4
void SetSlot101D8F4(SlotOwner* self, s8 index, u32 value) {
    self->mSlots64[index] = value;
}

// 0x710126D220
bool HasBits126D220(const FlagsAt474* self) {
    return self->mFlags & 0xC0;
}

// 0x710126F2A0
bool HasBits126F2A0(const FlagsAtDBC* self) {
    return self->mFlags & 0xC00000;
}

// 0x7100D69550
Triple2 MakeTriple(u64 first, const Pair2* pair) {
    return {first, pair->mA, pair->mB};
}

// 0x71007EB2B8
u32 GetEntry(EntryOwner* self, u16 index) {
    u64 i = index;
    return self->mEntries[i];
}

// 0x710094FFB4
Elem20* GetElem94FFB4(Elem20Owner* self, s32 index) {
    s64 i = index;
    return &self->mElems[i];
}

// 0x7100FA6C6C
void ClearEntry(EntriesAtD8* self, u64 unused, u16 index) {
    u64 i = index;
    self->mEntries[i] = 0;
}

// 0x710132E198
Elem40* GetElem132E198(Elem40Owner* self, s32 index) {
    s64 i = index;
    return &self->mElems[i];
}

// --- second batch (src/lifted, status M)
struct RowRef710 {
    u64* mRow;     // x0
    u32 mExtra;    // x1
};

struct BytesRef710 {
    u8* mAt;       // x0
    u32 mExtra;    // x1
};

struct Result {
    u32 mValue;
};

namespace nn {
namespace fs {
Result DeleteFile(const char* path);
}
}  // namespace nn

struct Row {
    u8 mData[0x50];
};
struct RowOwner {
    u8 _00[0x98];
    Row* mRows;  // 0x98
};
struct ForwardedEntry {
    u8 mData[0x28];
};
struct ForwardOwner {
    u8 _00[0x30];
    ForwardedEntry* mEntries;  // 0x30
};
struct FieldEntry {
    u8 _00[0x02];
    u16 mField;  // 0x02
    u8 _04[0xF8 - 0x04];
};
struct FieldOwner {
    u8 _00[0x18];
    FieldEntry* mEntries;  // 0x18
};
struct CellGrid {
    u8 _00[0x10];
    u32 mWidth;  // 0x10
    u8 _14[0x28 - 0x14];
    u8* mBytesA;  // 0x28
    u8 _30[0x38 - 0x30];
    u8* mBytesB;  // 0x38
    u8 _40[0x58 - 0x40];
    u64* mWide;  // 0x58
};
struct FlushOwner {
    u8 _00[0xA0];
    s32 mCountA;  // 0xA0
    u8 _A4[0xB0 - 0xA4];
    s32 mCountB;  // 0xB0
};
struct RateConfig {
    u8 _00[0x1F0];
    f32 mRate;  // 0x1F0
};
struct RateUser {
    u8 _00[0x08];
    RateConfig* mConfig;  // 0x08
    u8 _10[0xA0 - 0x10];
    f32 mValue;  // 0xA0
};
struct LimitConfig {
    u8 _00[0x130];
    s32 mLimit;  // 0x130
};
struct LimitUser {
    u8 _00[0x30];
    LimitConfig* mConfig;  // 0x30
    u8 _38[0xA4 - 0x38];
    s32 mValue;  // 0xA4
};

void TailE40D38(ForwardedEntry* entry) __asm__("Fn_7100E40D38");
void TailF13320(FlushOwner* self, u64 arg, s32* count) __asm__("Fn_7100F13320");
u32 ResultCategory(Result result) __asm__("_Z17GetResultCategoryj");

struct Flags {
    u8 _00[0xDBC];
    u32 mLow : 20;  // 0xDBC
    u32 mBit20 : 1;
    u32 mBit21 : 1;
    u32 mHigh : 2;
};

Row* GetRow(RowOwner* self, u16 index) __asm__("_Z12GetRowD9A750Pht");                         // 0x7100D9A750
void ForwardEntry(ForwardOwner* self, u8 index) __asm__("_Z18ForwardEntryEC5174Phh");                   // 0x7100EC5174
u16 GetEntryField(FieldOwner* self, u8 index) __asm__("_Z19GetEntryFieldE41208Phh");                   // 0x7100E41208
RowRef710 GetCellDAFC1C(CellGrid* self, u32 x, u32 y, u32 extra) __asm__("_Z13GetCellDAFC1CPhjjj");     // 0x7100DAFC1C
BytesRef710 GetCellDAFC34(CellGrid* self, u32 x, u32 y, u32 extra) __asm__("_Z13GetCellDAFC34Phjjj");   // 0x7100DAFC34
BytesRef710 GetCellDAFC4C(CellGrid* self, u32 x, u32 y, u32 extra) __asm__("_Z13GetCellDAFC4CPhjjj");   // 0x7100DAFC4C
void FlushIfAnyF128C4(FlushOwner* self, u64 arg) __asm__("_Z16FlushIfAnyF128C4Phm");  // 0x7100F128C4
void FlushIfAnyF128DC(FlushOwner* self, u64 arg) __asm__("_Z16FlushIfAnyF128DCPhm");  // 0x7100F128DC
bool IsReady(const Flags* self) __asm__("_Z14IsReady126F288PK12Flags126F288");                 // 0x710126F288
void AddRate(RateUser* self) __asm__("_Z14AddRate12C2DD0Ph");                                 // 0x71012C2DD0
bool Reached(LimitUser* self) __asm__("_Z14Reached12F28F4Ph");                                 // 0x71012F28F4
u32 DeleteFileCategory(const char* path) __asm__("_Z24DeleteFileCategoryD39A70PKc");                // 0x7100D39A70

// 0x7100D9A750
Row* GetRow(RowOwner* self, u16 index) {
    u64 i = index;
    return &self->mRows[i];
}

// 0x7100EC5174
void ForwardEntry(ForwardOwner* self, u8 index) {
    u64 i = index;
    TailE40D38(&self->mEntries[i]);
}

// 0x7100E41208
u16 GetEntryField(FieldOwner* self, u8 index) {
    u64 i = index;
    return self->mEntries[i].mField;
}

// 0x7100DAFC1C
RowRef710 GetCellDAFC1C(CellGrid* self, u32 x, u32 y, u32 extra) {
    u32 cell = self->mWidth * y + x;
    return {self->mWide + cell, extra};
}

// 0x7100DAFC34
BytesRef710 GetCellDAFC34(CellGrid* self, u32 x, u32 y, u32 extra) {
    u32 cell = self->mWidth * y + x;
    return {self->mBytesB + cell, extra};
}

// 0x7100DAFC4C
BytesRef710 GetCellDAFC4C(CellGrid* self, u32 x, u32 y, u32 extra) {
    u32 cell = self->mWidth * y + x;
    return {self->mBytesA + cell, extra};
}

// 0x7100F128C4
void FlushIfAnyF128C4(FlushOwner* self, u64 arg) {
    s32* count = &self->mCountA;
    if (*count > 0) {
        TailF13320(self, arg, count);
    }
}

// 0x7100F128DC
void FlushIfAnyF128DC(FlushOwner* self, u64 arg) {
    s32* count = &self->mCountB;
    if (*count > 0) {
        TailF13320(self, arg, count);
    }
}

// 0x710126F288
bool IsReady(const Flags* self) {
    return !self->mBit20 && self->mHigh;
}

// 0x71012C2DD0
void AddRate(RateUser* self) {
    self->mValue = self->mConfig->mRate + self->mValue;
}

// 0x71012F28F4
bool Reached(LimitUser* self) {
    s32 value = self->mValue;
    return value >= self->mConfig->mLimit;
}

// 0x7100D39A70
u32 DeleteFileCategory(const char* path) {
    return ResultCategory(nn::fs::DeleteFile(path));
}
