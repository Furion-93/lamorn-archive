// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C37E4[] __asm__("g_71013C37E4");
extern u8 Vtable_7101782BA0[] __asm__("g_7101782BA0");
extern ENGINE_API u8 Got_7101822FD0[];  // GOT entry 0x7101822FD0
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 G_7101831820[] __asm__("g_7101831820");
extern u8 G_7101831840[] __asm__("g_7101831840");
void StaticNamedInit(void*, void*, u64, u64, u64) __asm__("Fn_710011235C");
Result BuildBlock(void*, void*, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100186000(void*, u64, void*) __asm__("Fn_7100186000");
void NodePool31F8EC_Add(void*, void*) __asm__("_ZN14NodePool31F8EC3AddEPP17OwnedObject31F8EC");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6DB50 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Ret6DB50 {
    u8 mPad0[0x18];
};

Ret6DB50 Init6DB50(Obj6DB50* self, u64 a1);

// 0x710006DB50
Ret6DB50 Init6DB50(Obj6DB50* self, u64 a1) {
    alignas(8) u8 loc8[0x498];
    Ret6DB50 ret;
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    At<void*>(loc8, 0x430) = (loc8 + 0x1C);
    At<u64>(loc8, 0) = 0;
    At<u32>(loc8, 0x8) = 0;
    At<u8>(loc8, 0xC) = 0;
    At<u32>(loc8, 0x10) = 0;
    At<u8>(loc8, 0x14) = 0;
    At<u32>(loc8, 0x18) = 0;
    At<u64>(loc8, 0x420) = 0;
    At<u64>(loc8, 0x428) = 0;
    At<u32>(loc8, 0x438) = 0;
    At<u64>(loc8, 0x440) = v0;
    At<u64>(loc8, 0x448) = v1;
    ADD_REF_COUNT(v1);
    At<u8>(loc8, 0x470) = 0;
    At<u8>(loc8, 0x490) = 0;
    Fn_7100186000(loc8, 0x1A, loc8 + 0x440);
    if (At<u8>(loc8, 0x490) != 0) {
        u8* v3 = At<u8*>(loc8, 0x480);
        u32 m3;
        for (;;) {
            u32 t4 = __atomic_load_n(&At<u32>(v3, 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = t4 - 1;
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v3, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 == 0) {
                m3 = t5;
                break;
            }
        }
        if ((s32)m3 <= 0) {
            u64 v4 = At<u64>(loc8, 0x480);
            ((void (*)(u64))VtableEntry(v4, 0x8))(v4);
        }
    }
    u8* v7 = At<u8*>(loc8, 0x448);
    u32 m9;
    for (;;) {
        u32 t8 = __atomic_load_n(&At<u32>(v7, 0x8), __ATOMIC_ACQUIRE);
        u32 t9 = t8 - 1;
        u32 t10 = t8;
        u32 t11 = (u32)!__atomic_compare_exchange_n(&At<u32>(v7, 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t11 == 0) {
            m9 = t9;
            break;
        }
    }
    if ((s32)m9 <= 0) {
        u64 v8 = At<u64>(loc8, 0x448);
        ((void (*)(u64))VtableEntry(v8, 0x8))(v8);
    }
    u64 r3 = AllocTagged(0x60, kAllocTag, 0);
    At<void*>(r3, 0) = Vtable_7101782BA0;
    At<u64>(r3, 0x8) = 0x50000006C;
    RawMemcpy((u8*)r3 + 0x10, a1, 0x50);
    At<u64>(loc8, 0x440) = r3;
    NodePool31F8EC_Add(loc8, loc8 + 0x440);
    u64 v11 = At<u64>(loc8, 0x440);
    if (v11 != 0) {
        ((void (*)(u64))VtableEntry(v11, 0x8))(v11);
    }
    u8 t12 = __atomic_load_n((u8*)(G_7101831840), __ATOMIC_ACQUIRE);
    if ((((u32)t12 >> 0) & 1) == 0) {
        u64 r7 = Fn___cxa_guard_acquire(G_7101831840);
        if ((u32)r7 != 0) {
            StaticNamedInit(G_7101831820, G_71013C37E4, 1, 0, (u64)Got_7101822FD0);
            Fn___cxa_guard_release(G_7101831840);
        }
    }
    new (&ret) Result(BuildBlock(loc8, G_7101831820, 0, 0));
    if (At<u32>(loc8, 0x8) != 0) {
        u64 v16 = At<u64>(loc8, 0x430);
        if (v16 != 0) {
            u64 l0 = v16;
            for (;;) {
                u32 v18 = At<u16>(l0, 0xE);
                u64 v19 = At<u64>(loc8, 0x430);
                u64 t13 = v19 + (u64)v18;
                ((void (*)(u64))VtableEntry(l0, 0))(l0);
                if (((u64)v18 != 0xFFFFull) ? v19 != 0 : 0) {
                    l0 = t13;
                    continue;
                }
                break;
            }
        }
    }
    u64 v21 = At<u64>(loc8, 0x428);
    if (v21 != 0) {
        u8* v22 = At<u8*>(G_710182C348, 0x10);
        u8* t17 = (u8*)((u64)(v22) + (((v21 - At<u64>(G_710182C348, 0)) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v24 = At<u64>(t17, 0);
        u64 t18 = (v24 == 0) ? G_710182C368 : v24;
        if (t18 != 0) {
            ((void (*)(u64, u64))VtableEntry(t18, 0x30))(t18, v21);
        }
    }
    return ret;
}
