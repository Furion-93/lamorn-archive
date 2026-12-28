// Builds one swing per linked object handle: for every handle that names a live object of type
// 0xD898656D, a swing from the curve's value at that index to the object's last non-negative scale
// is appended to the output array. Names are guesses.
#include "types.h"

struct Swing763204 {
    void Init(s32 modeA, s32 modeB, f32 a, f32 b, const f32* angleA, const f32* angleB);
    u8 mData[0x1C];
};

struct ArenaArray;
void ReserveArena(ArenaArray* a, u64 count) __asm__("_Z18ReserveArena7632CCP16ArenaArray7632CCm");
void PushSwing(ArenaArray* a, const Swing763204* s) __asm__("Fn_71011EFE5C");

struct ArenaHead {
    u8 _00[0x10];
    s32 mCount;  // 0x10
};

struct SwingCurve {
    u8 _00[0x40];
    s32 mCount;    // 0x40
    u8 _44[0x14];
    f32* mValues;  // 0x58
};
u32 CurveIndex(SwingCurve* c, s32 i) __asm__("Fn_710041C540");

struct SwingParams {
    u8 _00[8];
    f32 mScale;  // 0x08
};

struct SwingEntity {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0x10];
    u32 mId;                  // 0x18
    u8 mFlags;                // 0x1C, bits 1..2: 2 = alive
    u8 _1D[0x13];
    SwingParams* mParams;  // 0x30
};

struct SwingSlot {
    SwingEntity* mObject;
    u64 mUnk08;
};

struct SwingObjects {
    u8 _00[0x570128];
    SwingSlot mSlots[1];  // 0x570128, indexed by handle & 0x1FFFF
};

struct HandleList {
    s32 mCount;   // 0x00
    u32* mData;   // 0x08
};

void BuildSwings(SwingObjects* objects, HandleList* handles, SwingCurve* curve,
                 ArenaArray* out, s32 mode)
    __asm__("_Z18BuildSwings11EFD00P19SwingObjects11EFD00P17HandleList11EFD00P17SwingCurve11EFD00P16ArenaArray7632CCi");

// M: the loop pointer and the slot table base swap registers (x25 / x26); equiv --real with
// tools/synth/BuildSwings11EFD00.py: REAL-EQUAL, 100 % / 100 % (dropping the kept scale is caught)
// 0x71011EFD00
void BuildSwings(SwingObjects* objects, HandleList* handles, SwingCurve* curve,
                 ArenaArray* out, s32 mode) {
    s32 expected = curve->mCount;
    if (handles->mCount != expected)
        return;  // hot
    ((ArenaHead*)out)->mCount = 0;
    ReserveArena(out, handles->mCount);
    if (handles->mCount == 0)
        return;
    f32 scale = 0.0f;
    s32 i = 0;
    SwingSlot* slots = objects->mSlots;
    for (u32* it = handles->mData; it != handles->mData + handles->mCount; ++it, ++i) {
        u32 h = *it;  // count 10000
        if (h == 0xFFFFFFFF)
            continue;
        SwingEntity* e = slots[h & 0x1FFFF].mObject;  // count 10000
        if (!e || e->mId != h || (e->mFlags & 6) != 2 || e->GetTypeId() != 0xD898656D)
            continue;
        u32 k = CurveIndex(curve, i);  // count 10000
        f32 a = curve->mValues[k];  // count 10000
        f32 s = e->mParams->mScale;  // count 10000
        scale = s >= 0.0f ? s : scale;
        Swing763204 swing;  // count 10000
        f32 angleA = 0.0f;  // count 10000
        f32 angleB = 0.0f;  // count 10000
        swing.Init(mode, mode, a, scale, &angleA, &angleB);  // count 10000
        PushSwing(out, &swing);  // count 10000
    }
}
