// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gLoader[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void EnsureRecords(void*) __asm__("Fn_710017316C");
Result EmptyHit() __asm__("Fn_71003B45D0");
u64 ContextOf(u64) __asm__("Fn_710049BE64");
u64 Fn_7100507794() __asm__("Fn_7100507794");
void Fn_7100556FA4(void*, u32) __asm__("Fn_7100556FA4");
u64 GetWorldId(u64) __asm__("Fn_710057828C");
Result Fn_71006065DC() __asm__("Fn_71006065DC");
void Fn_7100E00B7C(void*, void*) __asm__("Fn_7100E00B7C");
void Fn_7100E00BD4(void*, u64) __asm__("Fn_7100E00BD4");
u64 Fn_7100E04B74(u64, void*, void*, u64, void*, void*) __asm__("Fn_7100E04B74");
u64 Fn_7100E85378(u64, void*) __asm__("Fn_7100E85378");
Result Fn_7101018998(u64, void*, u64) __asm__("Fn_7101018998");
u64 Fn_7101018A38(void*, void*) __asm__("Fn_7101018A38");
u64 Fn_7101018ACC(void*, void*) __asm__("Fn_7101018ACC");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
Result TransformAabb(void*, u64) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");

struct Obj10187A8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x14];
    u64 mUnk98;  // 0x98
    u8 mUnkA0;  // 0xA0
};

u64 Init10187A8(Obj10187A8* self, u8* a1);

// 0x71010187A8
u64 Init10187A8(Obj10187A8* self, u8* a1) {
    alignas(16) u8 loc30[0x20];
    alignas(4) u8 loc1C[0x14];
    alignas(4) u8 loc4[0x18];
    PruneEntries406FE8(self);
    u64 first = At<u64>(gLoader, 0);
    u64 inner = self->mUnk30 + 8;
    u64 made = ContextOf(self->mUnk20);
    new (loc30) Result(Fn_7101018998(first, (void*)inner, made));
    u64 result2 = Fn_7101018A38((u8*)self + 0x88, loc30);
    if (At<u8>(loc30, 0x18) != 0) {
        result2 = Fn_7100019F00(loc30);  // warm 10
    }
    u64 field30 = self->mUnk30;
    if (At<u64>(field30, 8) != 0 || At<u64>(field30, 0x10) != 0) {
        if (self->mUnkA0 != 0) {
            u32 field1C = self->mUnk1C;
            u64 made2 = At<u64>(self->mUnk20, 0x38);
            u8* inner2 = (a1 + 0x6F0000) + 0x2B8;
            u64 value = At<u64>(inner2, 0);
            if (value == 0) {
                EnsureRecords(a1);  // warm 10
                value = At<u64>(inner2, 0);  // warm 10
            }
            u32 bits = field1C & 248;
            new (loc1C) Result(EmptyHit());
            u64 made3 = Fn_7100507794();
            u32 made4 = (u32)made3 | At<u32>(loc1C, 0x10);
            u64 field98 = self->mUnk98;
            At<u32>(loc1C, 0x10) = made4;
            u64 method = At<u64>(At<u64>(field98, 0), 0x30);
            u64 made6 = ((u64 (*)(u64))method)(field98);
            if (At<u32>(made6, 0) != 0) {
                new (loc30) Result(Fn_71006065DC());
                if (At<u32>(made6, 0) != 0) {
                    u64 index = At<u64>(made6, 8);
                    for (;;) {
                        Fn_7100E00BD4(loc30, index);
                        u64 second = At<u64>(made6, 8);
                        index = index + 20;
                        u64 inner3 = second + (s64)(s32)(u32)((s64)(s32)At<u32>(made6, 0)) * (s64)(s32)0x14;
                        if (index == inner3) {
                            break;
                        }
                    }
                }
                Fn_7100E00B7C(loc1C, loc30);  // cold
            }
            bool made7 = (bits == 216);
            u8* at18 = (u8*)self + 0x18;
            u64 found = GetWorldId(self->mUnk20);
            At<u32>(loc30, 0) = (u32)found;
            u64 made8 = Fn_7100E04B74(value, (u8*)self + 0x88, loc1C, made2, at18, loc30);
            self->mUnk80 = (u32)made8;
            u64 made9 = Fn_7101018ACC(self, a1);
            Fn_7100556FA4((void*)(16 + made9), made7);
            u64 made10 = At<u64>(self->mUnk98, 0x30);
            u64 second2 = At<u64>(made10, 8);
            u64 third = At<u64>(made10, 0x10);
            At<u64>(loc30, 0) = At<u64>(made10, 0);
            At<u64>(loc30, 8) = second2;
            At<u64>(loc30, 0x10) = third;
            new (loc4) Result(TransformAabb(loc30, made2));
            u64 made11 = At<u64>(self->mUnk20, 0x90);
            result2 = Fn_7100E85378(made11, loc4);
        }
    } else {
    }
    return result2;
}
