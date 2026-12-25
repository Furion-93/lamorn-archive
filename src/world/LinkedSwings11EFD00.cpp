// Builds one swing per linked object handle: for every handle that names a live object of type
// 0xD898656D, a swing from the curve's value at that index to the object's last non-negative scale
// is appended to the output array. Names are guesses.
#include "types.h"

struct Swing763204 {
    void Init(s32 modeA, s32 modeB, f32 a, f32 b, const f32* angleA, const f32* angleB);
    u8 mData[0x1C];
};

struct ArenaArray7632CC;
void ReserveArena7632CC(ArenaArray7632CC* a, u64 count);
void PushSwing11EFE5C(ArenaArray7632CC* a, const Swing763204* s) __asm__("Fn_71011EFE5C");

struct ArenaHead11EFD00 {
    u8 _00[0x10];
    s32 mCount;  // 0x10
};

struct SwingCurve11EFD00 {
    u8 _00[0x40];
    s32 mCount;     // 0x40
    u8 _44[0x14];
    f32* mValues;   // 0x58
};
u32 CurveIndex41C540(SwingCurve11EFD00* c, s32 i) __asm__("Fn_710041C540");

struct SwingParams11EFD00 {
    u8 _00[8];
    f32 mScale;  // 0x08
};

struct SwingEntity11EFD00 {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x10];
    u32 mId;                  // 0x18
    u8 mFlags;                // 0x1C, bits 1..2: 2 = alive
    u8 _1D[0x13];
    SwingParams11EFD00* mParams;  // 0x30
};

struct SwingSlot11EFD00 {
    SwingEntity11EFD00* mObject;
    u64 mUnk08;
};

struct SwingObjects11EFD00 {
    u8 _00[0x570128];
    SwingSlot11EFD00 mSlots[1];  // 0x570128, indexed by handle & 0x1FFFF
};

struct HandleList11EFD00 {
    s32 mCount;   // 0x00
    u32* mData;   // 0x08
};

void BuildSwings11EFD00(SwingObjects11EFD00* objects, HandleList11EFD00* handles, SwingCurve11EFD00* curve,
                        ArenaArray7632CC* out, s32 mode);

// M: the loop pointer and the slot table base swap registers (x25 / x26); equiv --real with
// tools/synth/BuildSwings11EFD00.py: REAL-EQUAL, 100 % / 100 % (dropping the kept scale is caught)
// 0x71011EFD00
void BuildSwings11EFD00(SwingObjects11EFD00* objects, HandleList11EFD00* handles, SwingCurve11EFD00* curve,
                        ArenaArray7632CC* out, s32 mode) {
    s32 expected = curve->mCount;
    if (handles->mCount != expected)
        return;  // hot
    ((ArenaHead11EFD00*)out)->mCount = 0;
    ReserveArena7632CC(out, handles->mCount);
    if (handles->mCount == 0)
        return;
    f32 scale = 0.0f;
    s32 i = 0;
    SwingSlot11EFD00* slots = objects->mSlots;
    for (u32* it = handles->mData; it != handles->mData + handles->mCount; ++it, ++i) {
        u32 h = *it;  // count 10000
        if (h == 0xFFFFFFFF)
            continue;
        SwingEntity11EFD00* e = slots[h & 0x1FFFF].mObject;  // count 10000
        if (!e || e->mId != h || (e->mFlags & 6) != 2 || e->GetTypeId() != 0xD898656D)
            continue;
        u32 k = CurveIndex41C540(curve, i);  // count 10000
        f32 a = curve->mValues[k];  // count 10000
        f32 s = e->mParams->mScale;  // count 10000
        scale = s >= 0.0f ? s : scale;
        Swing763204 swing;  // count 10000
        f32 angleA = 0.0f;  // count 10000
        f32 angleB = 0.0f;  // count 10000
        swing.Init(mode, mode, a, scale, &angleA, &angleB);  // count 10000
        PushSwing11EFE5C(out, &swing);  // count 10000
    }
}
