// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3 {
    f32 v[3];
};

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_7100827F8C(void*, u64, f32) __asm__("Fn_7100827F8C");
u64 Fn_7100EB3B78(u64) __asm__("Fn_7100EB3B78");
Floats3f Fn_7101017CF0(u64, u64) __asm__("Fn_7101017CF0");
u64 Fn_7101018160(void*, u64, u64) __asm__("Fn_7101018160");
u64 FindEntity42418C(u64, u64) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
f32 Vec2Length(void*) __asm__("_Z10Vec2LengthPKf");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj1017750 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
};

u64 Fn_7101017750(Obj1017750* self, u64 a1, u64 a2) __asm__("Fn_7101017750");

// 0x7101017750
u64 Fn_7101017750(Obj1017750* self, u64 a1, u64 a2) {
    alignas(4) u8 loc14[0xC];
    alignas(4) u8 locC[0x8];
    f32 value2;
    u64 value;
    u64 result = Fn_7100EB3B78(a2);
    if (result == 0) {
        return result;
    }
    u32 value14 = At<u32>(result, 0x14);
    u64 copy = result;
    u64 made = Fn_7101018160(self, a1, At<u32>(result, 0x10));
    if (made == 0) {
        value = self->mUnk80;  // cold
        if (value == 0) {  // cold
            u64 found = FindEntity42418C(self->mUnk20, a1);  // cold
            if (found != 0) {  // cold
                value = At<u64>(found, 0xB8);  // count 100000
            } else {
                value = 0;
            }
        }
        u64 inner = value + 0x3F8;  // cold
        f32 made2 = __builtin_bit_cast(f32, 0x7F7FFFFF);  // cold
        return Fn_7100827F8C((void*)inner, At<u32>(copy, 0xC), made2);  // cold
    }
    u64 made3 = Fn_7101018160(self, a1, value14);  // cold
    if (made3 == 0) {  // cold
        value = self->mUnk80;
        if (value == 0) {
            u64 found2 = FindEntity42418C(self->mUnk20, a1);  // count 50
            if (found2 != 0) {  // count 50
                value = At<u64>(found2, 0xB8);
            } else {
                value = 0;
            }
        }
        u64 inner2 = value + 0x3F8;
        f32 made4 = __builtin_bit_cast(f32, 0x7F7FFFFF);
        return Fn_7100827F8C((void*)inner2, At<u32>(copy, 0xC), made4);
    }
    Floats3 made5 = __builtin_bit_cast(Floats3, Fn_7101017CF0(a1, made));  // count 100000
    f32 made6 = made5.v[0];  // count 100000
    f32 made7 = made5.v[1];  // count 100000
    f32 made8 = made5.v[2];  // count 100000
    Floats3 made9 = __builtin_bit_cast(Floats3, Fn_7101017CF0(a1, made3));  // count 100000
    f32 made10 = made9.v[0];  // count 100000
    f32 made11 = made9.v[1];  // count 100000
    f32 made12 = made9.v[2];  // count 100000
    f32 made13 = made6 - made10;  // count 100000
    f32 made14 = made7 - made11;  // count 100000
    u32 value18 = At<u8>(copy, 0x18);  // count 100000
    f32 made15 = made8 - made12;  // count 100000
    At<f32>(loc14, 0) = made13;  // count 100000
    At<f32>(loc14, 4) = made14;  // count 100000
    asm volatile("" : : : "memory");  // count 100000
    At<f32>(loc14, 8) = made15;  // count 100000
    if (value18 != 0) {  // count 100000
        At<f32>(locC, 0) = made13;  // warm 1
        At<f32>(locC, 4) = made15;  // warm 1
        value2 = Vec2Length(locC);  // warm 1
    } else {
        value2 = Vec3Length(loc14);  // cold
    }
    u64 value3 = self->mUnk80;
    if (value3 == 0) {
        u64 found3 = FindEntity42418C(self->mUnk20, a1);  // cold
        if (found3 != 0) {  // cold
            value3 = At<u64>(found3, 0xB8);
        } else {
            value3 = 0;
        }
    }
    result = Fn_7100827F8C((void*)(value3 + 0x3F8), At<u32>(copy, 0xC), value2);
    return result;
}
