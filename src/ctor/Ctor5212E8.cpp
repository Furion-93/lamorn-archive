// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");

// keeps the mask apart from the shift behind it
[[gnu::always_inline]] inline u64 Masked(u64 index) {
    asm volatile("" : "+r"(index));
    return index;
}

struct Obj5212E8 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
};

struct Ret5212E8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

Ret5212E8 Init5212E8(Obj5212E8* self, u8* a1) __asm__("Fn_71005212E8");

// 0x71005212E8
Ret5212E8 Init5212E8(Obj5212E8* self, u8* a1) {
    u64 value;
    u8* bits;
    u8* slots;
    u64 target;
    u32 handle;
    u64 other;
    u32 slot;
    u64 list;
    u64 items;
    u32 field48 = At<u32>(self, 0x48);
    if (field48 != -1 && (bits = a1 + 0x570000, slots = bits + 0x160,
        target = At<u64>((slots + (Masked((u64)field48 & 0x1FFFF) << 4)), 0), target != 0) &&
        At<u32>(target, 0x18) == field48 && (At<u8>(target, 0x1C) & 6) == 2) {
        u64 table = At<u64>(target, 0);  // cold
        u64 copy = target;  // cold
        u64 method = At<u64>(table, 0x10);  // cold
        u64 made = ((u64 (*)(u64, void*))method)(copy, a1);  // cold
        u32 constant = 0x81718106;  // cold
        if ((u32)made == constant && (handle = At<u32>(target, 0x134)) != -1 &&  // cold
            (other = At<u64>((slots + (Masked((u64)handle & 0x1FFFF) << 4)), 0)) != 0 &&  // cold
            At<u32>(other, 0x18) == handle && (At<u8>(other, 0x1C) & 6) == 2) {  // cold
            u64 table2 = At<u64>(other, 0);  // cold
            u64 copy2 = other;  // cold
            u64 method2 = At<u64>(table2, 0x10);  // cold
            u64 made2 = ((u64 (*)(u64))method2)(copy2);  // cold
            u32 constant2 = 0x931B692F;  // cold
            if ((u32)made2 == constant2 && (slot = At<u32>(other, 0x258), (s32)slot >= 0) &&  // cold
                (list = At<u64>(other, 0x30), (s32)At<u32>(list, 0x18) > (s32)slot) &&  // cold
                (items = At<u64>(list, 0x20)) != 0) {  // cold
                u32 constant3 = 0x1D8;
                u64 inner = items + (u64)(u32)slot * (u64)(u32)constant3;
                value = inner + 0x130;
                asm volatile("" : "+r"(value));
            } else {
                value = (u64)(u8*)kNoRef;
            }
        } else {
            value = (u64)(u8*)kNoRef;
        }
    } else {
        value = (u64)(u8*)kNoRef;
    }
    return __builtin_bit_cast(Ret5212E8, value);
}
