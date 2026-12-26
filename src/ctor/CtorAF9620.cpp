// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71009614B4(void*, void*) __asm__("Fn_71009614B4");
void Fn_7100AF96A0(void*, u64) __asm__("Fn_7100AF96A0");

struct ObjAF9620 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg1_AF9620 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

u64 Fn_7100AF9620(ObjAF9620* self, Arg1_AF9620* a1) __asm__("Fn_7100AF9620");

// 0x7100AF9620
u64 Fn_7100AF9620(ObjAF9620* self, Arg1_AF9620* a1) {
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u32 m6;
    if ((s32)v0 >= (s32)v1) {
        u64 t2 = (u64)(s32)((v1 == 0) ? 4 : (v1 << 1));  // cold
        Fn_7100AF96A0(self, t2);  // cold
        m6 = self->mUnk00;  // cold
    } else {
        m6 = v0;
    }
    u64 v3 = self->mUnk08;
    self->mUnk00 = m6 + 1;
    u64 t4 = v3 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0x28u;
    u64 v4 = a1->mUnk00;
    u64 v5 = a1->mUnk08;
    u32 v6 = a1->mUnk10;
    At<u64>(t4, 0x20) = 0;
    At<u32>(t4, 0x10) = v6;
    At<u64>(t4, 0) = v4;
    At<u64>(t4, 0x8) = v5;
    At<u8>(t4, 0x18) = 0;
    return Fn_71009614B4((u8*)t4 + 0x18, (u8*)a1 + 0x18);
}
