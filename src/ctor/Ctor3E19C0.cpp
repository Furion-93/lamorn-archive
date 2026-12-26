// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 ReservePodElems3E216C(void*, u64) __asm__("_Z21ReservePodElems3E216CP12PodElemArrayILm8EEm");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3E19C0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_3E19C0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_71003E19C0(Obj3E19C0* self, Arg1_3E19C0* a1) __asm__("Fn_71003E19C0");

// 0x71003E19C0
void Fn_71003E19C0(Obj3E19C0* self, Arg1_3E19C0* a1) {
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x44];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(locC, 0) = 0;
    u32 m6;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, locC, 4, 0);
        u64 y0 = p0.y;
        m6 = At<u32>(locC, 0);
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m6 = v4;
    }
    u32 t2 = (a1->mUnk38 != 0) ? m6 : ((u32)__builtin_bswap32(m6));
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = v7 + t2;
    if (v8 < t3) {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 3);
        u64 r1 = AllocArrayTagged(t4, kAllocTag, 0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v10 != 0) {
            u64 t5 = v10 << 3;
            u64 l0 = v9;
            u64 l1 = t5;
            u64 l2 = r1;
            for (;;) {
                u64 v11 = At<u64>(l0, 0);
                u64 t6 = l1 - 8;
                At<u64>(l2, 0) = v11;
                if (l1 == 8) {
                    break;
                }
                l0 = (u64)l0 + 0x8;
                l1 = t6;
                l2 = (u64)l2 + 0x8;
            }
            m9 = self->mUnk08;
        } else {
            m9 = v9;
        }
        if (m9 != 0) {
            HeapFree((void*)m9);
        }
        self->mUnk08 = r1;
        self->mUnk04 = t3;
    }
    if (!((s32)t2 < (s32)1)) {
        u64 l5 = (u64)t2;
        for (;;) {
            u32 v19 = (u32)a1->mUnk29;
            At<u32>(locC, 0x1C) = 0;
            u32 m31;
            if (v19 == 0) {
                Pair2 p3 = Fn_CInputStream_Read(a1, locC + 0x1C, 4, 0);
                u64 y3 = p3.y;
                m31 = At<u32>(locC, 0x1C);
            } else {
                u8* v21 = (u8*)a1->mUnk20;
                u64 v22 = a1->mUnk08;
                u8* t12 = (u8*)((u64)(v21) + v22);
                u32 v23 = At<u32>(t12, 0);
                At<void*>(a1, 0x8) = (u8*)v22 + 0x4;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                m31 = v23;
            }
            u32 v25 = a1->mUnk38;
            u32 m32 = v25 == 0 ? (u32)__builtin_bswap32(m31) : m31;
            u32 v26 = (u32)a1->mUnk29;
            At<u32>(locC, 0x20) = 0;
            u32 m35;
            u32 m37;
            u32 m36;
            if (v26 == 0) {
                Pair2 p4 = Fn_CInputStream_Read(a1, locC + 0x20, 4, 0);
                u64 y4 = p4.y;
                u32 v27 = At<u32>(locC, 0x20);
                u32 v28 = a1->mUnk38;
                m35 = v27;
                m37 = v28;
                m36 = m32;
            } else {
                u8* v29 = (u8*)a1->mUnk20;
                u64 v30 = a1->mUnk08;
                u8* t14 = (u8*)((u64)(v29) + v30);
                u32 v31 = At<u32>(t14, 0);
                At<void*>(a1, 0x8) = (u8*)v30 + 0x4;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                m35 = v31;
                m37 = v25;
                m36 = m32;
            }
            u32 t16 = (m37 != 0) ? m35 : ((u32)__builtin_bswap32(m35));
            u32 v33 = self->mUnk00;
            u32 v34 = self->mUnk04;
            u32 m40;
            u32 m41;
            if ((s32)v33 >= (s32)v34) {
                u32 t17 = v34 << 1;
                At<u32>(loc8, 0) = m36;
                u64 t19 = (u64)(s32)((v34 == 0) ? 4 : t17);
                Pair2 p5 = ReservePodElems3E216C(self, t19);
                u64 y5 = p5.y;
                u32 v35 = At<u32>(loc8, 0);
                u32 v36 = self->mUnk00;
                m40 = v35;
                m41 = v36;
            } else {
                m40 = m36;
                m41 = v33;
            }
            u8* v37 = (u8*)self->mUnk08;
            u32 t20 = m41 + 1;
            u64 t21 = (u64)((u64)m40 | ((u64)t16 << 32));
            u32 t22 = (u32)l5 - 1;
            self->mUnk00 = t20;
            u8* t23 = (u8*)((u64)(v37) + ((u64)(s32)m41 << 3));
            At<u64>(t23, 0) = t21;
            if ((u32)l5 != 1) {
                l5 = (u64)t22;
                continue;
            }
            break;
        }
    }
}
