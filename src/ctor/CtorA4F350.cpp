// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FindSender(void*) __asm__("Fn_71000D2F10");
void Fn_71000D3134(u64, void*, u64) __asm__("Fn_71000D3134");
void Fn_71001276C0(void*, void*, u64, void*) __asm__("Fn_71001276C0");
void Fn_7100A4F434(void*, u64) __asm__("Fn_7100A4F434");
void Fn_7100A4F4C4(void*, void*) __asm__("Fn_7100A4F4C4");
void Free(u64) __asm__("_Z4FreePv");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

extern u8 G_7101335858[] __asm__("Fn_7101335858");

struct ObjA4F350 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void InitA4F350(ObjA4F350* self, u8* a1);

// 0x7100A4F350
void InitA4F350(ObjA4F350* self, u8* a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 value;
    GuidRefOwner_ResolveHandles(self, a1);
    At<u64>(loc10, 0) = 0;
    At<u64>(loc10, 8) = 0;
    Fn_71001276C0(self, a1 + 0x38, 0x87365F3A, loc10);
    Fn_7100A4F434((u8*)self + 0x38, (s64)(s32)At<u32>(loc10, 0));
    u64 at = At<u64>(loc10, 8);
    if (At<u32>(loc10, 0) == 0) {
        asm volatile("" : : : "memory");
        value = at;
    } else {
        u8* copy = (u8*)G_7101335858;
        for (;;) {
            u32 first = At<u32>(at, 0);
            At<u64>(loc0, 0) = (u64)self;
            At<u32>(loc0, 8) = first;
            Fn_7100A4F4C4((u8*)self + 0x38, loc0);
            u64 made = ((u64 (*)(void*, u32))FindSender)(a1, At<u32>(at, 0));
            if (made != 0) {
                u64 field40 = self->mUnk40;
                At<u64>(loc0, 0) = (u64)copy;
                u64 field38 = (s64)(s32)self->mUnk38;
                u64 inner = field40 + (field38 << 4);
                Fn_71000D3134(made, loc0, inner - 16);
            }
            value = At<u64>(loc10, 8);
            at = at + 4;
            u64 inner2 = value + (((s64)(s32)At<u32>(loc10, 0)) << 2);
            if (at == inner2) {
                break;
            }
        }
    }
    Free(value);  // count 100000
}
