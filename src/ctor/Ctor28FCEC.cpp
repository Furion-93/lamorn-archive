// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100FCFCF0[] __asm__("g_7100FCFCF0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101946818[] __asm__("g_7101946818");
extern u8 G_7101946828[] __asm__("g_7101946828") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn_7100140190(void*, void*) __asm__("Fn_7100140190");
u64 Fn_710034A094(void*, void*) __asm__("_ZN10DamageInfoC2ERKS_");
void _ZN10DamageInfoC2EOS_(void*, void*) __asm__("_ZN10DamageInfoC2EOS_");
void _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent(void*, u64, u64, void*) __asm__("_ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent");
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
u64 Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj28FCEC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

struct Ret28FCEC {
    u8 mPad0[0x4A8];
    u8 mUnk4A8;  // 0x4A8
    u8 mPad4A9[0x9];
    u8 mUnk4B2;  // 0x4B2
    u8 mPad4B3[0x5];
};

Ret28FCEC Init28FCEC(Obj28FCEC* self, u8* a1);

// 0x710028FCEC
Ret28FCEC Init28FCEC(Obj28FCEC* self, u8* a1) {
    alignas(8) u8 loc8[0x958];
    Ret28FCEC ret;
    At<u8>(loc8, 0x950) = 0x0;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x21C57D2Bu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    u64 m97;
    if ((u32)(v5 + 0x1u) == 0) {
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((u64)(u64)a1 + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            goto tail2;
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            goto tail2;
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            goto tail2;
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u32 r0 = ((u32 (*)(u64))v10)(v6);
        if (r0 != 0x21C57D2Bu) {
            goto tail2;
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u32 r1 = ((u32 (*)(u64))v12)(v6);
        if (r1 != 0x21C57D2Bu) {
            goto tail2;
        }
        u64 v13 = At<u64>(a1, 0x6F02B8);
        void* m43;
        if (v13 == 0) {
            goto tail8;  // cold
        }
        {
            u32 v14 = At<u32>((void*)v6, 0x140);
            if ((u32)(v14 + 0x1u) == 0) {
                goto tail8;  // cold
            }
            u64 t9 = (u64)((u64)v14 & 0x7FFull);
            u64 t10 = (u64)&((u64*)(v13))[t9];
            u64 v15 = At<u64>((void*)t10, 0x10);
            if (v15 == 0) {
                goto tail8;  // cold
            }
            u32 v16 = At<u32>((void*)v15, 0x0);
            if (v16 != v14) {
                goto tail8;  // cold
            }
            m43 = (u8*)v15 + 0x168;
            goto tail11;
        }
        tail8:;
        {
            u8 t11 = __atomic_load_n((u8*)(G_7101946828), __ATOMIC_ACQUIRE);
            if ((((u32)t11 >> 0) & 1) == 0) {
                u32 r2 = Fn___cxa_guard_acquire(G_7101946828);
                if (!(r2 == 0)) {
                    At<u64>(G_7101946818, 0) = 0x0;
                    At<void*>(G_7101946818, 0x8) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    Fn_7100015B50(G_7100FCFCF0, G_7101946818, G_71017725E0);
                    Fn___cxa_guard_release(G_7101946828);
                }
            }
            m43 = G_7101946818;
        }
        tail11:;
        u64 v17 = At<u64>((void*)m43, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x20);
        u64 r5 = ((u64 (*)(u64))v19)(v17);
        if ((u32)r5 != 0x7u) {
            goto tail12;
        } else {
            goto tail2;
        }
        tail12:;
        {
            ret.mUnk4A8 = 0x0;
            At<u8>(&ret, 0x4B1) = 0x0;
            At<u8>(&ret, 0x4B0) = 0x1;
            ret.mUnk4B2 = 0x1;
        }
        m97 = r5;
        goto tail14;
    }
    tail2:;
    {
        u64 r6 = Fn_7100140190(self, a1);
        u64 m82;
        u64 m89;
        if (r6 == 0) {
            ret.mUnk4A8 = 0x0;
            m82 = r6;
            goto tail15;
        }
        {
            u64 v20 = At<u64>(a1, 0x6F0288);
            _ZN10DamageInfoC2ERK15DamageInfoPropsPvP16CEntityComponent((loc8 + 0x0), r6, v20, self);
            _ZN10DamageInfoC2EOS_((loc8 + 0x4A8), (loc8 + 0x0));
            At<u8>(loc8, 0x950) = 0x1;
            u64 r9 = Fn_b5_Object301C94((loc8 + 0x0));
            u32 v21 = (u32)At<u8>(loc8, 0x950);
            ret.mUnk4A8 = (u8)v21;
            if (v21 == 0) {
                m82 = r9;
                goto tail15;
            }
            u64 r10 = Fn_710034A094(&ret, (loc8 + 0x4A8));
            u32 v22 = (u32)At<u8>(loc8, 0x950);
            At<u16>(&ret, 0x4B0) = 0x101;
            ret.mUnk4B2 = 0x1;
            u64 m74;
            if (v22 == 0) {
                m74 = r10;
            } else {
                u64 r11 = Fn_b5_Object301C94((loc8 + 0x4A8));
                m74 = r11;
            }
            m89 = m74;
            goto tail16;
        }
        tail15:;
        {
            At<u8>(&ret, 0x4B1) = 0x1;
            At<u8>(&ret, 0x4B0) = 0x1;
            ret.mUnk4B2 = 0x1;
            m89 = m82;
        }
        tail16:;
        m97 = m89;
    }
    tail14:;
    return ret;
}
