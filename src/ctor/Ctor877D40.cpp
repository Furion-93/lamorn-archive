// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013CE3C8[] __asm__("g_71013CE3C8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj877D40 {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
};

u32 Fn_7100877D40(Obj877D40* self, u8* a1) __asm__("Fn_7100877D40");

// 0x7100877D40
u32 Fn_7100877D40(Obj877D40* self, u8* a1) {
    u32 v0 = self->mUnk80;
    u32 m56;
    if ((u32)(v0 + 1) == 0) {
        m56 = v0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0);
        u32 m49;
        if (v1 == 0) {
            m49 = 0xFFFFFFFF;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m41;
            if (v2 != v0) {
                m41 = 0xFFFFFFFF;
            } else {
                u32 t3 = (u32)(((u32)At<u8>((void*)v1, 0x1C)) & 6);
                u32 m33;
                if (t3 != 2) {
                    m33 = 0xFFFFFFFF;
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v1, 0), 0x10)))(v1);
                    u32 m25;
                    if ((u32)r0 != 0x83CC17AAu) {
                        m25 = 0xFFFFFFFF;
                    } else {
                        u64 t4 = (u64)(a1) + 0x6F0260ull;
                        u64 v6 = At<u64>((void*)t4, 0);
                        u64 v7 = At<u64>((void*)v6, 0x30);
                        u64 v8 = At<u64>((void*)v6, 0x38);
                        u64 v9 = (u64)Got_7101822E08;
                        u64 m4;
                        u64 m5;
                        if ((u8*)v7 == (u8*)v8) {
                            m4 = v9;
                            m5 = 0;
                        } else {
                            u64 v10 = At<u64>((void*)v1, 0x30);
                            u64 v11 = At<u64>((void*)v10, 0x8);
                            u64 m0;
                            u64 m2;
                            u64 l0 = v7;
                            for (;;) {
                                u64 v12 = At<u64>((void*)l0, 0x10);
                                if ((u8*)At<u64>((void*)v12, 0x10) == (u8*)v11) {
                                    if ((u8*)At<u64>((void*)v12, 0x18) != (u8*)At<u64>((void*)v10, 0x10)) {
                                        u64 v16 = At<u64>((void*)l0, 0x8);
                                        if ((u8*)v16 != (u8*)v8) {
                                            l0 = v16;
                                            continue;
                                        } else {
                                            m0 = v9;
                                            m2 = 0;
                                            break;
                                        }
                                    } else {
                                        m0 = At<u64>((void*)l0, 0x18);
                                        m2 = v12;
                                        break;
                                    }
                                } else {
                                    u64 v18 = At<u64>((void*)l0, 0x8);
                                    if ((u8*)v18 != (u8*)v8) {
                                        l0 = v18;
                                        continue;
                                    } else {
                                        m0 = v9;
                                        m2 = 0;
                                        break;
                                    }
                                }
                            }
                            m4 = m0;
                            m5 = m2;
                        }
                        for (;;) {
                            u32 t5 = __atomic_load_n((u32*)((u8*)m4 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t6 = (u32)(t5 + 1);
                            u32 t7 = t5;
                            u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m4 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t8 == 0) {
                                break;
                            }
                        }
                        u64 t9 = (u64)((m5 == 0) ? (u64)G_71013CE3C8 : (u64)((u8*)m5 + 0xC));
                        u32 v19 = At<u32>((void*)t9, 0);
                        u32 m9;
                        for (;;) {
                            u32 t10 = __atomic_load_n((u32*)((u8*)m4 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t11 = (u32)(t10 - 1);
                            u32 t12 = t10;
                            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m4 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t13 == 0) {
                                m9 = t11;
                                break;
                            }
                        }
                        if ((s32)m9 <= 0) {
                            ((void (*)(u64))(At<u64>((void*)At<u64>((void*)m4, 0), 0x8)))(m4);
                        }
                        m25 = v19;
                    }
                    m33 = m25;
                }
                m41 = m33;
            }
            m49 = m41;
        }
        m56 = m49;
    }
    return m56;
}
