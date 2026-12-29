// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_710190F828[] __asm__("g_710190F828") __attribute__((aligned(8)));
extern u8 G_710190F850[] __asm__("g_710190F850") __attribute__((aligned(8)));
void Fn_7100571878(void*, void*) __asm__("Fn_7100571878");
u64 QueueUpdate(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_7100FA117C(void*) __asm__("Fn_7100FA117C");
u64 Fn_7100FA1270(void*) __asm__("Fn_7100FA1270");
Result Fn_MakeMsg5718A0(u64, u64, u64, void*, u64) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
u64 Fn_ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");

struct ObjFA1074 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4];
    u32 mUnk3C;  // 0x3C
};

void InitFA1074(ObjFA1074* self, u8* a1);

// 0x7100FA1074
void InitFA1074(ObjFA1074* self, u8* a1) {
    alignas(8) u8 loc18[0x58];
    alignas(8) u8 loc8[0x10];
    PruneEntries406FE8(self);
    u64 made = Fn_7100FA117C(self);
    if (((u32)made & 1) == 0) {
        QueueUpdate(a1 + 0x38, self, 0);  // count 700
        return;  // count 700
    }
    u64 item = self->mUnk30;
    if (At<u8>(item, 8) == 0) {
        u32 field18 = self->mUnk18;
        u32 first = At<u32>(G_710190F850, 0);
        asm volatile("" : : : "memory");
        u8* same = (u8*)kEmptyOwner;
        u32 field3C = self->mUnk3C;
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 8) = (u64)same;
        __atomic_fetch_add((u32*)(same + 8), 1, __ATOMIC_ACQ_REL);
        new (loc18) Result(Fn_MakeMsg5718A0(first, field18, field3C, loc8, At<u32>(G_710190F828, 0)));
        Fn_7100571878(self, loc18);
        Fn_ReleaseRef5718E0(loc18);
        u64 inner = At<u64>(loc8, 8) + 8;
        u32 made2 = __atomic_sub_fetch((u32*)(inner), 1, __ATOMIC_ACQ_REL);
        if ((s32)made2 <= 0) {
            u64 second = At<u64>(loc8, 8);  // warm 10
            u64 method = At<u64>(At<u64>(second, 0), 8);  // warm 10
            ((void (*)(u64))method)(second);  // warm 10
        }
        item = self->mUnk30;
    } else {
        asm volatile("" : : : "memory");  // count 100000
    }
    if (At<u8>(item, 9) == 0) {
        ((u64 (*)(void*, void*))Fn_7100FA1270)(self, a1);
    }
}
