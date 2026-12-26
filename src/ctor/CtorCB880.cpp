// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71018236C0[] __asm__("g_71018236C0") __attribute__((aligned(8)));
void Fn_71000CE3E8(u64) __asm__("Fn_71000CE3E8");

struct ObjCB880 {
    u8 mPad00[0x630];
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
    u64 r0 = ((u64 (*)(void*))VtableEntry(G_71018236C0, 0))((u8*)v0 + 0x28);
    u32 v3 = At<u32>((void*)v0, 0x280);
    u32 m6;
    u64 m4;
    if (v3 == 0) {
        At<u64>(frame, 0x8) = r0;
        Fn_71000CE3E8(v0);
        u64 v4 = At<u64>(frame, 0x8);
        m6 = At<u32>((void*)v0, 0x280);
        m4 = v4;
    } else {
        m6 = v3;
        m4 = r0;
    }
    u32 v6 = (u32)At<u8>((void*)v0, 0x284);
    u8* v7 = At<u8*>((void*)v0, 0x320);
    u32 t0 = (u32)(m6 - 1);
    u8* t1 = (u8*)((u64)(v7) + ((u64)(s32)t0 << 2));
    u32 v8 = At<u32>(t1, 0);
    At<u32>((void*)v0, 0x280) = t0;
    At<u64>((void*)v0, 0x560) = m4;
    u8* t2 = (u8*)((u64)((v6 == 0) ? (u64)((u64)v0 + 0x288) : (u64)((u64)v0 + 0x310)));
    u32 v9 = At<u32>(t2, 0);
    At<u32>((void*)v0, 0x568) = v8;
    u32 t3 = (u32)(v9 - 1);
    At<u32>(t2, 0) = t3;
    u64 v10 = (u64)(s32)At<u32>((void*)v0, 0x358);
    u32 m9;
    if ((u32)v10 != 0) {
        u64 t4 = (u64)((u64)((u64)v0 + 0x35C) + (v10 << 2));
        u64 l0 = (u64)((u64)v0 + 0x35C);
        for (;;) {
            At<u32>((void*)l0, 0x214) = At<u32>((void*)l0, 0);
            if ((u64)l0 + 0x4 != t4) {
                l0 = (u64)((u64)l0 + 0x4);
                continue;
            } else {
                break;
            }
        }
        m9 = At<u32>((void*)v0, 0x358);
    } else {
        m9 = 0;
    }
    At<u32>((void*)v0, 0x56C) = m9;
    if (At<u64>((void*)v0, 0xD8) != 0) {
        At<u64>((void*)v0, 0xD8) = 0;
    }
    u32 v14 = (u32)At<u8>((void*)v0, 0x770);
    At<u32>((void*)v0, 0x358) = 0;
    u32 t5 = (u32)(v14 & 0xFEu);
    At<u8>((void*)v0, 0x770) = (u8)t5;
    u64 v15 = self->mUnk630;
    u64 t6 = v15 + 0x7440ull;
    u8* t7 = (u8*)(t6 + 4);
    u32 t8 = __atomic_load_n((u32*)(t7), __ATOMIC_ACQUIRE);
    u32 v16 = At<u32>((void*)t6, 0);
    u32 m17;
    u64 l1 = m4;
    u64 l2 = (u64)t8;
    for (;;) {
        u32 m13;
        if ((((u32)l2 >> 0) & 1) == 0) {
            u32 m11;
            u64 l3 = 0;
            u64 l4 = (u64)(u32)l2;
            for (;;) {
                u32 t9 = (u32)((u32)l3 + 1);
                if (t9 >= v16) {
                    m11 = t9;
                    break;
                } else {
                    u32 t10 = (u32)((u32)l4 >> 1);
                    if ((((u32)l4 >> 1) & 1) == 0) {
                        l3 = (u64)t9;
                        l4 = (u64)t10;
                        continue;
                    } else {
                        m11 = t9;
                        break;
                    }
                }
            }
            m13 = m11;
        } else {
            m13 = 0;
        }
        u32 t11 = __atomic_load_n((u32*)(t7), __ATOMIC_ACQUIRE);
        u32 m16;
        if (t11 != (u32)l2) {
            m16 = 0;
        } else {
            u32 t12 = (u32)(1 << (m13 & 31));
            u32 t13 = (u32)((u32)l2 & ~ t12);
            u32 t14 = t11;
            u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(t7), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            u32 m14;
            if (t15 != 0) {
                m14 = 0;
            } else {
                m14 = 1;
            }
            m16 = m14;
        }
        if (m16 != 0) {
            m17 = m13;
            break;
        } else {
            l1 = (u64)m13;
            l2 = (u64)t11;
            continue;
        }
    }
    u64 t16 = (u64)(v15 + (u64)(u32)m17 * (u64)(u32)0x220u);
    u64 t17 = t16 + 0x3040ull;
    u64 v17 = At<u64>((void*)t16, 0x3040);
    u64 v18 = self->mUnk978;
    u64 m38;
    u32 m35;
    if (v17 != v18) {
        u32 m22 = DROP_REF_COUNT(At<u64>((void*)t17, 0x8));
        u32 m27;
        if ((s32)m22 <= 0) {
            u64 v20 = At<u64>((void*)t17, 0x8);
            At<u32>(frame, 0x8) = m17;
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v20, 0), 0x8)))(v20);
            m27 = At<u32>(frame, 0x8);
        } else {
            m27 = m17;
        }
        At<u64>((void*)t17, 0) = self->mUnk978;
        u64 v25 = self->mUnk980;
        At<u64>((void*)t17, 0x8) = v25;
        ADD_REF_COUNT(v25);
        m38 = At<u64>((void*)t17, 0);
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
            u64 l5 = t17 + 0x20ull;
            u64 l6 = v29 << 2;
            u64 l7 = (u64)((u64)m38 + 0x570);
            for (;;) {
                u64 t28 = l6 - 4;
                At<u32>((void*)l5, 0) = At<u32>((void*)l7, 0);
                if (l6 == 4) {
                    break;
                }
                l5 = (u64)((u64)l5 + 0x4);
                l6 = t28;
                l7 = (u64)((u64)l7 + 0x4);
            }
            m44 = At<u32>((void*)m38, 0x56C);
        } else {
            m44 = 0;
        }
        At<u32>((void*)t17, 0x1C) = m44;
    }
    return m35;
}
