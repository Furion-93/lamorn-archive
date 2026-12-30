// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

// keeps the mask apart from the shift behind it
[[gnu::always_inline]] inline u64 Masked(u64 index) {
    asm volatile("" : "+r"(index));
    return index;
}

struct Obj497FB4 {
    u8 mPad00[0xC0];
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    u8 mPadC8[0x20];
    u8 mUnkE8;  // 0xE8
    u8 mPadE9[0x1];
    u8 mUnkEA;  // 0xEA
};

void Init497FB4(Obj497FB4* self, u8* a1, u8* a2);

// 0x7100497FB4
[[gnu::cold]] void Init497FB4(Obj497FB4* self, u8* a1, u8* a2) {
    u32 value140;
    u64 bits;
    u64 table = At<u64>(a2, 0);
    u8* copy = (u8*)a2;
    u64 method = At<u64>(table, 0x70);
    u64 made = ((u64 (*)(void*, void*, void*))method)(copy, a1, a2);
    u64 constant = 0x6F02B8;
    u64 inner = At<u64>(((u8*)a1 + constant), 0x0);
    if (((inner != 0 && (value140 = At<u32>(made, 0x140)) != (u32)-1) && (bits =
        At<u64>((inner + ((Masked((u64)value140 & 0x7FF)) << 3)), 0x10)) != 0) && At<u32>(bits, 0) == value140) {
        u32 fieldE8 = self->mUnkE8;
        if (fieldE8 != 0 && self->mUnkEA != 0) {
            f32 value114 = At<f32>(bits, 0x114);
            f32 made2 = __builtin_fabsf(value114);
            f32 made3 = 9.99999975e-06f;
            if (!(made2 < made3)) {
                u64 value18 = At<u64>(bits, 0x18);  // cold
                At<u32>(bits, 0x114) = 0;  // cold
                u64 made4 = value18 | 0x40000;  // cold
                At<u64>(bits, 0x18) = made4;  // cold
            }
            f32 value118 = At<f32>(bits, 0x118);
            f32 made5 = -1.0f;
            f32 inner2 = value118 + made5;
            f32 made6 = __builtin_fabsf(inner2);
            if (!(made6 < made3)) {
                u32 constant2 = 0x3F800000;
                At<u32>(bits, 0x118) = constant2;  // count 100
                u64 value182 = At<u64>(bits, 0x18);  // count 100
                u64 made7 = value182 | 0x80000;  // count 100
                At<u64>(bits, 0x18) = made7;  // count 100
            }
        } else {
            f32 fieldC0 = self->mUnkC0;  // cold
            f32 value1142 = At<f32>(bits, 0x114);  // cold
            f32 made8 = 9.99999975e-06f;
            f32 made9 = __builtin_fabsf(value1142 - fieldC0);  // cold
            if (!(made9 < made8)) {  // cold
                u64 value183 = At<u64>(bits, 0x18);  // cold
                At<f32>(bits, 0x114) = fieldC0;  // cold
                u64 made10 = value183 | 0x40000;  // cold
                At<u64>(bits, 0x18) = made10;  // cold
            } else {
                asm volatile("" : : : "memory");
            }
            f32 fieldC4 = self->mUnkC4;  // cold
            f32 value1182 = At<f32>(bits, 0x118);  // cold
            f32 made11 = __builtin_fabsf(value1182 - fieldC4);  // cold
            if (!(made11 < made8)) {  // cold
                At<f32>(bits, 0x118) = fieldC4;
                u64 value184 = At<u64>(bits, 0x18);
                u64 made12 = value184 | 0x80000;
                At<u64>(bits, 0x18) = made12;
            }
        }
    }
}
