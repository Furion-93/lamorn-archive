// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_7100FB6EA0[] __asm__("g_7100FB6EA0");
extern u8 G_71017D1F90[] __asm__("g_71017D1F90");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_7101074B84(void*) __asm__("Fn_7101074B84");

struct ObjFB6E40 {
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
    u8 mPad80[0x10];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

void Fn_7100FB6E40(ObjFB6E40* self, u64 a1) __asm__("Fn_7100FB6E40");

// 0x7100FB6E40
void Fn_7100FB6E40(ObjFB6E40* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017D1F90;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100FB6EA0;
    u64 v0 = self->mUnk30;
    self->mUnk78 = 0x0;
    new ((u8*)self + 0x80) Result(Fn_7101074B84((u8*)v0 + 0x30));
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0xFFFFFFFF;
}
