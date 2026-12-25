// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100FCFCF0[] __asm__("g_7100FCFCF0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101946818[] __asm__("g_7101946818");
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void _ZN10DamageInfoC2EOS_(void*, void*) __asm__("_ZN10DamageInfoC2EOS_");
void Fn_7100BD80D4(void*, void*) __asm__("Fn_7100BD80D4");
Result Fn_Init28FCEC(void*, void*) __asm__("_Z10Init28FCECP9Obj28FCECPh");
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_b5_Object301C94(void*) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj122D54C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Init122D54C(Obj122D54C* self, u8* a1, u64 a2, u8* a3);

// 0x710122D54C
void Init122D54C(Obj122D54C* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x4C0];
    u32 v0 = (u32)At<u8>(a3, 0x4B8);
    if (v0 == 0) {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m3;
        u64 m10;
        if ((u32)v3 == 0) {
            m3 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x21C57D2Bu) {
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
            u64 t2 = (u64)&((f32*)(v2))[v3];
            u64 m6;
            if ((u8*)m3 == (u8*)t2) {
                m6 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t3 = (u64)(m3 - v2);
                u64 t4 = (u64)(v5 + t3);
                m6 = t4;
            }
            m10 = m6;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m10, 0x0);
        void* m62;
        if ((u32)(v6 + 0x1u) == 0) {
            m62 = a1;
            goto tail2;
        }
        {
            u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v7 = At<u64>((void*)t7, 0x0);
            if (v7 == 0) {
                m62 = a1;
                goto tail2;
            }
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                m62 = a1;
                goto tail2;
            }
            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
            u32 t8 = (u32)(v9 & 0x6u);
            if (t8 != 0x2u) {
                m62 = a1;
                goto tail2;
            }
            u64 v10 = At<u64>((void*)v7, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x10);
            u32 r0 = ((u32 (*)(u64))v11)(v7);
            if (r0 != 0x21C57D2Bu) {
                m62 = a1;
                goto tail2;
            }
            u64 v12 = At<u64>((void*)v7, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            u32 r1 = ((u32 (*)(u64))v13)(v7);
            if (r1 != 0x21C57D2Bu) {
                m62 = a1;
                goto tail2;
            }
            u64 t9 = (u64)(a1) + 0x6F02B8ull;
            u64 v14 = At<u64>((void*)t9, 0x0);
            void* m43;
            if (v14 == 0) {
                goto tail8;
            }
            {
                u32 v15 = At<u32>((void*)v7, 0x140);
                if ((u32)(v15 + 0x1u) == 0) {
                    goto tail8;
                }
                u64 t10 = (u64)((u64)v15 & 0x7FFull);
                u64 t11 = (u64)&((u64*)(v14))[t10];
                u64 v16 = At<u64>((void*)t11, 0x10);
                if (v16 == 0) {
                    goto tail8;
                }
                u32 v17 = At<u32>((void*)v16, 0x0);
                if (v17 != v15) {
                    goto tail8;
                }
                m43 = (u8*)v16 + 0x168;
                goto tail11;
            }
            tail8:;
            {
                u8 t12 = __atomic_load_n((u8*)(G_7101946818 + 0x10), __ATOMIC_ACQUIRE);
                if ((((u32)t12 >> 0) & 1) == 0) {
                    u32 r2 = Fn___cxa_guard_acquire(G_7101946818 + 0x10);
                    if (!(r2 == 0)) {
                        At<u64>(G_7101946818, 0) = 0x0;
                        At<void*>(G_7101946818, 0x8) = G_7101825338;
                        __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
                        Fn_7100015B50(G_7100FCFCF0, G_7101946818, G_71017725E0);
                        Fn___cxa_guard_release(G_7101946818 + 0x10);
                    }
                }
                m43 = G_7101946818;
            }
            tail11:;
            u64 v18 = At<u64>((void*)m43, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x20);
            u32 r5 = ((u32 (*)(u64))v20)(v18);
            if (!(r5 != 0x7u)) {
                m62 = a1;
                goto tail2;
            }
            goto tail12;
        }
        tail2:;
        {
            new ((frame + 0x8)) Result(Fn_Init28FCEC(self, m62));
            u32 v21 = (u32)At<u8>(a3, 0x4B8);
            if (v21 == 0) {
                u32 v22 = (u32)At<u8>(frame, 0x4B0);
                At<u8>(a3, 0x4A8) = (u8)v22;
                if (v22 != 0) {
                    _ZN10DamageInfoC2EOS_(a3, (frame + 0x8));
                }
                u32 v23 = (u32)At<u16>(frame, 0x4B8);
                At<u16>(a3, 0x4B0) = (u16)v23;
                u32 v24 = (u32)At<u8>(frame, 0x4BA);
                At<u8>(a3, 0x4B2) = (u8)v24;
                At<u8>(a3, 0x4B8) = 0x1;
            } else {
                if (!((u8*)((frame + 0x8)) == (u8*)a3)) {
                    u32 v25 = (u32)At<u8>(frame, 0x4B0);
                    if (v25 != 0) {
                        Fn_7100BD80D4(a3, (frame + 0x8));
                    } else {
                        u32 v26 = (u32)At<u8>(a3, 0x4A8);
                        if (v26 != 0) {
                            Fn_b5_Object301C94(a3);
                        }
                        At<u8>(a3, 0x4A8) = 0x0;
                    }
                }
                u32 v27 = (u32)At<u16>(frame, 0x4B8);
                At<u16>(a3, 0x4B0) = (u16)v27;
                u32 v28 = (u32)At<u8>(frame, 0x4BA);
                At<u8>(a3, 0x4B2) = (u8)v28;
            }
            u32 v29 = (u32)At<u8>(frame, 0x4B0);
            if (v29 != 0) {
                Fn_b5_Object301C94((frame + 0x8));
            }
        }
        tail12:;
        return;
    } else {
        return;
    }
}
