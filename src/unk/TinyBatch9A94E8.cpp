// More small leaf functions found by next.py. Names are guesses.
#include "types.h"

// --- 0x71009A94E8: constructor {vtable, 0, 0, 0}
extern u8 vt_71017D8568[] __asm__("vt_71017D8568");

struct Obj9A94E8 {
    void* mVtable;  // 0x00
    u64 mA;         // 0x08
    u64 mB;         // 0x10
    u32 mC;         // 0x18

    Obj9A94E8();  // 0x71009A94E8
};

// 0x71009A94E8
Obj9A94E8::Obj9A94E8() {
    mVtable = vt_71017D8568;
    mA = 0;
    mB = 0;
    mC = 0;
}

// --- 0x7100A1430C: a copy of eleven floats (CopyFloats11 into a cleared result)
struct Floats11 {
    f32 v[11];
};

void CopyFloats11(const Floats11* src, Floats11* dst)
    __asm__("_Z18CopyFloats11A14324PK14Floats11A14324PS_");  // 0x7100A14324

Floats11 CopiedFloats(const Floats11* src) __asm__("_Z18CopiedFloatsA1430CPK14Floats11A14324");  // 0x7100A1430C

// 0x7100A1430C
Floats11 CopiedFloats(const Floats11* src) {
    Floats11 r = {};
    CopyFloats11(src, &r);
    return r;
}

// --- 0x7100D3A540: whether the flag at +0x40 is set and the one at +0x10 clear
struct Flags {
    u8 _00[0x10];
    bool mB;  // 0x10
    u8 _11[0x2F];
    bool mA;  // 0x40

    bool Check() const __asm__("_ZNK11FlagsD3A5405CheckEv");  // 0x7100D3A540
};

// 0x7100D3A540
bool Flags::Check() const {
    return mA && !mB;
}

// --- 0x7100D61790, 0x7100DB90A0: the item when both ids match
struct Item {
    u8 data[8];
};

struct SlotA {
    u8 _00[0x20];
    Item mItem;  // 0x20
    u32 mA;      // 0x28
    u32 mB;      // 0x2C

    Item* Find(u32 a, u32 b) __asm__("_ZN10SlotD617904FindEjj");  // 0x7100D61790
};

// 0x7100D61790
Item* SlotA::Find(u32 a, u32 b) {
    Item* item = &mItem;
    if (mA == a && mB == b)
        return item;  // count 100000
    return nullptr;  // cold
}

struct SlotB {
    u8 _00[0x20];
    Item mItem;  // 0x20
    u32 mA;      // 0x28
    u32 mB;      // 0x2C

    Item* Find(u32 a, u32 b) __asm__("_ZN10SlotDB90A04FindEjj");  // 0x7100DB90A0
};

// 0x7100DB90A0
Item* SlotB::Find(u32 a, u32 b) {
    Item* item = &mItem;
    return mB == b && mA == a ? item : nullptr;
}

// --- 0x7100DAB470: store a 9-byte value at +0x124
struct [[gnu::packed]] ValueDAB470 {
    u64 a;
    u8 b;
};

struct Holder {
    u8 _00[0x124];
    ValueDAB470 mValue;  // 0x124

    void Set(const ValueDAB470& v) __asm__("_ZN12HolderDAB4703SetERK11ValueDAB470");  // 0x7100DAB470
};

// 0x7100DAB470
void Holder::Set(const ValueDAB470& v) {
    mValue = v;
}

// --- 0x7100DB70B0: (key << 1) | sign-extended low bit, -1 when the key does not fit 16 bits
s32 Pack(u32 key, s8 low) __asm__("_Z10PackDB70B0ja");  // 0x7100DB70B0

// 0x7100DB70B0
s32 Pack(u32 key, s8 low) {
    if (key >> 16)
        return -1;
    return (s32)(key << 1) | low;
}

// --- 0x7100E392A8: advance a cursor by its step times the scale
struct Cursor {
    u64 _00;
    s32 mPos;   // 0x08
    s32 mStep;  // 0x0C
};

struct Arg {
    u64 _00;
    Cursor* mCursor;  // 0x08
};

struct Scale {
    u8 _00[0x10];
    s32 mScale;  // 0x10

    void Advance(void* unused, Arg* arg) __asm__("_ZN11ScaleE392A87AdvanceEPvP9ArgE392A8");  // 0x7100E392A8
};

// 0x7100E392A8
void Scale::Advance(void* unused, Arg* arg) {
    s32 s = mScale;
    Cursor* c = arg->mCursor;
    c->mPos += c->mStep * s;
}
