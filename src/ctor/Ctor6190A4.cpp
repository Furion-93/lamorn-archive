// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_7100AFEEE0[] __asm__("g_7100AFEEE0");
extern u8 G_71017C2850[] __asm__("g_71017C2850");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_710061910C(void*) __asm__("Fn_710061910C");
u64 Fn_7100619130(void*) __asm__("Fn_7100619130");

struct Obj6190A4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x24];
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x3];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
};

u64 Fn_71006190A4(Obj6190A4* self, u64 a1) __asm__("Fn_71006190A4");

// 0x71006190A4
u64 Fn_71006190A4(Obj6190A4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017C2850;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100AFEEE0;
    u64 v0 = self->mUnk30;
    self->mUnk78 = 0x0;
    new ((u8*)self + 0x80) Result(Fn_710061910C((u8*)v0 + 0x8));
    self->mUnkA4 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0xBF800000;
    return Fn_7100619130(self);
}
