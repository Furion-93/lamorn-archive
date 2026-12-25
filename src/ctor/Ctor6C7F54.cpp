// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08");

struct Obj6C7F54 {
    u8 mPad0[0xA8];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x1C];
    u32 mUnkCC;  // 0xCC
};

u64 Fn_71006C7F54(Obj6C7F54* self, u64 a1) __asm__("Fn_71006C7F54");

// 0x71006C7F54
u64 Fn_71006C7F54(Obj6C7F54* self, u64 a1) {
    u32 v0 = self->mUnkCC;
    void* m2;
    u64 m0;
    bool m1;
    if (((v0 >> 31) & 1) == 0) {
        u64 v1 = self->mUnkA8;  // cold
        u64 t0 = (u64)(v1 + ((u64)v0 << 4));  // cold
        u64 v2 = At<u64>((void*)t0, 0x0);  // cold
        u64 v3 = At<u64>((void*)t0, 0x8);  // cold
        bool t1 = (v2 == 0x0ull);  // cold
        m2 = (u8*)v3 + 0x8;  // cold
        m0 = v3;  // cold
        m1 = t1;  // cold
    } else {
        u64 v4 = At<u64>(G_7101822E08, 0);
        m2 = (u8*)v4 + 0x8;
        m0 = v4;
        m1 = 0x1;
    }
    __atomic_add_fetch((u32*)((u8*)m2), 0x1u, __ATOMIC_ACQ_REL);
    u32 m6;
    u32 t7 = __atomic_sub_fetch((u32*)((u8*)m0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m6 = t7;
    u64 m11;
    if ((s32)m6 <= (s32)0x0u) {
        u64 v5 = At<u64>((void*)m0, 0x0);  // warm 1
        u64 v6 = At<u64>((void*)v5, 0x8);  // warm 1
        u64 r0 = ((u64 (*)(u64))v6)(m0);  // warm 1
        m11 = r0;  // warm 1
    } else {
        m11 = m0;
    }
    if (m1) {
        return m11;
    } else {
        u32 v7 = self->mUnkCC;
        u64 v8 = self->mUnkA8;
        u64 t10 = (u64)(v8 + ((u64)v7 << 4));
        u64 v9 = At<u64>((void*)t10, 0x0);
        u64 v10 = At<u64>((void*)t10, 0x8);
        __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v11 = At<u64>((void*)v9, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x60);
        u64 r1 = ((u64 (*)(u64, u64))v12)(v9, a1);
        u32 m15;
        u32 t16 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m15 = t16;
        if ((s32)m15 <= (s32)0x0u) {
            u64 v13 = At<u64>((void*)v10, 0x0);  // warm 1
            u64 v14 = At<u64>((void*)v13, 0x8);  // warm 1
            return ((u64 (*)(u64, u64))v14)(v10, v14);  // warm 1
        } else {
            return r1;
        }
    }
}
