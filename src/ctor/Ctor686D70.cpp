// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101826F30[] __asm__("g_7101826F30");
extern u8 G_7101880000[] __asm__("g_7101880000");
extern u8 G_7101880370 __asm__("g_7101880370");
extern u64 G_7101880378 __asm__("g_7101880378");
extern u32 G_7101880380 __asm__("g_7101880380");
u64 Fn_7100865EC0(void*, void*) __asm__("Fn_7100865EC0");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj686D70 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Fn_7100686D70(Obj686D70* self, u8* a1) __asm__("Fn_7100686D70");

// 0x7100686D70
void Fn_7100686D70(Obj686D70* self, u8* a1) {
    u32 v0 = (u32)G_7101880370;
    if (!(((v0 >> 0) & 1) != 0)) {
        Fn_7100865EC0(G_7101826F30, (G_7101826F30 + 0x330));
        G_7101880370 = 0x1;
    }
    u64 v1 = (u64)(s32)At<u32>(a1, 0x0);
    if (!((u32)v1 == 0)) {
        u64 v2 = At<u64>(a1, 0x8);
        u64 t0 = (u64)&((Stride<16>*)(v2))[v1];
        u64 l1 = v2;
        for (;;) {
            u64 v3 = At<u64>((void*)l1, 0x8);
            u32 m8;
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m8 = t2;
            if (!((s32)m8 > (s32)0x0u)) {
                u64 v4 = At<u64>((void*)l1, 0x8);
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x8);
                ((u64 (*)(u64))v6)(v4);
            }
            if ((u64)((u64)l1 + 0x10) != t0) {
                u64 nl1 = (u64)((u64)l1 + 0x10);
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    At<u32>(a1, 0x0) = 0x0;
    u32 v7 = At<u32>(a1, 0x4);
    u32 v8 = self->mUnk10;
    u32 m23;
    if (v7 >= v8) {
        m23 = v8;
    } else {
        u64 t5 = (u64)(s32)v8;
        u64 t6 = (u64)(t5 << 4);
        u64 r2 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
        u64 v9 = At<u64>(a1, 0x8);
        u64 v10 = (u64)(s32)At<u32>(a1, 0x0);
        u64 m20;
        if ((u32)v10 == 0) {
            m20 = v9;
        } else {
            u64 t7 = (u64)&((Stride<16>*)(v9))[v10];
            u64 v11 = (u64)Got_7101822E08;
            u64 l2 = r2;
            u64 l3 = v9;
            for (;;) {
                u64 v12 = At<u64>((void*)l3, 0x0);
                At<u64>((void*)l2, 0x0) = v12;
                u64 v13 = At<u64>((void*)l3, 0x8);
                At<u64>((void*)l2, 0x8) = v13;
                At<u64>((void*)l3, 0x0) = 0x0;
                At<u64>((void*)l3, 0x8) = v11;
                __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                if ((u64)((u64)l3 + 0x10) != t7) {
                    u64 nl2 = (u64)((u64)l2 + 0x10);
                    u64 nl3 = (u64)((u64)l3 + 0x10);
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v14 = At<u64>(a1, 0x8);
            u64 v15 = (u64)(s32)At<u32>(a1, 0x0);
            u64 m19;
            if ((u32)v15 == 0) {
                m19 = v14;
            } else {
                u64 t12 = (u64)&((Stride<16>*)(v14))[v15];
                u64 l4 = v14;
                for (;;) {
                    u64 v16 = At<u64>((void*)l4, 0x8);
                    u32 m18;
                    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m18 = t14;
                    if (!((s32)m18 > (s32)0x0u)) {
                        u64 v17 = At<u64>((void*)l4, 0x8);
                        u64 v18 = At<u64>((void*)v17, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x8);
                        ((void (*)(u64))v19)(v17);
                    }
                    if ((u64)((u64)l4 + 0x10) != t12) {
                        l4 = (u64)((u64)l4 + 0x10);
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v20 = At<u64>(a1, 0x8);
                m19 = v20;
            }
            m20 = m19;
        }
        if (m20 != 0) {
            HeapFree((void*)m20);  // cold
        }
        At<u64>(a1, 0x8) = r2;
        At<u32>(a1, 0x4) = v8;
        u32 v27 = self->mUnk10;
        m23 = v27;
    }
    if (!(m23 == 0)) {
        u64 v28 = self->mUnk18;
        u64 l5 = v28;
        for (;;) {
            u64 v29 = At<u64>((void*)l5, 0x0);
            if (!(v29 == 0)) {
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x10);
                u32 r5 = ((u32 (*)(u64))v31)(v29);
                u64 m28;
                u64 l6 = (u64)(u64)G_7101826F30;
                u64 l7 = 0x33;
                for (;;) {
                    u64 t22 = (u64)(l7 >> 1);
                    u64 t23 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                    u64 t24 = (u64)(l7 + t23);
                    u64 t25 = (u64)&((Stride<16>*)(l6))[t22];
                    u32 v32 = At<u32>((void*)t25, 0x0);
                    u64 t26 = (u64)((v32 < r5) ? t24 : t22);
                    u64 t27 = (u64)((v32 < r5) ? (u64)((u64)t25 + 0x10) : l6);
                    if ((s64)t26 > (s64)0x0ull) {
                        u64 nl6 = t27;
                        u64 nl7 = t26;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m28 = t27;
                        break;
                    }
                }
                if (m28 == (u64)(u64)(G_7101826F30 + 0x330)) {
                    u64 v33 = G_7101880378;
                    if (!(v33 == 0)) {
                        u64 v34 = (u64)(s32)G_7101880380;
                        u64 m39;
                        if ((s32)(u32)v34 < (s32)0x1u) {
                            m39 = v33;
                        } else {
                            u64 t28 = (u64)(v34 & 0xFFFFFFFFFFFFFFFull);
                            u64 m35;
                            u64 l8 = t28;
                            u64 l10 = v33;
                            for (;;) {
                                u64 t29 = (u64)(l8 >> 1);
                                u64 t30 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                                u64 t31 = (u64)(l8 + t30);
                                u64 t32 = (u64)&((Stride<16>*)(l10))[t29];
                                u32 v35 = At<u32>((void*)t32, 0x0);
                                u64 t33 = (u64)((v35 < r5) ? t31 : t29);
                                u64 t34 = (u64)((v35 < r5) ? (u64)((u64)t32 + 0x10) : l10);
                                if ((s64)t33 > (s64)0x0ull) {
                                    u64 nl8 = t33;
                                    u64 nl10 = t34;
                                    l8 = nl8;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    m35 = t34;
                                    break;
                                }
                            }
                            m39 = m35;
                        }
                        u64 t35 = (u64)&((Stride<16>*)(v33))[v34];
                        if (!(m39 == t35)) {
                            u32 v36 = At<u32>((void*)m39, 0x0);
                            if (!(r5 < v36)) {
                                u64 v37 = At<u64>((void*)m39, 0x8);
                                ((void (*)(u64, void*))v37)(l5, a1);
                            }
                        }
                    }
                } else {
                    u32 v38 = At<u32>((void*)m28, 0x0);
                    if (r5 < v38) {
                        u64 v39 = G_7101880378;
                        if (!(v39 == 0)) {
                            u64 v40 = (u64)(s32)G_7101880380;
                            u64 m67;
                            if ((s32)(u32)v40 < (s32)0x1u) {
                                m67 = v39;
                            } else {
                                u64 t36 = (u64)(v40 & 0xFFFFFFFFFFFFFFFull);
                                u64 m63;
                                u64 l11 = t36;
                                u64 l13 = v39;
                                for (;;) {
                                    u64 t37 = (u64)(l11 >> 1);
                                    u64 t38 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
                                    u64 t39 = (u64)(l11 + t38);
                                    u64 t40 = (u64)&((Stride<16>*)(l13))[t37];
                                    u32 v41 = At<u32>((void*)t40, 0x0);
                                    u64 t41 = (u64)((v41 < r5) ? t39 : t37);
                                    u64 t42 = (u64)((v41 < r5) ? (u64)((u64)t40 + 0x10) : l13);
                                    if ((s64)t41 > (s64)0x0ull) {
                                        u64 nl11 = t41;
                                        u64 nl13 = t42;
                                        l11 = nl11;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        m63 = t42;
                                        break;
                                    }
                                }
                                m67 = m63;
                            }
                            u64 t43 = (u64)&((Stride<16>*)(v39))[v40];
                            if (!(m67 == t43)) {
                                u32 v42 = At<u32>((void*)m67, 0x0);
                                if (!(r5 < v42)) {
                                    u64 v43 = At<u64>((void*)m67, 0x8);
                                    ((void (*)(u64, void*))v43)(l5, a1);
                                }
                            }
                        }
                    } else {
                        u64 v44 = At<u64>((void*)m28, 0x8);
                        ((void (*)(u64, void*))v44)(l5, a1);
                    }
                }
            }
            u64 v45 = self->mUnk18;
            u64 v46 = (u64)(s32)self->mUnk10;
            u64 t44 = (u64)&((Stride<16>*)(v45))[v46];
            if ((u64)((u64)l5 + 0x10) != t44) {
                l5 = (u64)((u64)l5 + 0x10);
                continue;
            } else {
                break;
            }
        }
    }
}
