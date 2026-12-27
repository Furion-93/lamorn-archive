// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100609CD0(void*) __asm__("Fn_7100609CD0");
void Fn_7100609EF0(void*, void*) __asm__("Fn_7100609EF0");
u64 Fn_7100A4E0F0(void*) __asm__("Fn_7100A4E0F0");

struct ObjA4DC50 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100A4DC50(ObjA4DC50* self, u64 a1, u64 a2) __asm__("Fn_7100A4DC50");

// 0x7100A4DC50
[[gnu::cold]] u64 Fn_7100A4DC50(ObjA4DC50* self, u64 a1, u64 a2) {  // hot
    s64 idx = ((s64)a1 - (s64)self->mUnk08) / 0xF8;
    s32 n = self->mUnk00;
    u32 cap = self->mUnk04;
    if (((u32)n + 1) > cap) {
        Fn_7100A4E0F0(self);  // count 197
    }
    for (s64 j = n - idx - 1; j >= 0; --j) {
        u8* p = (u8*)&At<Words<0xF8>*>(self, 0x8)[idx + j];
        Fn_7100609EF0(p + 0xF8, p);
        Fn_7100609CD0(&At<Words<0xF8>*>(self, 0x8)[idx + j]);
    }
    Fn_7100609EF0(&At<Words<0xF8>*>(self, 0x8)[idx], (void*)a2);
    self->mUnk00 += 1;
    return (u64)&At<Words<0xF8>*>(self, 0x8)[idx];
}
