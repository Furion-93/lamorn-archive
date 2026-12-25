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

// --- 0x7100A1430C: a copy of eleven floats (CopyFloats11A14324 into a cleared result)
struct Floats11A14324 {
    f32 v[11];
};

void CopyFloats11A14324(const Floats11A14324* src, Floats11A14324* dst);  // 0x7100A14324

Floats11A14324 CopiedFloatsA1430C(const Floats11A14324* src);  // 0x7100A1430C

// 0x7100A1430C
Floats11A14324 CopiedFloatsA1430C(const Floats11A14324* src) {
    Floats11A14324 r = {};
    CopyFloats11A14324(src, &r);
    return r;
}

// --- 0x7100D3A540: whether the flag at +0x40 is set and the one at +0x10 clear
struct FlagsD3A540 {
    u8 _00[0x10];
    bool mB;  // 0x10
    u8 _11[0x2F];
    bool mA;  // 0x40

    bool Check() const;  // 0x7100D3A540
};

// 0x7100D3A540
bool FlagsD3A540::Check() const {
    return mA && !mB;
}

// --- 0x7100D61790, 0x7100DB90A0: the item when both ids match
struct ItemD61790 {
    u8 data[8];
};

struct SlotD61790 {
    u8 _00[0x20];
    ItemD61790 mItem;  // 0x20
    u32 mA;            // 0x28
    u32 mB;            // 0x2C

    ItemD61790* Find(u32 a, u32 b);  // 0x7100D61790
};

// 0x7100D61790
ItemD61790* SlotD61790::Find(u32 a, u32 b) {
    ItemD61790* item = &mItem;
    return mB == b && mA == a ? item : nullptr;
}

struct SlotDB90A0 {
    u8 _00[0x20];
    ItemD61790 mItem;  // 0x20
    u32 mA;            // 0x28
    u32 mB;            // 0x2C

    ItemD61790* Find(u32 a, u32 b);  // 0x7100DB90A0
};

// 0x7100DB90A0
ItemD61790* SlotDB90A0::Find(u32 a, u32 b) {
    ItemD61790* item = &mItem;
    return mB == b && mA == a ? item : nullptr;
}

// --- 0x7100DAB470: store a 9-byte value at +0x124
struct [[gnu::packed]] ValueDAB470 {
    u64 a;
    u8 b;
};

struct HolderDAB470 {
    u8 _00[0x124];
    ValueDAB470 mValue;  // 0x124

    void Set(const ValueDAB470& v);  // 0x7100DAB470
};

// 0x7100DAB470
void HolderDAB470::Set(const ValueDAB470& v) {
    mValue = v;
}

// --- 0x7100DB70B0: (key << 1) | sign-extended low bit, -1 when the key does not fit 16 bits
s32 PackDB70B0(u32 key, s8 low);  // 0x7100DB70B0

// 0x7100DB70B0
s32 PackDB70B0(u32 key, s8 low) {
    if (key >> 16)
        return -1;
    return (s32)(key << 1) | low;
}

// --- 0x7100E392A8: advance a cursor by its step times the scale
struct CursorE392A8 {
    u64 _00;
    s32 mPos;   // 0x08
    s32 mStep;  // 0x0C
};

struct ArgE392A8 {
    u64 _00;
    CursorE392A8* mCursor;  // 0x08
};

struct ScaleE392A8 {
    u8 _00[0x10];
    s32 mScale;  // 0x10

    void Advance(void* unused, ArgE392A8* arg);  // 0x7100E392A8
};

// 0x7100E392A8
void ScaleE392A8::Advance(void* unused, ArgE392A8* arg) {
    s32 s = mScale;
    CursorE392A8* c = arg->mCursor;
    c->mPos += c->mStep * s;
}
