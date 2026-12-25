// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B46E8[] __asm__("g_71017B46E8");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");

struct Obj3C15CC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Fn_71003C15CC(Obj3C15CC* self, f32 f0) __asm__("Fn_71003C15CC");

// 0x71003C15CC
void Fn_71003C15CC(Obj3C15CC* self, f32 f0) {
    u32 v0 = self->mUnk00;
    if ((s32)v0 >= (s32)0x1u) {
        u64 l2 = 0x0;
        u64 l3 = (u64)v0;
        for (;;) {
            u64 v1 = self->mUnk08;
            u64 t0 = (u64)&((u64*)(v1))[l2];
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 m2;
            if (v2 == 0) {
                m2 = l3;
            } else {
                u64 t1 = (u64)&((u64*)(v1))[l2];
                At<u64>((void*)t1, 0x0) = 0x0;
                u32 v3 = (u32)At<u8>((void*)v2, 0x11);
                u64 t2 = (u64)(v2 + (u64)v3);
                u32 v4 = (u32)At<u8>((void*)t2, 0x0);
                u64 t3 = (u64)&((u64*)(G_71017B46E8))[(u64)v4];
                u64 v5 = At<u64>((void*)t3, 0x0);
                ((u64 (*)(void*, void*, u64))v5)(self, (u8*)t2 + 0x1, v2);
                u32 v6 = self->mUnk00;
                m2 = (u64)v6;
            }
            if ((s64)(u64)((u64)l2 + 0x1) >= (s64)(u64)(s32)(u32)m2) {
                break;
            } else {
                u64 nl2 = (u64)((u64)l2 + 0x1);
                u64 nl3 = m2;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        }
    }
    u64 v7 = self->mUnk40;
    self->mUnk00 = 0x0;
    if (!(v7 == 0)) {
        self->mUnk40 = 0x0;
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        ((void (*)(u64, u64, u64))v9)(v7, JUNK_X(1), JUNK_X(2));
    }
    u64 v10 = self->mUnk38;
    if (!(v10 == 0)) {
        u32 m12;
        for (;;) {
            u32 t4 = __atomic_load_n((u32*)((u8*)v10 + 0x30), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 - 0x1u);
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x30), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 != 0) {
                continue;
            } else {
                m12 = t5;
                break;
            }
        }
        if ((s32)m12 <= (s32)0x0u) {
            Fn_71000FBF14(v10);
        }
        self->mUnk38 = 0x0;
    }
    u64 v11 = self->mUnk28;
    u32 m18;
    for (;;) {
        u32 t8 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = (u32)(t8 - 0x1u);
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 != 0) {
            continue;
        } else {
            m18 = t9;
            break;
        }
    }
    if ((s32)m18 <= (s32)0x0u) {
        u64 v12 = self->mUnk28;
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x8);
        ((u64 (*)(u64, u64, u64))v14)(v12, JUNK_X(1), JUNK_X(2));
    }
    u32 v15 = self->mUnk00;
    if ((s32)v15 >= (s32)0x1u) {
        u64 l5 = 0x0;
        u64 l6 = (u64)v15;
        for (;;) {
            u64 v16 = self->mUnk08;
            u64 t12 = (u64)&((u64*)(v16))[l5];
            u64 v17 = At<u64>((void*)t12, 0x0);
            u64 m22;
            if (v17 == 0) {
                m22 = l6;
            } else {
                u64 t13 = (u64)&((u64*)(v16))[l5];
                At<u64>((void*)t13, 0x0) = 0x0;
                u32 v18 = (u32)At<u8>((void*)v17, 0x11);
                u64 t14 = (u64)(v17 + (u64)v18);
                u32 v19 = (u32)At<u8>((void*)t14, 0x0);
                u64 t15 = (u64)&((u64*)(G_71017B46E8))[(u64)v19];
                u64 v20 = At<u64>((void*)t15, 0x0);
                ((u64 (*)(void*, void*, u64))v20)(self, (u8*)t14 + 0x1, v17);
                u32 v21 = self->mUnk00;
                m22 = (u64)v21;
            }
            if ((s64)(u64)((u64)l5 + 0x1) >= (s64)(u64)(s32)(u32)m22) {
                break;
            } else {
                u64 nl5 = (u64)((u64)l5 + 0x1);
                u64 nl6 = m22;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
    }
    u64 v22 = self->mUnk08;
    self->mUnk00 = 0x0;
    if (v22 != 0) {
        HeapFreeSel((void*)v22);  // inline HeapFreeSel
        return;
    } else {
        return;
    }
}
