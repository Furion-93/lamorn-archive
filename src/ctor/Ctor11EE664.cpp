// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");

struct Obj11EE664 {
    u8 mPad00[0x38];
    u8 mUnk38;  // 0x38
    u8 mPad39[0xF];
    u8 mUnk48;  // 0x48
};

Floats3f Fn_71011EE664(Obj11EE664* self) __asm__("Fn_71011EE664");

// 0x71011EE664
Floats3f Fn_71011EE664(Obj11EE664* self) {
    u64 item;
    u64 item2;
    u64 item3;
    if (self->mUnk48 == 0) {
        u32 field38 = self->mUnk38;
        u8* copy = (u8*)G_71013BFA7C;
        asm volatile("" : "+r"(copy));
        u8* inner = copy + 8;
        u8* inner2 = copy + 4;
        u8* at14 = (u8*)self + 0x14;
        u8* at24 = (u8*)self + 0x24;
        u8* at34 = (u8*)self + 0x34;
        u32 copy2 = field38;
        item = copy2 == 0 ? (u64)inner2 : (u64)at24;
        item2 = copy2 == 0 ? (u64)copy : (u64)at14;
        item3 = copy2 == 0 ? (u64)inner : (u64)at34;
    } else {
        item2 = (u64)((u8*)self + 0x3C);  // warm 1
        item = (u64)((u8*)self + 0x40);  // warm 1
        item3 = (u64)((u8*)self + 0x44);  // warm 1
    }
    f32 first = At<f32>(item3, 0);
    f32 first2 = At<f32>(item2, 0);
    return Floats3f{first2, At<f32>(item, 0), first};
}
