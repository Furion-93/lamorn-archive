// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002748E0(void*, void*, void*) __asm__("Fn_71002748E0");
u64 Fn_71003E5C9C(u64, void*, u64) __asm__("Fn_71003E5C9C");

struct Obj3E5B10 {
    u8 mData[1];
};

u32 Fn_71003E5B10(Obj3E5B10* self, u64 a1) __asm__("Fn_71003E5B10");

// 0x71003E5B10
u32 Fn_71003E5B10(Obj3E5B10* self, u64 a1) {
    alignas(16) u8 frame[0x2C0];
    At<u8>(frame, 0xC) = 0x0;
    At<u64>(frame, 0x298) = 0x0;
    At<u64>(frame, 0x2A0) = 0x0;
    At<void*>(frame, 0x2A8) = (frame + 0x14);
    At<u32>(frame, 0x8) = 0x0;
    At<u32>(frame, 0x10) = 0x0;
    At<u32>(frame, 0x298) = 0x0;
    At<u64>(frame, 0x2B0) = 0x0;
    At<u64>(frame, 0x2B8) = 0x0;
    Fn_71002748E0(self, (frame + 0x8), (frame + 0x2B0));
    u64 v0 = At<u64>(frame, 0x2B8);
    if (v0 != 0) {
        HeapFree((void*)v0);  // cold
    }
    u32 v7 = At<u32>(frame, 0x8);
    u32 m21;
    if (v7 == 0) {
        m21 = 0x0;  // cold
    } else {
        u32 m14;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        u64 l4 = 0x1;
        for (;;) {
            u64 v8 = At<u64>(frame, 0x2A8);
            u64 t5 = (u64)(v8 + l2);
            u32 v9 = At<u32>((void*)t5, 0x0);
            u64 r2 = Fn_71003E5C9C(a1, self, t5);
            u32 t6 = (u32)(0x1u << ((u32)l4 & 31));
            u32 t7 = (u32)((u32)r2 & 0x1u);
            u32 t8 = (u32)(((u32)((u32)r2 & 0x1u) != 0) ? t6 : 0x0u);
            u32 t9 = (u32)((v9 != 0x5EB11BBEu) ? t8 : t7);
            u32 t10 = (u32)((v9 != 0x5EB11BBEu) ? (u32)l4 + 1 : (u32)l4);
            u32 t11 = (u32)(t9 | (u32)l1);
            u32 v10 = At<u32>(frame, 0x8);
            if ((u64)((u64)l3 + 0x1) < (u64)v10) {
                u64 nl1 = (u64)t11;  // cold
                u64 nl2 = (u64)((u64)l2 + 0x14);  // cold
                u64 nl3 = (u64)((u64)l3 + 0x1);  // cold
                u64 nl4 = (u64)t10;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                continue;  // cold
            } else {
                m14 = t11;
                break;
            }
        }
        m21 = m14;
    }
    u64 v11 = At<u64>(frame, 0x2A0);
    if (v11 != 0) {
        HeapFree((void*)v11);  // cold
    }
    return m21;
}
