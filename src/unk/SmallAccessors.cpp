// Small accessors that tools/lift_equal.py had only as register-by-register lifts (src/lifted, status M).
#include "types.h"

struct Pair2D69550 {
    u64 mA;  // 0x00
    u64 mB;  // 0x08
};

struct Triple2D69550 {
    u64 mFirst;  // 0x00
    u64 mA;      // 0x08
    u64 mB;      // 0x10
};

void Tail627FE0(u64 value, s8 index) __asm__("Fn_7100627FE0");
void Tail628000(u64 value, u32 arg) __asm__("Fn_7100628000");

void Forward627FD4(u64* self, s8 index);            // 0x7100627FD4
void Forward627FF0(u64* self, s8 index, u32 arg);   // 0x7100627FF0
void SetSlot101D8D0(u8* self, s8 index, u32 value);  // 0x710101D8D0
void SetSlot101D8DC(u8* self, s8 index, u32 value);  // 0x710101D8DC
void SetSlot101D8E8(u8* self, s8 index, u32 value);  // 0x710101D8E8
void SetSlot101D8F4(u8* self, s8 index, u32 value);  // 0x710101D8F4
bool HasBits126D220(const u8* self);                 // 0x710126D220
bool HasBits126F2A0(const u8* self);                 // 0x710126F2A0
Triple2D69550 MakeTripleD69550(u64 first, const Pair2D69550* pair);  // 0x7100D69550
u32 GetEntry7EB2B8(u8* self, u16 index);             // 0x71007EB2B8
u8* GetElem94FFB4(u8* self, s32 index);              // 0x710094FFB4
void ClearEntryFA6C6C(u8* self, u64 unused, u16 index);  // 0x7100FA6C6C
u8* GetElem132E198(u8* self, s32 index);             // 0x710132E198

// 0x7100627FD4
void Forward627FD4(u64* self, s8 index) {
    Tail627FE0(self[index + 1], index);
}

// 0x7100627FF0
void Forward627FF0(u64* self, s8 index, u32 arg) {
    Tail628000(self[index + 1], arg);
}

// 0x710101D8D0
void SetSlot101D8D0(u8* self, s8 index, u32 value) {
    ((u32*)(self + 0xE4))[index] = value;
}

// 0x710101D8DC
void SetSlot101D8DC(u8* self, s8 index, u32 value) {
    ((u32*)(self + 0x44))[index] = value;
}

// 0x710101D8E8
void SetSlot101D8E8(u8* self, s8 index, u32 value) {
    ((u32*)(self + 0x104))[index] = value;
}

// 0x710101D8F4
void SetSlot101D8F4(u8* self, s8 index, u32 value) {
    ((u32*)(self + 0x64))[index] = value;
}

// 0x710126D220
bool HasBits126D220(const u8* self) {
    return *(const u32*)(self + 0x474) & 0xC0;
}

// 0x710126F2A0
bool HasBits126F2A0(const u8* self) {
    return *(const u32*)(self + 0xDBC) & 0xC00000;
}

// 0x7100D69550
Triple2D69550 MakeTripleD69550(u64 first, const Pair2D69550* pair) {
    return {first, pair->mA, pair->mB};
}

// 0x71007EB2B8
u32 GetEntry7EB2B8(u8* self, u16 index) {
    u64 i = index;
    return (*(u32**)(self + 0x58))[i];
}

// 0x710094FFB4
u8* GetElem94FFB4(u8* self, s32 index) {
    s64 i = index;
    return *(u8**)(self + 0x10) + i * 0x20;
}

// 0x7100FA6C6C
void ClearEntryFA6C6C(u8* self, u64 unused, u16 index) {
    u64 i = index;
    (*(u32**)(self + 0xD8))[i] = 0;
}

// 0x710132E198
u8* GetElem132E198(u8* self, s32 index) {
    s64 i = index;
    return *(u8**)(self + 0x2D0) + i * 0x40;
}

// --- second batch (src/lifted, status M)
struct RowRef7100DAFC1C {
    u64* mRow;     // x0
    u32 mExtra;    // x1
};

struct BytesRef7100DAFC34 {
    u8* mAt;       // x0
    u32 mExtra;    // x1
};

struct ResultD39A70 {
    u32 mValue;
};

namespace nn {
namespace fs {
ResultD39A70 DeleteFile(const char* path);
}
}  // namespace nn

void TailE40D38(u8* entry) __asm__("Fn_7100E40D38");
void TailF13320(u8* self, u64 arg, s32* count) __asm__("Fn_7100F13320");
u32 ResultCategoryD39A70(ResultD39A70 result) __asm__("_Z17GetResultCategoryj");

struct Flags126F288 {
    u8 _00[0xDBC];
    u32 mLow : 20;   // 0xDBC
    u32 mBit20 : 1;
    u32 mBit21 : 1;
    u32 mHigh : 2;
};

u8* GetRowD9A750(u8* self, u16 index);                         // 0x7100D9A750
void ForwardEntryEC5174(u8* self, u8 index);                   // 0x7100EC5174
u16 GetEntryFieldE41208(u8* self, u8 index);                   // 0x7100E41208
RowRef7100DAFC1C GetCellDAFC1C(u8* self, u32 x, u32 y, u32 extra);     // 0x7100DAFC1C
BytesRef7100DAFC34 GetCellDAFC34(u8* self, u32 x, u32 y, u32 extra);   // 0x7100DAFC34
BytesRef7100DAFC34 GetCellDAFC4C(u8* self, u32 x, u32 y, u32 extra);   // 0x7100DAFC4C
void FlushIfAnyF128C4(u8* self, u64 arg);                      // 0x7100F128C4
void FlushIfAnyF128DC(u8* self, u64 arg);                      // 0x7100F128DC
bool IsReady126F288(const Flags126F288* self);                 // 0x710126F288
void AddRate12C2DD0(u8* self);                                 // 0x71012C2DD0
bool Reached12F28F4(u8* self);                                 // 0x71012F28F4
u32 DeleteFileCategoryD39A70(const char* path);                // 0x7100D39A70

// 0x7100D9A750
u8* GetRowD9A750(u8* self, u16 index) {
    u64 i = index;
    return *(u8**)(self + 0x98) + i * 0x50;
}

// 0x7100EC5174
void ForwardEntryEC5174(u8* self, u8 index) {
    u64 i = index;
    TailE40D38(*(u8**)(self + 0x30) + i * 0x28);
}

// 0x7100E41208
u16 GetEntryFieldE41208(u8* self, u8 index) {
    u64 i = index;
    return *(u16*)(*(u8**)(self + 0x18) + i * 0xF8 + 2);
}

// 0x7100DAFC1C
RowRef7100DAFC1C GetCellDAFC1C(u8* self, u32 x, u32 y, u32 extra) {
    u32 cell = *(u32*)(self + 0x10) * y + x;
    return {*(u64**)(self + 0x58) + cell, extra};
}

// 0x7100DAFC34
BytesRef7100DAFC34 GetCellDAFC34(u8* self, u32 x, u32 y, u32 extra) {
    u32 cell = *(u32*)(self + 0x10) * y + x;
    return {*(u8**)(self + 0x38) + cell, extra};
}

// 0x7100DAFC4C
BytesRef7100DAFC34 GetCellDAFC4C(u8* self, u32 x, u32 y, u32 extra) {
    u32 cell = *(u32*)(self + 0x10) * y + x;
    return {*(u8**)(self + 0x28) + cell, extra};
}

// 0x7100F128C4
void FlushIfAnyF128C4(u8* self, u64 arg) {
    s32* count = (s32*)(self + 0xA0);
    if (*count > 0) {
        TailF13320(self, arg, count);
    }
}

// 0x7100F128DC
void FlushIfAnyF128DC(u8* self, u64 arg) {
    s32* count = (s32*)(self + 0xB0);
    if (*count > 0) {
        TailF13320(self, arg, count);
    }
}

// 0x710126F288
bool IsReady126F288(const Flags126F288* self) {
    return !self->mBit20 && self->mHigh;
}

// 0x71012C2DD0
void AddRate12C2DD0(u8* self) {
    *(f32*)(self + 0xA0) = *(f32*)(*(u8**)(self + 8) + 0x1F0) + *(f32*)(self + 0xA0);
}

// 0x71012F28F4
bool Reached12F28F4(u8* self) {
    s32 value = *(s32*)(self + 0xA4);
    return value >= *(s32*)(*(u8**)(self + 0x30) + 0x130);
}

// 0x7100D39A70
u32 DeleteFileCategoryD39A70(const char* path) {
    return ResultCategoryD39A70(nn::fs::DeleteFile(path));
}
