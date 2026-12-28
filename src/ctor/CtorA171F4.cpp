// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017F4870[] __asm__("g_71017F4870");
void Fn_7100536AF0(void*, u64) __asm__("Fn_7100536AF0");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA171F4 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4C];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u16 mUnk80;  // 0x80
};

void Fn_7100A171F4(ObjA171F4* self, u64 a1) __asm__("Fn_7100A171F4");

// 0x7100A171F4
[[gnu::cold]] void Fn_7100A171F4(ObjA171F4* self, u64 a1) {
    Fn_7100536AF0(self, a1);
    self->mUnk18 = 0;
    self->mVtable = Vtable_71017F4870;
    u64 list = self->mUnk08;
    s32 count = At<s32>(list, 0x18);
    f32 sum;
    if (count == 0) {
        sum = 0.0f;  // cold
    } else {
        f32* it = At<f32*>(list, 0x20);
        f32* end = it + count;
        sum = 0.0f;
        do {
            sum += *it;
        } while (++it != end);
    }
    self->mUnk20 = sum;
    asm("" : "+w"(sum));
    self->mUnk24 = sum;
    self->mUnk28 = 0;
    RawMemset((u8*)self + 0x30, 0, 0x48);
    self->mUnk80 = 0;
    self->mUnk78 = 0xFFFFFFFF;
    At<u64>(self, 0x84) = 0xFFFFFFFFFFFFFFFF;
}
