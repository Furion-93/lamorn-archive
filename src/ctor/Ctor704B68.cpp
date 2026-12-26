// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 kNoParam[] __asm__("g_71013CE3C0");
f32 Fn_7100704D0C(u64) __asm__("Fn_7100704D0C");
u64 Fn_7100704E14(u64, u64) __asm__("Fn_7100704E14");
Result Fn_7100C4B1B4(u64, u64) __asm__("Fn_7100C4B1B4");
u64 CastEntity6201F4(u64) __asm__("_Z16CastEntity6201F4P10EntityBase");
u64 FindEntity704D18(u64, u64) __asm__("_Z16FindEntity704D18RK8ParamSetP11EntityWorld");

struct Obj704B68 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x300];
    f32 mUnk328;  // 0x328
};

void Fn_7100704B68(Obj704B68* self, u64 a1) __asm__("Fn_7100704B68");

// 0x7100704B68
void Fn_7100704B68(Obj704B68* self, u64 a1) {
    alignas(8) u8 loc8[0x18];
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u8* m11;
    if ((u32)v2 == 0) {
        u8* m0;  // cold
        if (v1 == (v1 + (v2 << 2))) {  // cold
            m0 = (u8*)((u64)kNoParam);  // cold
        } else {  // cold
            m0 = (u8*)(At<u64>(v0, 0xB0) + (v1 - v1));
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = v2 << 2;
        u8* m4;
        u8* l0 = (u8*)(v1);
        u64 l1 = t3;
        for (;;) {
            u64 t7 = l1 - 4;
            u8* nl0 = l0 + 0x4;
            if (At<u32>(l0, 0) == 0xD5DCB013u) {
                if ((u64)l0 == (v1 + (v2 << 2))) {
                    m4 = (u8*)((u64)kNoParam);  // cold
                    break;
                } else {
                    m4 = (u8*)(At<u64>(v0, 0xB0) + ((u64)l0 - v1));
                    break;
                }
            } else {
                if (l1 != 4) {
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u8*)((u64)kNoParam);
                    break;
                }
            }
        }
        m11 = m4;
    }
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, At<u32>(m11, 0), 0xD5DCB013u);
    if (!ent0) {
        u64 r5 = FindEntity704D18(self->mUnk20, a1);  // cold
        if (r5 == 0) {  // cold
            u64 r6 = Fn_7100704E14(self->mUnk20, a1);  // cold
            u64 r7 = CastEntity6201F4(r6);  // cold
            if (r7 != 0) {  // cold
                new (loc8) Result(Fn_7100C4B1B4(r7, a1));  // cold
                f32 v17 = At<f32>(loc8, 0x8);  // cold
                f32 v18 = At<f32>(loc8, 0xC);  // cold
                f32 t17 = At<f32>(loc8, 0x14) - v17;  // cold
                f32 t18 = v18 - At<f32>(loc8, 0);  // cold
                f32 t19 = t18 - t17;  // cold
                f32 v21 = At<f32>(kEpsilon, 0);  // cold
                f32 t21 = ((t19 >= 0.0f) ? t18 : t17) * 0.5f;  // cold
                if (!(__builtin_fabsf(t21) < v21)) {  // cold
                    self->mUnk328 = t21;  // cold
                }
            }
        } else {
            f32 r9 = Fn_7100704D0C(r5);  // cold
            self->mUnk328 = r9;  // cold
        }
    } else {
        u8* v14 = (u8*)((u64)ent0);
        u64 v56 = At<u64>(v14, 0x30);
        u8* t48 = (u8*)((u64)((At<u8>(v14, 0x20C) == 0) ? (u64)((u64)v56 + 0x54) : (u64)((u64)v14 + 0x208)));
        self->mUnk328 = At<f32>(t48, 0);
    }
}
