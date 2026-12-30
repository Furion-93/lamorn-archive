// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 gData_7101825338[] __asm__("g_7101825338");
void Fn_710029486C(void*) __asm__("Fn_710029486C") NOCAPTURE;
void Fn_7100E6D770(void*, void*, void*) __asm__("Fn_7100E6D770") NOCAPTURE;
void InitE6D800(void*, void*) __asm__("_Z10InitE6D800P9ObjE6D800Ph") NOCAPTURE;

struct ObjE6D680;

struct RetE6D680 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

RetE6D680 InitE6D680(ObjE6D680* self, u64 a1);

// n bytes that are copied as a whole, aligned like an int
template <int N>
struct Copy4 {
    alignas(4) u8 mBytes[N];
};

// 0x7100E6D680
RetE6D680 InitE6D680(ObjE6D680* self, u64 a1) {
    alignas(8) u8 loc48[8];
    alignas(8) u8 loc28[8];
    alignas(8) u8 loc18[0x10];
    alignas(8) u8 loc8[0x10];
    RetE6D680 ret;
    At<void*>(loc48, 0) = self;
    At<u64>(loc28, 0) = a1;
    Fn_7100E6D770(loc8, loc48, loc28);
    u64 copy = (u64)gData_7101825338;
    At<Copy4<16>>(loc18, 0) = At<Copy4<16>>(loc8, 0);
    At<u64>(loc8, 0) = 0;
    At<u64>(loc8, 8) = copy;
    ADD_REF_COUNT(copy);
    if ((s32)DROP_REF_COUNT(At<u64>(loc8, 8)) <= 0) {
        u64 second = At<u64>(loc8, 8);
        ((void (*)(u64))VtableEntry(second, 8))(second);
    }
    InitE6D800(loc8, loc18);
    u64 first = At<u64>(loc8, 0);
    At<u64>(loc8, 0) = 0;
    ret.mUnk00 = first;
    Fn_710029486C(loc8);
    if ((s32)DROP_REF_COUNT(At<u64>(loc18, 8)) <= 0) {
        u64 second2 = At<u64>(loc18, 8);
        u64 method = At<u64>(At<u64>(second2, 0), 8);
        ((void (*)(u64, u64))method)(second2, method);
        return ret;
    }
    return ret;
}
