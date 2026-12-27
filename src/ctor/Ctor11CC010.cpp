// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"

void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
void Fn_71006465A0(void*, void*) __asm__("Fn_71006465A0");

struct Obj11CC010 {
    u8 mPad00[0x50];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    u8 mUnk6C;  // 0x6C
};

struct Arg1_11CC010 {
    u8 mPad00[0x50];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    u8 mUnk6C;  // 0x6C
};

void Fn_71011CC010(Obj11CC010* self, Arg1_11CC010* a1) __asm__("Fn_71011CC010");

// 0x71011CC010
void Fn_71011CC010(Obj11CC010* self, Arg1_11CC010* a1) {
    Fn_71005F2330(a1, self);
    Fn_71006465A0(Opaque((u8*)a1 + 0x30), (u8*)self + 0x30);
    u32 v0 = self->mUnk60;
    u64 v2 = self->mUnk58;
    u64 v1 = self->mUnk50;
    a1->mUnk60 = v0;
    a1->mUnk50 = v1;
    a1->mUnk58 = v2;
    a1->mUnk64 = self->mUnk64;
    a1->mUnk68 = self->mUnk68;
    a1->mUnk6C = (u8)self->mUnk6C;
}
