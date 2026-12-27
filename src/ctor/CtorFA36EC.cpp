// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void AddHandle(void*, void*) __asm__("Fn_710026DFF8");
void ReserveHandles(void*, u64) __asm__("Fn_710026E1E0");

struct ObjFA36EC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

struct RetFA36EC {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x84];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    void* mUnkA0;  // 0xA0
};

RetFA36EC InitFA36EC(ObjFA36EC* self);

// 0x7100FA36EC
RetFA36EC InitFA36EC(ObjFA36EC* self) {  // hot 100000
    RetFA36EC ret;
    ret.mUnk00 = 0;
    ret.mUnk04 = 0;
    ret.mUnk08 = 0;  // warm 1
    ret.mUnk90 = 0;  // warm 1
    ret.mUnk98 = 0;  // warm 1
    asm volatile("" ::: "memory");
    ret.mUnkA0 = (u8*)&ret + 0xC;  // warm 100
    auto rhs = 0xF8u;
    asm volatile("" ::: "memory");
    auto lhs = self->mUnk1C;  // warm 1
    if ((lhs & rhs) != 0xD8u) {
        return ret;
    }
    ReserveHandles(&ret, 1);
    AddHandle(&ret, (u8*)self + 0x84);  // warm 100
    return ret;  // warm 1
}
