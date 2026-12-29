// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
extern u8 Vtable_7101813FA0[] __asm__("g_7101813FA0");
Result Fn_71007B1B58(void*) __asm__("Fn_71007B1B58");
void Fn_71008DFBF8(void*, u64) __asm__("Fn_71008DFBF8");

struct Obj12B1320 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x8];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x24];
    u16 mUnk78;  // 0x78
    u8 mUnk7A;  // 0x7A
};

void Fn_71012B1320(Obj12B1320* self, u64 a1) __asm__("Fn_71012B1320");

// 0x71012B1320
void Fn_71012B1320(Obj12B1320* self, u64 a1) {
    Fn_71008DFBF8(self, a1);
    u8* data = (u8*)G_71013BFA94;
    asm volatile("" : "+r"(data));
    self->mUnk38 = 0;
    u8* vtable = (u8*)Vtable_7101813FA0;
    asm volatile("" : "+r"(vtable));
    self->mVtable = vtable;
    u64 first = At<u64>(data, 0);
    u32 second = At<u32>(data, 0x8);
    self->mUnk50 = 0;
    asm volatile("" : : : "memory");
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    At<u64>(self, 0x3C) = first;
    asm volatile("" : : : "memory");
    u8* inner = (u8*)self->mUnk08 + 0x48;
    asm volatile("" : "+r"(inner));
    asm volatile("" : : : "memory");
    self->mUnk44 = second;
    asm volatile("" : : : "memory");
    self->mUnk48 = 0x41F00000;
    self->mUnk28 = 0;
    self->mUnk30 = 0;
    new ((u8*)self + 0x58) Result(Fn_71007B1B58(inner));
    u8* at68 = (u8*)self + 0x68;
    u8* inner2 = (u8*)self->mUnk08 + 0x58;
    new (at68) Result(Fn_71007B1B58(inner2));
    self->mUnk78 = 0;
    self->mUnk7A = 0;
}
