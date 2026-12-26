// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kEffectEnds[] __asm__("g_71017B46E8");
u64 FreeGameMemory(u64) __asm__("Fn_71000FBF14");

struct Obj3C15CC {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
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
    if ((s32)v0 >= (s32)1) {
        u64 l2 = 0;
        u64 l3 = (u64)v0;
        for (;;) {
            u64 v1 = self->mUnk08;
            u8* t0 = (u8*)((u64)&((u64*)(v1))[l2]);
            u64 v2 = At<u64>(t0, 0);
            u64 m2;
            if (v2 == 0) {
                m2 = l3;
            } else {
                u8* t1 = (u8*)((u64)&((u64*)(v1))[l2]);
                At<u64>(t1, 0) = 0;
                u8* t2 = (u8*)((u64)(v2 + (u64)At<u8>(v2, 0x11)));
                u8* t3 = (u8*)((u64)&((u64*)(kEffectEnds))[(u64)At<u8>(t2, 0)]);
                ((u64 (*)(void*, void*, u64))At<u64>(t3, 0))(self, t2 + 0x1, v2);
                m2 = (u64)self->mUnk00;
            }
            if ((s64)(u64)((u64)l2 + 0x1) >= (s64)(u64)(s32)(u32)m2) {
                break;
            }
            l2 = (u64)l2 + 0x1;
            l3 = m2;
        }
    }
    u64 v7 = self->mUnk40;
    self->mUnk00 = 0;
    if (v7 != 0) {
        self->mUnk40 = 0;
        ((void (*)(u64, u64, u64))VtableEntry(v7, 0x8))(v7, JUNK_X(1), JUNK_X(2));
    }
    u64 v10 = self->mUnk38;
    if (v10 != 0) {
        u32 m12;
        for (;;) {
            u32 t4 = __atomic_load_n(&At<u32>(v10, 0x30), __ATOMIC_ACQUIRE);
            u32 t5 = t4 - 1;
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x30), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 == 0) {
                m12 = t5;
                break;
            }
        }
        if ((s32)m12 <= 0) {
            FreeGameMemory(v10);
        }
        self->mUnk38 = 0;
    }
    u8* v11 = (u8*)self->mUnk28;
    u32 m18;
    for (;;) {
        u32 t8 = __atomic_load_n(&At<u32>(v11, 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = t8 - 1;
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v11, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 == 0) {
            m18 = t9;
            break;
        }
    }
    if ((s32)m18 <= 0) {
        u64 v12 = self->mUnk28;
        ((u64 (*)(u64, u64, u64))VtableEntry(v12, 0x8))(v12, JUNK_X(1), JUNK_X(2));
    }
    u32 v15 = self->mUnk00;
    if ((s32)v15 >= (s32)1) {
        u64 l5 = 0;
        u64 l6 = (u64)v15;
        for (;;) {
            u64 v16 = self->mUnk08;
            u8* t12 = (u8*)((u64)&((u64*)(v16))[l5]);
            u64 v17 = At<u64>(t12, 0);
            u64 m22;
            if (v17 == 0) {
                m22 = l6;
            } else {
                u8* t13 = (u8*)((u64)&((u64*)(v16))[l5]);
                At<u64>(t13, 0) = 0;
                u8* t14 = (u8*)((u64)(v17 + (u64)At<u8>(v17, 0x11)));
                u8* t15 = (u8*)((u64)&((u64*)(kEffectEnds))[(u64)At<u8>(t14, 0)]);
                ((u64 (*)(void*, void*, u64))At<u64>(t15, 0))(self, t14 + 0x1, v17);
                m22 = (u64)self->mUnk00;
            }
            if ((s64)(u64)((u64)l5 + 0x1) >= (s64)(u64)(s32)(u32)m22) {
                break;
            }
            l5 = (u64)l5 + 0x1;
            l6 = m22;
        }
    }
    u8* v22 = (u8*)self->mUnk08;
    self->mUnk00 = 0;
    if (v22 != 0) {
        HeapFreeSel(v22);  // inline HeapFreeSel
        return;
    }
}
