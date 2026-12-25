// The signed distance of the tracked object (handle at 0x110, type 0xF0240D23) from a reference value:
// its value for the given key minus mBase, negated when mInvert is set; a negative result counts only
// when the object wraps (its owner's flag), and then has the wrap length added. Names are guesses.
#include "world/ObjectTable.h"

struct OptF32_6A0968 {
    f32 mValue;
    u8 mHas;  // tested as a whole byte
};

struct Wrap6A0968 {
    u8 _00[0x40];
    bool mWraps;  // 0x40
};

struct Tracked6A0968 : WorldObject {
    u8 _20[0x30 - 0x20];
    Wrap6A0968* mWrap;  // 0x30
    u8 _38[0x168 - 0x38];
    f32 mWrapLength;    // 0x168
};

struct Self6A0968 {
    u8 _00[8];
    u32 mKey;       // 0x08
    u8 _0C[0x100 - 0x0C];
    s32 mInvert;    // 0x100
    u8 _104[0x110 - 0x104];
    u32 mHandle;    // 0x110
    f32 mBase;      // 0x114
};

OptF32_6A0968 ValueOf6A0A50(Tracked6A0968* obj, u32 key) __asm__("Fn_71006A0A50");

OptF32_6A0968 HandleDelta6A0968(const Self6A0968* self, ObjectTable* table) __asm__("fn_71006A0968");

// 0x71006A0968
OptF32_6A0968 HandleDelta6A0968(const Self6A0968* self, ObjectTable* table) {
    OptF32_6A0968 r;
    r.mHas = false;
    u32 handle = self->mHandle;  // hot
    if (handle == 0xFFFFFFFF)
        return r;  // cold
    WorldObject* o = table->mSlots[handle & 0x1FFFF].mObject;
    if (!o || o->mId != handle || (o->mFlags & 6) != 2)
        return r;  // cold
    if (o->GetTypeHash() != 0xF0240D23)
        return r;  // cold
    Tracked6A0968* obj = (Tracked6A0968*)o;
    OptF32_6A0968 v = ValueOf6A0A50(obj, self->mKey);
    if (!v.mHas)
        return r;  // cold
    f32 d = v.mValue - self->mBase;
    d = self->mInvert == 0 ? d : -d;
    if (d < 0.0f) {
        if (!obj->mWrap->mWraps)  // cold
            return r;  // cold
        d = d + obj->mWrapLength;  // cold
    }
    r.mValue = d;
    r.mHas = true;
    return r;
}
