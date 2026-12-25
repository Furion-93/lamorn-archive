// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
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

extern u8 G_71013B24C9[] __asm__("g_71013B24C9");  // "cycle_attach_l_jnt"
extern u8 G_71013B7E9D[] __asm__("g_71013B7E9D");  // "cycle_attach_r_jnt"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710180D030[] __asm__("g_710180D030");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_InitIdRef55854C(void*) __asm__("_Z15InitIdRef55854CP11IdRef55854C");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjA285B8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x110];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x10];
    u32 mUnk13C;  // 0x13C
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
};

void Fn_7100A285B8(ObjA285B8* self) __asm__("Fn_7100A285B8");

// 0x7100A285B8
void Fn_7100A285B8(ObjA285B8* self) {
    self->mUnk00 = G_710180D030;
    new ((u8*)self + 0x8) Result(Fn_MakeString(G_71013B24C9));
    new ((u8*)self + 0x20) Result(Fn_MakeString(G_71013B7E9D));
    Fn_InitIdRef55854C((u8*)self + 0x38);
    Fn_7100226710((u8*)self + 0x68);
    Fn_InitIdRefs50D52C((u8*)self + 0x98);
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    self->mUnk118 = v0;
    self->mUnk120 = v1;
    self->mUnk128 = v2;
    At<u64>(self, 0x134) = v1;
    self->mUnk13C = v2;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk160 = 0x0;
    self->mUnk168 = 0x0;
    self->mUnk170 = 0x0;
    self->mUnk178 = 0x0;
    At<u64>(self, 0x12C) = v0;
}
