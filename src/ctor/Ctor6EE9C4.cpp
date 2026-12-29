// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj6EE9C4 {
    u8 mPad00[0xC0];
    u32 mUnkC0;  // 0xC0
};

u32 Fn_71006EE9C4(Obj6EE9C4* self, u64 a1, u8* a2) __asm__("Fn_71006EE9C4");

// 0x71006EE9C4
u32 Fn_71006EE9C4(Obj6EE9C4* self, u64 a1, u8* a2) {
    u32 result;
    u32 value;
    u32 value2;
    u32 last;
    u32 fieldC0 = self->mUnkC0;
    if (fieldC0 != -1) {
        u64 bits = (u64)fieldC0 & 0x1FFFF;
        asm("" : "+r"(bits));
        u64 constant = 0x570160;
        asm("" : "+r"(constant));
        u64 inner = a1 + (bits << 4);
        asm("" : "+r"(inner));
        u64 inner2 = At<u64>((inner + constant), 0);
        if ((inner2 != 0 && At<u32>(inner2, 0x18) == fieldC0) && (At<u8>(inner2, 0x1C) & 6) == 2) {
            u64 method = At<u64>(At<u64>(inner2, 0), 0x10);  // count 5000
            u64 made2 = ((u64 (*)(u64, u64, void*))method)(inner2, a1, a2);  // count 5000
            if ((u32)made2 == 0xF29B7124) {  // count 5000
                result = At<u32>(inner2, 0x164);  // count 5000
                u64 inner3 = inner2 + 0x110;  // count 5000
                asm volatile("" : "+r"(inner3));  // count 5000
                if (inner3 != (u64)a2) {  // count 5000
                    if (At<u8>(inner2, 0x11C) == 0) {
                        value = 0;
                        asm volatile("" : "+r"(value));
                        At<u8>(a2, 0xC) = (u8)value;
                    } else {
                        u32 second = At<u32>(inner3, 8);  // count 200
                        At<u64>(a2, 0) = At<u64>(inner3, 0);  // count 200
                        At<u32>(a2, 8) = second;  // count 200
                        if (At<u8>(a2, 0xC) == 0) {  // count 200
                            value = 1;
                            At<u8>(a2, 0xC) = (u8)value;
                        }
                    }
                } else {
                    last = (u32)(u64)self;  // count 50
                }
                if (result == -1) {
                    result = At<u32>(inner2, 0x124);  // count 5000
                    u64 inner4 = inner2 + 192;  // count 5000
                    asm volatile("" : "+r"(inner4));  // count 5000
                    if (inner4 != (u64)a2) {  // count 5000
                        if (At<u8>(inner2, 0xCC) == 0) {
                            value2 = 0;
                            asm("" : "+r"(value2));
                            At<u8>(a2, 0xC) = (u8)value2;
                        } else {
                            u32 second2 = At<u32>(inner4, 8);  // count 400
                            At<u64>(a2, 0) = At<u64>(inner4, 0);  // count 400
                            At<u32>(a2, 8) = second2;  // count 400
                            if (At<u8>(a2, 0xC) == 0) {  // count 400
                                value2 = 1;
                                At<u8>(a2, 0xC) = (u8)value2;
                            }
                        }
                    } else {
                        last = (u32)(u64)self;
                    }
                }
            } else {
                result = 0xFFFFFFFF;
            }
        } else {
            result = 0xFFFFFFFF;
        }
        return result;
    }
    return 0xFFFFFFFF;
}
