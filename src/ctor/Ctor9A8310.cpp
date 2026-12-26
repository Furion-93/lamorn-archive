// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

void Fn_7100348264(u64, void*, u64) __asm__("Fn_7100348264");
void Fn_7100364550(u64, void*, u32) __asm__("Fn_7100364550");
u64 Fn_71006BE930(u64, void*) __asm__("Fn_71006BE930");
f32 Fn_71009A83F0(void*, void*) __asm__("Fn_71009A83F0");

struct Obj9A8310 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x40];
    u32 mUnk94;  // 0x94
};

void Fn_71009A8310(Obj9A8310* self, u8* a1) __asm__("Fn_71009A8310");

// 0x71009A8310
void Fn_71009A8310(Obj9A8310* self, u8* a1) {
    alignas(4) u8 locC[4];
    u32 v0 = self->mUnk50;
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v0 & 0x1FFFFull)];
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
    Fn_7100364550(v1, a1, 0);
    Fn_7100348264(v1, a1, 2);
    f32 r3 = Fn_71009A83F0(self, a1);
    u64 v4 = self->mUnk30;
    f32 v5 = At<f32>(v4, 0x1C);
    if (!(!(r3 <= (v5 * v5)))) {
        Fn_7100364550(v1, a1, 1);
        u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk48 & 0x1FFFFull)];
        u64 v7 = At<u64>(t6, 0);
        u64 v8 = At<u64>(v7, 0);
        ((void (*)(u64))At<u64>(v8, 0x10))(v7);
        At<u32>(locC, 0) = At<u32>(v7, 0x120);
        Fn_71006BE930(v1, locC);
    }
    self->mUnk94 = 0;
}
