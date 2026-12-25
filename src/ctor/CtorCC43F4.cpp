// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71000EDDA0(u64, u64) __asm__("Fn_71000EDDA0");
u64 Fn_7100224D40(u64, u64, void*, f32) __asm__("Fn_7100224D40");
u64 Fn_710068B6EC(u64) __asm__("Fn_710068B6EC");
u64 Fn_71006E9634(u64, u64) __asm__("Fn_71006E9634");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");

struct ObjCC43F4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 InitCC43F4(ObjCC43F4* self, u64 a1, u8* a2, f32 f0);

// 0x7100CC43F4
u64 InitCC43F4(ObjCC43F4* self, u64 a1, u8* a2, f32 f0) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m3;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x9007569Fu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>((void*)m9, 0x0);
    u64 m35;
    u64 m33;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x9007569Fu);
    if (!ent0) {
        u64 r1 = Fn_7100224D40(a1, v0, a2, f0);
        m33 = r1;
    } else {
        u64 m31;
        u64 m29;
        u64 m27;
        u64 m25;
        u64 v7 = (u64)ent0;
        u64 t12 = (u64)((u8*)v7) + 0x266Cull;
        u32 v14 = (u32)At<u8>((void*)t12, 0x0);
        u64 m23;
        if (v14 != 0) {
            u64 r8 = Fn_710068B6EC(v7);
            u64 m15;
            if ((u32)r8 != 0x2u) {
                u64 r9 = Fn_7100224D40(a1, v0, a2, f0);
                m15 = r9;
            } else {
                u64 v15 = self->mUnk20;  // cold
                u64 r10 = Fn_FindEntity4EA1F0(v15, a1);  // cold
                u64 m13;  // cold
                if (r10 == 0) {  // cold
                    m13 = r10;
                } else {  // cold
                    u64 r11 = Fn_71006E9634(r10, a1);
                    m13 = r11;
                }
                m15 = m13;  // cold
            }
            m23 = m15;
        } else {
            u64 r12 = Fn_71000EDDA0(v7, a1);
            u64 m21;
            if ((((u32)r12 >> 0) & 1) == 0) {
                u64 r13 = Fn_710068B6EC(v7);
                u64 m19;
                if ((u32)r13 != 0x2u) {
                    u64 r14 = Fn_7100224D40(a1, v0, a2, f0);
                    m19 = r14;
                } else {
                    u64 v16 = self->mUnk20;
                    u64 r15 = Fn_FindEntity4EA1F0(v16, a1);
                    u64 m17;
                    if (r15 == 0) {
                        m17 = r15;
                    } else {
                        u64 r16 = Fn_71006E9634(r15, a1);
                        m17 = r16;
                    }
                    m19 = m17;
                }
                m21 = m19;
            } else {
                u64 r17 = Fn_7100224D40(a1, v0, a2, f0);
                m21 = r17;
            }
            m23 = m21;
        }
        m25 = m23;
        m27 = m25;
        m29 = m27;
        m31 = m29;
        m33 = m31;
    }
    m35 = m33;
    u32 v17 = (u32)At<u8>(a2, 0x58);
    At<u32>(a2, 0x3C) = 0x0;
    At<u8>(a2, 0x40) = 0x1;
    At<u64>(a2, 0x0) = 0x0;
    At<u32>(a2, 0x8) = 0x0;
    At<u64>(a2, 0x4C) = 0x0;
    At<u32>(a2, 0x54) = 0x0;
    if (!(v17 != 0)) {
        At<u8>(a2, 0x58) = 0x1;
    }
    At<u32>(a2, 0x44) = 0x0;
    At<u8>(a2, 0x48) = 0x1;
    return m35;
}
