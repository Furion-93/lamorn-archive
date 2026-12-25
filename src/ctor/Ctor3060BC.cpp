// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 Fn_7100F7B204(void*, u64, void*) __asm__("Fn_7100F7B204");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct Obj3060BC {
    u8 mPad0[0x1920];
    f32 mUnk1920;  // 0x1920
};

struct Ret3060BC {
    u8 mPad0[0x10];
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

Ret3060BC Fn_71003060BC(Obj3060BC* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_71003060BC");

// 0x71003060BC
Ret3060BC Fn_71003060BC(Obj3060BC* self, u64 a1, u8* a2, u8* a3) {
    Ret3060BC ret;
    u32 v0 = (u32)At<u8>(a3, 0x14);
    u32 m39;
    void* m37;
    u64 m35;
    void* m38;
    if (v0 == 0) {
        u64 t0 = (u64)((u64)(u64)self + 0x194Cull);  // cold
        u32 v1 = (u32)At<u8>((void*)t0, 0x0);  // cold
        void* m32;  // cold
        f32 m29;  // cold
        u32 m34;  // cold
        void* m33;  // cold
        if (v1 == 0) {  // cold
            f32 v2 = self->mUnk1920;  // cold
            f32 t1 = __builtin_fabsf(v2);  // cold
            f32 v3 = At<f32>(G_71013BEEAC, 0);  // cold
            f32 m20;  // cold
            u32 m24;  // cold
            void* m23;  // cold
            if (t1 < v3) {  // cold
                m20 = 0.0f;  // cold
                m24 = 0x3;  // cold
                m23 = a2;  // cold
            } else {
                u32 v4 = (u32)At<u8>(a2, 0x88);  // cold
                f32 m12;  // cold
                u32 m15;  // cold
                if ((u32)(v4 & 0x3u) != 0) {  // cold
                    m12 = v2;  // cold
                    m15 = 0x5;  // cold
                } else {
                    u32 v5 = (u32)At<u8>((void*)t0, 0x6);  // cold
                    f32 m4;  // cold
                    u32 m7;  // cold
                    if (v5 != 0) {  // cold
                        m4 = 0.0f;  // cold
                        m7 = 0x2;  // cold
                    } else {
                        f32 r0 = Fn_7100F7B204(self, a1, a2);  // cold
                        f32 v6 = self->mUnk1920;  // cold
                        f32 t2 = __builtin_fabsf(v6 - r0);  // cold
                        u32 t3 = (u32)((t2 < v3) ? 0x5u : 0x2u);  // cold
                        m4 = r0;  // cold
                        m7 = t3;  // cold
                    }
                    m12 = m4;  // cold
                    m15 = m7;  // cold
                }
                m20 = m12;  // cold
                m24 = m15;  // cold
                m23 = a2;  // cold
            }
            m32 = self;  // cold
            m29 = m20;  // cold
            m34 = m24;  // cold
            m33 = m23;  // cold
        } else {
            m32 = self;  // cold
            m29 = 0.0f;  // cold
            m34 = 0x3;  // cold
            m33 = a2;  // cold
        }
        u64 r1 = Fn_ParamUserUnk18(m32);  // cold
        u32 v7 = At<u32>((void*)r1, 0x0);  // cold
        At<f32>(&ret, 0x8) = m29;  // cold
        At<u32>(&ret, 0xC) = 0x0;  // cold
        At<u32>(&ret, 0x0) = v7;  // cold
        At<u32>(&ret, 0x4) = m34;  // cold
        m39 = 0x1;  // cold
        m37 = m32;  // cold
        m35 = r1;  // cold
        m38 = m33;  // cold
    } else {
        u64 v8 = At<u64>(a3, 0x0);
        u64 v9 = At<u64>(a3, 0x8);
        At<u64>(&ret, 0x0) = v8;
        At<u64>(&ret, 0x8) = v9;
        u32 v10 = (u32)At<u8>(a3, 0x10);
        m39 = v10;
        m37 = self;
        m35 = (u64)(u64)self;
        m38 = a2;
    }
    ret.mUnk10 = (u8)m39;
    u64 v11 = (u64)(s32)At<u32>((void*)m37, 0x220);
    u64 m48;
    if ((u32)v11 == 0) {
        m48 = m35;
    } else {
        u64 v12 = At<u64>((void*)m37, 0x228);
        u64 t4 = (u64)((u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x28u);
        u64 t5 = (u64)(t4 - 0x28ull);
        u64 m46;
        u64 l0 = m35;
        u64 l1 = t5;
        u64 l2 = (u64)((u64)v12 + 0x18);
        for (;;) {
            u64 v13 = At<u64>((void*)l2, -0x10);
            u64 v14 = At<u64>((void*)l2, -0x8);
            u64 v15 = At<u64>((void*)l2, 0x0);
            u64 t6 = (u64)(v13 + (u64)((s64)v15 >> 1));
            u64 m40;
            if ((((u32)v15 >> 0) & 1) == 0) {
                m40 = v14;
            } else {
                u64 v16 = At<u64>((void*)t6, 0x0);
                u64 t7 = (u64)((u8*)v16) + v14;
                u64 v17 = At<u64>((void*)t7, 0x0);
                m40 = v17;
            }
            u64 r2 = ((u64 (*)(u64, u64, void*, void*))m40)(t6, a1, m38, &ret);
            if (((u32)r2 != 0x1u) ? l1 != 0x0ull : 0) {
                u64 nl0 = r2;
                u64 nl1 = (u64)((u64)l1 - 0x28);
                u64 nl2 = (u64)((u64)l2 + 0x28);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m46 = r2;
                break;
            }
        }
        m48 = m46;
    }
    f32 v18 = At<f32>(&ret, 0x8);
    f32 v19 = At<f32>((void*)m37, 0x1920);
    u64 m63;
    f32 m62;
    if (!(v18 < v19)) {
        m63 = m48;
        m62 = v18;
    } else {
        u32 v20 = At<u32>(&ret, 0x4);
        u64 m59;
        f32 m58;
        if (v20 != 0x5u) {
            u64 v21 = At<u64>((void*)m37, 0x30);  // cold
            u32 v22 = (u32)At<u8>((void*)v21, 0x1DB);  // cold
            u64 m55;  // cold
            f32 m54;  // cold
            if (v22 == 0) {  // cold
                m55 = m48;  // cold
                m54 = v18;  // cold
            } else {
                f32 v23 = At<f32>((void*)v21, 0x1CC);  // cold
                u64 m51;  // cold
                f32 m50;  // cold
                if (v18 >= v23) {  // cold
                    u64 r3 = Fn_ParamUserUnk18(m37);  // cold
                    u32 v24 = At<u32>((void*)r3, 0x0);  // cold
                    At<u32>(&ret, 0xC) = 0x0;  // cold
                    At<u32>(&ret, 0x0) = v24;  // cold
                    f32 v25 = At<f32>((void*)m37, 0x1920);  // cold
                    At<f32>(&ret, 0x8) = v25;  // cold
                    ret.mUnk10 = 0x1;  // cold
                    m51 = r3;  // cold
                    m50 = v25;  // cold
                } else {
                    m51 = m48;  // cold
                    m50 = v18;  // cold
                }
                m55 = m51;  // cold
                m54 = m50;  // cold
            }
            m59 = m55;  // cold
            m58 = m54;  // cold
        } else {
            u64 r4 = Fn_ParamUserUnk18(m37);
            u32 v26 = At<u32>((void*)r4, 0x0);
            At<u32>(&ret, 0xC) = 0x0;
            At<u32>(&ret, 0x0) = v26;
            f32 v27 = At<f32>((void*)m37, 0x1920);
            At<f32>(&ret, 0x8) = v27;
            ret.mUnk10 = 0x1;
            m59 = r4;
            m58 = v27;
        }
        m63 = m59;
        m62 = m58;
    }
    return ret;
}
