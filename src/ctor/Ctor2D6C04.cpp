// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 Vtable_7101784BB0[] __asm__("g_7101784BB0");
extern u8 Vtable_7101784C10[] __asm__("g_7101784C10");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71002D6D70(void*, u64) __asm__("Fn_71002D6D70");
Result Fn_71002D6E30(u32) __asm__("Fn_71002D6E30");
void Fn_71002D7114(void*, void*) __asm__("Fn_71002D7114");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj2D6C04 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
    u8 mPad31[0x3B];
    u32 mUnk6C;  // 0x6C
    u8 mPad70[0x90];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
};

void Fn_71002D6C04(Obj2D6C04* self) __asm__("Fn_71002D6C04");

// 0x71002D6C04
void Fn_71002D6C04(Obj2D6C04* self) {
    alignas(8) u8 loc18[0x8];
    self->mVtable = Vtable_7101784BB0;
    self->mUnk08 = 0;
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk10 = v0;
    ADD_REF_COUNT(v0);
    self->mUnk18 = 0;
    self->mUnk20 = FloatPair(0.0f, 1.0f);
    self->mUnk28 = FloatPair(1.0f, 1.0f);
    u32 v1 = self->mUnk30;
    self->mVtable = Vtable_7101784C10;
    self->mUnk30 = (u8)(v1 & 0xFEu);
    RawMemcpy((u8*)self + 0x34, kIdentity, 0x30);
    At<u64>(self, 0x64) = FloatPair(1.0f, 1.0f);
    self->mUnk6C = FloatBits(1.0f);
    RawMemset((u8*)self + 0x70, 0, 0x90);
    self->mUnk100 = 0xFFFFFFFF;
    self->mUnk108 = 0;
    self->mUnk110 = v0;
    ADD_REF_COUNT(v0);
    self->mUnk118 = 0;
    self->mUnk120 = v0;
    ADD_REF_COUNT(v0);
    new (loc18) Result(Fn_71002D6E30(0));
    u64 v2 = At<u64>(loc18, 0);
    At<u64>(loc18, 0) = 0;
    Fn_71002D6D70((u8*)self + 0x108, v2);
    u64 v3 = At<u64>(loc18, 0);
    if (v3 != 0) {
        At<u64>(loc18, 0) = 0;
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
    }
    new (loc18) Result(Fn_71002D6E30(1));
    u64 v6 = At<u64>(loc18, 0);
    At<u64>(loc18, 0) = 0;
    Fn_71002D6D70((u8*)self + 0x118, v6);
    u64 v7 = At<u64>(loc18, 0);
    if (v7 != 0) {
        At<u64>(loc18, 0) = 0;
        ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
    }
    Fn_71002D7114((u8*)self + 0x8, (u8*)self + 0x108);
}
