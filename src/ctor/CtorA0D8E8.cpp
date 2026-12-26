// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Collect(void*, void*, u64, void*) __asm__("Fn_71001FB630");
Result Fn_710026DA00(void*) __asm__("Fn_710026DA00");
void Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
void FillTargets(void*, void*, void*, u64) __asm__("Fn_710043FF54");
void PrepareTargets(void*) __asm__("Fn_7100452304");
void ActiveList43F518_SetActive(void*, void*, void*,
                                u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
Pair2 Free(u64) __asm__("_Z4FreePv");
u64 GetA0DAE0(void*, u64) __asm__("_Z9GetA0DAE0P9ObjA0DAE0m");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct ObjA0D8E8 {
    u8 mPad00[0x1E8];
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
};

void InitA0D8E8(ObjA0D8E8* self, u8* a1);

// 0x7100A0D8E8
void InitA0D8E8(ObjA0D8E8* self, u8* a1) {
    alignas(8) u8 loc8[0xC8];
    GuidRefOwner_ResolveHandles(self, a1);
    PrepareTargets((u8*)self + 0x38);
    PrepareTargets((u8*)self + 0x110);
    FillTargets((u8*)self + 0x38, a1, self, 0xDCEEF652);
    FillTargets((u8*)self + 0x110, a1, self, 0xDDE66F4D);
    ActiveList43F518_SetActive((u8*)self + 0x38, a1, self, 1);
    ActiveList43F518_SetActive((u8*)self + 0x110, a1, self, 1);
    At<u32>(loc8, 0x20) = 0;
    At<u8>(loc8, 0x24) = 0;
    At<u32>(loc8, 0x28) = 0;
    At<u64>(loc8, 0xB0) = 0;
    At<u64>(loc8, 0xB8) = 0;
    At<void*>(loc8, 0xC0) = (loc8 + 0x2C);
    Collect(self, (u8*)a1 + 0x38, 0x1C908AE4, loc8 + 0x20);
    u64 v0 = (u64)(s32)At<u32>(loc8, 0x20);
    if ((u32)v0 != 0) {
        At<u64>(loc8, 0x10) = 0;  // cold
        At<u64>(loc8, 0x18) = 0;  // cold
        ReserveU32HeapArray(loc8 + 0x10, v0);  // cold
        u64 v1 = (u64)(s32)At<u32>(loc8, 0x20);  // cold
        if ((u32)v1 != 0) {  // cold
            u64 v2 = At<u64>(loc8, 0xC0);
            u64 l0 = v2;
            u64 l1 = v1 << 2;
            for (;;) {
                u64 r9 = GetA0DAE0(a1, (u64)At<u32>(l0, 0));
                At<u32>(loc8, 0) = (u32)r9;
                if (!((u32)((u32)r9 + 1) == 0)) {
                    Fn_71003821FC(loc8 + 0x10, loc8);
                }
                u64 t1 = l1 - 4;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t1;
            }
        }
        new (loc8) Result(Fn_710026DA00(loc8 + 0x10));  // cold
        if (self->mUnk1E8 != At<u64>(loc8, 0)) {  // cold
            ReleaseRefAtWarm1((u8*)self + 0x1F0);
            u64 v10 = At<u64>(loc8, 0);
            u64 v11 = At<u64>(loc8, 0x8);
            u64 v12 = (u64)Got_7101822E08;
            self->mUnk1E8 = v10;
            self->mUnk1F0 = v11;
            At<u64>(loc8, 0) = 0;
            At<u64>(loc8, 0x8) = v12;
            ADD_REF_COUNT(v12);
        }
        ReleaseRefAtWarm1((u8*)loc8 + 0x8);  // cold
        Pair2 p14 = Free(At<u64>(loc8, 0x18));  // cold
        u64 y14 = p14.y;  // cold
    }
    Free(At<u64>(loc8, 0xB8));
}
