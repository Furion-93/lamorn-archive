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
extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern u8 G_71017DF7C8[] __asm__("g_71017DF7C8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern u8 G_71017E14B8[] __asm__("g_71017E14B8");
extern u8 G_71017E1550[] __asm__("g_71017E1550");
void Fn_71000C4DC4(void*) __asm__("Fn_71000C4DC4");
void Fn_7100242348(void*, void*) __asm__("Fn_7100242348");
Result Fn_7100242628(void*) __asm__("Fn_7100242628");
Result Fn_7100242A48(void*) __asm__("Fn_7100242A48");
void Fn_Init24215C(void*, void*) __asm__("_Z10Init24215CP9Obj24215CPh");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj241C80 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x30];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
    void* mUnk38;  // 0x38
    void* mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x14];
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    void* mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    void* mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    void* mUnk100;  // 0x100
};

void Fn_7100241C80(Obj241C80* self, u8* a1) __asm__("Fn_7100241C80");

// 0x7100241C80
void Fn_7100241C80(Obj241C80* self, u8* a1) {
    alignas(8) u8 loc8[0x78];
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    u32 v1 = (u32)At<u8>(a1, 0x34);
    self->mUnk34 = (u8)v1;
    u32 v2 = (u32)At<u8>(a1, 0x34);
    if (!(v2 == 0)) {
        Fn_memcpy((u8*)self + 0x4, (u8*)a1 + 0x4, 0x30);
    }
    At<u64>(self, 0xA2) = 0x0;
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB29C, 0);
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    self->mUnk40 = G_71013A57F2;
    self->mUnk48 = 0x0;
    At<u64>(self, 0x9C) = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = v3;
    self->mUnkC8 = v5;
    u64 v6 = At<u64>(G_71013CB294, 0);
    u64 v7 = At<u64>(G_71013CB29C, 0);
    self->mUnkC0 = v4;
    self->mUnk38 = G_71017DF7C8;
    self->mUnkD8 = 0x0;
    self->mUnk90 = v7;
    u32 v8 = At<u32>(G_71013CB294, 0x10);
    self->mUnkB8 = v6;
    self->mUnk98 = v8;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnkB0 = G_71017E14B8;
    self->mUnkD0 = G_71017E1550;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnkE8 = v6;
    self->mUnkE0 = G_71017DEED8;
    self->mUnkF8 = v5;
    self->mUnkF0 = v4;
    At<u32>(self, 0x108) = 0x0;
    self->mUnk100 = G_71017E05A8;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    u32 v9 = At<u32>(a1, 0x0);
    if (v9 != 0x11u) {
        if (!(v9 > 0xFu)) {
            switch (v9) {
            case 2:
            case 3:
            case 5:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 14:
                break;
            case 0:
            case 1:
                {
                    At<void*>(loc8, 0x0) = G_71017DF7C8;
                    At<void*>(loc8, 0x8) = G_71013A57F2;
                    u64 v10 = At<u64>(G_71013CB294, 0);
                    u64 v11 = At<u64>(G_71013CB29C, 0);
                    u32 v12 = At<u32>(G_71013CB294, 0x10);
                    At<u64>(loc8, 0x10) = 0x0;
                    At<u64>(loc8, 0x18) = 0x0;
                    At<u64>(loc8, 0x64) = 0x0;
                    At<u64>(loc8, 0x6A) = 0x0;
                    At<u32>(loc8, 0x60) = v12;
                    At<u64>(loc8, 0x20) = 0x0;
                    At<u64>(loc8, 0x28) = 0x0;
                    At<u64>(loc8, 0x30) = 0x0;
                    At<u64>(loc8, 0x38) = 0x0;
                    At<u64>(loc8, 0x40) = 0x0;
                    At<u64>(loc8, 0x48) = 0x0;
                    At<u64>(loc8, 0x50) = v10;
                    At<u64>(loc8, 0x58) = v11;
                    Fn_7100242348((u8*)a1 + 0x38, (loc8 + 0x0));
                    Fn_Init24215C((u8*)self + 0x38, (loc8 + 0x0));
                    Fn_71000C4DC4((loc8 + 0x0));
                }
                break;
            case 13:
            case 15:
                {
                    f32 v13 = At<f32>(a1, 0x108);
                    At<f32>(self, 0x108) = v13;
                }
                break;
            case 4:
            case 6:
                {
                    new ((loc8 + 0x0)) Result(Fn_7100242628((u8*)a1 + 0xB0));
                    u64 v14 = At<u64>(loc8, 0x8);
                    u64 v15 = At<u64>(loc8, 0x10);
                    self->mUnkB8 = v14;
                    self->mUnkC0 = v15;
                    u32 v16 = At<u32>(loc8, 0x18);
                    self->mUnkC8 = v16;
                }
                break;
            case 12:
                {
                    new ((loc8 + 0x0)) Result(Fn_7100242A48((u8*)a1 + 0xD0));
                    u32 v17 = At<u32>(loc8, 0x8);
                    self->mUnkD8 = v17;
                }
                break;
            }
        }
    } else {
        u64 v18 = At<u64>(a1, 0xE8);
        u64 v19 = At<u64>(a1, 0xF0);
        u32 v20 = At<u32>(a1, 0xF8);
        self->mUnkF8 = v20;
        self->mUnkE8 = v18;
        self->mUnkF0 = v19;
    }
}
