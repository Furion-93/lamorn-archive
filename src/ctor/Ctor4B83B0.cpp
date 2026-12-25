// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100144F8C(void*, u64) __asm__("Fn_7100144F8C");
void Fn_71004B84EC(void*, u64) __asm__("Fn_71004B84EC");
void Fn_ReserveHeapPodElems654C1C(void*, u64) __asm__("_Z25ReserveHeapPodElems654C1CP12PodElemArrayILm16EEm");

struct Obj4B83B0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Init4B83B0(Obj4B83B0* self, u64 a1, u8* a2, u32 a3, u32 a4, u32 a5, u32 a6);

// 0x71004B83B0
u64 Init4B83B0(Obj4B83B0* self, u64 a1, u8* a2, u32 a3, u32 a4, u32 a5, u32 a6) {
    alignas(16) u8 frame[0x10];
    Fn_7100144F8C((frame + 0x0), a1);
    u64 v0 = At<u64>(a2, 0x0);
    u32 v1 = At<u32>(a2, 0x8);
    u64 v2 = At<u64>((void*)v0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r1 = ((u64 (*)(u64, u32, u32, u32, u64))v3)(v0, 0x0, (u64)(u32)a4, (u64)(u32)a5, 0x0);
    u32 v4 = self->mUnk00;
    u32 v5 = self->mUnk04;
    u32 m2;
    if ((s32)v4 >= (s32)v5) {
        u32 t0 = (u32)(v5 << 1);
        u32 t1 = (u32)((v5 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        Fn_ReserveHeapPodElems654C1C(self, t2);
        u32 v6 = self->mUnk00;
        m2 = v6;
    } else {
        m2 = v4;
    }
    u64 v7 = self->mUnk08;
    u32 t3 = (u32)(m2 + 0x1u);
    self->mUnk00 = t3;
    u64 t4 = (u64)(v7 + ((u64)(s32)m2 << 4));
    u64 v8 = At<u64>(frame, 0x0);
    u64 v9 = At<u64>(frame, 0x8);
    At<u64>((void*)t4, 0x0) = v8;
    At<u64>((void*)t4, 0x8) = v9;
    u32 v10 = self->mUnk10;
    u32 v11 = self->mUnk14;
    u32 m6;
    if ((s32)v10 >= (s32)v11) {
        u32 t5 = (u32)(v11 << 1);
        u32 t6 = (u32)((v11 == 0x0u) ? 0x4u : t5);
        u64 t7 = (u64)(s32)t6;
        Fn_71004B84EC((u8*)self + 0x10, t7);
        u32 v12 = self->mUnk10;
        m6 = v12;
    } else {
        m6 = v10;
    }
    u32 t8 = (u32)((u32)a6 << 1);
    u64 v13 = self->mUnk18;
    u32 t9 = (u32)(m6 + 0x1u);
    u32 t10 = (u32)(t8 & 0x38u);
    self->mUnk10 = t9;
    u32 t11 = (u32)((t10 & ~(u32)0x7) | (((u32)a3 >> 0) & 0x7));
    u32 t12 = (u32)(t11 | (v1 << 6));
    u64 t13 = (u64)((u64)t12 | (r1 << 32));
    u64 t14 = (u64)((u8*)v13) + ((u64)(s32)m6 << 3);
    At<u64>((void*)t14, 0x0) = t13;
    u32 v14 = At<u32>(a2, 0x8);
    u32 t15 = (u32)(v14 + ((u32)a6 >> 2));
    At<u32>(a2, 0x8) = t15;
    return r1;
}
