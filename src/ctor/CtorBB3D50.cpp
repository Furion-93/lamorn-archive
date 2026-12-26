// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_710180AB48[] __asm__("g_710180AB48");
extern u8 Vtable_710180AB70[] __asm__("g_710180AB70");
extern u8 Vtable_710180ABA0[] __asm__("g_710180ABA0");
extern u8 G_710180ABD0[] __asm__("g_710180ABD0");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 InputSystem_Post(u64, void*) __asm__("_ZN11InputSystem4PostERK5Event");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBB3D50 {
    u8 mPad00[0x24];
    f32 mUnk24;  // 0x24
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

u64 InitBB3D50(ObjBB3D50* self);

// 0x7100BB3D50
u64 InitBB3D50(ObjBB3D50* self) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x18];
    f32 v0 = self->mUnk24;
    u64 m43;
    if (!(v0 > 0.0f)) {
        m43 = (u64)self;
    } else {
        f32 v1 = self->mUnk38;
        u64 v2 = self->mUnk40;
        u64 v3 = self->mUnk30;
        f32 t0 = v0 + v0;
        u64 r0 = AllocTagged(0x18, kAllocTag, 0);
        At<f32>((void*)r0, 0x10) = v1;
        At<f32>((void*)r0, 0x14) = t0;
        At<void*>((void*)r0, 0) = Vtable_710180AB48;
        At<u64>((void*)r0, 0x8) = v3;
        u64 r1 = AllocTagged(0x18, kAllocTag, 0);
        At<u64>((void*)r1, 0x10) = r0;
        At<void*>((void*)r1, 0) = Vtable_710180AB70;
        At<u32>((void*)r1, 0x8) = 1;
        u64 r2 = AllocTagged(0x30, kAllocTag, 0);
        At<u64>((void*)r2, 0x20) = r0;
        At<u64>((void*)r2, 0x28) = r1;
        At<void*>((void*)r2, 0x10) = G_710180ABD0;
        At<void*>((void*)r2, 0) = Vtable_710180ABA0;
        At<u32>((void*)r2, 0x8) = 1;
        At<u32>((void*)r2, 0x18) = 0x4B534154;
        __atomic_add_fetch((u32*)((u8*)r1 + 0x8), 1, __ATOMIC_ACQ_REL);
        __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
        u32 m4;
        for (;;) {
            u32 t9 = __atomic_load_n((u32*)(kEmptyOwner + 0x8), __ATOMIC_ACQUIRE);
            u32 t10 = (u32)(t9 - 1);
            u32 t11 = t9;
            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)(kEmptyOwner + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t12 == 0) {
                m4 = t10;
                break;
            }
        }
        u64 m10;
        if ((s32)m4 <= 0) {
            u8* v4 = At<u8*>(kEmptyOwner, 0);
            At<u64>(loc0, 0) = r2;
            ((void (*)(void*))At<u64>(v4, 0x8))(kEmptyOwner);
            m10 = At<u64>(loc0, 0);
        } else {
            m10 = r2;
        }
        At<void*>(loc8, 0x8) = (u8*)r2 + 0x10;
        At<u64>(loc8, 0x10) = m10;
        At<u32>(loc8, 0) = 2;
        __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 1, __ATOMIC_ACQ_REL);
        u32 m15;
        for (;;) {
            u32 t17 = __atomic_load_n((u32*)((u8*)r2 + 0x8), __ATOMIC_ACQUIRE);
            u32 t18 = (u32)(t17 - 1);
            u32 t19 = t17;
            u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r2 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t20 == 0) {
                m15 = t18;
                break;
            }
        }
        if ((s32)m15 <= 0) {
            ((void (*)(u64))(At<u64>(At<u8*>((void*)m10, 0), 0x8)))(m10);
        }
        u64 r5 = InputSystem_Post(v2, (loc8 + 0));
        u8* v9 = At<u8*>(loc8, 0x10);
        u32 m24;
        for (;;) {
            u32 t21 = __atomic_load_n((u32*)(v9 + 0x8), __ATOMIC_ACQUIRE);
            u32 t22 = (u32)(t21 - 1);
            u32 t23 = t21;
            u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)(v9 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t24 == 0) {
                m24 = t22;
                break;
            }
        }
        u64 m29;
        if ((s32)m24 <= 0) {
            u64 v10 = At<u64>(loc8, 0x10);
            u64 r6 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v10, 0), 0x8)))(v10);
            m29 = r6;
        } else {
            m29 = r5;
        }
        u32 m31;
        for (;;) {
            u32 t25 = __atomic_load_n((u32*)((u8*)r1 + 0x8), __ATOMIC_ACQUIRE);
            u32 t26 = (u32)(t25 - 1);
            u32 t27 = t25;
            u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r1 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t28 == 0) {
                m31 = t26;
                break;
            }
        }
        u64 m37;
        if ((s32)m31 > 0) {
            m37 = m29;
        } else {
            u64 r7 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)r1, 0), 0x8)))(r1);
            m37 = r7;
        }
        m43 = m37;
    }
    return m43;
}
