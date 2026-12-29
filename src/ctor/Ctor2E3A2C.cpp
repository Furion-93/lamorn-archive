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

u32 Advance(u64, void*, u64) __asm__("Fn_7100085A70");
void Fn_710026DE94(void*, u64) __asm__("Fn_710026DE94");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
u32 CountVisibleReceivers(void*, void*, u64) __asm__("Fn_71007D6F8C");
void ReserveU32HeapArray(void*, u64, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj2E3A2C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

void Init2E3A2C(Obj2E3A2C* self, u8* a1, u32 a2, u8* a3) __asm__("_Z10Init2E3A2CP9Obj2E3A2CPhmS1_");

// 0x71002E3A2C
void Init2E3A2C(Obj2E3A2C* self, u8* a1, u32 a2, u8* a3) {
    u32 a2w = a2;
    alignas(16) u8 loc70[0x40];
    alignas(8) u8 loc8[0x68];
    u64 entity;
    u64 body;
    u8* inner = a1 + 0x38;
    u64 constant = FloatBits(207.302002f);
    u8* same = inner;
    u64 same2 = constant;
    u32 made = CountVisibleReceivers(self, same, same2);
    u32 same5 = made;
    u8* same8 = a3;
    Fn_710026DE94(same8, same5);
    u64 field10 = self->mUnk10;
    u8* inner2 = loc70;
    At<u32>(loc70, 0x20) = (u32)constant;
    At<u64>(loc70, 0x10) = (u64)self;
    At<u64>(loc70, 0x18) = (u64)inner;
    u64 inner3 = field10 + 64;
    At<u64>(loc70, 0x28) = 0;
    At<u64>(loc70, 0x38) = 0;
    At<u64>(loc70, 0) = (u64)inner;
    At<u64>(loc70, 8) = inner3;
    u32 constant2 = 0x749749F1;
    u8* inner4 = loc8;
    At<u32>(loc70, 0x30) = constant2;
    u8* inner5 = loc8;
    new (inner5) Result(Fn_71007195F0(inner2));
    u64 first = At<u64>(loc8, 0);
    u64 value = At<u64>(loc8, 8);
    if (first != value) {
        u32 constant3 = 1;
        u32 mask = constant3 << a2w;
        u8* inner6 = a1 + 0x570000;
        u8* inner7 = inner4 + 0x18;
        u8* entries = inner6 + 0x160;
        for (;;) {
            u32 id = At<u32>(loc8, 0x60);
            if (id != -1 && (entity = At<u64>(entries + (Masked((u64)id & 0x1FFFF) << 4), 0)) != 0 &&  // count 100000
                At<u32>(entity, 0x18) == id && (At<u8>(entity, 0x1C) & 6) == 2 &&  // count 100000
                (body = At<u64>(entity, 0x20)) != 0 && (mask & At<u16>(body, 0x8C)) != 0) {  // count 100000
                u32 value3 = At<u32>(a3, 0);  // count 100000
                u32 value4 = At<u32>(a3, 4);  // count 100000
                if ((s32)value3 >= (s32)value4) {  // count 100000
                    u32 made3 = value4 << 1;  // cold
                    u32 constant4 = 4;  // cold
                    u32 picked = value4 == 0 ? constant4 : made3;  // cold
                    u8* same9 = a3;  // cold
                    u64 made4 = (s64)(s32)picked;  // cold
                    ReserveU32HeapArray(same9, made4, value);  // cold
                    value3 = At<u32>(a3, 0);  // cold
                    id = At<u32>(loc8, 0x60);  // cold
                }
                u64 second = At<u64>(a3, 8);
                u32 inner9 = value3 + 1;
                At<u32>(a3, 0) = inner9;
                At<u32>((second + ((u64)((s64)(s32)value3) << 2)), 0) = id;
                value = At<u64>(loc8, 8);
            }
            u64 third = At<u64>(loc8, 0x10);
            u8* inner10 = loc8;
            u8* same10 = inner7;
            ((u32 (*)(u64, void*, u64, void*))Advance)(third, inner10, value, same10);
            value = At<u64>(loc8, 8);
            u64 first2 = At<u64>(loc8, 0);
            if (first2 == value) {
                break;
            }
        }
    }
}
