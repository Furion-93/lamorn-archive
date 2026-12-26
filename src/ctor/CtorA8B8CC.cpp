// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void CollectNames(u64, void*, u64) __asm__("Fn_7100274644");
Result ResolveAssets(void*, u64) __asm__("Fn_7100275030");
u64 ContextOf(u64) __asm__("Fn_710049BE64");
void Fn_71009CB54C(void*, void*, void*) __asm__("Fn_71009CB54C");
u64 Fn_7100A8BA18(u64) __asm__("Fn_7100A8BA18");
void Fn_7100A8BA40(u64, void*) __asm__("Fn_7100A8BA40");
void Free(u64) __asm__("_Z4FreePv");
void SlotParams_Reserve(u64, u64) __asm__("_ZN10SlotParams7ReserveEl");
u64 SortedMapFind87321C(void*, u64) __asm__("_Z19SortedMapFind87321CP15SortedMap87321Cj");

struct ObjA8B8CC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100A8B8CC(ObjA8B8CC* self, u64 a1, u64 a2) __asm__("Fn_7100A8B8CC");

// 0x7100A8B8CC
void Fn_7100A8B8CC(ObjA8B8CC* self, u64 a1, u64 a2) {
    alignas(4) u8 loc4[0x2CC];
    u8* r0 = (u8*)Fn_7100A8BA18(a2);
    if (r0 != 0) {
        u32 v0 = At<u32>(r0, 0xC);
        u64 r1 = SortedMapFind87321C((u8*)self + 0x1A0, (u64)v0);
        if (r1 == 0) {
            At<u32>(loc4, 0x2AC) = v0;
            At<u64>(loc4, 0x4) = 0;
            At<u64>(loc4, 0xC) = 0;
            Fn_71009CB54C((u8*)self + 0x1A0, loc4 + 0x2AC, loc4 + 0x4);
            Free(At<u64>(loc4, 0xC));
            u64 r4 = ContextOf(self->mUnk20);
            new (loc4 + 0x2AC) Result(ResolveAssets(r0 + 0x10, r4));
            if (((u32)At<u8>(loc4, 0x2C4)) != 0) {
                At<u32>(loc4, 0x4) = 0;
                At<u64>(loc4, 0x294) = 0;
                u64 v4 = At<u64>(loc4, 0x2BC);
                At<u64>(loc4, 0x29C) = 0;
                At<void*>(loc4, 0x2A4) = (loc4 + 0x10);
                u32 v5 = At<u8>(r0, 0x20);
                At<u8>(loc4, 0x8) = 0;
                At<u32>(loc4, 0xC) = 0;
                CollectNames(v4, loc4 + 0x4, (u64)(v5 == 0));
                u64 v6 = (u64)(s32)At<u32>(loc4, 0x4);
                if ((u32)v6 != 0) {
                    u64 r7 = SortedMapFind87321C((u8*)self + 0x1A0, (u64)v0);
                    SlotParams_Reserve(r7, v6);
                    u64 v7 = (u64)(s32)At<u32>(loc4, 0x4);
                    if ((u32)v7 != 0) {
                        u8 (*l0)[0x14] = (u8 (*)[0x14])(At<u64>(loc4, 0x2A4));
                        u8 (*e0)[0x14] = (u8 (*)[0x14])((u8*)l0 + ((v7 + (v7 << 2)) << 2));
                        for (; l0 != e0; ++l0) {
                            At<u32>(loc4, 0) = At<u32>(l0, 0);
                            Fn_7100A8BA40(r7, loc4);
                        }
                    }
                }
                Free(At<u64>(loc4, 0x29C));
                if (((u32)At<u8>(loc4, 0x2C4)) != 0) {
                    Fn_7100019F00(loc4 + 0x2AC);
                }
            }
        }
    }
}
