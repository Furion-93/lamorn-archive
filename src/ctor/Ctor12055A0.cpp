// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B8A78[] __asm__("g_71017B8A78");
extern u8 Vtable_71017BE9A0[] __asm__("g_71017BE9A0");
extern u8 G_71017BEA00[] __asm__("g_71017BEA00");
extern u8 gSharedRefPairVtbl[] __asm__("g_71017BEA40");
extern u8 Vtable_71017BEB80[] __asm__("g_71017BEB80");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101827620[] __asm__("g_7101827620") __attribute__((aligned(8)));
void Reserve(void*, u64) __asm__("Fn_71002DBFFC");
void Insert(void*, u64, u64, u64) __asm__("Fn_710051CD10");
void Fn_7101205250(void*, u64, void*) __asm__("Fn_7101205250") NOCAPTURE;
bool Fn_71012058F0(u64, u64, u64, void*) __asm__("Fn_71012058F0") NOCAPTURE;
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12055A0;

u32 Fn_71012055A0(Obj12055A0* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_71012055A0");

// 0x71012055A0
u32 Fn_71012055A0(Obj12055A0* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x20];
    At<f32>(loc20, 0x14) = f0;
    At<f32>(loc20, 0x18) = f1;
    At<f32>(loc20, 0x1C) = f2;
    At<void*>(loc8, 0x10) = self;
    At<u64>(loc20, 0) = 0;
    At<u64>(loc20, 0x8) = 0;
    Fn_7101205250(self, a2, (loc20 + 0));
    u32 v0 = At<u32>(G_7101827620, 0);
    u64 r1 = AllocTagged(0x20, kAllocTag, 0);
    u64 v1 = (u64)Got_7101822E08;
    At<void*>((void*)r1, 0) = Vtable_71017BEB80;
    At<u32>((void*)r1, 0x8) = 1;
    At<u32>((void*)r1, 0x18) = 0;
    At<u32>((void*)r1, 0x1C) = v0;
    At<void*>((void*)r1, 0x10) = G_71017B8A78;
    At<void*>(loc8, 0x8) = (u8*)r1 + 0x10;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 1, __ATOMIC_ACQ_REL);
    m3 = t5;
    At<u64>(loc8, 0) = a1;
    if ((s32)m3 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x8)))(v1);  // cold
    }
    u64 r3 = AllocTagged(0x40, kAllocTag, 0);
    u64 v4 = (u64)(s32)At<u32>(loc20, 0);
    u64 v5 = At<u64>(loc20, 0x8);
    At<void*>((void*)r3, 0) = Vtable_71017BE9A0;
    At<u8>((void*)r3, 0x1C) = 0;
    At<u32>((void*)r3, 0x20) = 0;
    At<u64>((void*)r3, 0x30) = 0;
    At<void*>((void*)r3, 0x38) = (u8*)r3 + 0x24;
    At<u32>((void*)r3, 0x18) = (u32)v4;
    At<u32>((void*)r3, 0x8) = 1;
    At<void*>((void*)r3, 0x10) = G_71017BEA00;
    At<u64>((void*)r3, 0x28) = 0;
    Reserve((u8*)r3 + 0x18, v4);
    u32 v6 = (u32)At<u8>((void*)r3, 0x1C);
    u64 m25;
    if (v6 == 0) {
        u64 v7 = At<u64>(loc8, 0);
        if ((u32)v4 != 0) {
            u32 v8 = At<u32>((void*)r3, 0x20);
            if (!(((v8 >> 31) & 1) != 0)) {
                u64 t8 = (u64)(s32)v8;
                if ((u32)t8 != 0) {
                    u64 t9 = (u64)(r3 + (v4 << 2));  // warm 1
                    u64 l0 = t8 << 2;  // warm 1
                    for (;;) {  // warm 1
                        u32 v9 = At<u32>((u8*)(r3 + l0), 0x20);  // warm 1
                        u64 t13 = l0 - 4;  // warm 1
                        At<u32>((u8*)(t9 + l0), 0x20) = v9;  // warm 1
                        if (l0 == 4) {  // warm 1
                            break;
                        }
                        l0 = t13;  // warm 1
                    }
                }
                u8* l1 = (u8*)(v5);
                u64 l2 = (u64)((u64)r3 + 0x24);
                u8* e3 = (u8*)((u64)(l1 + (v4 << 2)));
                for (;;) {
                    At<u32>((void*)l2, 0) = At<u32>(l1, 0);
                    u8* nl1 = l1 + 0x4;
                    if (nl1 == e3) {
                        break;
                    }
                    l1 = nl1;
                    l2 = (u64)((u64)l2 + 0x4);
                }
                u32 t16 = (u32)(At<u32>((void*)r3, 0x20) + (u32)v4);
                At<u32>((void*)r3, 0x20) = t16;
            }
        }
        m25 = v7;
    } else {
        Insert((u8*)r3 + 0x28, At<u64>((void*)r3, 0x30), v4, v5);
        At<u64>((void*)r3, 0x38) = At<u64>((void*)r3, 0x30);
        m25 = At<u64>(loc8, 0);
    }
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m31;
    u32 t22 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 1, __ATOMIC_ACQ_REL);
    m31 = t22;
    if ((s32)m31 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x8)))(v1);  // warm 1
    }
    u64 r7 = AllocTagged(0x28, kAllocTag, 0);
    u64 v17 = At<u64>(loc8, 0x8);
    At<u64>((void*)r7, 0x10) = r1;
    At<void*>((void*)r7, 0) = gSharedRefPairVtbl;
    At<u64>((void*)r7, 0x8) = v17;
    __atomic_add_fetch((u32*)((u8*)r1 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<void*>((void*)r7, 0x18) = (u8*)r3 + 0x10;
    At<u64>((void*)r7, 0x20) = r3;
    __atomic_add_fetch((u32*)((u8*)r3 + 0x8), 1, __ATOMIC_ACQ_REL);
    bool r8 = Fn_71012058F0(At<u64>(loc8, 0x10), m25, r7, (loc20 + 0x14));
    u32 m42;
    u32 t34 = __atomic_sub_fetch((u32*)((u8*)r3 + 0x8), 1, __ATOMIC_ACQ_REL);
    m42 = t34;
    if ((s32)m42 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r3, 0), 0x8)))(r3);  // warm 1
    }
    u32 m46;
    u32 t38 = __atomic_sub_fetch((u32*)((u8*)r1 + 0x8), 1, __ATOMIC_ACQ_REL);
    m46 = t38;
    if ((s32)m46 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r1, 0), 0x8)))(r1);  // warm 1
    }
    u8* v23 = At<u8*>(loc20, 0x8);
    if (v23 != 0) {
        HeapFreeSel(v23);  // inline HeapFreeSel
    }
    return r8;
}
