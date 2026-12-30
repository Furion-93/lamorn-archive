// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 CastBody(u64) __asm__("Fn_71007C0AA8");
u64 Fn_71012C7ED8(void*, void*) __asm__("Fn_71012C7ED8");
u64 FindAliveEntity31DF70(void*) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj12C7E10 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

f32 Fn_71012C7E10(Obj12C7E10* self, u8* a1) __asm__("Fn_71012C7E10");

// 0x71012C7E10
f32 Fn_71012C7E10(Obj12C7E10* self, u8* a1) {
    f32 result;
    u64 item;
    u8* inner = a1 + 0x38;
    u64 made = ((u64 (*)(void*, u32))FindAliveEntity31DF70)(inner, self->mUnk18);
    u64 found = CastBody(made);
    u64 field08 = self->mUnk08;
    if (At<u8>(field08, 0x78) != 0) {
        if (At<u8>(found, 0x450) == 0) {  // count 400
            u64 made2 = Fn_71012C7ED8(self, a1);
            u64 made3 = made2 >> 32;
            if (made3 == 0) {
                u32 value398 = At<u32>(found, 0x398);
                u64 field082 = self->mUnk08;
                u64 inner2 = field082 + 88;
                asm volatile("" : "+r"(inner2));
                bool notEq = value398 != 0;
                item = notEq ? inner2 : (field082 + 84);
                __builtin_assume(notEq | (a1 != 0));
                result = At<f32>(item, 0);
            } else {
                result = __builtin_bit_cast(f32, (u32)made2);
            }
        } else {
            item = found + 0x44C;  // count 50
            asm volatile("" : "+r"(item));  // count 50
            result = At<f32>(item, 0);  // count 50
        }
    } else {
        u32 value3982 = At<u32>(found, 0x398);  // count 200
        u64 inner3 = field08 + 84;  // count 200
        asm("" : "+r"(inner3));  // count 200
        item = value3982 == 0 ? inner3 : (field08 + 88);  // count 200
        result = At<f32>(item, 0);  // count 200
    }
    return result;
}
