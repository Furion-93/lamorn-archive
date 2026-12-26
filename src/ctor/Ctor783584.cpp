// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void Fn_71004D1564(u64, u64, u64, u64) __asm__("Fn_71004D1564");
u64 FindEntityRecord556F30(u64, u64) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
u64 Mover7273B8_AddOffset(void*, void*) __asm__("_ZN11Mover7273B89AddOffsetEPK11Vec3_7273B8");

struct Obj783584 {
    u8 mPad00[0x30];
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
    EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, self->mUnk40C, 0x21C57D2Bu);
    if (ent0) {
        u64 v1 = (u64)ent0;
        u64 r1 = FindEntityRecord556F30(v1, a1);
        if (r1 != 0) {
            Fn_71004D1564(v1, a1, 1, 2);
            f32 v8 = At<f32>(self->mUnk30, 0x3C);
            f32 v7 = At<f32>(r1, 0x24);
            f32 t6 = (v8 * 0.0f) * v7;
            At<f32>(loc4, 0) = t6;
            At<f32>(loc4, 0x4) = v8 * v7;
            At<f32>(loc4, 0x8) = t6;
            Mover7273B8_AddOffset((u8*)r1 + 0x10, loc4);
            self->mUnk420 = 1;
            self->mUnk41C = FloatBits(0.05f);
        }
    }
}
