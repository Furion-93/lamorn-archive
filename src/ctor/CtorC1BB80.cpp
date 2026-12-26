// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100364550(u64, u64, u64) __asm__("Fn_7100364550");
void Fn_71006BE930(u64, void*) __asm__("Fn_71006BE930");

struct ObjC1BB80 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x244];
    u8 mUnk290;  // 0x290
};

void InitC1BB80(ObjC1BB80* self, u64 a1, u64 a2);

// 0x7100C1BB80
void InitC1BB80(ObjC1BB80* self, u64 a1, u64 a2) {
    alignas(8) u8 loc0[8];
    alignas(4) u8 locC[4];
    u32 v0 = self->mUnk290;
    At<u32>(locC, 0) = (u32)a2;
    if (v0 != 0) {
        u32 v2 = At<u8>(self->mUnk30, 0x4E);  // cold
        u64 m4;  // cold
        if (v2 != 0) {  // cold
            u32 v3 = self->mUnk48;  // cold
            At<void*>(loc0, 0) = self;  // cold
            u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)v3 & 0x1FFFFull));  // cold
            u64 t2 = (u64)(t1) + 0x570160ull;  // cold
            u64 v4 = At<u64>(t2, 0);  // cold
            ((void (*)(u64))VtableEntry(v4, 0x10))(v4);  // cold
            Fn_7100364550(v4, a1, 1);  // cold
            Fn_71006BE930(v4, locC);  // cold
            m4 = At<u64>(loc0, 0);  // cold
        } else {  // cold
            m4 = (u64)self;
        }
        At<u32>(m4, 0x280) = 0;  // cold
        At<u8>(m4, 0x28F) = 0;  // cold
    }
}
