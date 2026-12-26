// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100D39EEC[] __asm__("g_7100D39EEC");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101773018[] __asm__("g_7101773018");
extern u8 Vtable_7101773060[] __asm__("g_7101773060");
void ConstructAllocFlagsScope(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void DestroyAllocFlagsScope(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 InitD38090(void*, u32, u32, void*, void*) __asm__("_Z10InitD38090P9ObjD38090jjmm");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjD3A170;

struct RetD3A170 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetD3A170 Fn_7100D3A170(ObjD3A170* self) __asm__("Fn_7100D3A170");

// 0x7100D3A170
RetD3A170 Fn_7100D3A170(ObjD3A170* self) {
    alignas(2) u8 loc1E[0x22];
    RetD3A170 ret;
    ConstructAllocFlagsScope((loc1E + 0), 0x100);
    u64 r1 = AllocTagged(0x58, kAllocTag, 0);
    At<u64>((void*)r1, 0x48) = 0;
    At<u64>((void*)r1, 0x18) = 0xFFFFFFFFFFFFFFFF;
    At<u8>((void*)r1, 0x20) = 0xFF;
    At<void*>((void*)r1, 0) = Vtable_7101773060;
    At<u32>((void*)r1, 0x8) = 1;
    At<u8>((void*)r1, 0x50) = 0;
    At<void*>((void*)r1, 0x10) = G_7101773018;
    At<u64>((void*)r1, 0x28) = 0;
    At<u64>((void*)r1, 0x30) = 0;
    At<u64>((void*)r1, 0x38) = 0;
    At<u64>((void*)r1, 0x40) = 0;
    u64 r2 = InitD38090(self, 5, 0, G_7100D39EEC, (u8*)r1 + 0x10);
    At<u64>((void*)r1, 0x18) = r2;
    ret.mUnk00 = (u8*)r1 + 0x10;
    ret.mUnk08 = r1;
    ADD_REF_COUNT(r1);
    u32 m2;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)((u8*)r1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 - 1);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r1 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        }
        m2 = t5;
        break;
    }
    if ((s32)m2 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r1, 0), 0x8)))(r1);
    }
    DestroyAllocFlagsScope((loc1E + 0));
    return ret;
}
