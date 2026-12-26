// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C7030[] __asm__("g_71017C7030");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F7728[] __asm__("g_71017F7728");
extern u8 gBoxMidVtbl[] __asm__("g_71017F77B8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
u64 ReserveHeapShared37A6D8(void*,
                            u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjD1EE7C {
    u8 mPad00[0x60];
    u32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
    u8 mPad65[0x3];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x14];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
};

void InitD1EE7C(ObjD1EE7C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D1EE7C
void InitD1EE7C(ObjD1EE7C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    At<u32>(frame, 0x8) = 0;
    self->mUnk60 = 0;
    u32 v0 = self->mUnk68;
    At<u64>(frame, 0) = 0;
    if ((s32)v0 >= (s32)1) {
        u64 l11 = 0;  // cold
        for (;;) {  // cold
            u8* t0 = (u8*)((u64)((u64)((u64)self + 0x70) + (l11 << 4)));  // cold
            if ((s32)DROP_REF_COUNT(At<u64>(t0, 0x8)) <= 0) {  // cold
                u64 v2 = At<u64>(t0, 0x8);  // cold
                Pair2 p0 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v2, 0), 0x8)))(v2);  // cold
                u64 y0 = p0.y;  // cold
            }
            u64 v5 = (u64)(s32)self->mUnk68;  // warm 2
            if ((s64)(u64)((u64)l11 + 0x1) >= (s64)v5) {  // warm 2
                break;
            }
            l11 = (u64)((u64)l11 + 0x1);  // warm 3
        }
    }
    u64 v6 = (u64)(s32)self->mUnk80;
    self->mUnk68 = 0;
    if ((u32)v6 != 0) {
        u64 v7 = self->mUnk88;
        u64 t5 = (u64)(v7 + (v6 << 4));
        u64 l19 = v7;
        for (;;) {
            if ((s32)DROP_REF_COUNT(At<u64>((void*)l19, 0x8)) <= 0) {
                u64 v9 = At<u64>((void*)l19, 0x8);  // warm 5
                Pair2 p1 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v9, 0), 0x8)))(v9);  // warm 5
                u64 y1 = p1.y;  // warm 5
            }
            if ((u64)l19 + 0x10 != t5) {
                l19 = (u64)((u64)l19 + 0x10);
                continue;
            }
            break;
        }
    }
    self->mUnk80 = 0;
    Fn_710033BB38((u8*)self + 0x60, 1);
    u64 r3 = AllocTagged(0x38, kAllocTag, 0);
    At<u32>((void*)r3, 0x8) = 1;
    At<void*>((void*)r3, 0) = Vtable_71017C7030;
    u64 v12 = (u64)Got_7101822E08;
    ADD_REF_COUNT(v12);
    At<u64>((void*)r3, 0x20) = v12;
    At<void*>((void*)r3, 0x10) = G_71017E3790;
    At<u64>((void*)r3, 0x18) = 0;
    ADD_REF_COUNT(v12);
    At<void*>((void*)r3, 0x10) = gBoxMidVtbl;
    if ((s32)DROP_REF_COUNT(v12) <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v12, 0), 0x8)))(v12);  // warm 6
    }
    u64 v15 = At<u64>(frame, 0);
    At<void*>((void*)r3, 0x10) = G_71017F7728;
    u32 v16 = At<u32>(frame, 0x8);
    At<u64>((void*)r3, 0x28) = v15;
    At<u32>((void*)r3, 0x30) = v16;
    At<u32>((void*)r3, 0x34) = FloatBits(0.05f);
    ADD_REF_COUNT(v12);
    u8* v17 = (u8*)((u64)(s32)self->mUnk60);
    Fn_710011B5A4((u8*)self + 0x60, v17 + 0x1);
    if (((u32)self->mUnk64) != 0) {
        u32 v19 = self->mUnk80;  // warm 7
        u32 v20 = self->mUnk84;  // warm 7
        u32 m46;  // warm 7
        if ((s32)v19 >= (s32)v20) {  // warm 7
            u32 t26 = (u32)(v20 << 1);  // warm 7
            u32 t27 = (u32)((v20 == 0) ? 4 : t26);  // warm 7
            u64 t28 = (u64)(s32)t27;  // warm 7
            ReserveHeapShared37A6D8((u8*)self + 0x80, t28);  // warm 7
            m46 = self->mUnk80;  // warm 7
        } else {
            m46 = v19;  // warm 8
        }
        u64 v22 = self->mUnk88;  // warm 9
        u32 t29 = (u32)(m46 + 1);  // warm 9
        self->mUnk80 = t29;  // warm 9
        u8* t30 = (u8*)((u64)(v22 + ((u64)(s32)m46 << 4)));  // warm 9
        At<void*>(t30, 0) = (u8*)r3 + 0x10;  // warm 9
        At<u64>(t30, 0x8) = r3;  // warm 9
        ADD_REF_COUNT(v12);  // warm 9
        self->mUnk90 = self->mUnk88;  // warm 9
    } else {
        u64 v24 = (u64)(s32)self->mUnk68;
        u8* t35 = (u8*)((u64)((u64)((u64)self + 0x70) + (v24 << 4)));
        At<void*>(t35, 0) = (u8*)r3 + 0x10;
        At<u64>(t35, 0x8) = r3;
        ADD_REF_COUNT(v12);
        u32 v25 = self->mUnk68;
        u32 t40 = (u32)(v25 + 1);
        self->mUnk68 = t40;
    }
    u32 v26 = self->mUnk60;
    u32 t41 = (u32)(v26 + 1);
    self->mUnk60 = t41;
    if ((s32)DROP_REF_COUNT(v12) <= 0) {
        ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v12, 0), 0x8)))(v12);  // warm 10
    }
    if ((s32)DROP_REF_COUNT(v12) <= 0) {
        u64 v30 = (u64)VtableEntry(v12, 0x8);  // warm 11
        ((u64 (*)(u64, u64))v30)(v12, v30);
        return;  // warm 11
    }
}
