// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71004D1564(u64, u64, u64, u64) __asm__("Fn_71004D1564");
u64 Fn_FindEntityRecord556F30(u64, u64) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
u64 Fn_Mover7273B8_AddOffset(void*, void*) __asm__("_ZN11Mover7273B89AddOffsetEPK11Vec3_7273B8");

struct Obj783584 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x3D4];
    u32 mUnk40C;  // 0x40C
    u8 mPad410[0xC];
    u32 mUnk41C;  // 0x41C
    u8 mUnk420;  // 0x420
};

void Init783584(Obj783584* self, u64 a1);

// 0x7100783584
void Init783584(Obj783584* self, u64 a1) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnk40C;
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0x21C57D2Bu);
    if (ent0) {
        u64 v1 = (u64)ent0;
        u64 r1 = Fn_FindEntityRecord556F30(v1, a1);
        if (r1 == 0) {
        } else {
            Fn_71004D1564(v1, a1, 0x1, 0x2);
            u64 v6 = self->mUnk30;
            f32 v8 = At<f32>((void*)v6, 0x3C);
            f32 v7 = At<f32>((void*)r1, 0x24);
            f32 t4 = v8 * 0.0f;
            f32 t5 = v8 * v7;
            f32 t6 = t4 * v7;
            At<f32>(loc4, 0x0) = t6;
            At<f32>(loc4, 0x4) = t5;
            At<f32>(loc4, 0x8) = t6;
            Fn_Mover7273B8_AddOffset((u8*)r1 + 0x10, (loc4 + 0x0));
            self->mUnk420 = 0x1;
            self->mUnk41C = 0x3D4CCCCD;
        }
    }
}
