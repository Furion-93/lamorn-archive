// build-flags: -fno-builtin-memcpy
// More small leaf functions found by next.py. Names are guesses.
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

// --- 0x7100DA26B4: the item when its id matches
struct Item {
    u8 data[8];
};

struct Slot {
    u8 _00[0x20];
    Item mItem;  // 0x20
    u32 mId;     // 0x28

    Item* Find(u32 id) __asm__("_ZN10SlotDA26B44FindEj");  // 0x7100DA26B4
};

// 0x7100DA26B4
Item* Slot::Find(u32 id) {
    Item* item = &mItem;
    return mId == id ? item : nullptr;
}

// --- 0x7100DA4D80: constructor {vtable, a, b}
extern u8 vt_71017837A0[] __asm__("vt_71017837A0");

struct PairDA4D80 {
    void* mVtable;  // 0x00
    void* mA;       // 0x08
    void* mB;       // 0x10

    PairDA4D80(void* a, void* b);  // 0x7100DA4D80
};

// 0x7100DA4D80
PairDA4D80::PairDA4D80(void* a, void* b) {
    mVtable = vt_71017837A0;
    mA = a;
    mB = b;
}

// --- 0x7100DCE230: a base address plus an offset
struct Offset {
    u64 _00;
    u8** mBase;    // 0x08
    u32 mOffset;   // 0x10

    u8* Address() const __asm__("_ZNK12OffsetDCE2307AddressEv");  // 0x7100DCE230
};

// 0x7100DCE230
u8* Offset::Address() const {
    return (u8*)((u64)*mBase + mOffset);
}

// --- 0x7100E76BB0: the byte size of a buffer past an 8-byte header, 0 when shorter
struct Buffer {
    u8 _00[0x88];
    u8* mBegin;  // 0x88
    u8* mEnd;    // 0x90

    u64 PayloadSize() const __asm__("_ZNK12BufferE76BB011PayloadSizeEv");  // 0x7100E76BB0
};

// 0x7100E76BB0
u64 Buffer::PayloadSize() const {
    u64 size = mEnd - mBegin;
    return size < 8 ? 0 : size - 8;
}

// --- 0x7100FAC7D8, 0x71012965FC: mark an entry of a table by a 16-bit index
struct Table {
    u8 _00[0x48];
    s32* mEntries;  // 0x48

    void Clear(void* unused, u16 index) __asm__("_ZN11TableFAC7D85ClearEPvt");  // 0x7100FAC7D8
};

// 0x7100FAC7D8
void Table::Clear(void* unused, u16 index) {
    u64 i = index;
    mEntries[i] = -1;
}

struct Flags {
    u8 _00[0x48];
    bool* mFlags;  // 0x48

    void Set(void* unused, u16 index) __asm__("_ZN12Flags12965FC3SetEPvt");  // 0x71012965FC
};

// 0x71012965FC
void Flags::Set(void* unused, u16 index) {
    u64 i = index;
    mFlags[i] = true;
}

// --- 0x710117F8F8: an optional bool, set to whether the byte at +0x18 is clear
struct OptBool {
    bool value;
    bool has;  // 0x04
};

struct Opt {
    bool value;
    u8 _01[3];
    bool has;
};

struct Flag {
    u8 _00[0x18];
    u8 mFlag;  // 0x18

    Opt IsClear() const __asm__("_ZNK11Flag117F8F87IsClearEv");  // 0x710117F8F8
};

// 0x710117F8F8
Opt Flag::IsClear() const {
    Opt r = {};
    r.value = mFlag == 0;
    r.has = true;
    return r;
}

// --- 0x71011EF340: one scale into four fields (stored one by one in the original)
struct Scale1EF340 {
    u8 _00[0xC];
    f32 mA;     // 0x0C
    u8 _10[0x1C];
    f32 mB;     // 0x2C
    f32 mC;     // 0x30
    f32 mD;     // 0x34

    void SetScale(f32 s);  // 0x71011EF340
};

// 0x71011EF340
void Scale1EF340::SetScale(f32 s) {
    *(volatile f32*)&mA = s;
    *(volatile f32*)&mB = s;
    *(volatile f32*)&mC = s;
    *(volatile f32*)&mD = s;
}

// --- 0x710126F478: bit 0 of the flags, when bit 1 or 2 is set as well
struct Flags26F478 {
    u8 _00[0xDB4];
    u32 mFlags;  // 0xDB4

    bool IsActive() const;  // 0x710126F478
};

// 0x710126F478
bool Flags26F478::IsActive() const {
    u32 f = mFlags;
    return (f & 1) && (f & 6);
}

// --- 0x71013413E8: a copy of the entity's 0x30-byte reference
struct Ref1341 {
    u8 data[0x30];
};

struct Entity1341 {
    u8 _00[0x38];
    const u8* mRef;  // 0x38
};

struct Holder1341 {
    u8 _00[0x20];
    Entity1341* mEntity;  // 0x20

    Ref1341 Ref() const;  // 0x71013413E8
};

// 0x71013413E8
Ref1341 Holder1341::Ref() const {
    Ref1341 r;
    memcpy(&r, mEntity->mRef, sizeof(r));
    return r;
}
