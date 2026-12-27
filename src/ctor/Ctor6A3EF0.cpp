// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71006A3B3C(void*) __asm__("Fn_71006A3B3C");
void Fn_71006A3FD4(void*, void*) __asm__("Fn_71006A3FD4");
u64 Fn_71006A4030(void*) __asm__("Fn_71006A4030");

struct Obj6A3EF0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71006A3EF0(Obj6A3EF0* self, u64 a1, u64 a2) __asm__("Fn_71006A3EF0");

// 0x71006A3EF0
[[gnu::cold]] u64 Fn_71006A3EF0(Obj6A3EF0* self, u64 a1, u64 a2) {
    s64 idx = ((s64)a1 - (s64)self->mUnk08) / 0x38;
    s32 n = self->mUnk00;
    u32 cap = self->mUnk04;
    if (((u32)n + 1) > cap) {
        Fn_71006A4030(self);
    }
    for (s64 j = n - idx - 1; j >= 0; --j) {  // count 191
        u8* p = (u8*)&At<Words<0x38>*>(self, 0x8)[idx + j];  // count 191
        Fn_71006A3FD4(p + 0x38, p);  // count 191
        Fn_71006A3B3C(&At<Words<0x38>*>(self, 0x8)[idx + j]);  // count 191
    }
    Fn_71006A3FD4(&At<Words<0x38>*>(self, 0x8)[idx], (void*)a2);
    self->mUnk00 += 1;
    return (u64)&At<Words<0x38>*>(self, 0x8)[idx];
}
