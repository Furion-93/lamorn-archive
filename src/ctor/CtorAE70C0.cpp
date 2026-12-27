// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017D53A0[] __asm__("g_71017D53A0");
extern u8 Vtable_71017D53E8[] __asm__("g_71017D53E8");
extern u8 Vtable_71017D5418[] __asm__("g_71017D5418");
void Fn_7100AE726C(void*, void*) __asm__("Fn_7100AE726C");
void Fn_7100AE72F0(u64, void*, void*, void*, void*, u64, u64) __asm__("Fn_7100AE72F0");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void ConstructTransformSlot(u64) __asm__("_ZN13TransformSlotC1Ev");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjAE70C0;

u64 InitAE70C0(ObjAE70C0* self, u8* a1, u64 a2, u32 a3);

// 0x7100AE70C0
u64 InitAE70C0(ObjAE70C0* self, u8* a1, u64 a2, u32 a3) {
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    u64 r0 = AllocGameMemory(0x58, 1, 6, 0);
    ConstructTransformSlot(r0);
    At<u64>(loc10, 0x0) = r0;
    At<void*>(r0, 0) = Vtable_71017D53A0;
    At<u64>(r0, 0x44) = FloatPair(1.0f, 1.0f);
    At<u64>(r0, 0x4C) = FloatPair(1.0f, 1.0f);
    At<u32>(r0, 0x54) = FloatBits(1.0f);
    u64 r2 = AllocTagged(0x18, kAllocTag, 0);
    At<u32>(r2, 0x8) = 1;
    At<void*>(r2, 0) = Vtable_71017D53E8;
    At<u64>(r2, 0x10) = r0;
    u64 v1 = At<u64>(a1, 0x20);
    At<u64>(loc10, 0x8) = r2;
    At<u64>(r0, 0x44) = (u64)(At<u64>(a1, 0x18));
    At<u64>(r0, 0x4C) = v1;
    At<f32>(r0, 0x54) = At<f32>(a1, 0x28);
    u64 r3 = AllocGameMemory(0xB8, 1, 6, 0);
    At<void*>(r3, 0) = Vtable_71017D5418;
    Fn_7100AE726C((u8*)r3 + 0x8, a1);
    At<u64>(r3, 0xA8) = r0;
    At<u64>(r3, 0xB0) = r2;
    ADD_REF_COUNT(r2);
    At<u64>(loc0, 0x8) = r3;
    At<u8>(loc0, 0x0) = 1;
    u64 r5 = AllocGameMemory(0xB0, 1, 6, 0);
    Fn_7100AE72F0(r5, self, loc0, a1, loc10, a2, (u64)((u32)a3 & 1));
    if (At<u8>(loc0, 0x0) != 0) {
        u64 v4 = At<u64>(loc0, 0x8);  // cold
        if (v4 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
        }
    }
    u64 v7 = At<u64>(loc10, 0x8);
    if ((s32)DROP_REF_COUNT(v7) <= 0) {
        u64 v8 = At<u64>(loc10, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // cold
    }
    return r5;
}
