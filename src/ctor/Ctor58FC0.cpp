// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 IsActiveA(void*) __asm__("Fn_71000591E0");
Floats3f Fn_7100059930(u64, void*, u32) __asm__("Fn_7100059930");

struct Obj58FC0;

struct Ret58FC0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

struct Arg1_58FC0 {
    u8 mPad00[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

Ret58FC0 Fn_7100058FC0(Obj58FC0* self, Arg1_58FC0* a1, u32 a2) __asm__("Fn_7100058FC0");

// 0x7100058FC0
Ret58FC0 Fn_7100058FC0(Obj58FC0* self, Arg1_58FC0* a1, u32 a2) {
    Ret58FC0 ret;
    ret.mUnk0C = 0;
    u64 r0 = IsActiveA(self);
    u64 v0 = a1->mUnkF0;
    u64 v1 = (u64)(s32)a1->mUnkE8;
    u8* t0 = (u8*)((u64)&((f32*)(v0))[v1]);
    if ((u32)((u32)r0 & 0xFFu) == 0) {
        u64 m9;
        if ((u32)v1 == 0) {
            u64 m0;  // cold
            if ((u8*)v0 == t0) {  // cold
                m0 = (u64)kNoParam;  // cold
            } else {
                u64 v2 = a1->mUnkB0;  // cold
                m0 = v2 + (v0 - v0);  // cold
            }
            m9 = m0;  // cold
        } else {
            u64 m3;
            u64 l0 = v0;
            u64 l1 = v1 << 2;
            for (;;) {
                u32 v3 = At<u32>(l0, 0);
                if (v3 == 0x4B348F82u) {
                    if ((u8*)l0 == t0) {  // cold
                        m3 = (u64)kNoParam;  // cold
                        break;
                    }
                    u64 v4 = a1->mUnkB0;  // cold
                    m3 = v4 + (l0 - v0);  // cold
                    break;
                }
                u64 t6 = l1 - 4;
                if (l1 == 4) {
                    m3 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;  // warm 300
                l1 = t6;  // warm 300
            }
            m9 = m3;
        }
        u32 v5 = At<u32>(m9, 0);
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x4B348F82u);
        if (!ent0) {
        } else {
            u64 m20;
            u8* v6 = (u8*)((u64)ent0);
            f32 v13 = At<f32>(v6, 0x22C);
            f32 v14 = At<f32>(v6, 0x230);
            f32 v15 = At<f32>(v6, 0x234);
            ret.mUnk00 = v13;
            ret.mUnk04 = v14;
            ret.mUnk08 = v15;
            ret.mUnk0C = 1;
            m20 = (u64)r0;
        }
    } else {
        u64 m40;
        if ((u32)v1 == 0) {
            u64 m31;
            if ((u8*)v0 == t0) {
                m31 = (u64)kNoParam;  // cold
            } else {
                u64 v16 = a1->mUnkB0;
                m31 = v16 + (v0 - v0);
            }
            m40 = m31;
        } else {
            u64 m34;
            u64 l2 = v0;
            u64 l3 = v1 << 2;
            for (;;) {
                u32 v17 = At<u32>(l2, 0);
                if (v17 == 0x23766EB1u) {
                    if ((u8*)l2 == t0) {
                        m34 = (u64)kNoParam;  // cold
                        break;
                    }
                    u64 v18 = a1->mUnkB0;
                    m34 = v18 + (l2 - v0);
                    break;
                }
                u64 t16 = l3 - 4;
                if (l3 == 4) {
                    m34 = (u64)kNoParam;
                    break;
                }
                l2 = (u64)l2 + 0x4;
                l3 = t16;
            }
            m40 = m34;
        }
        u32 v19 = At<u32>(m40, 0);
        EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)self, v19, 0x23766EB1u);
        if (!ent1) {
        } else {
            Floats3f r5 = Fn_7100059930((u64)ent1, self, (u64)(u32)a2);
            ret.mUnk00 = r5.f0;
            ret.mUnk04 = r5.f1;
            ret.mUnk08 = r5.f2;
            ret.mUnk0C = 1;
        }
    }
    return ret;
}
