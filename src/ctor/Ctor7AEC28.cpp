// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
// keeps the mask apart from the shift behind it
[[gnu::always_inline]] inline u64 Masked(u64 index) {
    asm volatile("" : "+r"(index));
    return index;
}

struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71017BF900[] __asm__("g_71017BF900");
u64 Fn_71007AEE1C(u64, void*) __asm__("Fn_71007AEE1C");
u64 Fn_71007AEF7C(u64, void*) __asm__("Fn_71007AEF7C");
Result SelectedShared7AEDC8(u64) __asm__("_Z20SelectedShared7AEDC8P11Owner7AEDC8");

struct Obj7AEC28 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    u32 mUnk134;  // 0x134
};

void Fn_71007AEC28(Obj7AEC28* self, u8* a1) __asm__("Fn_71007AEC28");

// 0x71007AEC28
void Fn_71007AEC28(Obj7AEC28* self, u8* a1) {
    alignas(16) u8 loc50[0x10];
    alignas(16) u8 loc0[0x50];
    u64 value;
    u64 item;
    u64 found;
    u32 field134 = self->mUnk134;
    if (field134 != -1) {
        u8* inner = a1 + 0x570000;
        u8* inner2 = inner + 0x160;
        u64 bits = (u64)field134 & 0x1FFFF;
        asm("" : "+r"(bits));
        u64 made = bits << 4;
        u64 inner3 = At<u64>((inner2 + made), 0);
        if ((inner3 != 0 && At<u32>(inner3, 0x18) == field134) && (At<u8>(inner3, 0x1C) & 6) == 2) {
            u64 table = At<u64>(inner3, 0);
            u64 method = At<u64>(table, 0x10);
            u64 copy = inner3;
            u64 made2 = ((u64 (*)(u64))method)(copy);
            u32 constant = 0x931B692F;
            if ((u32)made2 == constant) {
                u8* inner4 = loc50;
                u64 copy2 = inner3;
                new (inner4) Result(SelectedShared7AEDC8(copy2));
                u64 table2 = At<u64>(loc50, 0);
                if (table2 != 0) {
                    u64 nothing = 0;
                    u64 table3 = At<u64>(table2, 0);
                    u8* copy3 = a1;
                    u64 field20 = self->mUnk20;
                    u64 method2 = At<u64>(table3, 0x18);
                    u64 made3 = ((u64 (*)(u64, void*, u64, u64))method2)(table2, copy3, field20, nothing);
                    if (((u32)made3 & 1) != 0) {
                        u64 field202 = self->mUnk20;
                        u8* copy4 = a1;
                        u64 made4 = Fn_71007AEF7C(field202, copy4);
                        if (made4 != 0) {
                            u32 value27C = At<u32>(inner3, 0x27C);
                            if (value27C == -1 ||
                                (found = At<u64>(inner2 + (Masked((u64)value27C & 0x1FFFF) << 4), 0)) == 0 ||
                                At<u32>(found, 0x18) != value27C || (At<u8>(found, 0x1C) & 6) != 2) {
                                value = (u64)(loc0);  // warm 10
                                item = 72 + value;  // warm 10
                                asm volatile("" : : : "memory");  // warm 10
                            } else {
                                value = (u64)(loc0);
                                u64 value20 = At<u64>(found, 0x20);
                                asm volatile("" : : : "memory");
                                if (value20 == 0) {
                                    item = value + 72;  // count 5000
                                } else {
                                    item = value + 64;  // warm 1
                                    u32 constant2 = 1;  // warm 1
                                    At<u8>(loc0, 0x48) = (u8)constant2;  // warm 1
                                    u8* copy5 = (u8*)Vtable_71017BF900;  // warm 1
                                    At<u64>(loc0, 0) = (u64)copy5;  // warm 1
                                    At<u64>(loc0, 8) = value20;  // warm 1
                                }
                            }
                            u8* inner5 = loc50;
                            At<u8>(item, 0) = 0;
                            u8* copy6 = a1;
                            u8* inner6 = loc0;
                            u32 constant3 = 1;
                            ((u64 (*)(u64, void*, void*, u32, void*))Fn_71007AEE1C)(
                                made4, copy6, inner5, constant3, inner6);
                            u32 value48 = At<u8>(loc0, 0x48);
                            if (value48 != 0) {
                                u64 table4 = At<u64>(loc0, 0);
                                u64 method3 = At<u64>(table4, 0);
                                u8* inner7 = loc0;
                                ((void (*)(void*))method3)(inner7);
                            }
                        }
                    }
                }
                u64 second = At<u64>(loc50, 8);
                u64 inner8 = second + 8;
                u32 made5 = __atomic_sub_fetch((u32*)(inner8), 1, __ATOMIC_ACQ_REL);
                if ((s32)made5 <= 0) {
                    u64 second2 = At<u64>(loc50, 8);  // cold
                    u64 table5 = At<u64>(second2, 0);  // cold
                    u64 method4 = At<u64>(table5, 8);  // cold
                    ((void (*)(u64))method4)(second2);  // cold
                }
            }
        }
    }
}
