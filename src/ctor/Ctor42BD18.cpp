// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
extern u8 G_7101015418[] __asm__("Fn_7101015418");

struct Result {
    u8 mData[0x18];
};

Result InitF00A54(void*, void*) __asm__("_Z10InitF00A54P9ObjF00A54mmPhf");
u64 Fn_71003D87C8(void*) __asm__("Fn_71003D87C8");

struct Obj42BD18 {
    u8 mPad00[0x330];
    u64 mUnk330;  // 0x330
};

void Init42BD18(Obj42BD18* self, u8* a1) __asm__("_Z10Init42BD18P9Obj42BD18m");

// 0x710042BD18
void Init42BD18(Obj42BD18* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    u32 last;
    u32 made = At<u32>(At<u64>(self, 0x30), 0xE4);
    if (made != 8) {
        u64 made2 = Fn_71003D87C8(a1);
        if (made2 != 0) {
            u8* inner = loc8;
            asm("" : "+r"(inner));
            u64 field30 = At<u64>(self, 0x30);
            u32 valueE4 = At<u32>(field30, 0xE4);
            asm volatile("" : : : "memory");
            f32 valueEC = At<f32>(field30, 0xEC);
            asm volatile("" : "+w"(valueEC));
            u32 constant = 7;
            asm volatile("" : "+r"(constant));
            u8* inner2 = loc28;
            asm volatile("" : "+r"(inner2));
            u8* same = a1;
            asm volatile("" : "+r"(same));
            At<u64>(loc8, 0) = (u64)self;
            At<u64>(loc8, 8) = (u64)((u8*)G_7101015418);
            At<u64>(loc8, 0x10) = 0;
            At<u64>(loc8, 0x18) = 0;
            u32 picked = valueE4 == 8 ? constant : valueE4;
            new (inner2) Result(((Result (*)(void*, void*, u32, void*))InitF00A54)(
                (void*)made2, same, picked, inner));
            u64 first = At<u64>(loc28, 0);
            At<u64>(loc28, 0) = 0;
            u64 field330 = self->mUnk330;
            if (field330 != first) {
                self->mUnk330 = first;
                if (field330 != 0) {
                    u64 method = At<u64>(At<u64>(field330, 0), 8);
                    ((void (*)(u64))method)(field330);
                    u64 table = At<u64>(loc28, 0);
                    if (table != 0) {
                        At<u64>(loc28, 0) = 0;
                        u64 method2 = At<u64>(At<u64>(table, 0), 8);
                        ((void (*)(u64))method2)(table);
                    }
                }
            } else {
                asm volatile("" : : : "memory");
            }
        } else {
            last = (u32)(u64)self;  // cold
        }
    }
}
