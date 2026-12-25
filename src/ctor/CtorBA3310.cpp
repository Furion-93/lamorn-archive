// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101782C98[] __asm__("g_7101782C98");
extern u8 G_71017B1488[] __asm__("g_71017B1488");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101822E90[];  // GOT entry 0x7101822E90
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
void Fn_7100108120(void*, u64, u64) __asm__("Fn_7100108120");
u64 Fn_AllocScratch(u64) __asm__("_Z12AllocScratchm");

struct ObjBA3310 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 InitBA3310(ObjBA3310* self);

// 0x7100BA3310
u64 InitBA3310(ObjBA3310* self) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    u64 m4;
    if ((u64)((u64)v1 + 0x87) > v0) {
        u64 m0;  // cold
        if (v0 <= 0x8Eull) {  // cold
            self->mUnk08 = 0x8F;  // cold
            m0 = 0x8F;  // cold
        } else {
            m0 = v0;  // warm 1
        }
        u64 r0 = Fn_AllocScratch(m0);  // warm 2
        u64 m1;  // warm 2
        if (r0 == 0) {  // warm 2
            m1 = 0x0;  // warm 2
        } else {
            u64 v2 = self->mUnk00;  // warm 3
            At<u64>((void*)r0, 0x0) = v2;  // warm 3
            self->mUnk00 = r0;  // warm 3
            u64 t0 = (u64)(r0 + 0x8ull);  // warm 3
            u64 t1 = (u64)(t0 + 0x7ull);  // warm 3
            u64 t2 = (u64)(t1 & 0xFFFFFFFFFFFFFFF8ull);  // warm 3
            u64 t3 = (u64)(t2 - r0);  // warm 3
            u64 t4 = (u64)(t3 + 0x80ull);  // warm 3
            self->mUnk10 = t4;  // warm 3
            m1 = t2;  // warm 3
        }
        m4 = m1;  // warm 4
    } else {
        u64 v3 = self->mUnk00;
        u64 t5 = (u64)(v3 + v1);
        u64 t6 = (u64)(t5 + 0x7ull);
        u64 t7 = (u64)(t6 & 0xFFFFFFFFFFFFFFF8ull);
        u64 t8 = (u64)(t7 - v3);
        u64 t9 = (u64)(t8 + 0x80ull);
        self->mUnk10 = t9;
        m4 = t7;
    }
    At<void*>((void*)m4, 0x0) = G_71017B1488;
    At<void*>((void*)m4, 0x8) = self;
    At<u64>((void*)m4, 0x10) = 0x0;
    At<u64>((void*)m4, 0x18) = 0x0;
    u64 v4 = (u64)Got_7101822E08;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v5 = (u64)Got_71018231E8;
    Fn_7100108120((u8*)m4 + 0x20, v5, 0x88);
    u64 v6 = (u64)Got_7101822E90;
    At<void*>((void*)m4, 0x20) = (u8*)v6 + 0x10;
    At<u64>((void*)m4, 0x50) = 0x0;
    At<u64>((void*)m4, 0x58) = v4;
    At<void*>((void*)m4, 0x40) = (G_7101782C98 + 0x10);
    At<u64>((void*)m4, 0x48) = 0x500000058;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v7 = (u64)(s32)At<u32>((void*)m4, 0x48);
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    u64 t22 = (u64)(0x1ull << (v7 & 63));
    u64 t23 = (u64)(v7 >> 3);
    u64 t24 = (u64)(t23 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t25 = (u64)((frame + 0x0)) + t24;
    u64 v8 = At<u64>((void*)t25, 0x0);
    u64 t26 = (u64)(v8 | t22);
    u64 t27 = (u64)((frame + 0x0)) + t24;
    At<u64>((void*)t27, 0x0) = t26;
    u64 v9 = At<u64>((void*)m4, 0x28);
    u64 v10 = At<u64>((void*)m4, 0x30);
    u64 v11 = At<u64>(frame, 0x0);
    u64 v12 = At<u64>(frame, 0x8);
    u64 t28 = (u64)(v9 | v11);
    u64 t29 = (u64)(v10 | v12);
    At<u64>((void*)m4, 0x28) = t28;
    At<u64>((void*)m4, 0x30) = t29;
    u32 m12;
    u32 t31 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m12 = t31;
    if ((s32)m12 <= (s32)0x0u) {
        u64 v13 = At<u64>((void*)v4, 0x0);  // warm 5
        u64 v14 = At<u64>((void*)v13, 0x8);  // warm 5
        ((void (*)(u64))v14)(v4);  // warm 5
    }
    u32 m20;
    u32 t35 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m20 = t35;
    if ((s32)m20 <= (s32)0x0u) {
        u64 v15 = At<u64>((void*)v4, 0x0);  // warm 6
        u64 v16 = At<u64>((void*)v15, 0x8);  // warm 6
        ((void (*)(u64))v16)(v4);  // warm 6
    }
    At<u64>((void*)m4, 0x60) = 0x0;
    At<u32>((void*)m4, 0x68) = 0x0;
    At<u64>((void*)m4, 0x70) = 0x0;
    At<u32>((void*)m4, 0x78) = 0x0;
    At<u8>((void*)m4, 0x7F) = 0x0;
    return m4;
}
