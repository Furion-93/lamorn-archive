// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBAF2C0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 InitBAF2C0(ObjBAF2C0* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u8* a6, u8* a7);

// 0x7100BAF2C0
u64 InitBAF2C0(ObjBAF2C0* self, u8* a1, u8* a2, u64 a3, u8* a4, u8* a5, u8* a6, u8* a7) {
    alignas(16) u8 frame[0x10];
    u64 result;
    u8* inner = (u8*)self + 32;
    if (At<u64>(inner, 0) == 0) {
        u64 made = AllocArrayTagged(0x1010, (u8*)kAllocTag, 0);  // warm 1
        At<u64>(made, 0) = 0;  // warm 1
        At<u64>(made, 8) = 0;  // warm 1
        u64 table = At<u64>(inner, 0);  // warm 1
        At<u64>(made, 8) = table;  // warm 1
        if (table != 0) {  // warm 1
            At<u64>(table, 0) = made;  // cold
        }
        u64 inner2 = 1 + self->mUnk30;  // warm 1
        self->mUnk30 = inner2;  // warm 1
        if (self->mUnk20 == table) {  // warm 1
            At<u64>(inner, 0) = made;
        }
        if (self->mUnk28 == 0) {  // warm 10
            self->mUnk28 = made;
        }
    } else {
        asm volatile("" : : : "memory");  // count 400
    }
    u64 first = At<u64>(a2, 0);
    asm volatile("" : : : "memory");
    if (first != 0) {
        u64 first2 = At<u64>(a2, 0);  // count 200
        At<u64>(frame, 0) = first2;  // count 200
        At<u64>(frame, 8) = At<u64>(a2, 8);  // count 200
        result = ((u64 (*)(void*))At<u64>(a7, 0))(frame);  // count 200
        u64 first3 = At<u64>(frame, 0);  // count 200
        asm volatile("" : : : "memory");  // count 200
        if (first3 == 0) {  // count 200
            ((void (*)(void*, void*))At<u64>(a6, 0))(self, inner);  // cold
            result = ((u64 (*)(void*))At<u64>(a5, 0))(inner);  // cold
            At<u64>(frame, 0) = result;  // cold
            At<u64>(frame, 8) = a3;  // cold
            asm volatile("" : : : "memory");  // cold
        }
        u64 first4 = At<u64>(frame, 0);  // warm 10
        At<u64>(a2, 0) = first4;  // warm 10
        At<u64>(a2, 8) = At<u64>(frame, 8);  // warm 10
        asm volatile("" : : : "memory");  // warm 10
    } else {
        result = ((u64 (*)(void*))At<u64>(a4, 0))(inner);  // cold
        self->mUnk10 = result;  // cold
        self->mUnk18 = a3;  // cold
        self->mUnk00 = result;  // cold
        self->mUnk08 = a3;  // cold
    }
    u64 first5 = At<u64>(a2, 0);
    u64 inner3 = first5 + (At<u64>(a2, 8) << 5);
    u64 inner4 = inner3 + 16;
    At<u64>(inner4, 0) = 0;
    At<u64>(inner4, 0x10) = 0;
    At<u64>(inner4, 0x18) = 0;
    At<u64>(inner4, 8) = 0;
    At<u64>(inner4, 0) = At<u64>(a1, 0);
    u64 second = At<u64>(a1, 8);
    u64 third = At<u64>(a1, 0x10);
    At<u64>(inner4, 8) = second;
    At<u64>(inner4, 0x10) = third;
    u64 value18 = At<u64>(a1, 0x18);
    At<u64>(inner4, 0x18) = value18;
    if (value18 != 0) {
        At<u64>(inner4, 0) = inner4;  // cold
    }
    u32 inner5 = self->mUnk38 + 1;
    self->mUnk38 = inner5;
    return result;
}
