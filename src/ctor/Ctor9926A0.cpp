// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710041D920(void*) __asm__("Fn_710041D920");
u64 Fn_FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");

struct Obj9926A0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Fn_71009926A0(Obj9926A0* self, u8* a1) __asm__("Fn_71009926A0");

// 0x71009926A0
u32 Fn_71009926A0(Obj9926A0* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 v2 = At<u64>(a1, 0x10);
    At<u64>(frame, 0x10) = v2;
    u64 m3;
    if (v1 != 0) {
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 + 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v3 = At<u64>(a1, 0x10);
        m3 = v3;
    } else {
        m3 = v2;
    }
    u32 m7;
    if ((s32)(u32)m3 < (s32)0x1u) {
        m7 = 0x811C9DC5;
    } else {
        u64 v4 = At<u64>(a1, 0x0);
        u32 m4;
        u64 l0 = 0x811C9DC5;
        u64 l1 = v4;
        u64 l2 = m3;
        for (;;) {
            u32 v5 = (u32)At<u8>((void*)l1, 0x0);
            u32 t4 = (u32)((u32)l2 - 0x1u);
            u32 t5 = (u32)((u32)l0 ^ v5);
            u32 t6 = (u32)(t5 * 0x1000193u);
            if ((u32)l2 != 0x1u) {
                u64 nl0 = (u64)t6;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                u64 nl2 = (u64)t4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m4 = t6;
                break;
            }
        }
        m7 = m4;
    }
    u64 v6 = self->mUnk08;
    At<u32>(frame, 0x18) = m7;
    u64 r0 = Fn_FindIdInSlot(v6, (u64)m7);
    u32 t7 = (u32)(((u64)(r0 & 0xFF00000000ull) != 0) ? (u32)r0 : ~0x0u);
    Fn_710041D920((frame + 0x0));
    return t7;
}
