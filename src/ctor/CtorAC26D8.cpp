// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100AC27C0(void*, void*) __asm__("Fn_7100AC27C0");
u64 Fn_7100AC28D0(void*) __asm__("Fn_7100AC28D0");
u64 DestroyDtor6D5B40(void*) __asm__("_ZN2b510Dtor6D5B40D1Ev");

struct ObjAC26D8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100AC26D8(ObjAC26D8* self, u64 a1, u64 a2) __asm__("Fn_7100AC26D8");

// 0x7100AC26D8
[[gnu::cold]] u64 Fn_7100AC26D8(ObjAC26D8* self, u64 a1, u64 a2) {  // hot
    s64 idx = ((s64)a1 - (s64)self->mUnk08) / 0x118;
    s32 n = self->mUnk00;
    u32 cap = self->mUnk04;
    if (((u32)n + 1) > cap) {
        Fn_7100AC28D0(self);  // count 197
    }
    for (s64 j = n - idx - 1; j >= 0; --j) {  // cold
        Words<0x118>* p = &At<Words<0x118>*>(self, 0x8)[idx + j];  // cold
        Fn_7100AC27C0((p + 1), p);  // cold
        DestroyDtor6D5B40(&At<Words<0x118>*>(self, 0x8)[idx + j]);  // cold
    }
    Fn_7100AC27C0(&At<Words<0x118>*>(self, 0x8)[idx], (void*)a2);
    self->mUnk00 += 1;
    return (u64)&At<Words<0x118>*>(self, 0x8)[idx];
}
