// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_710032F9CC(u64, u64, void*, u32, u64) __asm__("Fn_710032F9CC");
void Fn_710032FEC8(void*, u64, u64) __asm__("Fn_710032FEC8");
u64 Fn_710032FED0(void*, void*) __asm__("Fn_710032FED0");

struct Obj32F7C8 {
    u8 mPad0[0x10];
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0xC8];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u64 mUnk100;  // 0x100
};

u32 Init32F7C8(Obj32F7C8* self, u8* a1, u64 a2, u8* a3);

// 0x710032F7C8
u32 Init32F7C8(Obj32F7C8* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0xE8];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>(a3, 0x88);
    u64 v2 = At<u64>(a1, 0x3010);
    if (!(v0 == v1)) {
        ReleaseRefAtWarm1((u8*)self + 0x28);
        u64 v7 = At<u64>(a3, 0x88);
        self->mUnk20 = v7;
        u64 v8 = At<u64>(a3, 0x90);
        self->mUnk28 = v8;
        __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v9 = At<u64>(a3, 0x78);
    u64 v10 = At<u64>((void*)v9, 0x8);
    u64 v11 = (u64)(s32)self->mUnkF8;
    u64 v12 = self->mUnk100;
    u32 v13 = At<u32>((void*)v10, 0xC);
    u32 v14 = At<u32>((void*)v10, 0x10);
    u8* m61;
    u64 m58;
    u64 m62;
    if ((u32)v11 != 0) {
        u64 t8 = (u64)(v11 + (v11 << 3));  // cold
        At<u64>(loc0, 0x0) = v10;  // cold
        At<void*>(loc0, 0x8) = (u8*)self + 0xF8;  // cold
        u64 t9 = (u64)(t8 << 2);  // cold
        At<u64>(loc0, 0x10) = a2;  // cold
        u64 l1 = v12;  // cold
        u64 l2 = t9;  // cold
        for (;;) {  // cold
            u64 v15 = self->mUnk20;  // cold
            u32 v16 = At<u32>((void*)l1, 0x20);  // cold
            u64 v17 = At<u64>(loc0, 0x10);  // cold
            u64 v18 = At<u64>((void*)v15, 0x0);  // cold
            u64 v19 = At<u64>((void*)v18, 0x10);  // cold
            u32 r1 = ((u32 (*)(u64, u64, u64, u64))v19)(v15, v17, l1, (u64)v16);  // cold
            u32 v20 = At<u32>((void*)l1, 0x20);  // cold
            Fn_710032FEC8((loc18 + 0x0), (u64)v20, (u64)r1);  // cold
            Fn_710032FED0((u8*)self + 0x48, (loc18 + 0x0));  // cold
            u64 t10 = (u64)(l2 - 0x24ull);  // cold
            if (l2 != 0x24ull) {  // cold
                u64 nl1 = (u64)((u64)l1 + 0x24);  // cold
                u64 nl2 = t10;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;
            } else {
                break;
            }
        }
        u64 v21 = self->mUnk100;  // cold
        u64 v22 = At<u64>(loc0, 0x0);  // cold
        u64 v23 = At<u64>(loc0, 0x8);  // cold
        m61 = (u8*)(v23);  // cold
        m58 = v21;  // cold
        m62 = v22;  // cold
    } else {
        m61 = (u8*)self + 0xF8;
        m58 = v12;
        m62 = v10;
    }
    At<u32>(m61, 0x0) = 0x0;
    if (m58 != 0) {
        HeapFree((void*)m58);  // warm 1
    }
    u32 v30 = (u32)self->mUnk10;
    At<u64>(m61, 0x0) = 0x0;
    At<u64>(m61, 0x8) = 0x0;
    if (!(((v30 >> 5) & 1) != 0)) {
        u64 m114;
        u32 m120;
        if (v14 == 0) {
            m114 = 0x0;  // cold
            m120 = 0x0;  // cold
        } else {
            u64 t16 = (u64)((u64)v13 + m62);
            u64 t17 = (u64)(t16 + 0x68ull);
            u64 m109;
            u32 m113;
            u64 l3 = 0x0;
            u64 l5 = 0x0;
            u8* l6 = (u8*)((u64)(u64)(loc18 + 0x4));
            u64 l7 = t17;
            u8* e4 = (u8*)((u64)(l6 + ((u64)v14) * 0x8));
            for (;;) {
                u32 v31 = At<u32>((void*)l7, -0x4);
                At<u32>(l6, -0x4) = v31;
                u64 t18 = (u64)(0x1ull << ((u64)v31 & 63));
                u32 v32 = At<u32>((void*)l7, 0x0);
                u64 t19 = (u64)(t18 | (u64)(u32)l3);
                u32 t20 = (u32)(((s32)v32 > (s32)(u32)l5) ? v32 : (u32)l5);
                At<u32>(l6, 0x0) = v32;
                u8* nl6 = l6 + 0x8;
                if (nl6 != e4) {
                    u64 nl3 = t19;
                    u64 nl5 = (u64)t20;
                    u64 nl7 = (u64)((u64)l7 + 0x8);
                    l3 = nl3;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m109 = t19;
                    m113 = t20;
                    break;
                }
            }
            m114 = m109;
            m120 = m113;
        }
        u32 r5 = Fn_710032F9CC(v2, m114, (loc18 + 0x0), (u64)v14, (u64)m120);
        self->mUnk18 = r5;
    }
    return 0x1;
}
