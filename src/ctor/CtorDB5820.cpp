// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C33E4[] __asm__("g_71013C33E4");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u32 Fn_7100128C84(void*, u64) __asm__("Fn_7100128C84") NOCAPTURE;
void Fn_7100128E5C(void*, u64) __asm__("Fn_7100128E5C") NOCAPTURE;
void Fn_71001290F0(void*, u64) __asm__("Fn_71001290F0") NOCAPTURE;
void Fn_7100129120(void*) __asm__("Fn_7100129120") NOCAPTURE;
Result BuildBlock(void*, u64, u64, u64) __asm__("Fn_71001392A0") NOCAPTURE;
void LayoutAdd(void*, u64, u64, u64) __asm__("Fn_710015A99C") NOCAPTURE;
void InitNodePool(void*) __asm__("Fn_7100185F04") NOCAPTURE;
void Fn_7100AD441C(void*) __asm__("Fn_7100AD441C") NOCAPTURE;
void Fn_7100D5A860(void*, u64, u64, u64) __asm__("Fn_7100D5A860") NOCAPTURE;
void Fn_7100D5A8BC(void*, u64) __asm__("Fn_7100D5A8BC");
u64 Fn_7100D9D900() __asm__("Fn_7100D9D900");
u32 Fn_7100D9D970() __asm__("Fn_7100D9D970");
u32 Fn_7100D9D980() __asm__("Fn_7100D9D980");
Result Fn_7100D9DAE0() __asm__("Fn_7100D9DAE0") NOCAPTURE;
Result Fn_7100DA1C20(void*, u64) __asm__("Fn_7100DA1C20") NOCAPTURE;
u64 Fn_7100DB5CC4(void*, void*, void*) __asm__("Fn_7100DB5CC4") NOCAPTURE;
void Free(u64) __asm__("_Z4FreePv");
void InitDB5B30(u64) __asm__("_Z10InitDB5B30P9ObjDB5B30");
void NodePool326128_Add(u64, u64, void*) __asm__("_ZN14NodePool3261283AddEjRK11Value326128");
void Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv") NOCAPTURE;
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemset(u64, int, u64) __asm__("memset");

struct ObjDB5820;

u64 Fn_7100DB5820(ObjDB5820* self) __asm__("Fn_7100DB5820");

// 0x7100DB5820
u64 Fn_7100DB5820(ObjDB5820* self) {
    alignas(8) u8 loc8[0x488];
    u64 r0 = AllocTagged(0x2B8, kAllocTag, 0);
    RawMemset(r0, 0, 0x2B8);
    InitDB5B30(r0);
    At<u64>(loc8, 0x470) = r0;
    new (loc8 + 0x10) Result(Fn_7100D9DAE0());
    u64 v0 = At<u64>(loc8, 0x10);
    At<u64>(loc8, 0x10) = 0;
    u64 v1 = At<u64>(r0, 0);
    if (v1 != v0) {
        At<u64>(r0, 0) = v0;
        if (v1 != 0) {
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
        u64 v4 = At<u64>(loc8, 0x10);
        if (v4 != 0) {
            At<u64>(loc8, 0x10) = 0;
            ((void (*)(u64))VtableEntry(v4, 0x8))(v4);
        }
    }
    Fn_7100D5A860(loc8 + 0x10, 1, 6, 0);
    At<u32>(r0, 0x8) = At<u32>(r0, 0x8) | 8;
    At<u64>(r0, 0x10) = At<u64>(loc8, 0x10);
    At<u32>(r0, 0x18) = At<u32>(loc8, 0x18);
    Fn_7100D5A8BC((u8*)r0 + 0x8, 1);
    u32 v10 = At<u32>(r0, 0x11C);
    At<u32>(r0, 0x12C) = 0;
    At<u32>(r0, 0x11C) = v10 | 8;
    At<u64>(r0, 0x124) = 0x400000001;
    Fn_7100D5A8BC((u8*)r0 + 0x11C, 2);
    if (At<u64>(r0, 0x260) == 0) {
        At<u32>(loc8, 0x454) = 0x80;
        InitNodePool(loc8 + 0x10);
        u32 r10 = Fn_7100D9D970();
        At<u32>(loc8, 0) = r10;
        u64 r11 = Fn_7100DB5CC4(loc8 + 0x10, loc8, loc8 + 0x454);
        u32 r12 = Fn_7100D9D980();
        NodePool326128_Add(r11, (u64)r12, G_71013C33E4);
        u64 r14 = Fn_7100D9D900();
        new (loc8) Result(BuildBlock(loc8 + 0x10, r14, 0, 0));
        u64 v12 = At<u64>(loc8, 0);
        At<u64>(loc8, 0) = 0;
        u64 v13 = At<u64>(r0, 0x260);
        if (v13 != v12) {
            At<u64>(r0, 0x260) = v12;
            if (v13 != 0) {
                ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
                u64 v16 = At<u64>(loc8, 0);
                if (v16 != 0) {
                    At<u64>(loc8, 0) = 0;
                    ((void (*)(u64))VtableEntry(v16, 0x8))(v16);
                }
            }
        }
        Fn_NodePool_Clear(loc8 + 0x10);
    }
    u64 v19 = At<u64>(r0, 0x298);
    u64 m32;
    if (v19 == 0) {
        Fn_7100128E5C(loc8 + 0x10, 3);
        LayoutAdd(loc8 + 0x10, 0, 0x10, 0x28);
        LayoutAdd(loc8 + 0x10, 0, 0x11, 0x28);
        LayoutAdd(loc8 + 0x10, 0, 0x12, 0x28);
        Fn_71001290F0(loc8 + 0x10, 1);
        Fn_7100129120(loc8 + 0x10);
        u32 r25 = Fn_7100128C84(loc8 + 0x10, 0);
        new (loc8) Result(Fn_7100DA1C20(loc8 + 0x10, (u64)(r25 << 7)));
        if (At<u64>(r0, 0x298) != At<u64>(loc8, 0)) {
            ReleaseRefAtWarm1((u8*)r0 + 0x2A0);
            u64 v27 = At<u64>(loc8, 0x8);
            At<u64>(r0, 0x298) = At<u64>(loc8, 0);
            At<u64>(r0, 0x2A0) = v27;
            At<u64>(loc8, 0) = 0;
            At<void*>(loc8, 0x8) = kEmptyOwner;
            ADD_REF_COUNT(kEmptyOwner);
        }
        ReleaseRefAtWarm1((u8*)loc8 + 0x8);
        Free(At<u64>(loc8, 0x108));
        m32 = At<u64>(loc8, 0x470);
    } else {
        m32 = r0;
    }
    At<u64>(loc8, 0x470) = 0;
    Fn_7100AD441C(loc8 + 0x470);
    return m32;
}
