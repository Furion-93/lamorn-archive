// Small functions with several callers from the next.py list. Names are guesses.
#include "types.h"

struct Listener70830C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* key, bool on);  // 0x10
};

struct Comp70830C {
    u8 _00[0x1C];
    u8 mFlags;                // 0x1C, 0xd8 in the top five bits: enabled and active
    u8 _1D[0x23];
    u8 mKey[8];               // 0x40
    Listener70830C* mListener;  // 0x48
    u8 _50[0x44];
    u8 mBits;                 // 0x94, bit 6: on

    void NotifyListener();  // 0x710070830C
};

// 0x710070830C: tells the listener whether the component is on (only when it is active)
void Comp70830C::NotifyListener() {
    if (Listener70830C* l = mListener) {
        l->Notify(mKey, (mFlags & 0xF8) == 0xD8 && ((mBits >> 6) & 1));
    }
}

struct Params6507AC {
    u8 _00[4];
    volatile f32 mA[5];  // 0x04 (stored one by one)
    u8 _18[0xD4];
    volatile f32 mB[4];  // 0xEC
    u8 _FC[8];
    u32 mId;        // 0x104
    u8 _108[4];
    volatile f32 mC;     // 0x10C

    void Set(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 b0, f32 b1, f32 b2, const u32* id, f32 b3, f32 c);  // 0x71006507AC
};

// 0x71006507AC
void Params6507AC::Set(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 b0, f32 b1, f32 b2, const u32* id, f32 b3, f32 c) {
    mA[0] = a0;
    mA[1] = a1;
    mA[2] = a2;
    mA[3] = a3;
    mA[4] = a4;
    mB[0] = b0;
    mB[1] = b1;
    mB[2] = b2;
    mB[3] = b3;
    mC = c;
    mId = *id;
}

bool IsKind498CC0(u32 kind);  // 0x7100498CC0

// 0x7100498CC0: kinds 0, 2 and 5
bool IsKind498CC0(u32 kind) {
    return kind < 6 && ((0x25 >> kind) & 1);
}

struct PoseStateE06078 {  // in memory (x8)
    f32 v[13];
};

struct TargetE06078 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual PoseStateE06078 Handle(void* arg, void* data, s32 kind, f32 t);  // 0x20
};

struct OwnerE06078 {
    u8 _00[0x10];
    u8 mData[0x168];          // 0x10
    TargetE06078* mTarget;    // 0x178

    PoseStateE06078 Forward(void* arg, f32 t) __asm__("_ZN11OwnerE060787ForwardEPv");  // m: the original loads the target straight into x0 after computing the data address
// 0x7100E06078
};

// m: the original loads the target straight into x0 after computing the data address
// 0x7100E06078
PoseStateE06078 OwnerE06078::Forward(void* arg, f32 t) {
    void* data = mData;
    return mTarget->Handle(arg, data, 3, t);
}

u16 FloatToHalf8E6CA0(f32 v);  // 0x71008E6CA0

// m: the original shifts the exponent up and adds 0x4000; clang folds it to an eor
// 0x71008E6CA0: f32 to f16 (truncating; too small gives 0, Inf and NaN give Inf)
u16 FloatToHalf8E6CA0(f32 v) {
    u32 bits = __builtin_bit_cast(u32, v);
    u32 exp = (bits >> 23) & 0xFF;
    u32 half = ((bits >> 16) & 0x8000) | ((((bits >> 23) - 112) << 10) & 0x7C00) | ((bits >> 13) & 0x3FF);
    if (exp < 0x71)
        half = 0;
    if (exp == 0xFF)
        half = 0x7C00;
    return half;
}
