// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj46AF7C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_46AF7C {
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

void Fn_710046AF7C(Obj46AF7C* self, Arg1_46AF7C* a1) __asm__("Fn_710046AF7C");

// 0x710046AF7C
void Fn_710046AF7C(Obj46AF7C* self, Arg1_46AF7C* a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)a1->mUnk29;
    At<u32>(frame, 0x1C) = 0;
    u32 m6;
    if (v0 == 0) {
        Pair2 p0 = CInputStream_Read(a1, (frame + 0x1C), 4, 0);
        u64 y0 = p0.y;
        m6 = At<u32>(frame, 0x1C);
    } else {
        u8* v2 = (u8*)a1->mUnk20;
        u64 v3 = a1->mUnk08;
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
        m6 = v4;
    }
    u32 t2 = (u32)((a1->mUnk38 != 0) ? m6 : ((u32)__builtin_bswap32(m6)));
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u64 t3 = (u64)(s32)v7;
    u64 t4 = (u64)(t3 + (u64)(s32)t2);
    if (v8 < (u32)t4) {
        u64 t5 = (u64)&((u16*)(t4))[t4];
        u64 r1 = AllocArrayTagged(t5 << 2, kAllocTag, 0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m10;
        if ((u32)v10 != 0) {
            u64 t7 = (u64)&((u16*)(v10))[v10];
            u64 l0 = v9;
            u64 l1 = t7 << 2;
            u64 l2 = r1;
            for (;;) {
                u64 v11 = At<u64>((void*)l0, 0);
                u64 t9 = l1 - 0xCull;
                At<u32>((void*)l2, 0x8) = At<u32>((void*)l0, 0x8);
                At<u64>((void*)l2, 0) = v11;
                if (l1 == 0xCull) {
                    break;
                }
                l0 = (u64)(u8*)l0 + 0xC;
                l1 = t9;
                l2 = (u64)(u8*)l2 + 0xC;
            }
            m10 = self->mUnk08;
        } else {
            m10 = v9;
        }
        if (m10 != 0) {
            HeapFree((void*)m10);
        }
        self->mUnk08 = r1;
        self->mUnk04 = (u32)t4;
    }
    if (!((s32)t2 < (s32)1)) {
        u64 l5 = (u64)t2;
        for (;;) {
            u32 v20 = (u32)a1->mUnk29;
            At<u32>(frame, 0x1C) = 0;
            u32 m32;
            if (v20 == 0) {
                Pair2 p3 = CInputStream_Read(a1, (frame + 0x1C), 4, 0);
                u64 y3 = p3.y;
                m32 = At<u32>(frame, 0x1C);
            } else {
                u8* v22 = (u8*)a1->mUnk20;
                u64 v23 = a1->mUnk08;
                u8* t15 = (u8*)((u64)(v22) + v23);
                u32 v24 = At<u32>(t15, 0);
                At<void*>(a1, 0x8) = (u8*)v23 + 0x4;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                m32 = v24;
            }
            u32 v26 = a1->mUnk38;
            u32 m33 = v26 == 0 ? (u32)__builtin_bswap32(m32) : m32;
            u32 v27 = (u32)a1->mUnk29;
            At<u32>(frame, 0x1C) = 0;
            u32 m37;
            u32 m36;
            if (v27 == 0) {
                Pair2 p4 = CInputStream_Read(a1, (frame + 0x1C), 4, 0);
                u64 y4 = p4.y;
                u32 v28 = At<u32>(frame, 0x1C);
                m37 = a1->mUnk38;
                m36 = v28;
            } else {
                u8* v30 = (u8*)a1->mUnk20;
                u64 v31 = a1->mUnk08;
                u8* t17 = (u8*)((u64)(v30) + v31);
                u32 v32 = At<u32>(t17, 0);
                At<void*>(a1, 0x8) = (u8*)v31 + 0x4;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                m37 = v26;
                m36 = v32;
            }
            u32 m38 = m37 == 0 ? (u32)__builtin_bswap32(m36) : m36;
            u32 v34 = (u32)a1->mUnk29;
            At<u32>(frame, 0x1C) = 0;
            u32 m41;
            u32 m42;
            if (v34 == 0) {
                Pair2 p5 = CInputStream_Read(a1, (frame + 0x1C), 4, 0);
                u64 y5 = p5.y;
                u32 v35 = At<u32>(frame, 0x1C);
                m41 = a1->mUnk38;
                m42 = v35;
            } else {
                u8* v37 = (u8*)a1->mUnk20;
                u64 v38 = a1->mUnk08;
                u8* t19 = (u8*)((u64)(v37) + v38);
                u32 v39 = At<u32>(t19, 0);
                At<void*>(a1, 0x8) = (u8*)v38 + 0x4;
                At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
                m41 = m37;
                m42 = v39;
            }
            u32 m43 = m41 == 0 ? (u32)__builtin_bswap32(m42) : m42;
            u32 v41 = self->mUnk00;
            u32 v42 = self->mUnk04;
            u32 m46;
            u32 m47;
            if ((s32)v41 >= (s32)v42) {
                u32 t21 = (u32)(v42 << 1);
                At<u32>(frame, 0x18) = m43;
                u32 t22 = (u32)((v42 == 0) ? 4 : t21);
                u64 t23 = (u64)(s32)t22;
                Pair2 p6 = ReservePacked12HeapArray(self, t23);
                u64 y6 = p6.y;
                u32 v43 = At<u32>(frame, 0x18);
                m46 = self->mUnk00;
                m47 = v43;
            } else {
                m46 = v41;
                m47 = m43;
            }
            u64 v45 = self->mUnk08;
            u32 t24 = (u32)(m46 + 1);
            u32 t25 = (u32)((u32)l5 - 1);
            self->mUnk00 = t24;
            u8* t26 = (u8*)((u64)(v45 + (u64)(s64)(s32)m46 * (u64)(s64)(s32)0xCu));
            At<u32>(t26, 0) = m33;
            At<u32>(t26, 0x4) = m38;
            At<u32>(t26, 0x8) = m47;
            if ((u32)l5 != 1) {
                l5 = (u64)t25;
                continue;
            }
            break;
        }
    }
}
