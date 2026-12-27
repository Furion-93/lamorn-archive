// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101801888[] __asm__("g_7101801888");
extern u8 G_7101801930[] __asm__("g_7101801930");
void Fn_710050D16C(void*, s32) __asm__("Fn_710050D16C");
void Fn_710076C06C(void*, void*) __asm__("Fn_710076C06C");
NOCAPTURE void Fn_710076C098(void*, void*) __asm__("Fn_710076C098");

struct ObjADF80C {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    void* mUnk18;  // 0x18
    u8 mPad20[0x28];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    s64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    s64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x7C];
    u8 mUnkF8;  // 0xF8
};

void Fn_7100ADF80C(ObjADF80C* self, s32 a1) __asm__("Fn_7100ADF80C");

// 0x7100ADF80C
void Fn_7100ADF80C(ObjADF80C* self, s32 a1) {  // hot 100000
    Fn_710050D16C(self, a1);
    self->mVtable = Vtable_7101801888;
    self->mUnk18 = (0xA8 + Vtable_7101801888);  // cold
    auto rhs = 0x20;  // warm 1
    auto lhs = (u8*)self;
    Fn_710076C06C(lhs + rhs, 0x18 + (u8*)self);  // warm 100
    self->mUnk78 = 0;  // warm 100
    self->mUnk68 = 0;
    self->mUnk58 = 0;
    self->mUnk70 = 0;
    self->mUnk60 = 0;
    self->mUnk48 = 0;  // warm 1
    self->mUnk50 = 0;  // warm 1
    Fn_710076C098(0x80 + (u8*)self, (u8*)((u8*)self->mUnk08) + 0x98);  // warm 1
    self->mUnkF8 = 0;
}
