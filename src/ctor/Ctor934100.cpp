// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101782D70[] __asm__("g_7101782D70");
extern u8 G_7101785A18[] __asm__("g_7101785A18");
extern ENGINE_API u8 Got_71018231E8[];  // GOT entry 0x71018231E8
void Fn_7100108120(void*, u64, u64) __asm__("Fn_7100108120");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj934100 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    void* mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x60];
    u8 mUnkA0;  // 0xA0
};

void Init934100(Obj934100* self, u8* a1, u8* a2, u64 a3);

// 0x7100934100
void Init934100(Obj934100* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnkA0;
    if (v0 != 0) {
        u64 v1 = At<u64>(self, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        ((void (*)(void*))v2)(self);  // cold
    }
    self->mUnkA0 = 0x1;
    u64 v3 = (u64)Got_71018231E8;
    Fn_7100108120(self, v3, 0x0);
    At<void*>(self, 0x0) = G_7101785A18;
    u32 v4 = At<u32>(a1, 0x0);
    self->mUnk28 = v4;
    self->mUnk2C = 0x5;
    self->mUnk20 = (G_7101782D70 + 0x10);
    u64 v5 = At<u64>(a2, 0x0);
    self->mUnk30 = v5;
    u64 v6 = At<u64>(a2, 0x8);
    self->mUnk38 = v6;
    __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_memcpy((u8*)self + 0x40, a3, 0x60);
    u64 v7 = (u64)(s32)self->mUnk28;
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    u64 t4 = (u64)(0x1ull << (v7 & 63));
    u64 t5 = (u64)(v7 >> 3);
    u64 t6 = (u64)(t5 & 0x1FFFFFFFFFFFFFF8ull);
    u64 t7 = (u64)((frame + 0x0)) + t6;
    u64 v8 = At<u64>((void*)t7, 0x0);
    u64 t8 = (u64)(v8 | t4);
    u64 t9 = (u64)((frame + 0x0)) + t6;
    At<u64>((void*)t9, 0x0) = t8;
    u64 v9 = self->mUnk08;
    u64 v10 = self->mUnk10;
    u64 v11 = At<u64>(frame, 0x0);
    u64 v12 = At<u64>(frame, 0x8);
    u64 t10 = (u64)(v9 | v11);
    u64 t11 = (u64)(v10 | v12);
    self->mUnk08 = t10;
    self->mUnk10 = t11;
}
