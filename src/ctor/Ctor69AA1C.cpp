// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj69AA1C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0xB0];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
};

void Init69AA1C(Obj69AA1C* self, u8* a1);

// 0x710069AA1C
void Init69AA1C(Obj69AA1C* self, u8* a1) {
    u64 item;
    u32 value;
    u32 last;
    u64 field08 = self->mUnk08;
    if (At<u8>(field08, 0x3C) != 0) {
        u32 value41 = At<u8>(field08, 0x41);  // warm 1
        item = At<u64>(a1, 0);  // warm 1
        if (value41 != 0) {  // warm 1
            value = 5;
            asm volatile("" : "+r"(value));
        } else {
            value = 4;
        }
        At<u16>(item, 0x94) = (u16)value;  // warm 1
    } else {
        if (At<u8>(field08, 0x3D) != 0) {  // count 100000
            item = At<u64>(a1, 0);  // warm 1
            value = 2;  // warm 1
            At<u16>(item, 0x94) = (u16)value;  // warm 1
        } else {
            asm volatile("" : : : "memory");  // count 5000
        }
    }
    u64 value2 = self->mUnkE0;
    if (value2 != At<u64>(a1, 0)) {
        u64 inner = self->mUnkE8 + 8;  // count 200
        u32 made = __atomic_sub_fetch((u32*)(inner), 1, __ATOMIC_ACQ_REL);  // count 200
        if ((s32)made <= 0) {  // count 200
            u64 fieldE8 = self->mUnkE8;  // warm 1
            u64 method = At<u64>(At<u64>(fieldE8, 0), 8);  // warm 1
            ((void (*)(u64))method)(fieldE8);  // warm 1
        }
        self->mUnkE0 = At<u64>(a1, 0);  // count 700
        u64 second = At<u64>(a1, 8);  // count 700
        self->mUnkE8 = second;  // count 700
        __atomic_fetch_add((u32*)(second + 8), 1, __ATOMIC_ACQ_REL);  // count 700
        value2 = At<u64>(a1, 0);  // count 700
    } else {
        last = (u32)(u64)self;  // count 50
    }
    u64 second2 = At<u64>(a1, 8);
    u64 inner2 = second2 + 8;
    __atomic_fetch_add((u32*)(inner2), 1, __ATOMIC_ACQ_REL);
    if (self->mUnk20 != value2) {
        u64 inner3 = self->mUnk28 + 8;
        u32 made3 = __atomic_sub_fetch((u32*)(inner3), 1, __ATOMIC_ACQ_REL);
        if ((s32)made3 <= 0) {
            u64 field28 = self->mUnk28;  // cold
            u64 method2 = At<u64>(At<u64>(field28, 0), 8);  // cold
            ((void (*)(u64))method2)(field28);  // cold
        }
        self->mUnk20 = value2;
        self->mUnk28 = second2;
        __atomic_fetch_add((u32*)(inner2), 1, __ATOMIC_ACQ_REL);
    }
    u32 made5 = __atomic_sub_fetch((u32*)(inner2), 1, __ATOMIC_ACQ_REL);
    if ((s32)made5 <= 0) {
        u64 method3 = At<u64>(At<u64>(second2, 0), 8);  // warm 1
        ((void (*)(u64))method3)(second2);  // warm 1
        return;  // warm 1
    }
}
