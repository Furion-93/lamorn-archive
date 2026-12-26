// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C19B8[] __asm__("g_71017C19B8");
extern u64 G_7101822E08 __asm__("g_7101822E08");
void Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
Pair2 Fn_7100543E50(void*, void*) __asm__("Fn_7100543E50");
void ReserveHeapShared37A6D8(void*,
                             u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj7906E4 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
    u8 mPad4D[0x3];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x14];
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x3D0];
    f32 mUnk450;  // 0x450
    u8 mUnk454;  // 0x454
    u8 mPad455[0x3];
    f32 mUnk458;  // 0x458
    u8 mUnk45C;  // 0x45C
};

u64 Fn_71007906E4(Obj7906E4* self) __asm__("Fn_71007906E4");

// 0x71007906E4
u64 Fn_71007906E4(Obj7906E4* self) {
    alignas(16) u8 frame[0x10];
    u8* v0 = (u8*)self->mUnk30;
    u64 v1 = At<u64>(v0, 0x8);
    u64 v2 = At<u64>(v0, 0x10);
    At<u64>(frame, 0) = v1;
    At<u64>(frame, 0x8) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 1, __ATOMIC_ACQ_REL);
    u64 r0 = AllocTagged(0x88, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017C19B8;
    Pair2 p1 = Fn_7100543E50((u8*)r0 + 0x10, (frame + 0));
    u64 y1 = p1.y;
    u8* v3 = At<u8*>(frame, 0x8);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)(v3 + 0x8), 1, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= 0) {
        u64 v4 = At<u64>(frame, 0x8);  // cold
        Pair2 p2 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v4, 0), 0x8)))(v4);  // cold
        u64 y2 = p2.y;  // cold
    }
    if (((u32)self->mUnk454) != 0) {
        At<f32>((void*)r0, 0x4C) = self->mUnk450;
    }
    if (((u32)self->mUnk45C) != 0) {
        At<f32>((void*)r0, 0x48) = self->mUnk458 * 0.5f;
    }
    self->mUnk48 = 0;
    if ((s32)self->mUnk50 >= (s32)1) {
        u64 l2 = 0;  // cold
        for (;;) {  // cold
            u8* t9 = (u8*)((u64)((u64)((u64)self + 0x58) + (l2 << 4)));  // cold
            u8* v12 = At<u8*>(t9, 0x8);  // cold
            u32 m13;  // cold
            u32 t11 = __atomic_sub_fetch((u32*)(v12 + 0x8), 1, __ATOMIC_ACQ_REL);  // cold
            m13 = t11;  // cold
            if ((s32)m13 <= 0) {  // cold
                u64 v13 = At<u64>(t9, 0x8);
                Pair2 p3 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v13, 0), 0x8)))(v13);
                u64 y3 = p3.y;
            }
            u64 v16 = (u64)(s32)self->mUnk50;  // cold
            if ((s64)(u64)((u64)l2 + 0x1) >= (s64)v16) {  // cold
                break;
            } else {
                l2 = (u64)((u64)l2 + 0x1);  // cold
                continue;
            }
        }
    }
    u64 v17 = (u64)(s32)self->mUnk68;
    self->mUnk50 = 0;
    if ((u32)v17 != 0) {
        u64 v18 = self->mUnk70;
        u64 t14 = (u64)(v18 + (v17 << 4));
        u64 l5 = v18;
        for (;;) {
            u8* v19 = At<u8*>((void*)l5, 0x8);
            u32 m24;
            u32 t16 = __atomic_sub_fetch((u32*)(v19 + 0x8), 1, __ATOMIC_ACQ_REL);
            m24 = t16;
            if ((s32)m24 <= 0) {
                u64 v20 = At<u64>((void*)l5, 0x8);  // cold
                u64 v22 = (u64)VtableEntry(v20, 0x8);  // cold
                Pair2 p4 = ((Pair2 (*)(u64, f32, f32))v22)(v20, 0.0f, 0.0f);  // cold
                u64 y4 = p4.y;  // cold
            }
            if ((u64)l5 + 0x10 != t14) {
                l5 = (u64)((u64)l5 + 0x10);
                continue;
            } else {
                break;
            }
        }
    }
    self->mUnk68 = 0;
    Fn_710033BB38((u8*)self + 0x48, 1);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    u8* v23 = (u8*)((u64)(s32)self->mUnk48);
    Fn_710011B5A4((u8*)self + 0x48, v23 + 0x1);
    u32 v24 = (u32)self->mUnk4C;
    u64 v25 = G_7101822E08;
    if (v24 != 0) {
        u32 v26 = self->mUnk68;  // warm 10
        u32 v27 = self->mUnk6C;  // warm 10
        u32 m39;  // warm 10
        if ((s32)v26 >= (s32)v27) {  // warm 10
            u32 t23 = (u32)(v27 << 1);  // cold
            u32 t24 = (u32)((v27 == 0) ? 4 : t23);  // cold
            u64 t25 = (u64)(s32)t24;  // cold
            ReserveHeapShared37A6D8((u8*)self + 0x68, t25);  // cold
            m39 = self->mUnk68;  // cold
        } else {  // warm 10
            m39 = v26;  // cold
        }
        u64 v29 = self->mUnk70;  // warm 10
        u32 t26 = (u32)(m39 + 1);  // warm 10
        self->mUnk68 = t26;  // warm 10
        u8* t27 = (u8*)((u64)(v29 + ((u64)(s32)m39 << 4)));  // warm 10
        At<void*>(t27, 0) = (u8*)r0 + 0x10;  // warm 10
        At<u64>(t27, 0x8) = r0;  // warm 10
        __atomic_add_fetch((u32*)((u8*)v25 + 0x8), 1, __ATOMIC_ACQ_REL);  // warm 10
        self->mUnk78 = self->mUnk70;  // warm 10
    } else {
        u64 v31 = (u64)(s32)self->mUnk50;
        u8* t32 = (u8*)((u64)((u64)((u64)self + 0x58) + (v31 << 4)));
        At<void*>(t32, 0) = (u8*)r0 + 0x10;
        At<u64>(t32, 0x8) = r0;
        __atomic_add_fetch((u32*)((u8*)v25 + 0x8), 1, __ATOMIC_ACQ_REL);
        u32 v32 = self->mUnk50;
        u32 t37 = (u32)(v32 + 1);
        self->mUnk50 = t37;
    }
    u32 v33 = self->mUnk48;
    u32 t38 = (u32)(v33 + 1);
    self->mUnk48 = t38;
    u32 m54;
    u32 t40 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 1, __ATOMIC_ACQ_REL);
    m54 = t40;
    u64 m59;
    if ((s32)m54 <= 0) {
        u64 r8 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v25, 0), 0x8)))(v25);  // cold
        m59 = r8;  // cold
    } else {
        m59 = v25;
    }
    u32 m61;
    u32 t44 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    m61 = t44;
    u64 m67;
    if ((s32)m61 <= 0) {
        u64 r9 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);  // cold
        m67 = r9;  // cold
    } else {
        m67 = m59;
    }
    return m67;
}
