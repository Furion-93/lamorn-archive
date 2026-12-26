// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71006A082C(u64, u64, f32) __asm__("Fn_71006A082C");
u64 CastEntity6A07E4(u64) __asm__("_Z16CastEntity6A07E4P10EntityBase");
u64 FindCastEntity6A0864(u64, u64) __asm__("_Z20FindCastEntity6A0864RK8ParamSetP11EntityWorld");

struct Obj6A06D8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Fn_71006A06D8(Obj6A06D8* self, u64 a1) __asm__("Fn_71006A06D8");

// 0x71006A06D8
u32 Fn_71006A06D8(Obj6A06D8* self, u64 a1) {
    u64 r0 = FindCastEntity6A0864(self->mUnk20, a1);
    u64 r1 = CastEntity6A07E4(r0);
    u64 m35;
    if (r1 == 0) {
        m35 = 0;
    } else {
        u32 v1 = At<u32>(r1, 0x48);
        u64 m32;
        u64 m29;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v1);
        if (!ent0) {
            m29 = 0;
        } else {
            u64 m26;
            u64 m23;
            u64 v5 = At<u64>((u8*)((u64)ent0), 0x20);
            u64 m20;
            if (v5 == 0) {
                m20 = v5;
            } else {
                u64 v6 = At<u64>(v5, 0xF0);
                u64 v7 = (u64)(s32)At<u32>(v5, 0xE8);
                u64 m11;
                if ((u32)v7 == 0) {
                    u64 m0;  // warm 300
                    if (v6 == (v6 + (v7 << 2))) {  // warm 300
                        m0 = (u64)kNoParam;
                    } else {  // warm 300
                        m0 = At<u64>(v5, 0xB0) + (v6 - v6);
                    }
                    m11 = m0;  // warm 300
                } else {
                    u64 m4;
                    u64 l0 = v6;
                    u64 l1 = v7 << 2;
                    for (;;) {
                        u64 t11 = l1 - 4;
                        u64 nl0 = (u64)l0 + 0x4;
                        if (At<u32>(l0, 0) == 0x10F0704Au) {
                            u64 t8 = (u64)&((f32*)(v6))[v7];
                            if (l0 == t8) {
                                m4 = (u64)kNoParam;
                                break;
                            } else {
                                m4 = At<u64>(v5, 0xB0) + (l0 - v6);
                                break;
                            }
                        } else {
                            if (l1 == 4) {
                                m4 = (u64)kNoParam;
                                break;
                            }
                            l0 = nl0;
                            l1 = t11;
                        }
                    }
                    m11 = m4;
                }
                u32 v11 = At<u32>(m11, 0);
                u32 m17;
                if ((u32)(v11 + 1) == 0) {
                    m17 = 0;
                } else {
                    u64 r2 = Fn_71006A082C(r1, a1, At<f32>((u8*)self->mUnk30, 0x2E8));
                    m17 = (u32)r2 ^ 1;
                }
                m20 = (u64)m17;
            }
            m23 = m20;
            m26 = m23;
            m29 = m26;
        }
        m32 = m29;
        m35 = m32;
    }
    return (u32)m35 & 1;
}
