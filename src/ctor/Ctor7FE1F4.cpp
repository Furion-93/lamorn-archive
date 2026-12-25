// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_7101788160[] __asm__("g_7101788160");
extern ENGINE_API u8 G_71017AC680[] __asm__("g_71017AC680");
extern u8 G_7101851D8C[] __asm__("g_7101851D8C") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
Result Fn_71003717A8(u64) __asm__("Fn_71003717A8");
u64 Fn_7100967BAC(void*, f32) __asm__("Fn_7100967BAC");
Result Fn_Pack598090(void*) __asm__("_Z10Pack598090PK12Padded598090");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7FE1F4 {
    void* mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mUnk58;  // 0x58
    u8 mPad59[0xB];
    u16 mUnk64;  // 0x64
    u8 mPad66[0x2E];
    u8 mUnk94;  // 0x94
};

u64 Init7FE1F4(Obj7FE1F4* self, u8* a1, u64 a2, u8* a3, u8* a4, u8* a5, u8* a6, u8* a7, u8* a8, u8* a9, f32 f0);

// 0x71007FE1F4
u64 Init7FE1F4(Obj7FE1F4* self, u8* a1, u64 a2, u8* a3, u8* a4, u8* a5, u8* a6, u8* a7, u8* a8, u8* a9, f32 f0) {
    alignas(16) u8 frame[0x60];
    alignas(8) u8 loc8[0x28];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a3, 0x0);
    u64 v2 = At<u64>(a4, 0x0);
    u64 v3 = At<u64>(a5, 0x0);
    u64 v4 = At<u64>(a6, 0x0);
    u64 v5 = At<u64>(a7, 0x0);
    u64 v6 = At<u64>(a8, 0x0);
    u64 v7 = At<u64>(a9, 0x0);
    self->mUnk00 = G_7101788160;
    self->mUnk10 = 0x0;
    self->mUnk08 = 0x1190007;
    u32 v8 = At<u32>(G_7101851D8C, 0);
    u32 t0 = (u32)(v8 + 0x1u);
    At<u32>(G_7101851D8C, 0) = t0;
    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk58 = 0x0;
    At<u64>(self, 0x5C) = 0x0;
    self->mUnk64 = 0x0;
    At<u64>(self, 0x8C) = 0x3F80000000000000;
    self->mUnk94 = 0x0;
    self->mUnk00 = G_71017AC680;
    self->mUnk18 = v0;
    self->mUnk20 = v1;
    self->mUnk28 = v2;
    self->mUnk30 = v3;
    self->mUnk38 = v4;
    self->mUnk40 = v5;
    self->mUnk48 = v6;
    self->mUnk50 = v7;
    new ((frame + 0x30)) Result(Fn_71003717A8(a2));
    new ((loc8 + 0x0)) Result(Fn_Pack598090((frame + 0x30)));
    u64 r2 = Fn_memcpy((u8*)self + 0x68, (loc8 + 0x0), 0x24);
    u64 m6;
    if (!(f0 == 0.0f)) {
        f32 v9 = At<f32>(G_71013BEF24, 0);  // cold
        f32 t5 = f0 * v9;  // cold
        u64 r3 = Fn_7100967BAC((loc8 + 0x0), t5);  // cold
        u64 v10 = At<u64>(loc8, 0x0);  // cold
        At<u64>(self, 0x8C) = v10;  // cold
        self->mUnk94 = 0x1;  // cold
        m6 = r3;  // cold
    } else {
        m6 = r2;
    }
    return m6;
}
