// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_710013FF44(void*, void*) __asm__("Fn_710013FF44");
void Fn_7100248D1C(void*, u64, u64, u64) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjS2_S2_");
void Fn_71002490A4(void*, u64, u64, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbS2_S2_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj5B3964 {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x84];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0xC];
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x24];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0xC];
    u64 mUnk118;  // 0x118
};

void* Fn_71005B3964(Obj5B3964* self, u8* a1) __asm__("Fn_71005B3964");

// 0x71005B3964
void* Fn_71005B3964(Obj5B3964* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    Fn_memcpy(self, a1, 0x30);
    void* m7;
    void* m6;
    if ((u8*)self == (u8*)a1) {
        m7 = a1;
        m6 = self;
    } else {
        self->mUnk38 = 0x0;
        u64 v0 = self->mUnkD0;
        self->mUnk30 = 0x0;
        self->mUnkC0 = 0x0;
        u64 v1 = At<u64>(a1, 0xD0);
        u64 v2 = (u64)(s32)At<u32>(a1, 0x30);
        u64 t0 = (u64)(v1 + (v2 << 2));
        Fn_7100248D1C((u8*)self + 0x30, v0, v1, t0);
        self->mUnkD8 = 0x0;
        self->mUnkE0 = 0x0;
        self->mUnk108 = 0x0;
        u64 v3 = self->mUnk118;
        u64 v4 = At<u64>(a1, 0x118);
        u64 v5 = (u64)(s32)At<u32>(a1, 0xD8);
        u64 t1 = (u64)(v4 + v5);
        Fn_71002490A4((u8*)self + 0xD8, v3, v4, t1);
        m7 = a1;
        m6 = self;
    }
    u64 v6 = At<u64>((void*)m7, 0x128);
    u64 v7 = At<u64>((void*)m7, 0x130);
    At<u64>((void*)m6, 0x128) = v6;
    At<u64>((void*)m6, 0x130) = v7;
    Fn_memcpy((u8*)m6 + 0x138, (u8*)m7 + 0x138, 0x39);
    u64 v8 = At<u64>((void*)m6, 0x190);
    u64 v9 = At<u64>((void*)m6, 0x180);
    if ((u8*)v9 != (u8*)v8) {
        if (v8 != 0) {
            HeapFreeSel((void*)v8);  // inline HeapFreeSel
        }
    } else {
        At<void*>((void*)m6, 0x180) = (u8*)m6 + 0x178;
    }
    Fn_710013FF44((u8*)m6 + 0x178, (u8*)m7 + 0x178);
    Fn_memcpy((u8*)m6 + 0x1A8, (u8*)m7 + 0x1A8, 0x37);
    if (!((u8*)m6 == (u8*)m7)) {
        u64 v16 = (u64)(s32)At<u32>((void*)m6, 0x1E0);
        if ((u32)v16 != 0) {
            u64 v17 = At<u64>((void*)m6, 0x1E8);
            u64 t7 = (u64)(v17 + (v16 << 4));
            u64 l1 = v17;
            for (;;) {
                u64 v18 = At<u64>((void*)l1, 0x8);
                u32 m27;
                u32 t9 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m27 = t9;
                if ((s32)m27 <= (s32)0x0u) {
                    u64 v19 = At<u64>((void*)l1, 0x8);
                    u64 v20 = At<u64>((void*)v19, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x8);
                    ((u64 (*)(u64))v21)(v19);
                }
                if ((u8*)((u64)l1 + 0x10) == (u8*)t7) {
                    break;
                } else {
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    l1 = nl1;
                    continue;
                }
            }
        }
        At<u32>((void*)m6, 0x1E0) = 0x0;
        u32 v22 = At<u32>((void*)m7, 0x1E0);
        if (v22 != 0) {
            u32 v23 = At<u32>((void*)m6, 0x1E4);
            u64 t12 = (u64)(s32)v22;
            u32 m54;
            if (v23 < v22) {
                u64 t13 = (u64)(t12 << 4);
                u64 r8 = Fn__ZnamPKcPv(t13, G_71013B3A56, 0x0);
                u64 v24 = At<u64>((void*)m6, 0x1E8);
                At<u64>(frame, 0x8) = r8;
                u64 v25 = (u64)(s32)At<u32>((void*)m6, 0x1E0);
                u64 m39;
                if ((u32)v25 != 0) {
                    u64 t14 = (u64)(v24 + (v25 << 4));
                    u64 v26 = (u64)Got_7101822E08;
                    u64 v27 = At<u64>(frame, 0x8);
                    u64 l2 = v27;
                    u64 l3 = v24;
                    for (;;) {
                        u64 v28 = At<u64>((void*)l3, 0x0);
                        At<u64>((void*)l2, 0x0) = v28;
                        u64 v29 = At<u64>((void*)l3, 0x8);
                        At<u64>((void*)l2, 0x8) = v29;
                        At<u64>((void*)l3, 0x0) = 0x0;
                        At<u64>((void*)l3, 0x8) = v26;
                        __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        if ((u8*)((u64)l3 + 0x10) != (u8*)t14) {
                            u64 nl2 = (u64)((u64)l2 + 0x10);
                            u64 nl3 = (u64)((u64)l3 + 0x10);
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v30 = At<u64>((void*)m6, 0x1E8);
                    u64 v31 = (u64)(s32)At<u32>((void*)m6, 0x1E0);
                    u64 m38;
                    if ((u32)v31 == 0) {
                        m38 = v30;
                    } else {
                        u64 t19 = (u64)(v30 + (v31 << 4));
                        u64 l4 = v30;
                        for (;;) {
                            u64 v32 = At<u64>((void*)l4, 0x8);
                            u32 m37;
                            u32 t21 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m37 = t21;
                            if ((s32)m37 <= (s32)0x0u) {
                                u64 v33 = At<u64>((void*)l4, 0x8);
                                u64 v34 = At<u64>((void*)v33, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x8);
                                ((void (*)(u64))v35)(v33);
                            }
                            if ((u8*)((u64)l4 + 0x10) == (u8*)t19) {
                                break;
                            } else {
                                l4 = (u64)((u64)l4 + 0x10);
                                continue;
                            }
                        }
                        u64 v36 = At<u64>((void*)m6, 0x1E8);
                        m38 = v36;
                    }
                    m39 = m38;
                } else {
                    m39 = v24;
                }
                if (m39 != 0) {
                    HeapFree((void*)m39);
                }
                u64 v43 = At<u64>(frame, 0x8);
                At<u32>((void*)m6, 0x1E4) = v22;
                At<u64>((void*)m6, 0x1E8) = v43;
                u64 v44 = (u64)(s32)At<u32>((void*)m7, 0x1E0);
                u32 m46;
                if ((u32)v44 == 0) {
                    m46 = 0x0;
                } else {
                    u64 v45 = At<u64>((void*)m7, 0x1E8);
                    u64 t29 = (u64)(v45 + (v44 << 4));
                    u64 v46 = At<u64>(frame, 0x8);
                    u64 l5 = v46;
                    u64 l6 = v45;
                    for (;;) {
                        u64 v47 = At<u64>((void*)l6, 0x0);
                        At<u64>((void*)l5, 0x0) = v47;
                        u64 v48 = At<u64>((void*)l6, 0x8);
                        At<u64>((void*)l5, 0x8) = v48;
                        __atomic_add_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        if ((u8*)((u64)l6 + 0x10) != (u8*)t29) {
                            u64 nl5 = (u64)((u64)l5 + 0x10);
                            u64 nl6 = (u64)((u64)l6 + 0x10);
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v49 = At<u32>((void*)m7, 0x1E0);
                    m46 = v49;
                }
                m54 = m46;
            } else {
                u64 v50 = At<u64>((void*)m7, 0x1E8);
                u64 t34 = (u64)(v50 + (t12 << 4));
                u64 v51 = At<u64>((void*)m6, 0x1E8);
                At<u64>(frame, 0x8) = v51;
                u64 v52 = At<u64>(frame, 0x8);
                u64 l7 = v52;
                u64 l8 = v50;
                for (;;) {
                    u64 v53 = At<u64>((void*)l8, 0x0);
                    At<u64>((void*)l7, 0x0) = v53;
                    u64 v54 = At<u64>((void*)l8, 0x8);
                    At<u64>((void*)l7, 0x8) = v54;
                    __atomic_add_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    if ((u8*)((u64)l8 + 0x10) != (u8*)t34) {
                        u64 nl7 = (u64)((u64)l7 + 0x10);
                        u64 nl8 = (u64)((u64)l8 + 0x10);
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v55 = At<u32>((void*)m7, 0x1E0);
                m54 = v55;
            }
            At<u32>((void*)m6, 0x1E0) = m54;
        } else {
            u64 v56 = At<u64>((void*)m6, 0x1E8);
            if (v56 != 0) {
                HeapFree((void*)v56);
            }
            At<u64>((void*)m6, 0x1E0) = 0x0;
            At<u64>((void*)m6, 0x1E8) = 0x0;
        }
    }
    u32 v63 = (u32)At<u8>((void*)m7, 0x1F0);
    At<u8>((void*)m6, 0x1F0) = (u8)v63;
    return m6;
}
