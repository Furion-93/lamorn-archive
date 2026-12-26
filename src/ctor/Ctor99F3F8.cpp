// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_710099F3F8(u64) __asm__("Fn_710099F3F8");
void Fn_71011DFC64(void*) __asm__("Fn_71011DFC64");

struct Obj99F3F8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Get99F3F8(Obj99F3F8* self);

// 0x710099F3F8
u64 Get99F3F8(Obj99F3F8* self) {
    u64 v0 = self->mUnk00;
    if (v0 != 0) {
        Fn_710099F3F8(v0);
    }
    u64 v1 = self->mUnk08;
    if (v1 != 0) {
        Fn_710099F3F8(v1);
    }
    Fn_71011DFC64((u8*)self + 0x1C);
    u8* v2 = At<u8*>(G_710182C348, 0x10);
    u64 v4 = At<u64>(v2 + (u64)((((u64)self - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);
    u64 t4 = (v4 == 0) ? G_710182C368 : v4;
    if (t4 == 0) {
        return t4;
    }
    u64 v7 = At<u64>(At<u64>(t4, 0), 0x30);
    return ((u64 (*)(u64, void*, u64))v7)(t4, self, v7);
}
