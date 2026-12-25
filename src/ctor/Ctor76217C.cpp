// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710076223C(void*, void*) __asm__("Fn_710076223C");
u64 Fn_PostSharedEvent(u64, u64, void*) __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE");

struct Obj76217C {
    u8 mPad0[0x90];
    u8 mUnk90;  // 0x90
};

u64 Fn_710076217C(Obj76217C* self, u8* a1) __asm__("Fn_710076217C");

// 0x710076217C
u64 Fn_710076217C(Obj76217C* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u64 r0 = Fn_710076223C(self, a1);
    u64 m16;
    if ((((u32)r0 >> 0) & 1) != 0) {
        u64 t0 = (u64)(a1) + 0x6F0268ull;  // cold
        u64 v0 = At<u64>((void*)t0, 0x0);  // cold
        u64 v1 = At<u64>((void*)v0, 0x20);  // cold
        u64 m13;  // cold
        if (v1 == 0) {  // cold
            m13 = v1;
        } else {  // cold
            u32 v2 = (u32)At<u8>((void*)v1, 0x1C);
            u32 t1 = (u32)(v2 & 0xF8u);
            u64 m10;
            if (t1 != 0xD8u) {
                m10 = v1;
            } else {
                u64 v3 = (u64)Got_7101822E08;
                self->mUnk90 = 0x1;
                At<u64>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x8) = v3;
                __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 r1 = Fn_PostSharedEvent(v1, 0x49435456, (frame + 0x0));
                u64 v4 = At<u64>(frame, 0x8);
                u32 m3;
                u32 t7 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m3 = t7;
                u64 m8;
                if ((s32)m3 > (s32)0x0u) {
                    m8 = r1;
                } else {
                    u64 v5 = At<u64>(frame, 0x8);
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x8);
                    u64 r2 = ((u64 (*)(u64))v7)(v5);
                    m8 = r2;
                }
                m10 = m8;
            }
            m13 = m10;
        }
        m16 = m13;  // cold
    } else {
        m16 = r0;
    }
    return m16;
}
