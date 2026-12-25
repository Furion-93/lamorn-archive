// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710190F798[] __asm__("g_710190F798");
extern u8 G_710190F7C8[] __asm__("g_710190F7C8") __attribute__((aligned(8)));
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj962B54 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100962B54(Obj962B54* self, u64 a1) __asm__("Fn_7100962B54");

// 0x7100962B54
u64 Fn_7100962B54(Obj962B54* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x97E16E10u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t7;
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
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m67;
    if ((u32)(v6 + 0x1u) == 0) {
        u64 v7 = self->mUnk20;  // cold
        u64 v8 = At<u64>((void*)v7, 0x38);  // cold
        m67 = v8;  // cold
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v9 = At<u64>((void*)t10, 0x0);
        u64 m60;
        if (v9 == 0) {
            u64 v10 = self->mUnk20;  // cold
            u64 v11 = At<u64>((void*)v10, 0x38);  // cold
            m60 = v11;  // cold
        } else {
            u32 v12 = At<u32>((void*)v9, 0x18);
            u64 m53;
            if (v12 != v6) {
                u64 v13 = self->mUnk20;  // cold
                u64 v14 = At<u64>((void*)v13, 0x38);  // cold
                m53 = v14;  // cold
            } else {
                u32 v15 = (u32)At<u8>((void*)v9, 0x1C);
                u32 t11 = (u32)(v15 & 0x6u);
                u64 m46;
                if (t11 != 0x2u) {
                    u64 v16 = self->mUnk20;  // cold
                    u64 v17 = At<u64>((void*)v16, 0x38);  // cold
                    m46 = v17;  // cold
                } else {
                    u64 v18 = At<u64>((void*)v9, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x10);
                    u32 r0 = ((u32 (*)(u64))v19)(v9);
                    u64 m39;
                    if (r0 != 0x97E16E10u) {
                        u64 v20 = self->mUnk20;  // cold
                        u64 v21 = At<u64>((void*)v20, 0x38);  // cold
                        m39 = v21;  // cold
                    } else {
                        u64 v22 = At<u64>((void*)v9, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        u32 r1 = ((u32 (*)(u64))v23)(v9);
                        u64 m32;
                        if (r1 != 0x97E16E10u) {
                            u64 v24 = self->mUnk20;  // cold
                            u64 v25 = At<u64>((void*)v24, 0x38);  // cold
                            m32 = v25;  // cold
                        } else {
                            u8 t12 = __atomic_load_n((u8*)(G_710190F7C8), __ATOMIC_ACQUIRE);
                            if ((((u32)t12 >> 0) & 1) == 0) {
                                u32 r2 = Fn___cxa_guard_acquire(G_710190F7C8);  // cold
                                if (!(r2 == 0)) {  // cold
                                    Fn_memcpy(G_710190F798, G_71013C0168, 0x30);  // cold
                                    Fn___cxa_guard_release(G_710190F7C8);  // cold
                                }
                            }
                            u32 v26 = (u32)At<u8>((void*)v9, 0x11C);
                            void* m27;
                            if (v26 != 0) {
                                m27 = (u8*)v9 + 0xEC;  // cold
                            } else {
                                m27 = G_710190F798;
                            }
                            m32 = (u64)(u64)m27;
                        }
                        m39 = m32;
                    }
                    m46 = m39;
                }
                m53 = m46;
            }
            m60 = m53;
        }
        m67 = m60;
    }
    return m67;
}
