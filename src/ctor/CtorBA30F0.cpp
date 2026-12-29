// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gUseSlot[] __asm__("g_7101831E84") __attribute__((aligned(8)));
u64 RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjBA30F0 {
    u8 mPad00[0x7C];
    u16 mUnk7C;  // 0x7C
    u8 mUnk7E;  // 0x7E
    u8 mUnk7F;  // 0x7F
};

void InitBA30F0(ObjBA30F0* self, u8* a1);

// 0x7100BA30F0
void InitBA30F0(ObjBA30F0* self, u8* a1) {
    alignas(4) u8 locC[0x114];
    u32 last;
    if (At<u8>(gUseSlot, 0) != 0 && At<u8>(a1, 0xC) != 1) {
        At<u8>(a1, 0xC) = 1;
        At<u8>(a1, 0x5A4) = 1;
    }
    if (self->mUnk7F != 0) {
        if (At<u8>(a1, 0xA50) != 0) {
            RawMemcpy(locC, a1 + 0x9B0, 0x38);
            u32 value9E8 = At<u32>(a1, 0x9E8);
            u64 value9EC = (s64)(s32)At<u32>(a1, 0x9EC);
            At<u32>(locC, 0x38) = value9E8;
            At<u32>(locC, 0x3C) = (u32)value9EC;
            if ((u32)value9EC != 0) {
                u64 inner = value9EC + (value9EC << 1);
                u8* inner2 = (locC) + 0x40;
                u64 made = inner << 4;
                RawMemcpy(inner2, a1 + 0x9F0, made);
            } else {
                last = (u32)(u64)self;
            }
            u32 valueA50 = At<u16>(a1, 0xA50);  // count 5000
            u8* at7C = (u8*)self + 0x7C;  // count 5000
            asm volatile("" : "+r"(at7C));  // count 5000
            At<u16>(locC, 0xA0) = (u16)valueA50;  // count 5000
            u64 valueA54 = (s64)(s32)At<u32>(a1, 0xA54);  // count 5000
            At<u32>(locC, 0xA4) = (u32)valueA54;  // count 5000
            if ((u32)valueA54 != 0) {  // count 5000
                u8* inner3 = locC;
                asm volatile("" : "+r"(inner3));
                u8* inner4 = a1 + 0xA58;
                u64 made2 = valueA54 << 4;
                RawMemcpy(inner3 + 0xA8, inner4, made2);
            }
            u8* inner5 = (locC) + 0xE8;
            RawMemcpy(inner5, a1 + 0xA98, 0x2C);
            u32 first = At<u16>(at7C, 0);
            u32 value2 = At<u8>(at7C, 2);
            At<u32>(locC, 0x30) = 0;
            At<u16>(locC, 0x34) = (u16)first;
            At<u8>(locC, 0x36) = (u8)value2;
            u32 made3 = At<u32>(locC, 0) | 0x810;
            At<u32>(locC, 0) = made3;
            u64 constant = 0x100000001;
            asm("" : "+r"(constant));
            asm volatile("" : : : "memory");
            At<u64>(locC, 0x28) = 2;
            At<u64>(locC, 0x20) = constant;
            RenderDrawContext_ApplyStates(a1, locC);
        }
    } else {
        asm volatile("" : : : "memory");
    }
}
