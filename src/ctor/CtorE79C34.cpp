// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE79C34 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
};

void Fn_7100E79C34(ObjE79C34* self, u8* a1, u64 a2) __asm__("Fn_7100E79C34");

// 0x7100E79C34
void Fn_7100E79C34(ObjE79C34* self, u8* a1, u64 a2) {
    u64 value5;
    u64 value2;
    u64 value4;
    u64 value;
    u64 value3;
    if (((u32)a2 & 1) == 0) {
        u64 first = At<u64>(a1, 0);
        value = first - At<u64>(a1, 8);
        u64 value18 = At<u64>(a1, 0x18);
        asm volatile("" : : : "memory");
        value2 = first - value18;
        value3 = first - At<u64>(a1, 0x28);
        asm("" : "+r"(value3));
        value4 = first - At<u64>(a1, 0x38);
        value5 = first - At<u64>(a1, 0x48);
    } else {
        value = 0;  // cold
        asm volatile("" : "+r"(value));  // cold
        value3 = 0;  // cold
        value2 = 0;  // cold
        asm volatile("" : "+r"(value2));  // cold
        value4 = 0;  // cold
        asm volatile("" : : : "memory");  // cold
        value5 = 0;  // cold
    }
    u64 field08 = self->mUnk08;
    u64 field10 = self->mUnk10;
    u64 picked = field08 < (u64)value ? 0 : (field08 - value);
    u64 field18 = self->mUnk18;
    asm volatile("" : "+r"(field18));
    self->mUnk08 = picked;
    u64 third = At<u64>(a1, 0x10);
    asm volatile("" : : : "memory");
    u64 picked2 = third > (u64)field10 ? third : field10;
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    u64 made = field18 - value2;
    asm("" : "+r"(made));
    u64 picked3 = field18 < (u64)value2 ? 0 : made;
    asm volatile("" : "+r"(picked3));
    self->mUnk10 = picked2;
    self->mUnk18 = picked3;
    u32 value20 = At<u32>(a1, 0x20);
    u32 field20 = self->mUnk20;
    self->mUnk20 = field20 + value20;
    u32 value24 = At<u32>(a1, 0x24);
    u32 held = self->mUnk24;
    asm("" : "+r"(held));
    u32 inner = value24 + held;
    asm volatile("" : "+r"(inner));
    asm volatile("" : : : "memory");
    self->mUnk24 = inner;
    asm volatile("" : : : "memory");
    u64 field28 = self->mUnk28;
    u64 made2 = field28 - value3;
    asm volatile("" : "+r"(made2));
    asm volatile("" : : : "memory");
    u32 field30 = self->mUnk30;
    u32 field34 = self->mUnk34;
    asm volatile("" : : : "memory");
    u64 picked4 = field28 < (u64)value3 ? 0 : made2;
    asm volatile("" : : : "memory");
    self->mUnk28 = picked4;
    u32 held2 = field30;
    asm volatile("" : "+r"(held2));
    u64 held3 = At<u32>(a1, 0x30);
    asm volatile("" : "+r"(held3));
    asm volatile("" : : : "memory");
    self->mUnk30 = held2 + held3;
    asm volatile("" : : : "memory");
    u32 value34 = At<u32>(a1, 0x34);
    asm("" : "+r"(value34));
    u32 held4 = field34;
    asm volatile("" : "+r"(held4));
    asm volatile("" : : : "memory");
    self->mUnk34 = value34 + held4;
    u64 field38 = self->mUnk38;
    asm volatile("" : : : "memory");
    u64 made3 = field38 - value4;
    asm("" : "+r"(made3));
    asm volatile("" : : : "memory");
    u32 field40 = self->mUnk40;
    u32 field44 = self->mUnk44;
    asm("" : "+r"(field44));
    u64 picked5 = field38 < (u64)value4 ? 0 : made3;
    asm("" : "+r"(picked5));
    asm volatile("" : : : "memory");
    self->mUnk38 = picked5;
    u64 value40 = At<u32>(a1, 0x40);
    asm volatile("" : "+r"(value40));
    asm volatile("" : : : "memory");
    u64 held5 = value40;
    asm volatile("" : "+r"(held5));
    u32 inner2 = held5 + field40;
    asm volatile("" : "+r"(inner2));
    self->mUnk40 = inner2;
    u32 value44 = At<u32>(a1, 0x44);
    asm volatile("" : : : "memory");
    u32 held6 = field44;
    asm volatile("" : "+r"(held6));
    u32 inner3 = held6 + value44;
    asm("" : "+r"(inner3));
    asm volatile("" : : : "memory");
    self->mUnk44 = inner3;
    u32 field50 = self->mUnk50;
    u64 field48 = self->mUnk48;
    u64 made4 = field48 - value5;
    asm("" : "+r"(made4));
    u64 picked6 = field48 < (u64)value5 ? 0 : made4;
    u32 field54 = self->mUnk54;
    self->mUnk48 = picked6;
    u32 value50 = At<u32>(a1, 0x50);
    u32 held7 = field50;
    asm volatile("" : "+r"(held7));
    self->mUnk50 = held7 + value50;
    u64 value54 = At<u32>(a1, 0x54);
    asm volatile("" : "+r"(value54));
    u32 held8 = field54;
    u64 held9 = value54;
    self->mUnk54 = held8 + held9;
}
