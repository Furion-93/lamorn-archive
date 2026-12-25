// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C000[] __asm__("g_710182C000");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_WaitForLock(void*) __asm__("_Z11WaitForLockP11FrameTiming");
u64 Fn_nn_os() __asm__("_ZN2nn2os11YieldThreadEv");

struct Obj607CC4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
};

void Fn_7100607CC4(Obj607CC4* self, f32 f0) __asm__("Fn_7100607CC4");

// 0x7100607CC4
void Fn_7100607CC4(Obj607CC4* self, f32 f0) {
    u32 t0 = __atomic_load_n((u32*)((u8*)self + 0x1C), __ATOMIC_ACQUIRE);
    u32 m68;
    if (!(t0 == 0)) {
        m68 = 0x0;
        goto tail0;
    }
    {
        u32 t1 = t0;
        u32 t2 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x1C), &t1, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (!(t2 == 0)) {
            u64 l2 = 0x0;
            for (;;) {
                u64 l5 = l2;
                for (;;) {
                    u32 v0 = self->mUnk18;
                    if (v0 == 0) {
                        u32 t3 = (u32)((u32)l5 >> 4);  // cold
                        if (!(t3 < 0x271u)) {  // cold
                            goto tail1;  // cold
                        }
                    } else {
                        if ((s32)(u32)l5 >= (s32)(u32)((s32)v0 >> 2)) {
                            if ((s32)(u32)l5 >= (s32)(u32)((s32)v0 >> 1)) {
                                if (!((s32)v0 <= (s32)(u32)l5)) {
                                    goto tail1;
                                }
                                Fn_WaitForLock((u8*)self + 0x18);
                            }
                        }
                    }
                    goto tail2;
                    tail1:;
                    {
                        Fn_nn_os();
                    }
                    tail2:;
                    u32 t4 = __atomic_load_n((u32*)((u8*)self + 0x1C), __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        u32 t5 = (u32)((u32)l5 + 0x1u);
                        m68 = t5;
                        goto tail0;
                    } else {
                        u32 t6 = t4;
                        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x1C), &t6, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        u32 t8 = (u32)((u32)l5 + 0x1u);
                        if (t7 != 0) {
                            u64 nl5 = (u64)t8;
                            l5 = nl5;
                            continue;
                        } else {
                            goto brk0;
                        }
                    }
                }
            }
            brk0:;
        }
        goto tail3;
    }
    tail0:;
    {
        u64 l7 = (u64)m68;
        for (;;) {
        cont2:;
            u64 l9 = l7;
            for (;;) {
                u32 v1 = self->mUnk18;
                if (v1 == 0) {
                    u32 t9 = (u32)((u32)l9 >> 4);  // cold
                    if (!(t9 < 0x271u)) {  // cold
                        goto tail4;  // cold
                    }
                } else {
                    if ((s32)(u32)l9 >= (s32)(u32)((s32)v1 >> 2)) {
                        if ((s32)(u32)l9 >= (s32)(u32)((s32)v1 >> 1)) {
                            if (!((s32)v1 <= (s32)(u32)l9)) {
                                goto tail4;
                            }
                            Fn_WaitForLock((u8*)self + 0x18);
                        }
                    }
                }
                goto tail5;
                tail4:;
                {
                    Fn_nn_os();
                }
                tail5:;
                u32 t10 = __atomic_load_n((u32*)((u8*)self + 0x1C), __ATOMIC_ACQUIRE);
                if (t10 != 0) {
                    u32 t11 = (u32)((u32)l9 + 0x1u);
                    u64 nl7 = (u64)t11;
                    l7 = nl7;
                    goto cont2;
                } else {
                    u32 t12 = t10;
                    u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x1C), &t12, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    u32 t14 = (u32)((u32)l9 + 0x1u);
                    if (t13 != 0) {
                        u64 nl9 = (u64)t14;
                        l9 = nl9;
                        continue;
                    } else {
                        goto brk2;
                    }
                }
            }
        }
        brk2:;
    }
    tail3:;
    u32 v2 = self->mUnk20;
    u32 t15 = (u32)(v2 - 0x1u);
    self->mUnk20 = t15;
    (__atomic_store_n((u32*)((u8*)self + 0x1C), 0x0, __ATOMIC_RELEASE), 0u);
    if (v2 != 0x1u) {
        goto tail6;  // cold
    } else {
        u32 v3 = self->mUnk00;  // cold
        if (!((s32)v3 < (s32)0x1u)) {  // cold
            u64 l11 = 0x0;  // cold
            u64 l12 = (u64)v3;  // cold
            for (;;) {  // cold
                u64 v4 = self->mUnk08;  // cold
                u64 t17 = (u64)&((u64*)(v4))[l11];  // cold
                u64 v5 = At<u64>((void*)t17, 0x0);  // cold
                u64 m147;  // cold
                if (v5 == 0) {  // cold
                    m147 = l12;  // cold
                } else {
                    u64 t18 = (u64)&((u64*)(v4))[l11];  // cold
                    At<u64>((void*)t18, 0x0) = 0x0;  // cold
                    HeapFreeSel((void*)v5);  // inline HeapFreeSel
                    u32 v12 = self->mUnk00;  // cold
                    m147 = (u64)v12;  // cold
                }
                if ((s64)(u64)((u64)l11 + 0x1) < (s64)(u64)(s32)(u32)m147) {  // cold
                    u64 nl11 = (u64)((u64)l11 + 0x1);  // cold
                    u64 nl12 = m147;  // cold
                    l11 = nl11;  // cold
                    l12 = nl12;  // cold
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v13 = self->mUnk08;  // cold
        u64 v14 = G_710182C358;  // cold
        u64 v15 = G_710182C348;  // cold
        u64 v16 = G_710182C368;  // cold
        u64 m206;  // cold
        u64 m214;  // cold
        u64 m215;  // cold
        if (v13 != 0) {  // cold
            u64 t24 = (u64)(v13 - v15);  // cold
            u64 t25 = (u64)(t24 >> 17);  // cold
            u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t27 = (u64)((u8*)v14) + t26;  // cold
            u64 v17 = At<u64>((void*)t27, 0x0);  // cold
            u64 t28 = (u64)((v17 == 0x0ull) ? v16 : v17);  // cold
            u64 m186;  // cold
            u64 m194;  // cold
            u64 m195;  // cold
            if (t28 == 0) {  // cold
                m186 = v15;  // cold
                m194 = v14;  // cold
                m195 = v16;  // cold
            } else {
                u64 v18 = At<u64>((void*)t28, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x30);  // cold
                ((void (*)(u64, u64))v19)(t28, v13);  // cold
                u64 v20 = G_710182C358;  // cold
                u64 v21 = G_710182C348;  // cold
                u64 v22 = G_710182C368;  // cold
                m186 = v21;  // cold
                m194 = v20;  // cold
                m195 = v22;  // cold
            }
            m206 = m186;  // cold
            m214 = m194;  // cold
            m215 = m195;  // cold
        } else {
            m206 = v15;  // cold
            m214 = v14;  // cold
            m215 = v16;  // cold
        }
        u64 t29 = (u64)((u64)(u64)self - m206);  // cold
        u64 t30 = (u64)(t29 >> 17);  // cold
        u64 t31 = (u64)(t30 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t32 = (u64)((u8*)m214) + t31;  // cold
        u64 v23 = At<u64>((void*)t32, 0x0);  // cold
        u64 t33 = (u64)((v23 == 0x0ull) ? m215 : v23);  // cold
        if (t33 == 0) {  // cold
            goto tail6;  // cold
        } else {
            u64 v24 = At<u64>((void*)t33, 0x0);  // cold
            u64 v25 = At<u64>((void*)v24, 0x30);  // cold
            ((u64 (*)(u64, void*, u64))v25)(t33, self, v25);
            return;  // cold
        }
    }
    tail6:;
    {
        return;
    }
}
