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
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017F2C50[] __asm__("g_71017F2C50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void DestroyValue(void*) __asm__("Fn_710050D868");
void AssignValue(void*, void*) __asm__("Fn_710050DB7C");
Result MakeValue(void*) __asm__("Fn_710050DF30");
Result Fn_710050E5C0(void*) __asm__("Fn_710050E5C0");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj50D5B4;

struct Ret50D5B4 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret50D5B4 Init50D5B4(Obj50D5B4* self, u8* a1);

// 0x710050D5B4
Ret50D5B4 Init50D5B4(Obj50D5B4* self, u8* a1) {
    alignas(8) u8 loc8[0x68];
    Ret50D5B4 ret;
    u64 r0 = AllocTagged(0xF0, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0) = Vtable_71017F2C50;
    At<u64>((void*)r0, 0x18) = 0;
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = 0;
    At<u64>((void*)r0, 0x30) = 0;
    At<u64>((void*)r0, 0x38) = 0;
    At<u64>((void*)r0, 0x40) = 0;
    At<u64>((void*)r0, 0x48) = 0;
    At<u64>((void*)r0, 0x50) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x58) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x60) = 0xFFFFFFFFFFFFFFFF;
    At<u8>((void*)r0, 0x68) = 0;
    __builtin_memset((u8*)(void*)r0 + 0x70, 0, 9);
    At<u64>((void*)r0, 0x80) = 0;
    At<u8>((void*)r0, 0x88) = 0;
    At<u64>((void*)r0, 0x90) = 0;
    At<u8>((void*)r0, 0x98) = 0;
    At<u64>((void*)r0, 0xB0) = 0;
    At<u64>((void*)r0, 0xB8) = 0;
    At<u64>((void*)r0, 0xC0) = 0;
    u64 v2 = (u64)Got_7101822E08;
    At<u64>((void*)r0, 0xA0) = 0;
    At<u64>((void*)r0, 0xA8) = 0;
    At<u64>((void*)r0, 0xD0) = 0;
    At<u64>((void*)r0, 0xD8) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0xE0) = 0;
    At<u32>((void*)r0, 0xE8) = 0xFFFFFFFF;
    u8* v3 = At<u8*>((void*)r0, 0x8);
    At<u8>((void*)r0, 0xE4) = 0;
    new ((loc8 + 0x10)) Result(MakeValue(v3 + 0x48));
    AssignValue((u8*)r0 + 0x78, (loc8 + 0x10));
    DestroyValue((loc8 + 0x10));
    u64 v4 = At<u64>((void*)r0, 0x8);
    u64 v5 = At<u64>((void*)v4, 0x140);
    u64 m8;
    if (v5 == 0) {
        m8 = v4;
    } else {
        u64 v7 = (u64)VtableEntry(v5, 0x28);
        new ((loc8 + 0x10)) Result(((Result (*)(u64, void*))v7)(v5, (u8*)v4 + 0x140));
        if ((u64)((loc8 + 0x10)) == (u64)((u64)r0 + 0x68)) {
            if (((u32)At<u8>(loc8, 0x10)) != 0) {  // warm 1
                u64 v9 = At<u64>(loc8, 0x18);  // cold
                if (v9 != 0) {  // cold
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)v9, 0), 0x8)))(v9);  // cold
                }
            }
        } else {
            if (((u32)At<u8>((void*)r0, 0x68)) != 0) {
                u64 v13 = At<u64>((void*)r0, 0x70);  // warm 1
                if (v13 != 0) {  // warm 1
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)v13, 0), 0x8)))(v13);  // warm 1
                }
            }
            At<u8>((void*)r0, 0x68) = (u8)((u32)At<u8>(loc8, 0x10));
            At<u64>((void*)r0, 0x70) = At<u64>(loc8, 0x18);
        }
        m8 = At<u64>((void*)r0, 0x8);
    }
    if (((u32)At<u8>((void*)m8, 0x13F)) != 0) {
        new ((loc8 + 0x10)) Result(MakeValue((u8*)m8 + 0xC0));  // warm 2
        new ((loc8 + 0)) Result(Fn_710050E5C0((loc8 + 0x10)));  // warm 2
        if (At<u64>((void*)r0, 0xD0) != At<u64>(loc8, 0)) {  // warm 2
            u8* v22 = At<u8*>((void*)r0, 0xD8);  // warm 10
            u32 m10;  // warm 10
            u32 t13 = __atomic_sub_fetch((u32*)(v22 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 10
            m10 = t13;  // warm 10
            if ((s32)m10 <= 0) {  // warm 10
                u64 v23 = At<u64>((void*)r0, 0xD8);  // warm 2
                ((void (*)(u64))(At<u64>(At<u8*>((void*)v23, 0), 0x8)))(v23);  // warm 2
            }
            u64 v26 = At<u64>(loc8, 0);  // warm 10
            u64 v27 = At<u64>(loc8, 0x8);  // warm 10
            At<u64>(loc8, 0) = 0;  // warm 10
            At<u64>(loc8, 0x8) = v2;  // warm 10
            At<u64>((void*)r0, 0xD0) = v26;  // warm 10
            At<u64>((void*)r0, 0xD8) = v27;  // warm 10
            __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 10
        }
        u8* v28 = At<u8*>(loc8, 0x8);  // warm 4
        u32 m16;  // warm 4
        u32 t21 = __atomic_sub_fetch((u32*)(v28 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 4
        m16 = t21;  // warm 4
        if ((s32)m16 <= 0) {  // warm 4
            u64 v29 = At<u64>(loc8, 0x8);  // warm 4
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v29, 0), 0x8)))(v29);  // warm 4
        }
        DestroyValue((loc8 + 0x10));  // warm 5
    }
    ret.mUnk08 = r0;
    ret.mUnk00 = 1;
    ReleaseRefWarm100((void*)v1);
    return ret;
}
