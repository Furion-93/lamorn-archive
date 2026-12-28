// Small functions with several callers from the next.py list. Names are guesses.
#include "types.h"

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* key, bool on);  // 0x10
};

struct Comp {
    u8 _00[0x1C];
    u8 mFlags;                // 0x1C, 0xd8 in the top five bits: enabled and active
    u8 _1D[0x23];
    u8 mKey[8];               // 0x40
    Listener* mListener;  // 0x48
    u8 _50[0x44];
    u8 mBits;                 // 0x94, bit 6: on

    void NotifyListener() __asm__("_ZN10Comp70830C14NotifyListenerEv");  // 0x710070830C
};

// 0x710070830C: tells the listener whether the component is on (only when it is active)
void Comp::NotifyListener() {
    if (Listener* l = mListener) {
        l->Notify(mKey, (mFlags & 0xF8) == 0xD8 && ((mBits >> 6) & 1));
    }
}

// copied as a whole, so it is a type of its own
struct Radians {
    f32 mValue;
};

// how the bike's camera is placed behind the player (BikeCamera::mPlacement, see camera/BikeCamera.h); the values are
// stored one by one
struct BikeCameraPlacement {
    u8 _00[4];
    volatile f32 mUnk04[5];  // 0x04
    u8 _18[0xD4];
    volatile f32 mUnkEC[4];  // 0xEC
    u8 _FC[8];
    Radians mAngle;          // 0x104
    u8 _108[4];
    volatile f32 mUnk10C;    // 0x10C

    void Set(f32 unk04, f32 unk08, f32 unk0C, f32 unk10, f32 unk14, f32 unkEC, f32 unkF0, f32 unkF4,
             const Radians* angle, f32 unkF8, f32 unk10C)
        __asm__("_ZN12Params6507AC3SetEffffffffPKjff");  // 0x71006507AC
};

// 0x71006507AC
void BikeCameraPlacement::Set(f32 unk04, f32 unk08, f32 unk0C, f32 unk10, f32 unk14, f32 unkEC, f32 unkF0, f32 unkF4,
                              const Radians* angle, f32 unkF8, f32 unk10C) {
    mUnk04[0] = unk04;
    mUnk04[1] = unk08;
    mUnk04[2] = unk0C;
    mUnk04[3] = unk10;
    mUnk04[4] = unk14;
    mUnkEC[0] = unkEC;
    mUnkEC[1] = unkF0;
    mUnkEC[2] = unkF4;
    mUnkEC[3] = unkF8;
    mUnk10C = unk10C;
    mAngle = *angle;
}

bool IsKind(u32 kind) __asm__("_Z12IsKind498CC0j");  // 0x7100498CC0

// 0x7100498CC0: kinds 0, 2 and 5
bool IsKind(u32 kind) {
    return kind < 6 && ((0x25 >> kind) & 1);
}

struct PoseState {  // in memory (x8)
    f32 v[13];
};

struct Target {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual PoseState Handle(void* arg, void* data, s32 kind, f32 t);  // 0x20
};

struct Owner {
    u8 _00[0x10];
    u8 mData[0x168];  // 0x10
    Target* mTarget;  // 0x178

    PoseState Forward(void* arg, f32 t) __asm__("_ZN11OwnerE060787ForwardEPv");  // 0x7100E06078
};

// m: the original loads the target straight into x0 after computing the data address
// 0x7100E06078
PoseState Owner::Forward(void* arg, f32 t) {
    void* data = mData;
    return mTarget->Handle(arg, data, 3, t);
}

u16 FloatToHalf(f32 v) __asm__("_Z17FloatToHalf8E6CA0f");  // 0x71008E6CA0

// m: the original shifts the exponent up and adds 0x4000; clang folds it to an eor
// 0x71008E6CA0: f32 to f16 (truncating; too small gives 0, Inf and NaN give Inf)
u16 FloatToHalf(f32 v) {
    u32 bits = __builtin_bit_cast(u32, v);
    u32 exp = (bits >> 23) & 0xFF;
    u32 half = ((bits >> 16) & 0x8000) | ((((bits >> 23) - 112) << 10) & 0x7C00) | ((bits >> 13) & 0x3FF);
    if (exp < 0x71)
        half = 0;
    if (exp == 0xFF)
        half = 0x7C00;
    return half;
}
