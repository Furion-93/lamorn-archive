// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710080B370(void*, void*) __asm__("Fn_710080B370");
u64 Fn_710080B41C(void*, u64) __asm__("Fn_710080B41C");
void Fn_710080B4F0(u64, u64, u64) __asm__("Fn_710080B4F0");
void Fn_710080B5B0(u64, u64, u64) __asm__("Fn_710080B5B0");

struct Obj80B66C {
    u8 mPad00[0xD0];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x4];
    u64 mUnkE8;  // 0xE8
};

void Init80B66C(Obj80B66C* self, u64 a1, u8* a2);

// 0x710080B66C
void Init80B66C(Obj80B66C* self, u64 a1, u8* a2) {
    u64 item;
    u64 used;
    u8* inner = a2 + 8;
    u64 made = Fn_710080B41C((u8*)self + 0x80, (u64)inner);
    if (made != 0) {
        Fn_710080B5B0(a1, At<u32>(made, 0), 3);
    }
    u64 made2 = Fn_710080B370((u8*)self + 0xF8, inner);
    if (made2 != 0) {
        At<u8>(made2, 0) = 0;
    }
    u64 fieldD0 = (s64)(s32)self->mUnkD0;
    asm("" : "+r"(fieldD0));
    if ((u32)fieldD0 != 0 && (used = (s64)(s32)self->mUnkE0, (u32)used != 0)) {
        u64 at = self->mUnkD8;
        u64 inner2 = at + (s64)(s32)(u32)fieldD0 * (s64)(s32)0xA0;
        asm("" : "+r"(inner2));
        u64 index = self->mUnkE8;
        u64 inner3 = index + (s64)(s32)(u32)used * (s64)(s32)0x14;
        for (;;) {
            item = At<u64>(at, 0x28);
            if (item != 0) {
                u32 first = At<u32>(inner, 0);
                u64 item2 = 0;
                for (;;) {
                    u32 value1C = At<u32>(item, 0x1C);
                    u64 inner4 = item + 8;
                    item2 = value1C < (u32)first ? item2 : item;
                    u64 picked = value1C < (u32)first ? inner4 : item;
                    item = At<u64>(picked, 0);
                    if (item == 0) {
                        break;
                    }
                }
                if (item2 != 0 && first >= (u32)At<u32>(item2, 0x1C)) {
                    u64 made3 = Fn_710080B41C((u8*)self + 0xA8, index);
                    if (made3 != 0) {
                        Fn_710080B4F0(a1, At<u32>(made3, 0), 4);
                    }
                }
            }
            at = at + 160;
            if (at == inner2 || (index = index + 20) == inner3) {
                break;
            }
        }
    }
}
