// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B0D18[] __asm__("g_71017B0D18");
void ReadHeader(void*, void*) __asm__("Fn_71000FE854");
void Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
NOCAPTURE void Fn_7100616FF4(u64, void*) __asm__("Fn_7100616FF4");
void ConstructAllocFlagsScope(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void DestroyAllocFlagsScope(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
void CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
u64 PeekLongAEDB68(void*) __asm__("_Z14PeekLongAEDB68P12CInputStream");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj616ED0;

struct Ret616ED0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret616ED0 Init616ED0(Obj616ED0* self, u8* a1) __asm__("_Z10CreateLmapv");

// 0x7100616ED0
Ret616ED0 Init616ED0(Obj616ED0* self, u8* a1) {
    u64 m11;
    alignas(1) u8 loc4E[0x2];
    asm volatile("" ::: "memory");
    alignas(16) u8 loc20[0x2E];
    alignas(16) u8 loc0[0x20];
    Ret616ED0 ret;
    asm volatile("" ::: "memory");
    u64 r0 = GetThreadAllocFlagsOutline();  // warm 1
    ConstructAllocFlagsScope(loc4E, (u64)((u32)r0 | 0x400u));
    u32 m10;
    if ((u64)(At<u32>(a1, 0x38)) == 0) {
        m10 = (u32)__builtin_bswap32((u32)(u64)(PeekLongAEDB68(a1)));  // cold
    } else {
        u32 v1 = At<u8>(a1, 0x29);
        At<u32>(loc20, 0x0) = 0;
        u32 m6;
        if (v1 == 0) {
            CInputStream_Read(a1, loc20, 4, 1);  // cold
            u32 v2 = At<u32>(a1, 0x38);  // cold
            u32 v3 = At<u32>(loc20, 0x0);  // cold
            m6 = (v2 == 0) ? ((u32)__builtin_bswap32(v3)) : v3;  // cold
        } else {
            m6 = At<u32>(At<u8*>(a1, 0x20) + (u64)At<u64>(a1, 0x8), 0x0);
        }
        m10 = m6;
    }
    u32 m13;
    if (m10 != 0x4D524652u) {
        m11 = 0;  // cold
        m13 = 0;  // cold
    } else {
        Fn_710036D114(loc20, a1);
        ReadHeader(loc0, a1);
        u64 r6 = AllocTagged(0x50, kAllocTag, 0);
        Fn_7100616FF4(r6, a1);
        u64 r8 = AllocTagged(0x10, kAllocTag, 0);
        At<void*>(r8, 0) = Vtable_71017B0D18;
        At<u64>(r8, 0x8) = r6;
        m11 = r8;
        m13 = 1;
    }
    ret.mUnk08 = m11;
    ret.mUnk00 = (u8)m13;
    DestroyAllocFlagsScope(loc4E);
    return ret;
}
