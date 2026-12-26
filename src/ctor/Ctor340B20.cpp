// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 gRefValueBaseVtbl[] __asm__("g_7101776380");
extern u8 Vtable_71017763A0[] __asm__("g_71017763A0");
extern ENGINE_API u8 G_7101783268[] __asm__("g_7101783268");
extern ENGINE_API u8 Got_71018238A8[];  // GOT entry 0x71018238A8
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void LayoutReserve(void*, u64) __asm__("Fn_7100128E9C");
void LayoutOffsets(u64, u64, u64) __asm__("Fn_7100129190");
void LayoutAdd(void*, u32, u64, u64) __asm__("Fn_710015A99C");
Result Fn_710015AC00(void*, void*) __asm__("Fn_710015AC00");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj340B20;

struct Ret340B20 {
    u8 mPad0[0x18];
};

Ret340B20 Fn_7100340B20(Obj340B20* self) __asm__("Fn_7100340B20");

// 0x7100340B20
Ret340B20 Fn_7100340B20(Obj340B20* self) {
    alignas(8) u8 loc18[0x1B8];
    alignas(8) u8 loc8[0x10];
    Ret340B20 ret;
    At<u8>(loc18, 0xAC) = 0;
    At<u32>(loc18, 0xA8) = 0;
    At<u32>(loc18, 0xB0) = 0;
    At<u64>(loc18, 0x198) = 0;
    At<u64>(loc18, 0x1A0) = 0;
    At<void*>(loc18, 0x1A8) = (loc18 + 0xB4);
    LayoutReserve((loc18 + 0xA8), 1);
    At<u64>(loc18, 0x1B0) = 0;
    LayoutAdd((loc18 + 0xA8), 0, 0x18, 0x28);
    u64 v0 = At<u64>(loc18, 0x1A8);
    u64 v1 = (u64)(s32)At<u32>(loc18, 0xA8);
    u64 m1;
    if ((u32)v1 == 0) {
        m1 = v0;
    } else {
        u64 t0 = (u64)(v1 << 5);
        u64 t1 = (u64)(t0 - (v1 << 2));
        u8* l0 = (u8*)v0 + 0x18;
        u8* e1 = (u8*)((u64)(l0 + (t1)));
        for (;;) {
            At<u8>(l0, -4) = 1;
            At<u32>(l0, 0) = 1;
            u8* nl0 = l0 + 0x1C;
            if ((u8*)nl0 != (u8*)e1) {
                l0 = nl0;
                continue;
            }
            break;
        }
        m1 = At<u64>(loc18, 0x1A8);
    }
    u64 t3 = (u64)(m1 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x1Cu);
    LayoutOffsets(m1, t3, (u64)Got_71018238A8);
    u64 v4 = At<u64>(loc18, 0x1A8);
    u64 v5 = (u64)(s32)At<u32>(loc18, 0xA8);
    u64 m3;
    if ((u32)v5 == 0) {
        m3 = v4;
    } else {
        u8* t4 = (u8*)((u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x1Cu));
        u64 l2 = v4;
        for (;;) {
            u8* t5 = (u8*)((u64)((loc18 + 0x1B0)) + ((u64)At<u32>((void*)l2, 0) << 2));
            At<u32>((void*)l2, 0x8) = At<u32>(t5, 0);
            if ((u8*)((u64)l2 + 0x1C) != t4) {
                l2 = (u64)((u64)l2 + 0x1C);
                continue;
            }
            break;
        }
        m3 = At<u64>(loc18, 0x1A8);
    }
    f32 t6 = (f32)(u32)(u64)self;
    At<u16>(loc18, 0x68) = 0x201;
    At<u32>(loc18, 0x88) = 0x10;
    At<u64>(loc8, 0) = m3;
    At<u64>(loc8, 0x8) = v5;
    At<u64>(loc18, 0x98) = 0;
    At<u32>(loc18, 0xA0) = 0;
    At<u8>(loc18, 0x70) = 0;
    At<u8>(loc18, 0x6A) = 1;
    At<u8>(loc18, 0x8C) = 0xFF;
    At<u32>(loc18, 0x90) = 0;
    At<f32>(loc18, 0xA4) = t6;
    At<void*>(loc18, 0x78) = (loc18 + 0x98);
    At<u64>(loc18, 0x80) = 0;
    new ((loc18 + 0)) Result(Fn_710015AC00((loc8 + 0), (loc18 + 0x68)));
    if (((u32)At<u8>(loc18, 0x60)) == 0) {
        At<u64>(&ret, 0x0) = 0;  // cold
        At<void*>(&ret, 0x8) = kEmptyOwner;  // cold
        __atomic_add_fetch((u32*)((kEmptyOwner + 0x8)), 1, __ATOMIC_ACQ_REL);  // cold
    } else {
        u64 r4 = AllocTagged(0x70, kAllocTag, 0);  // cold
        At<u32>((void*)r4, 0x8) = 1;  // cold
        At<void*>((void*)r4, 0) = (G_7101783268 + 0x10);  // cold
        u64 v10 = (u64)(s32)At<u32>(loc18, 0);  // cold
        At<u32>((void*)r4, 0x10) = (u32)v10;  // cold
        if (!((u32)v10 == 0)) {  // cold
            u8* l3 = (u8*)r4 + 0x18;
            u64 l4 = (u64)(loc18 + 0x8);
            u8* e5 = (u8*)((u64)(l3 + (v10) * 0x28));
            for (;;) {
                At<void*>(l3, 0) = gRefValueBaseVtbl;
                At<u64>(l3, 0x8) = At<u64>((void*)l4, 0x8);
                u64 v12 = At<u64>((void*)l4, 0x10);
                At<u64>(l3, 0x10) = v12;
                ADD_REF_COUNT(v12);
                u64 v13 = At<u64>((void*)l4, 0x18);
                At<void*>(l3, 0) = Vtable_71017763A0;
                At<u64>(l3, 0x18) = v13;
                At<u32>(l3, 0x20) = At<u32>((void*)l4, 0x20);
                u8* nl3 = l3 + 0x28;
                if ((u8*)nl3 != (u8*)e5) {
                    l3 = nl3;
                    l4 = (u64)((u64)l4 + 0x28);
                    continue;
                }
                break;
            }
        }
        u32 v15 = At<u32>(loc18, 0x58);  // cold
        At<void*>(&ret, 0x0) = (u8*)r4 + 0x10;  // cold
        At<u64>(&ret, 0x8) = r4;  // cold
        At<u32>((void*)r4, 0x68) = v15;  // cold
    }
    if (((u32)At<u8>(loc18, 0x60)) != 0) {
        if (!((s32)At<u32>(loc18, 0) < (s32)1)) {
            u64 l6 = (u64)(loc18 + 0x8);
            u64 l7 = 0;
            u64 l8 = (u64)(loc18 + 0x8);
            for (;;) {
                ((void (*)(u64))(At<u64>(At<u8*>((void*)l8, 0), 0)))(l6);
                u64 v20 = (u64)(s32)At<u32>(loc18, 0);
                if ((s64)(u64)((u64)l7 + 0x1) < (s64)v20) {
                    l6 = (u64)((u64)l8 + 0x28);
                    l7 = (u64)((u64)l7 + 0x1);
                    l8 = (u64)((u64)l8 + 0x28);
                    continue;
                }
                break;
            }
        }
    }
    if (((u32)At<u8>(loc18, 0x70)) != 0) {
        u64 v22 = At<u64>(loc18, 0x78);
        if (v22 != 0) {
            u8* v23 = At<u8*>(G_710182C348, 0x10);
            u64 t16 = (u64)(v22 - At<u64>(G_710182C348, 0));
            u64 t17 = (u64)(t16 >> 17);
            u64 t18 = (u64)(t17 & 0x7FFFFFFFFFF8ull);
            u8* t19 = (u8*)((u64)(v23) + t18);
            u64 v25 = At<u64>(t19, 0);
            u64 t20 = (u64)((v25 == 0) ? G_710182C368 : v25);
            if (t20 != 0) {
                ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)t20, 0), 0x30)))(t20, v22);
            }
        }
    }
    u64 v29 = At<u64>(loc18, 0x1A0);
    if (v29 != 0) {
        u8* v30 = At<u8*>(G_710182C348, 0x10);  // cold
        u64 t21 = (u64)(v29 - At<u64>(G_710182C348, 0));  // cold
        u64 t22 = (u64)(t21 >> 17);  // cold
        u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);  // cold
        u8* t24 = (u8*)((u64)(v30) + t23);  // cold
        u64 v32 = At<u64>(t24, 0);  // cold
        u64 t25 = (u64)((v32 == 0) ? G_710182C368 : v32);  // cold
        if (t25 != 0) {  // cold
            ((void (*)(u64, u64))(At<u64>(At<u8*>((void*)t25, 0), 0x30)))(t25, v29);  // cold
        }
    }
    return ret;
}
