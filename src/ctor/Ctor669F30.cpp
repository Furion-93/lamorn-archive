// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710066A02C(u64, void*) __asm__("Fn_710066A02C");
u64 Fn_710066A044(u64, u64) __asm__("Fn_710066A044");

struct Obj669F30 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
};

void Fn_7100669F30(Obj669F30* self, u64 a1) __asm__("Fn_7100669F30");

// 0x7100669F30
void Fn_7100669F30(Obj669F30* self, u64 a1) {
    if (self->mUnk84 != 0) {
        return;
    }
    u32 v1 = self->mUnk80;
    if ((u32)(v1 + 1) == 0) {
        return;
    }
    u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)v1 & 0x1FFFFull));
    u64 t2 = (u64)(t1) + 0x570160ull;
    u64 v2 = At<u64>(t2, 0);
    if (v2 == 0) {
        return;
    }
    if (At<u32>(v2, 0x18) != v1) {
        return;
    }
    if ((At<u8>(v2, 0x1C) & 6) != 2) {
        return;
    }
    u64 r0 = ((u64 (*)(u64))VtableEntry(v2, 0x10))(v2);
    if ((u32)r0 != 0xA1C91362u) {
        return;
    }
    self->mUnk84 = 1;
    u32 v8 = At<u32>(self->mUnk30, 0x8);
    if (v8 > 4) {
        return;
    }
    switch (v8) {  // cold
    case 3:
        {
            return;
        }
    case 0:
    case 4:
        {
            Fn_710066A02C(v2, self);
            Fn_710066A044(v2, a1);
            return;
        }
    case 1:
    case 2:
        {
            Fn_710066A02C(v2, self);
            return;
        }
    }
}
