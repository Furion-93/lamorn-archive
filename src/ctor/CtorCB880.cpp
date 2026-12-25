// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018236C0[] __asm__("g_71018236C0") __attribute__((aligned(8)));
void Fn_71000CE3E8(u64) __asm__("Fn_71000CE3E8");

struct ObjCB880 {
    u8 mPad0[0x630];
    u64 mUnk630;  // 0x630
    u8 mPad638[0x340];
    u64 mUnk978;  // 0x978
    u64 mUnk980;  // 0x980
};

u32 InitCB880(ObjCB880* self);

// 0x71000CB880
u32 InitCB880(ObjCB880* self) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk978;
    u64 v1 = At<u64>(G_71018236C0, 0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 r0 = ((u64 (*)(void*))v2)((u8*)v0 + 0x28);
    u32 v3 = At<u32>((void*)v0, 0x280);
    u32 m6;
    u64 m4;
    if (v3 == 0) {
        At<u64>(frame, 0x8) = r0;
        Fn_71000CE3E8(v0);
        u64 v4 = At<u64>(frame, 0x8);
        u32 v5 = At<u32>((void*)v0, 0x280);
        m6 = v5;
        m4 = v4;
    } else {
        m6 = v3;
        m4 = r0;
    }
    u32 v6 = (u32)At<u8>((void*)v0, 0x284);
    u64 v7 = At<u64>((void*)v0, 0x320);
    u32 t0 = (u32)(m6 - 0x1u);
    u64 t1 = (u64)((u8*)v7) + ((u64)(s32)t0 << 2);
    u32 v8 = At<u32>((void*)t1, 0x0);
    At<u32>((void*)v0, 0x280) = t0;
    At<u64>((void*)v0, 0x560) = m4;
    u64 t2 = (u64)((v6 == 0x0u) ? (u64)((u64)v0 + 0x288) : (u64)((u64)v0 + 0x310));
    u32 v9 = At<u32>((void*)t2, 0x0);
    At<u32>((void*)v0, 0x568) = v8;
    u32 t3 = (u32)(v9 - 0x1u);
    At<u32>((void*)t2, 0x0) = t3;
    u64 v10 = (u64)(s32)At<u32>((void*)v0, 0x358);
    u32 m9;
    if ((u32)v10 != 0) {
        u64 t4 = (u64)((u64)((u64)v0 + 0x35C) + (v10 << 2));
        u64 l0 = (u64)((u64)v0 + 0x35C);
        for (;;) {
            u32 v11 = At<u32>((void*)l0, 0x0);
            At<u32>((void*)l0, 0x214) = v11;
            if ((u64)((u64)l0 + 0x4) != t4) {
                l0 = (u64)((u64)l0 + 0x4);
                continue;
            } else {
                break;
            }
        }
        u32 v12 = At<u32>((void*)v0, 0x358);
        m9 = v12;
    } else {
        m9 = 0x0;
    }
    At<u32>((void*)v0, 0x56C) = m9;
    u64 v13 = At<u64>((void*)v0, 0xD8);
    if (!(v13 == 0)) {
        At<u64>((void*)v0, 0xD8) = 0x0;
    }
    u32 v14 = (u32)At<u8>((void*)v0, 0x770);
    At<u32>((void*)v0, 0x358) = 0x0;
    u32 t5 = (u32)(v14 & 0xFEu);
    At<u8>((void*)v0, 0x770) = (u8)t5;
    u64 v15 = self->mUnk630;
    u64 t6 = (u64)(v15 + 0x7440ull);
    u64 t7 = (u64)(t6 + 0x4ull);
    u32 t8 = __atomic_load_n((u32*)((u8*)t7), __ATOMIC_ACQUIRE);
    u32 v16 = At<u32>((void*)t6, 0x0);
    u32 m17;
    u64 l1 = m4;
    u64 l2 = (u64)t8;
    for (;;) {
        u32 m13;
        if ((((u32)l2 >> 0) & 1) == 0) {
            u32 m11;
            u64 l3 = 0x0;
            u64 l4 = (u64)(u32)l2;
            for (;;) {
                u32 t9 = (u32)((u32)l3 + 0x1u);
                if (t9 >= v16) {
                    m11 = t9;
                    break;
                } else {
                    u32 t10 = (u32)((u32)l4 >> 1);
                    if ((((u32)l4 >> 1) & 1) == 0) {
                        u64 nl3 = (u64)t9;
                        u64 nl4 = (u64)t10;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m11 = t9;
                        break;
                    }
                }
            }
            m13 = m11;
        } else {
            m13 = 0x0;
        }
        u32 t11 = __atomic_load_n((u32*)((u8*)t7), __ATOMIC_ACQUIRE);
        u32 m16;
        if (t11 != (u32)l2) {
            m16 = 0x0;
        } else {
            u32 t12 = (u32)(0x1u << (m13 & 31));
            u32 t13 = (u32)((u32)l2 & ~ t12);
            u32 t14 = t11;
            u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t7), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            u32 m14;
            if (t15 != 0) {
                m14 = 0x0;
            } else {
                m14 = 0x1;
            }
            m16 = m14;
        }
        if (m16 != 0) {
            m17 = m13;
            break;
        } else {
            u64 nl1 = (u64)m13;
            u64 nl2 = (u64)t11;
            l1 = nl1;
            l2 = nl2;
            continue;
        }
    }
    u64 t16 = (u64)(v15 + (u64)(u64)(u32)m17 * (u64)(u64)(u32)0x220u);
    u64 t17 = (u64)(t16 + 0x3040ull);
    u64 v17 = At<u64>((void*)t16, 0x3040);
    u64 v18 = self->mUnk978;
    u64 m38;
    u32 m35;
    if (v17 != v18) {
        u64 v19 = At<u64>((void*)t17, 0x8);
        u32 m22;
        u32 t19 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m22 = t19;
        u32 m27;
        if ((s32)m22 <= (s32)0x0u) {
            u64 v20 = At<u64>((void*)t17, 0x8);
            At<u32>(frame, 0x8) = m17;
            u64 v21 = At<u64>((void*)v20, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x8);
            ((void (*)(u64))v22)(v20);
            u32 v23 = At<u32>(frame, 0x8);
            m27 = v23;
        } else {
            m27 = m17;
        }
        u64 v24 = self->mUnk978;
        At<u64>((void*)t17, 0x0) = v24;
        u64 v25 = self->mUnk980;
        At<u64>((void*)t17, 0x8) = v25;
        __atomic_add_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v26 = At<u64>((void*)t17, 0x0);
        m38 = v26;
        m35 = m27;
    } else {
        m38 = v17;
        m35 = m17;
    }
    u64 v27 = At<u64>((void*)m38, 0x560);
    u32 v28 = At<u32>((void*)m38, 0x568);
    At<u64>((void*)t17, 0x10) = v27;
    At<u32>((void*)t17, 0x18) = v28;
    if (!((u64)((u64)t17 + 0x10) == (u64)((u64)m38 + 0x560))) {
        u64 v29 = (u64)(s32)At<u32>((void*)m38, 0x56C);
        u32 m44;
        if ((u32)v29 != 0) {
            u64 t26 = (u64)(t17 + 0x20ull);
            u64 t27 = (u64)(v29 << 2);
            u64 l5 = t26;
            u64 l6 = t27;
            u64 l7 = (u64)((u64)m38 + 0x570);
            for (;;) {
                u32 v30 = At<u32>((void*)l7, 0x0);
                u64 t28 = (u64)(l6 - 0x4ull);
                At<u32>((void*)l5, 0x0) = v30;
                if (l6 != 0x4ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t28;
                    u64 nl7 = (u64)((u64)l7 + 0x4);
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
            u32 v31 = At<u32>((void*)m38, 0x56C);
            m44 = v31;
        } else {
            m44 = 0x0;
        }
        At<u32>((void*)t17, 0x1C) = m44;
    }
    return m35;
}
