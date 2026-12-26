// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Target6FB030_SetScale(u64, u64, f32) __asm__("_ZN12Target6FB0308SetScaleEfP11EntityWorld");

struct Obj6FAF20 {
    u8 mPad00[0xD8];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x1C];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x34C];
    u8 mUnk450;  // 0x450
    u8 mPad451[0x7];
    u8 mUnk458;  // 0x458
    u8 mPad459[0xF6];
    u8 mUnk54F;  // 0x54F
};

void Init6FAF20(Obj6FAF20* self, u64 a1);

// 0x71006FAF20
void Init6FAF20(Obj6FAF20* self, u64 a1) {
    u32 v0 = self->mUnk54F;
    self->mUnk450 = 0;
    self->mUnk458 = 0;
    if (v0 != 0) {
        u32 v1 = self->mUnkD8;  // warm 10
        u64 m15;  // warm 10
        u64 m11;  // warm 10
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v1, 0x2C9D30Bu);  // warm 10
        if (!ent0) {  // warm 10
            m11 = 0;
        } else {  // warm 10
            u64 m7 = (u64)ent0;
            m11 = m7;
        }
        m15 = m11;  // warm 10
        u64 v7 = (u64)(s32)self->mUnk100;  // warm 10
        u64 t5 = (u64)&((Elem10*)((u8*)self->mUnkF8))[v7];  // warm 10
        u64 v9 = At<u64>(t5, 0);  // warm 10
        f32 r1 = ((f32 (*)(u64, u64))VtableEntry(v9, 0x60))(v9, a1);  // warm 10
        u64 v12 = (u64)(s32)self->mUnk100;  // warm 10
        u64 t7 = (u64)&((Elem10*)((u8*)self->mUnkF8))[v12];  // warm 10
        u64 v14 = At<u64>(t7, 0);  // warm 10
        u64 r2 = ((u64 (*)(u64))VtableEntry(v14, 0x188))(v14);  // warm 10
        f32 v17 = At<f32>(r2, 0x64);  // warm 10
        Target6FB030_SetScale(m15, a1, r1 * ((At<u8>(r2, 0x75) == 0) ? 1.0f : (v17 + 1.0f)));  // warm 10
        return;  // warm 10
    }
}
