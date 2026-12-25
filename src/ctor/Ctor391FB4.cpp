// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_ReservePacked16HeapArray(void*, u64) __asm__("_Z24ReservePacked16HeapArrayP9HeapArrayI8Packed16Em");

struct Obj391FB4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

void Init391FB4(Obj391FB4* self, u8* a1);

// 0x7100391FB4
void Init391FB4(Obj391FB4* self, u8* a1) {
    At<u32>(a1, 0x0) = 0x0;
    u32 v0 = At<u32>(a1, 0x4);
    u32 v1 = self->mUnk00;
    u32 m11;
    if (v0 >= v1) {
        m11 = v1;
    } else {
        u64 t0 = (u64)(s32)v1;
        u64 t1 = (u64)(t0 << 4);
        u64 r0 = Fn_AllocTagged(t1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v2 = At<u64>(a1, 0x8);
        u64 v3 = (u64)(s32)At<u32>(a1, 0x0);
        u64 m3;
        if ((u32)v3 != 0) {
            u64 t2 = (u64)(v3 << 4);
            u64 l0 = v2;
            u64 l1 = t2;
            u64 l2 = r0;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                u64 v5 = At<u64>((void*)l0, 0x8);
                u64 t3 = (u64)(l1 - 0x10ull);
                At<u64>((void*)l2, 0x0) = v4;
                At<u64>((void*)l2, 0x8) = v5;
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = t3;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = At<u64>(a1, 0x8);
            m3 = v6;
        } else {
            m3 = v2;
        }
        if (m3 != 0) {
            HeapFree((void*)m3);
        }
        At<u64>(a1, 0x8) = r0;
        At<u32>(a1, 0x4) = v1;
        u32 v13 = self->mUnk00;
        m11 = v13;
    }
    if (!(m11 == 0)) {
        u64 v14 = self->mUnk08;
        u64 l5 = v14;
        for (;;) {
            u32 v15 = At<u32>(a1, 0x0);
            u32 v16 = At<u32>(a1, 0x4);
            u64 v17 = At<u64>((void*)l5, 0x0);
            u32 m14;
            if ((s32)v15 >= (s32)v16) {
                u32 t9 = (u32)(v16 << 1);
                u32 t10 = (u32)((v16 == 0x0u) ? 0x4u : t9);
                u64 t11 = (u64)(s32)t10;
                Pair2 p2 = Fn_ReservePacked16HeapArray(a1, t11);
                u64 y2 = p2.y;
                u32 v18 = At<u32>(a1, 0x0);
                m14 = v18;
            } else {
                m14 = v15;
            }
            u64 v19 = At<u64>(a1, 0x8);
            u32 t12 = (u32)(m14 + 0x1u);
            At<u32>(a1, 0x0) = t12;
            u64 t13 = (u64)(v19 + ((u64)(s32)m14 << 4));
            u64 v20 = At<u64>((void*)v17, 0x20);
            u64 v21 = At<u64>((void*)v17, 0x28);
            At<u64>((void*)t13, 0x0) = v20;
            At<u64>((void*)t13, 0x8) = v21;
            u64 v22 = self->mUnk08;
            u64 v23 = (u64)(s32)self->mUnk00;
            u64 t14 = (u64)(v22 + (v23 << 3));
            if ((u64)(u64)((u8*)l5 + 0x8) != t14) {
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
}
