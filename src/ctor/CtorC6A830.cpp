// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71002C1F9C(u64, u64) __asm__("Fn_71002C1F9C");
void Fn_71002C1EE0(u64, u64) __asm__("Fn_71002C1EE0");
u64 Fn_71004F0778(u64, void*) __asm__("_Z25FunctorSmallVecPush4F0778P15FunctorSmallVecPK12ShapeFunctor");

extern u8 G_71010D2D44[] __asm__("g_71010D2D44");

struct ObjC6A830 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x24];
    u64 mUnk40;  // 0x40
};

u32 Fn_7100C6A830(ObjC6A830* self, u8* a1) __asm__("_Z10InitC6A830P9ObjC6A830Ph");

[[gnu::always_inline]] inline u64 Masked(u64 index) {
    asm volatile("" : "+r"(index));
    return index;
}

// 0x7100C6A830
u32 Fn_7100C6A830(ObjC6A830* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 other;
    u32 field18 = self->mUnk18;
    u8* inner = a1 + 0x570000;
    u8* inner2 = inner + 0x160;
    u64 bits = (u64)field18 & 0x1FFFF;
    asm volatile("" : "+r"(bits));
    u64 made = bits << 4;
    u64 inner3 = At<u64>((inner2 + made), 0);
    u64 table = At<u64>(inner3, 0);
    u64 copy = inner3;
    u64 method = At<u64>(table, 0x10);
    u64 result = ((u64 (*)(u64, void*))method)(copy, a1);
    u32 valueE4 = At<u32>(inner3, 0xE4);
    if (valueE4 != -1 && (other = At<u64>(inner2 + (Masked(valueE4 & 0x1FFFF) << 4), 0)) != 0 &&
        At<u32>(other, 0x18) == valueE4 && (At<u8>(other, 0x1C) & 6) == 2) {
        u64 table2 = At<u64>(other, 0);
        u64 copy2 = other;
        u64 method2 = At<u64>(table2, 0x10);
        result = ((u64 (*)(u64))method2)(copy2);
        u32 constant = 0x8BB84EB1;
        if ((u32)result == constant) {
            u8* callback = (u8*)G_71010D2D44;
            asm volatile("" : "+r"(callback));
            At<u64>(frame, 0) = (u64)self;
            At<u64>(frame, 8) = (u64)callback;
            u32 value27C = At<u8>(other, 0x27C);
            u64 inner4 = other + 0x278;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            if (value27C == 0) {
                u32 first = At<u32>(inner4, 0);
                if (first == 10) {
                    u32 constant2 = 0x14;  // cold
                    u64 copy3 = inner4;  // cold
                    Fn_71002C1F9C(copy3, constant2);  // cold
                }
            } else {
                u64 inner5 = other + 0x3C8;  // cold
                u32 constant3 = 1;  // cold
                Fn_71002C1EE0(inner5, constant3);  // cold
                u64 value3D0 = At<u64>(other, 0x3D0);  // cold
                At<u64>(other, 0x3D8) = value3D0;  // cold
            }
            u8* inner6 = frame;
            u64 copy4 = inner4;
            result = Fn_71004F0778(copy4, inner6);
        }
    }
    return result;
}
