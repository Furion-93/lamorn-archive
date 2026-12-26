// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100D39EEC[] __asm__("g_7100D39EEC");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101773018[] __asm__("g_7101773018");
extern u8 Vtable_7101773060[] __asm__("g_7101773060");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void ConstructAllocFlagsScope(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
u64 DestroyAllocFlagsScope(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Init602B50(void*, void*, u32) __asm__("_Z10Init602B50P9Obj602B50mj");
u64 Init602CE0(void*, void*, u64, u64, u32, void*, void*) __asm__("_Z10Init602CE0P9Obj602CE0mmmmmm");
void Fn_String_aSERKS_(void*, void*) __asm__("_ZN6StringaSERKS_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6029DC;

struct Ret6029DC {
    u8 mPad0[0x18];
};

Ret6029DC Init6029DC(Obj6029DC* self, u8* a1);

// 0x71006029DC
Ret6029DC Init6029DC(Obj6029DC* self, u8* a1) {
    alignas(2) u8 locE[2];
    Ret6029DC ret;
    At<u64>(a1, 0x20) = 0;
    Fn_String_aSERKS_((u8*)a1 + 0x8, self);
    u64 r1 = Init602B50(a1, self, 0);
    if ((u32)((u32)r1 & 0xFFu) != 0) {
        At<u64>(&ret, 0x0) = 0;
        At<void*>(&ret, 0x8) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
    } else {
        ConstructAllocFlagsScope((locE + 0), 0x100);
        u64 r3 = AllocTagged(0x58, kAllocTag, 0);
        At<u64>((void*)r3, 0x48) = 0;
        At<u64>((void*)r3, 0x18) = 0xFFFFFFFFFFFFFFFF;
        At<u8>((void*)r3, 0x20) = 0xFF;
        At<void*>((void*)r3, 0) = Vtable_7101773060;
        At<u32>((void*)r3, 0x8) = 1;
        At<u8>((void*)r3, 0x50) = 0;
        At<void*>((void*)r3, 0x10) = G_7101773018;
        At<u64>((void*)r3, 0x28) = 0;
        At<u64>((void*)r3, 0x30) = 0;
        At<u64>((void*)r3, 0x38) = 0;
        At<u64>((void*)r3, 0x40) = 0;
        u64 r4 = Init602CE0((u8*)a1 + 0x20, a1, 2, 5, 0, G_7100D39EEC, (u8*)r3 + 0x10);
        At<u64>((void*)r3, 0x18) = r4;
        At<void*>(&ret, 0x0) = (u8*)r3 + 0x10;
        At<u64>(&ret, 0x8) = r3;
        ADD_REF_COUNT(r3);
        u32 m4;
        for (;;) {
            u32 t8 = __atomic_load_n((u32*)((u8*)r3 + 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = (u32)(t8 - 1);
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r3 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 != 0) {
                continue;
            }
            m4 = t9;
            break;
        }
        if ((s32)m4 <= 0) {
            ((void (*)(u64))(At<u64>(At<u8*>((void*)r3, 0), 0x8)))(r3);
        }
        u64 r6 = DestroyAllocFlagsScope((locE + 0));
    }
    return ret;
}
