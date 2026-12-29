// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002C813C(u64) __asm__("Fn_71002C813C");
u64 Fn_71003FE758(u64, void*) __asm__("Fn_71003FE758");
u64 Fn_71003FEA20(void*, u64) __asm__("Fn_71003FEA20");

struct Obj3FE650;

void Fn_71003FE650(Obj3FE650* self, bool a1, u64 a2, f32 f0) __asm__("Fn_71003FE650");

// 0x71003FE650
[[gnu::cold]] void Fn_71003FE650(Obj3FE650* self, bool a1, u64 a2, f32 f0) {
    alignas(8) u8 frame[0x8];
    u64 item;
    if (((u32)a2 & 1) != 0) {
        ((u64 (*)(void*, u32))Fn_71003FEA20)(self, 0);
        return;
    }
    u64 inner = At<u64>(((u8*)self + 0x6F0270), 0);
    u64 inner2 = At<u64>((At<u64>(inner, 0x20) + 0x6F0178), 0);
    u64 value350 = (s64)(s32)At<u32>(inner2, 0x350);
    if ((u32)value350 != 0) {
        u64 at = At<u64>(inner2, 0x358);
        u64 inner3 = at + (value350 << 4);
        u32 picked = a1 ? 0x20 : (u32)0;
        for (;;) {
            u64 table = At<u64>(at, 0);
            if (table != 0 && (item = At<u64>(table, 0x10)) != 0) {
                for (;;) {
                    u32 bits = At<u16>(item, 0x2D8) & 0xFFFFFFDF;
                    asm("" : "+r"(bits));
                    u32 value1C = At<u8>(item, 0x1C);
                    asm volatile("" : "+r"(value1C));
                    u32 made = picked | bits;
                    At<u16>(item, 0x2D8) = (u16)made;
                    if ((value1C & 248) != 216 || (made & 48) != 32) {
                        Fn_71003FE758(item, self);
                    } else {
                        asm volatile("" : : : "memory");  // count 400
                        asm volatile("" : : : "memory");  // count 400
                        At<u16>(frame, 0) = 0;  // count 400
                        asm volatile("" : : : "memory");  // count 400
                        At<u16>(item, 0x2D8) = (u16)(made & 0xFFFFFBFF);  // count 400
                        At<u32>(frame, 4) = 0;  // count 400
                        ((u64 (*)(u64, void*, void*))Fn_71002C813C)(item, self, frame);  // count 400
                    }
                    item = At<u64>(item, 0x2E8);
                    if (item == 0) {
                        break;
                    }
                }
            }
            at = at + 16;
            if (at == inner3) {
                break;
            }
        }
    }
}
