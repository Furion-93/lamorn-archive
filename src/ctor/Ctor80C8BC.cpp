// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100E7BF7C[] __asm__("g_7100E7BF7C");
extern u8 G_71017B6B98[] __asm__("g_71017B6B98");
extern u8 G_71017B6C68[] __asm__("g_71017B6C68");
extern ENGINE_API u8 G_71017B6CA8[] __asm__("g_71017B6CA8");
extern u8 G_71017B6CD8[] __asm__("g_71017B6CD8");
extern ENGINE_API u8 G_71017B6EC8[] __asm__("g_71017B6EC8");
extern u8 G_71017B6FA8[] __asm__("g_71017B6FA8");
extern u8 G_71017B7008[] __asm__("g_71017B7008");
extern u8 G_7101874BA8[] __asm__("g_7101874BA8");
extern u8 G_7101874BB0[] __asm__("g_7101874BB0");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj80C8BC {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    void* mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    void* mUnk30;  // 0x30
    void* mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    void* mUnk50;  // 0x50
    void* mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    void* mUnk78;  // 0x78
    u8 mPad80[0x80];
    void* mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u16 mUnk110;  // 0x110
};

void Fn_710080C8BC(Obj80C8BC* self, u64 a1, u64 a2) __asm__("Fn_710080C8BC");

// 0x710080C8BC
void Fn_710080C8BC(Obj80C8BC* self, u64 a1, u64 a2) {
    self->mUnk10 = 0x0;
    self->mUnk00 = G_71017B6B98;
    self->mUnk08 = 0x0;
    self->mUnk18 = G_71017B6C68;
    self->mUnk20 = a1;
    self->mUnk28 = G_71017B6CA8;
    self->mUnk30 = G_71017B6CD8;
    u64 v0 = At<u64>(G_7101874BA8, 0);
    u64 v1 = At<u64>(G_7101874BB0, 0);
    self->mUnk38 = G_71017B6EC8;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = G_71017B6FA8;
    self->mUnk58 = G_71017B7008;
    self->mUnk60 = v0;
    self->mUnk68 = v1;
    self->mUnk70 = G_7100E7BF7C;
    self->mUnk78 = self;
    Fn_memset((u8*)self + 0x80, 0x0, 0x80);
    self->mUnk110 = (u16)(u32)a2;
    self->mUnk100 = (u8*)self + 0x38;
    self->mUnk108 = 0x0;
}
