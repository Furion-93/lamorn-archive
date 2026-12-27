// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
void Fn_7100083558(void*, void*, u64, void*, void*) __asm__("Fn_7100083558");
u64 Fn_7100683414(void*, void*, u64) __asm__("Fn_7100683414");
void Fn_7100683434(u64, void*, u64) __asm__("Fn_7100683434");
u64 Fn_7100704660(void*, u64) __asm__("Fn_7100704660");
u64 Free(u64) __asm__("_Z4FreePv");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");

struct Obj683350 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init683350(Obj683350* self, u8* a1);

// 0x7100683350
[[gnu::cold]] u64 Init683350(Obj683350* self, u8* a1) {
    alignas(16) u8 loc10[0x10];
    alignas(8) u8 loc8[0x8];
    alignas(8) u8 loc0[0x8];
    GuidRefOwner_ResolveHandles(self, a1);
    u64 r1 = Fn_7100683414(self, (u8*)a1 + 0x38, 0xDF564458);
    u64 m28;
    if ((((u32)r1 >> 0) & 1) != 0) {
        At<u64>(loc10, 0x8) = 0;  // cold
        At<u64>(loc10, 0x0) = 0;  // cold
        At<void*>(loc8, 0x0) = G_7101809EB8;  // cold
        Fn_7100083558(self, (u8*)a1 + 0x38, 0xDF564458, loc8, loc10);  // cold
        u64 v0 = At<u64>(loc10, 0x8);  // cold
        u64 v1 = (u64)(s32)At<u32>(loc10, 0x0);  // cold
        u64 m22;  // cold
        if ((u32)v1 == 0) {  // cold
            m22 = v0;
        } else {
            u64 t0 = v1 << 2;
            u32* l0 = (u32*)(v0);
            u32* e0 = l0 + v1;  // cold
            for (; l0 != e0; ++l0) {  // cold
                u64 r3 = Fn_7100704660(a1, (u64)At<u32>(l0, 0));  // cold
                if (r3 != 0) {  // cold
                    Fn_7100683434(r3, a1, self->mUnk20);  // cold
                }
            }
            m22 = At<u64>(loc10, 0x8);  // cold
        }
        u64 r5 = Free(m22);  // cold
        m28 = r5;  // cold
    } else {
        m28 = r1;
    }
    return m28;
}
