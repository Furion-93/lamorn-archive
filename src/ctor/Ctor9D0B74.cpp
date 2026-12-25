// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710180D690[] __asm__("g_710180D690");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_InitInlineBuf507B04(void*) __asm__("_Z19InitInlineBuf507B04P15InlineBuf507B04");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj9D0B74 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x88];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x13];
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x13];
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0x13];
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x13];
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x4DB];
    u8 mUnk5BC;  // 0x5BC
    u8 mPad5BD[0x3];
    u64 mUnk5C0;  // 0x5C0
};

void Fn_71009D0B74(Obj9D0B74* self, u64 a1) __asm__("Fn_71009D0B74");

// 0x71009D0B74
void Fn_71009D0B74(Obj9D0B74* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk90 = 0x0;
    self->mUnkA4 = 0x0;
    self->mUnk00 = G_710180D690;
    self->mUnkB8 = 0x0;
    self->mUnkCC = 0x0;
    self->mUnkE0 = 0x0;
    Fn_memset((u8*)self + 0x38, 0x0, 0x48);
    Fn_InitInlineBuf507B04((u8*)self + 0xE8);
    Fn_InitInlineBuf507B04((u8*)self + 0x1C0);
    Fn_InitInlineBuf507B04((u8*)self + 0x298);
    Fn_InitInlineBuf507B04((u8*)self + 0x370);
    Fn_InitInlineBuf507B04((u8*)self + 0x448);
    Fn_memset((u8*)self + 0x520, 0x0, 0x74);
    At<u64>(self, 0x594) = 0x1;
    At<f32>(self, 0x59C) = 100.0f;
    At<f32>(self, 0x5A0) = 0.0f;
    At<u64>(self, 0x5A4) = 0x0;
    At<f32>(self, 0x5AC) = 1.0f;
    At<f32>(self, 0x5B0) = 0.200000003f;
    At<f32>(self, 0x5B4) = 1.0f;
    At<f32>(self, 0x5B8) = 0.0f;
    self->mUnk5BC = 0x0;
    self->mUnk5C0 = 0x0;
}
