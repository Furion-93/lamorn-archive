// Moves a value (+0xF64) towards a target by at most 4 * rate (or takes the target), clears its
// velocity (+0xF68) and writes the value to the handle slot (+0x25EC) of the context's handle table;
// negative handles go through the op list (0x7100E56A68). Names are guesses.
#include "types.h"

struct OpHostE56A68;
bool RunOpsE56A68(OpHostE56A68* self, u16 key, u32 arg);  // 0x7100E56A68

struct Page59D384 {
    u32 mHeader;
    f32 mItems[1];  // 0x04
};

struct Table59D384 {
    u8 _00[0x30];
    Page59D384** mGroups[8];  // 0x30
};

struct Ctx59D384 {
    u8 _00[0x16];
    u16 mTableOffset;  // 0x16, from the context
};

struct Value59D384 {
    f32 mValue;
    f32 mVelocity;
};

struct Obj59D384 {
    u8 _0000[0xF64];
    Value59D384 mValue;  // 0xF64
    u8 _0F6C[0x25EC - 0xF6C];
    s32 mSlot;  // 0x25EC

    void Approach(Ctx59D384* ctx, f32 rate, const Value59D384* target);  // 0x710059D384
};

// 0x710059D384
void Obj59D384::Approach(Ctx59D384* ctx, f32 rate, const Value59D384* target) {
    f32 t = target->mValue;
    f32 cur = mValue.mValue;
    f32 step = rate * 4.0f;
    f32 v;
    if (!(step >= __builtin_fabsf(t - cur))) {
        v = cur + step * (t - cur >= 0.0f ? 1.0f : -1.0f);  // cold
        mValue.mValue = v;  // cold
    } else {
        mValue = *target;
        v = mValue.mValue;
    }
    mValue.mVelocity = 0.0f;
    s32 slot = mSlot;
    if (slot == -1)
        return;
    u8* table = (u8*)ctx + ctx->mTableOffset;
    if (slot < 0) {
        RunOpsE56A68((OpHostE56A68*)table, slot, __builtin_bit_cast(u32, v));  // cold
        return;  // cold
    }
    u32 h = slot;
    Page59D384** pages = ((Table59D384*)table)->mGroups[(h >> 21) & 7];
    u32 i = (h >> 6) & 0x3FF;
    Page59D384* page = pages[h & 0x3F];
    page->mItems[i] = v;
}
