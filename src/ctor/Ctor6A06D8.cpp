// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71006A082C(u64, u64, f32) __asm__("Fn_71006A082C");
u64 Fn_CastEntity6A07E4(u64) __asm__("_Z16CastEntity6A07E4P10EntityBase");
u64 Fn_FindCastEntity6A0864(u64, u64) __asm__("_Z20FindCastEntity6A0864RK8ParamSetP11EntityWorld");

struct Obj6A06D8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Fn_71006A06D8(Obj6A06D8* self, u64 a1) __asm__("Fn_71006A06D8");

// 0x71006A06D8
u32 Fn_71006A06D8(Obj6A06D8* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindCastEntity6A0864(v0, a1);
    u64 r1 = Fn_CastEntity6A07E4(r0);
    u64 m35;
    if (r1 == 0) {
        m35 = 0x0;
    } else {
        u32 v1 = At<u32>((void*)r1, 0x48);
        u64 m32;
        u64 m29;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v1);
        if (!ent0) {
            m29 = 0x0;
        } else {
            u64 m26;
            u64 m23;
            u64 v2 = (u64)ent0;
            u64 v5 = At<u64>((void*)v2, 0x20);
            u64 m20;
            if (v5 == 0) {
                m20 = v5;
            } else {
                u64 v6 = At<u64>((void*)v5, 0xF0);
                u64 v7 = (u64)(s32)At<u32>((void*)v5, 0xE8);
                u64 m11;
                if ((u32)v7 == 0) {
                    u64 t4 = (u64)(v6 + (v7 << 2));  // warm 300
                    u64 m0;  // warm 300
                    if (v6 == t4) {  // warm 300
                        m0 = (u64)(u64)G_71013CE3C0;
                    } else {  // warm 300
                        u64 v8 = At<u64>((void*)v5, 0xB0);
                        u64 t5 = (u64)(v6 - v6);
                        u64 t6 = (u64)(v8 + t5);
                        m0 = t6;
                    }
                    m11 = m0;  // warm 300
                } else {
                    u64 t7 = (u64)(v7 << 2);
                    u64 m4;
                    u64 l0 = v6;
                    u64 l1 = t7;
                    for (;;) {
                        u64 t11 = (u64)(l1 - 0x4ull);
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u32 v9 = At<u32>((void*)l0, 0x0);
                        if (v9 == 0x10F0704Au) {
                            u64 t8 = (u64)&((f32*)(v6))[v7];
                            if (l0 == t8) {
                                m4 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v10 = At<u64>((void*)v5, 0xB0);
                                u64 t9 = (u64)(l0 - v6);
                                u64 t10 = (u64)(v10 + t9);
                                m4 = t10;
                                break;
                            }
                        } else {
                            if (l1 != 0x4ull) {
                                u64 nl1 = t11;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m4 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m11 = m4;
                }
                u32 v11 = At<u32>((void*)m11, 0x0);
                u32 m17;
                if ((u32)(v11 + 0x1u) == 0) {
                    m17 = 0x0;
                } else {
                    u64 v12 = self->mUnk30;
                    f32 v13 = At<f32>((void*)v12, 0x2E8);
                    u64 r2 = Fn_71006A082C(r1, a1, v13);
                    u32 t12 = (u32)((u32)r2 ^ 0x1u);
                    m17 = t12;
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
    u32 t13 = (u32)((u32)m35 & 0x1u);
    return t13;
}
