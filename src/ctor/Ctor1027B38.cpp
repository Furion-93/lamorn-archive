// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 gNullGuidLo[] __asm__("g_71013CE3B0");
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_71017DCF08[] __asm__("g_71017DCF08");
extern u8 Vtable_71017DD208[] __asm__("g_71017DD208");
extern u8 Vtable_71017DD230[] __asm__("g_71017DD230");
Pair2 Fn_71002113D4(void*, void*, u64) __asm__("Fn_71002113D4");
void Fn_710038A00C(void*, u64, void*, void*, void*, u64, void*, void*, void*) __asm__("Fn_710038A00C");
u32 IndexPool199FB0_Take(void*) __asm__("_ZN15IndexPool199FB04TakeEv");
void RegisterObject2111F8(void*, u64) __asm__("_Z20RegisterObject2111F8P11World2111F8P9Obj2111F8");
Pair2 DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj1027B38;

u64 Init1027B38(Obj1027B38* self, u8* a1, u8* a2);

// 0x7101027B38
u64 Init1027B38(Obj1027B38* self, u8* a1, u8* a2) {
    alignas(16) u8 loc70[0x90];
    alignas(16) u8 loc10[0x60];
    u32 r0 = IndexPool199FB0_Take((u8*)self + 0x38);
    At<u64>(loc70, 0x40) = 0;
    At<u64>(loc70, 0x48) = 0;
    At<u64>(loc70, 0x30) = 0;
    At<u64>(loc70, 0x38) = 0;
    At<u64>(loc70, 0x20) = 0;
    At<u64>(loc70, 0x28) = 0;
    At<u64>(loc70, 0x10) = 0;
    At<u64>(loc70, 0x18) = 0;
    u64 r1 = AllocTagged(0x10, kAllocTag, 0);
    At<void*>(r1, 0) = Vtable_71017DD208;
    At<u64>(r1, 0x8) = 0;
    At<u32>(r1, 0x8) = At<u32>(a2, 0x8);
    At<u32>(r1, 0xC) = At<u32>(a2, 0xC);
    At<u64>(loc70, 0x8) = r1;
    At<u8>(loc70, 0) = 1;
    u8* v2 = At<u8*>(a1, 0x90);
    Fn_710038A00C(loc10, (u64)r0, gNullGuidLo, v2 + 0x10, v2 + 0x10, 1, loc70 + 0x30, loc70 + 0x10, loc70);
    u64 r3 = AllocTagged(0x140, kAllocTag, 0);
    u8* v3 = At<u8*>(loc10, 0x58);
    At<void*>(r3, 0) = Vtable_71017BDA60;
    At<u8>(r3, 0x8) = (u8)At<u8>(loc10, 0x40);
    At<u64>(r3, 0x10) = At<u64>(loc10, 0x48);
    At<u8>(loc10, 0x40) = 0;
    u32 t0 = At<u8>(r3, 0x1C) & 0xF8u;
    At<u32>(r3, 0x18) = At<u32>(loc10, 0x18);
    At<u8>(r3, 0x1C) = (u8)t0;
    u32 v8 = At<u8>(loc10, 0x3C);
    At<u64>(r3, 0x20) = 0;
    At<u8>(r3, 0x1C) = (u8)(0xD0u | (v8 << 3));
    At<u8>(r3, 0x28) = (u8)At<u8>(loc10, 0x50);
    At<u64>(r3, 0x30) = At<u64>(loc10, 0x58);
    At<u8>(loc10, 0x50) = 0;
    At<void*>(r3, 0) = Vtable_71017DCF08;
    At<u64>(r3, 0x38) = 0;
    At<u64>(r3, 0x40) = 0;
    At<u32>(r3, 0x48) = At<u32>(v3, 0x8);
    u32 v12 = At<u32>(v3, 0xC);
    At<u8>(r3, 0x54) = 0;
    At<u32>(r3, 0x58) = 0;
    At<u64>(r3, 0x70) = 0;
    At<u64>(r3, 0x78) = 0;
    At<void*>(r3, 0) = Vtable_71017DD230;
    At<u32>(r3, 0x4C) = v12;
    At<u32>(r3, 0x50) = 0;
    At<void*>(r3, 0x80) = (u8*)r3 + 0x60;
    RawMemset((u8*)r3 + 0x88, 0, 0xB0);
    RegisterObject2111F8((u8*)self + 0x38, r3);
    Pair2 p6 = Fn_71002113D4(a1, self, (u64)At<u32>(r3, 0x18));
    u64 y6 = p6.y;
    if (At<u8>(loc10, 0x50) != 0) {
        u64 v15 = At<u64>(loc10, 0x58);  // cold
        if (v15 != 0) {
            Pair2 p7 = ((Pair2 (*)(u64))VtableEntry(v15, 0x8))(v15);  // warm 1
            u64 y7 = p7.y;  // warm 1
        }
    }
    if (At<u8>(loc10, 0x40) != 0) {
        u64 v19 = At<u64>(loc10, 0x48);  // warm 1
        if (v19 != 0) {
            Pair2 p8 = DestroySharedArrays(v19);  // warm 1
            u64 y8 = p8.y;  // warm 1
            HeapFreeSel((void*)v19);  // inline HeapFreeSel
        }
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x8)) <= 0) {
        u64 v27 = At<u64>(loc10, 0x8);  // warm 1
        Pair2 p10 = ((Pair2 (*)(u64))VtableEntry(v27, 0x8))(v27);  // warm 1
        u64 y10 = p10.y;  // warm 1
    }
    if (At<u8>(loc70, 0) != 0) {
        u64 v31 = At<u64>(loc70, 0x8);  // warm 1
        if (v31 != 0) {
            Pair2 p11 = ((Pair2 (*)(u64))VtableEntry(v31, 0x8))(v31);  // warm 1
            u64 y11 = p11.y;  // warm 1
        }
    }
    u64 v34 = At<u64>(loc70, 0x28);
    u64 v35 = (u64)(s32)At<u32>(loc70, 0x20);
    if ((u32)v35 != 0) {
        u8* t11 = (u8*)((u64)(v34 + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)0x30u));
        u64 l2 = v34;
        for (;;) {
            if ((s32)DROP_REF_COUNT(At<u64>(l2, 0x20)) <= 0) {
                u64 v37 = At<u64>(l2, 0x20);
                Pair2 p12 = ((Pair2 (*)(u64))VtableEntry(v37, 0x8))(v37);
                u64 y12 = p12.y;
            }
            if ((u8*)((u64)l2 + 0x30) == t11) {
                break;
            }
            l2 = (u64)l2 + 0x30;
        }
        u64 v40 = At<u64>(loc70, 0x28);
        if (v40 != 0) {
            if (At<u64>(loc70, 0x18) != v40) {
                HeapFree((void*)v40);  // warm 1
            }
        }
    } else {
        if (v34 != 0) {
            if (At<u64>(loc70, 0x18) != v34) {
                HeapFree((void*)v34);  // warm 1
            }
        }
    }
    u64 v55 = At<u64>(loc70, 0x48);
    u64 v56 = (u64)(s32)At<u32>(loc70, 0x40);
    if ((u32)v56 != 0) {
        u64 t26 = v55 + (v56 << 6);
        u64 l5 = v55;
        for (;;) {
            if ((s32)DROP_REF_COUNT(At<u64>(l5, 0x38)) <= 0) {
                u64 v58 = At<u64>(l5, 0x38);
                Pair2 p15 = ((Pair2 (*)(u64))VtableEntry(v58, 0x8))(v58);
                u64 y15 = p15.y;
            }
            if ((s32)DROP_REF_COUNT(At<u64>(l5, 0x28)) <= 0) {
                u64 v62 = At<u64>(l5, 0x28);
                Pair2 p16 = ((Pair2 (*)(u64))VtableEntry(v62, 0x8))(v62);
                u64 y16 = p16.y;
            }
            if ((u64)((u64)l5 + 0x40) == t26) {
                break;
            }
            l5 = (u64)l5 + 0x40;
        }
        u64 v65 = At<u64>(loc70, 0x48);
        if (v65 != 0) {
            if (At<u64>(loc70, 0x38) != v65) {
                HeapFree((void*)v65);  // warm 1
            }
        }
    } else {
        if (v55 != 0) {
            if (At<u64>(loc70, 0x38) != v55) {
                HeapFree((void*)v55);  // warm 1
            }
        }
    }
    return r3;
}
