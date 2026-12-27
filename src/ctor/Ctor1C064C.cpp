// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_7101784E00[] __asm__("g_7101784E00");
extern u8 Vtable_7101784E48[] __asm__("g_7101784E48");
extern u8 Vtable_7101784E78[] __asm__("g_7101784E78");
extern ENGINE_API u8 Got_7101823BD8[];  // GOT entry 0x7101823BD8
void Fn_71001C0830(u64, void*, void*, void*, void*, u64, u64) __asm__("Fn_71001C0830");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void ConstructTransformSlot(u64) __asm__("_ZN13TransformSlotC1Ev");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1C064C;

u64 Init1C064C(Obj1C064C* self, u8* a1, u64 a2, u32 a3);

// 0x71001C064C
u64 Init1C064C(Obj1C064C* self, u8* a1, u64 a2, u32 a3) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 r0 = AllocGameMemory(0x58, 1, 6, 0);
    ConstructTransformSlot(r0);
    At<u64>(loc10, 0x0) = r0;
    At<void*>(r0, 0) = Vtable_7101784E00;
    At<u64>(r0, 0x44) = FloatPair(1.0f, 1.0f);
    At<u64>(r0, 0x4C) = FloatPair(1.0f, 1.0f);
    u64 r2 = AllocTagged(0x18, kAllocTag, 0);
    At<u64>(r2, 0x10) = r0;
    At<void*>(r2, 0) = Vtable_7101784E48;
    At<u64>(loc10, 0x8) = r2;
    At<u32>(r2, 0x8) = 1;
    asm volatile("" : : "r"(self));
    u64 r3 = AllocGameMemory(0x30, 1, 6, 0);
    At<void*>(r3, 0) = Vtable_7101784E78;
    At<void*>(r3, 0x8) = ((u8*)((u64)Got_7101823BD8)) + 0x10;
    ConstructAssetRef((u8*)r3 + 0x10, (u8*)a1 + 0x8);
    At<u64>(r3, 0x20) = r0;
    At<u64>(r3, 0x28) = r2;
    ADD_REF_COUNT(r2);
    At<u64>(loc0, 0x8) = r3;
    At<u8>(loc0, 0x0) = 1;
    u64 r5 = AllocGameMemory(0xB0, 1, 6, 0);
    Fn_71001C0830(r5, self, loc0, a1, loc10, a2, (u64)((u32)a3 & 1));
    if (At<u8>(loc0, 0x0) != 0) {
        u64 v2 = At<u64>(loc0, 0x8);  // cold
        if (v2 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // cold
        }
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x8)) <= 0) {
        u64 v6 = At<u64>(loc10, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
    }
    return r5;
}
