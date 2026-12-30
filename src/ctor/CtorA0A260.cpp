// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
extern u8 G_710126E6C0[] __asm__("Fn_710126E6C0");

struct Result {
    u8 mData[0x18];
};

Result Fn_7100A0A324(void*, void*) __asm__("Fn_7100A0A324");
u32 Fn_7100A0A3B0(u64, void*) __asm__("Fn_7100A0A3B0");

struct ObjA0A260 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xAC0];
    u64 mUnkAE8;  // 0xAE8
};

void InitA0A260(ObjA0A260* self, u8* a1) __asm__("_Z10InitA0A260P9ObjA0A260Ph");

// 0x7100A0A260
void InitA0A260(ObjA0A260* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    Fn_7100A0A3B0((u64)((u8*)self + 0xD40), a1);
    alignas(8) u8 loc8[0x20];
    if (At<u64>(a1, 0) == 0) {
        u64 fieldAE8 = self->mUnkAE8;  // count 10
        if (fieldAE8 != 0) {  // count 50
            self->mUnkAE8 = 0;
            u64 made = At<u64>(At<u64>(fieldAE8, 0), 0x8);
            ((void (*)(u64))made)(fieldAE8);
            return;
        }
        return;
    }
    At<u64>(loc8, 0x8) = (u64)((u8*)G_710126E6C0);  // count 100000
    At<u64>(loc8, 0x10) = 0;
    At<u64>(loc8, 0x18) = 0;
    u64 inner = At<u64>(self, 0xD40) + 0x188;
    At<u64>(loc8, 0) = (u64)self;
    new (loc28 + 0x0) Result(Fn_7100A0A324((void*)inner, 0x0 + loc8));
    u64 first = At<u64>(loc28, 0);
    u64 fieldAE82 = self->mUnkAE8;
    At<u64>(loc28, 0) = 0;
    if (fieldAE82 != first) {
        self->mUnkAE8 = first;
        if (fieldAE82 != 0) {
            u64 made2 = At<u64>(At<u64>(fieldAE82, 0), 0x8);
            ((void (*)(u64))made2)(fieldAE82);
            u64 table = At<u64>(loc28, 0);
            if (table != 0) {
                At<u64>(loc28, 0) = 0;
                u64 made3 = At<u64>(At<u64>(table, 0), 0x8);
                ((void (*)(u64))made3)(table);
            }
        }
    }
}
