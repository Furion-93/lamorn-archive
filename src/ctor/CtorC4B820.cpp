// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");

struct ObjC4B820 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

void InitC4B820(ObjC4B820* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100C4B820
void InitC4B820(ObjC4B820* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 value40 = At<u32>(a2, 0x40);
    if ((s32)value40 <= 0x49435455) {
        if (value40 == 0x49434D50) {
            u32 made = At<u8>(self, 0x1C);
            u32 bits = 248 & made;
            At<u8>(self, 0x1C) = (u8)(made & 0xFFFFFFF7);
            u64 made2 = At<u64>(self, 0x20);
            if (made2 == (u64)(self)) {
                At<u8>(self, 0x1C) = (u8)(made & 0xFFFFFFE7);
            }
            if (bits != 216) {
                return;
            }
            u64 made3 = At<u64>(self, 0);  // cold
            ((void (*)(void*, u64, void*))At<u64>(made3, 0x38))(self, a1, a2);  // cold
            return;  // cold
        }
        if (value40 != 0x41434D50) {
            if (value40 == 0x41435456) {  // cold
                HandleACTV(self);
                return;
            }
            Fn_710042FD18(self);
            return;
        }
        u32 made4 = At<u8>(self, 0x1C);
        u32 bits2 = made4 & 248;
        u64 made5 = At<u64>(self, 0x20);
        u32 value = 8 | made4;
        At<u8>(self, 0x1C) = (u8)value;
        if (made5 == (u64)(self)) {
            value = 24 | made4;
            At<u8>(self, 0x1C) = (u8)value;
            asm volatile("" : : : "memory");
        }
        u32 bits3 = 248 & value;
        asm("" : "+r"(bits3));
        u32 made6 = (bits2 == 216);
        asm volatile("" : "+r"(made6));
        if (made6 != ((bits3 == 216))) {
            u64 made7 = At<u64>(self, 0);
            ((void (*)(void*, u64, void*))At<u64>(made7, 0x38))(self, a1, a2);
            return;
        }
        return;
    }
    if (value40 != 0x5844454C) {
        if (value40 == 0x49435456) {  // cold
            HandleICTV(self);
            return;
        }
        Fn_710042FD18(self);
        return;
    }
    u64 made8 = At<u64>(self, 0x20);
    u64 made9 = At<u64>(At<u64>(made8, 0x90), 0x88);
    u64 made10 = At<u64>(At<u64>(made9, 0x38), 0x10);
    u64 method = At<u64>(At<u64>(made10, 0), 0x38);
    ((void (*)(u64, void*))method)(made10, self);
}
