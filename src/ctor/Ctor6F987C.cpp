// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ClosestPoint(void*, u64, void*, void*) __asm__("Fn_71000931D0");
u64 Fn_71006F99AC(u64, u64) __asm__("Fn_71006F99AC");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6F987C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Init6F987C(Obj6F987C* self, u8* a1);

// 0x71006F987C
[[gnu::cold]] u32 Init6F987C(Obj6F987C* self, u8* a1) {
    alignas(8) u8 loc28[0x48];
    alignas(8) u8 loc18[0x10];
    alignas(8) u8 loc8[0x10];
    u64 item;
    u32 result;
    u64 valueE0;
    f32 made4;
    u64 constant = 0x6F0268;
    u64 inner = At<u64>(((u8*)a1 + constant), 0x0);
    u64 value20 = At<u64>(inner, 0x20);
    if (value20 != 0) {
        u32 constant2 = 0x1D;
        u64 value38 = At<u64>(value20, 0x38);
        u64 value3C = At<u64>(value38, 0x3C);
        u32 value44 = At<u32>(value38, 0x44);
        At<u32>(loc8, 0x8) = value44;
        u64 field20 = self->mUnk20;
        At<u64>(loc8, 0) = value3C;
        u64 value90 = At<u64>(field20, 0x90);
        u64 made = Fn_71006F99AC(value90, constant2);
        if (made != 0 && (item = At<u64>(made, 0x10)) != 0) {
            f32 made2 = 9.99999975e-05f;
            u8* inner2 = loc28 + 0x0;
            u8* inner3 = inner2 + 0x30;
            asm("" : "+r"(inner3));
            u8* inner4 = inner2 + 0x3C;
            asm("" : "+r"(inner4));
            for (;;) {
                u64 value30 = At<u64>(item, 0x30);
                u32 value24 = At<u8>(value30, 0x24);
                if (value24 != 0 || (valueE0 = At<u64>(item, 0xE0)) == 0) {
                    item = At<u64>(item, 0x188);
                    if (item == 0) {
                        break;
                    }
                    continue;
                }
                u64 value202 = At<u64>(item, 0x20);  // cold
                u8* inner5 = loc28 + 0x0;
                asm volatile("" : "+r"(inner5));  // cold
                u32 constant3 = 0x30;
                asm volatile("" : "+r"(constant3));  // cold
                At<u32>(loc18, 0x8) = 0;  // cold
                At<u64>(loc18, 0) = 0;  // cold
                u64 value382 = At<u64>(value202, 0x38);  // cold
                u64 copy = value382;
                ((void (*)(void*, u64, u32))RawMemcpy)(inner5, copy, constant3);  // cold
                u32 value383 = At<u32>(value382, 0x38);  // cold
                u8* inner6 = loc28 + 0x0;
                u64 copy2 = valueE0;
                u64 value302 = At<u64>(value382, 0x30);  // cold
                u8* inner7 = loc8 + 0x0;
                At<u64>(inner4, 0) = 0;  // cold
                At<u32>(inner4, 0x8) = 0;  // cold
                At<u64>(inner3, 0) = value302;  // cold
                At<u32>(inner3, 0x8) = value383;  // cold
                u8* inner8 = loc18 + 0x0;
                ClosestPoint(inner6, copy2, inner7, inner8);  // cold
                f32 first = At<f32>(loc18, 0);  // cold
                f32 first2 = At<f32>(loc8, 0);  // cold
                f32 made3 = __builtin_fabsf(first - first2);  // cold
                if ((!(made3 < made2)) || (made4 =  // cold
                    At<f32>(loc18, 0x8), !((__builtin_fabsf(made4 - At<f32>(loc8, 0x8))) < made2))) {
                    item = At<u64>(item, 0x188);
                    if (item == 0) {
                        break;
                    }
                    continue;
                }
                result = 0x1;
                asm("" : "+r"(result));  // count 5000
                return result;
            }
            result = 0;
        } else {
            result = 0;
            asm volatile("" : : : "memory");  // count 700
        }
    } else {
        result = 0;
    }
    return result;
}
