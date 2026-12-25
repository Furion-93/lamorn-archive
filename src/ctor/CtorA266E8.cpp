// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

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

extern u8 G_71013A7364[] __asm__("g_71013A7364");  // "FXExternalEvent_Stun_Net_Trapped"
extern u8 G_71013AF69E[] __asm__("g_71013AF69E");  // "FXExternalEvent_Stun_Net_MB_Transition"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710180EFF0[] __asm__("g_710180EFF0");
void Fn_710053A430(void*) __asm__("Fn_710053A430");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA266E8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xA4];
    void* mUnkC0;  // 0xC0
    u8 mPadC8[0x30];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    void* mUnk108;  // 0x108
    u8 mPad110[0x8];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
};

void Fn_7100A266E8(ObjA266E8* self) __asm__("Fn_7100A266E8");

// 0x7100A266E8
void Fn_7100A266E8(ObjA266E8* self) {
    self->mUnk00 = G_710180EFF0;
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>(G_71013CB294, 0x0);
    self->mUnk18 = v0;
    u8* early1 = (u8*)self + 0x2C;
    Fn_memset((u8*)self + 0x20, 0x0, 0xF8);
    self->mUnkC0 = early1;
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnk108 = (u8*)self + 0xD4;
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    Fn_710053A430((u8*)self + 0x128);
    new ((u8*)self + 0x810) Result(Fn_MakeString(G_71013A7364));
    new ((u8*)self + 0x828) Result(Fn_MakeString(G_71013AF69E));
}
