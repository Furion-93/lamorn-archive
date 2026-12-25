// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern u8 G_71017DF7C8[] __asm__("g_71017DF7C8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern u8 G_71017E14B8[] __asm__("g_71017E14B8");
extern u8 G_71017E1550[] __asm__("g_71017E1550");
u64 Fn_71000C4DC4(void*) __asm__("Fn_71000C4DC4");
void Fn_7100241AD0(u64, void*) __asm__("Fn_7100241AD0");
Result Fn_7100242628(u64) __asm__("Fn_7100242628");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjBF03B4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 InitBF03B4(ObjBF03B4* self, u64 a1, u64 a2);

// 0x7100BF03B4
u64 InitBF03B4(ObjBF03B4* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x130];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m4;
    if (t0 != 0xD8u) {
        m4 = (u64)(u64)self;
    } else {
        u64 t1 = (u64)((u64)(u64)((frame + 0x20)) | 0x4ull);
        At<u8>(frame, 0x54) = 0x1;
        Fn_memcpy(t1, G_71013C0168, 0x30);
        At<u64>(frame, 0xC2) = 0x0;
        At<u64>(frame, 0xBC) = 0x0;
        At<void*>(frame, 0x58) = G_71017DF7C8;
        At<void*>(frame, 0x60) = G_71013A57F2;
        u64 v1 = At<u64>(G_71013CB294, 0);
        u64 v2 = At<u64>(G_71013CB29C, 0);
        u64 v3 = At<u64>(G_71013CB294, 0);
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u32>(frame, 0xF8) = 0x0;
        At<u32>(frame, 0x128) = 0x0;
        At<u64>(frame, 0xA8) = v1;
        At<u64>(frame, 0xB0) = v2;
        u32 v4 = At<u32>(G_71013CB294, 0x10);
        At<void*>(frame, 0xF0) = G_71017E1550;
        At<u32>(frame, 0xB8) = v4;
        At<void*>(frame, 0xD0) = G_71017E14B8;
        At<u64>(frame, 0x78) = 0x0;
        At<u64>(frame, 0x80) = 0x0;
        At<u64>(frame, 0x88) = 0x0;
        At<u64>(frame, 0x90) = 0x0;
        At<void*>(frame, 0x100) = G_71017DEED8;
        At<u64>(frame, 0x108) = v3;
        u64 v5 = At<u64>(G_71013CB294, 0x8);
        u32 v6 = At<u32>(G_71013CB294, 0x10);
        At<u32>(frame, 0x118) = v6;
        At<u64>(frame, 0x110) = v5;
        At<void*>(frame, 0x120) = G_71017E05A8;
        At<u32>(frame, 0x20) = 0x4;
        At<u64>(frame, 0x98) = 0x0;
        At<u64>(frame, 0xA0) = 0x0;
        new ((frame + 0x0)) Result(Fn_7100242628(a2));
        u64 v7 = At<u64>(frame, 0x8);
        u64 v8 = At<u64>(frame, 0x10);
        At<u64>(frame, 0xD8) = v7;
        At<u64>(frame, 0xE0) = v8;
        u32 v9 = At<u32>(frame, 0x18);
        At<u32>(frame, 0xE8) = v9;
        Fn_7100241AD0(a1, (frame + 0x20));
        u64 r3 = Fn_71000C4DC4((frame + 0x58));
        m4 = r3;
    }
    return m4;
}
