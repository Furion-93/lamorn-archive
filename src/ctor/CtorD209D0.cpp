// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");
void DestroySharedPtrSmallArray(void*) __asm__("_Z26DestroySharedPtrSmallArrayP19SharedPtrSmallArray");

struct ObjD209D0 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x68];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x84];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
};

u64 Fn_7100D209D0(ObjD209D0* self) __asm__("Fn_7100D209D0");

// 0x7100D209D0
u64 Fn_7100D209D0(ObjD209D0* self) {
    u64 v1 = self->mUnk140;
    if (self->mUnkB8 != 0 && v1 != 0) {
        u64 e = (u64)self + 0x13C;
        u64 s = (u64)self + 0xBC;
        u64 v2 = self->mUnk148;
        u64 l0 = v1;
        do {
            l0 += 0x10;
            asm("" : "+r"(l0));
            if (l0 == e)
                l0 = s;
        } while (l0 != v2);
    }
    DestroySharedPtrSmallArray((u8*)self + 0x80);
    u64 v3 = self->mUnk48;
    if (v3 != 0) {
        ((void (*)(u64, void*))VtableEntry(v3, 0x8))(v3, (u8*)self + 0x40);
    }
    self->mUnk48 = 0;
    return Fn_71002ED5C4(self);
}
