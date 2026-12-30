// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjEFEA8C {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

void InitEFEA8C(ObjEFEA8C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100EFEA8C
void InitEFEA8C(ObjEFEA8C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 value40 = At<u32>(a2, 0x40);
    u32 constant = FloatBits(799956.9375f);
    asm volatile("" : "+r"(constant));
    asm volatile("" : : : "memory");
    if ((s32)value40 > (s32)constant) {
        if (value40 == 0x49434D50) {
            u32 made = At<u8>(self, 0x1C);  // warm 10
            u32 bits = made & 248;  // warm 10
            At<u8>(self, 0x1C) = (u8)(made & 0xFFFFFFF7);  // warm 10
            u64 made2 = At<u64>(self, 0x20);  // warm 10
            if (made2 == (u64)(self)) {  // warm 10
                At<u8>(self, 0x1C) = (u8)(made & 0xFFFFFFE7);
            }
            if (bits != 216) {  // cold
                return;
            }
            u64 made3 = At<u64>(self, 0);  // warm 10
            ((void (*)(void*, u64, void*))At<u64>(made3, 0x38))(self, a1, a2);  // warm 10
            return;  // warm 10
        }
        u32 constant2 = FloatBits(800069.375f);
        asm("" : "+r"(constant2));
        if (value40 == constant2) {
            u64 made4 = At<u64>(self, 0);
            ((void (*)(void*, u64, void*))At<u64>(made4, 0x38))(self, a1, a2);
            return;
        }
        if (value40 == 0x5844454C) {
            u64 made5 = At<u64>(self, 0x20);
            u64 made6 = At<u64>(At<u64>(made5, 0x90), 0x88);
            u64 made7 = At<u64>(At<u64>(made6, 0x38), 0x290);
            u64 method = At<u64>(At<u64>(made7, 0), 0x38);
            ((void (*)(u64, void*))method)(made7, self);
            return;
        }
        return;
    }
    if (value40 == 0x41434D50) {
        u32 made9 = At<u8>(self, 0x1C);  // cold
        u32 bits2 = made9 & 248;  // cold
        u64 made10 = At<u64>(self, 0x20);  // cold
        u32 value = made9 | 8;  // cold
        At<u8>(self, 0x1C) = (u8)value;  // cold
        if (made10 == (u64)(self)) {  // cold
            value = made9 | 24;
            asm volatile("" : : : "memory");
            At<u8>(self, 0x1C) = (u8)value;
        }
        u32 bits3 = value & 248;  // cold
        u32 made11 = (bits2 == 216);  // cold
        asm("" : "+r"(made11));  // cold
        u32 copy = bits3;  // cold
        asm("" : "+r"(copy));  // cold
        if (made11 != ((copy == 216))) {  // cold
            u64 made12 = At<u64>(self, 0);
            ((void (*)(void*, u64, void*))At<u64>(made12, 0x38))(self, a1, a2);
            return;
        }
        return;
    }
    u32 constant3 = FloatBits(12.20809f);
    asm volatile("" : "+r"(constant3));
    if (value40 == constant3) {
        u64 made13 = At<u64>(self, 0);
        ((void (*)(void*, u64, void*))At<u64>(made13, 0x38))(self, a1, a2);
        return;
    }
}
