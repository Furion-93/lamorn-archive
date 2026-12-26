// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kZero3[] __asm__("g_71013BFAC4");
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 gRecordBaseVtbl[] __asm__("g_710179F3D8");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 Vtable_71017BF6C8[] __asm__("g_71017BF6C8");
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
u64 Fn_710010E8D4(u64, void*, void*, void*, void*, u64, u64, void*, void*, void*, void*, u64,
                  f32) __asm__("Fn_710010E8D4");
void EnsureRecords(void*, u64, void*, u64, u64, u64, u64) __asm__("Fn_710017316C");
Pair2 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC24FE8 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
};

void InitC24FE8(ObjC24FE8* self, u8* a1, u64 a2);

// 0x7100C24FE8
void InitC24FE8(ObjC24FE8* self, u8* a1, u64 a2) {
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc30[0x90];
    u64 v0 = self->mUnk48;
    u64 t0 = (u64)((u64)(u32)a2 & 0xFFFFull);
    u8* t1 = (u8*)((u64)&((f32*)(v0))[t0]);
    u32 v1 = At<u32>(t1, 0);
    u64 m47;
    if ((u32)(v1 + 1) != 0) {
        m47 = (u64)self;
    } else {
        u32 v2 = self->mUnk38;
        u8* v3 = (u8*)self->mUnk20;
        u64 t2 = (u64)((u64)v2 & 0x1FFFFull);
        u8* t3 = (u8*)((u64)((Stride<16>*)(u64)a1 + t2));
        u8* t4 = (u8*)((u64)(t3) + 0x570160ull);
        u64 v4 = At<u64>(t4, 0);
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v4, 0), 0x10)))(v4);
        u8* v7 = At<u8*>((void*)v4, 0x30);
        u32 v8 = At<u32>((void*)v4, 0x190);
        At<u32>(loc30, 0x28) = 0;
        At<u64>(loc30, 0x20) = 0;
        f32 v9 = At<f32>(v7, 0x5C);
        u64 v10 = At<u64>(kZero3, 0);
        u32 v11 = At<u32>(kZero3, 0x8);
        At<u64>(loc30, 0x10) = v10;
        u64 v12 = At<u64>((void*)v4, 0x1B8);
        At<u32>(loc30, 0x18) = v11;
        u64 t5 = (u64)(v12 + (u64)(u32)t0 * (u64)(u32)0x30u);
        u64 t6 = (u64)(((s32)v8 > (s32)(u32)(u16)(u32)a2) ? t5 : (u64)kIdentity);
        At<u32>(loc30, 0x3C) = At<u32>(At<u8*>(v3, 0x90), 0xC);
        Pair2 p1 = AllocTagged(0x50, kAllocTag, 0);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        At<void*>((void*)r1, 0) = Vtable_71017BF6C8;
        At<u32>((void*)r1, 0x8) = 1;
        At<u32>((void*)r1, 0x18) = 0xFFFFFFFF;
        At<void*>((void*)r1, 0x10) = gRecordBaseVtbl;
        At<u32>((void*)r1, 0x1C) = self->mUnk18;
        u64 v16 = self->mUnk60;
        u64 v17 = self->mUnk68;
        u32 v18 = self->mUnk70;
        At<void*>((void*)r1, 0x10) = G_710179FBD0;
        At<u32>((void*)r1, 0x3C) = 0;
        At<u64>((void*)r1, 0x34) = 0;
        At<f32>((void*)r1, 0x40) = v9;
        At<u32>((void*)r1, 0x44) = 0;
        At<u8>((void*)r1, 0x48) = 0;
        At<u64>((void*)r1, 0x20) = v16;
        At<u64>((void*)r1, 0x28) = v17;
        At<u32>((void*)r1, 0x30) = v18;
        __atomic_add_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
        u32 m2;
        u32 t12 = __atomic_sub_fetch((u32*)(kEmptyOwner + 0x8), 1, __ATOMIC_ACQ_REL);
        m2 = t12;
        u64 m7;
        u64 m8;
        u64 m5;
        if ((s32)m2 <= 0) {
            u8* v19 = At<u8*>(kEmptyOwner, 0);  // cold
            At<void*>(loc20, 0) = (u8*)r1 + 0x10;  // cold
            At<void*>(loc20, 0x8) = (u8*)self + 0x18;  // cold
            u64 v20 = At<u64>(v19, 0x8);  // cold
            Pair2 p2 = ((Pair2 (*)(void*, u64, void*, u64, u64, u64, void*))v20)(kEmptyOwner, y1, (u8*)self + 0x60, 0, 0, 0, (u8*)self + 0x18);  // cold
            u64 r2 = p2.x;  // cold
            u64 v21 = At<u64>(loc20, 0);  // cold
            m7 = At<u64>(loc20, 0x8);  // cold
            m8 = v21;  // cold
            m5 = p2.y;  // cold
        } else {
            m7 = (u64)((u64)self + 0x18);
            m8 = (u64)((u64)r1 + 0x10);
            m5 = y1;
        }
        u64 v23 = At<u64>(a1, 0x6F02B8);
        u64 m14;
        u64 m12;
        u64 m13;
        if (v23 == 0) {
            At<u64>(loc20, 0x8) = m7;  // warm 1
            EnsureRecords(a1, m5, (u8*)self + 0x60, 0, 0, 0, m7);  // warm 1
            u64 v24 = At<u64>(loc20, 0x8);  // warm 1
            u64 v25 = At<u64>(a1, 0x6F02B8);  // warm 1
            m14 = m8;  // warm 1
            m12 = v25;  // warm 1
            m13 = v24;  // warm 1
        } else {
            m14 = m8;
            m12 = v23;
            m13 = m7;
        }
        At<u64>(loc30, 0) = m14;
        At<u64>(loc30, 0x8) = r1;
        __atomic_add_fetch((u32*)((u8*)r1 + 0x8), 1, __ATOMIC_ACQ_REL);
        u64 r4 = Fn_710010E8D4(m12, (loc30 + 0), (u8*)self + 0x60, (loc30 + 0x20), (loc30 + 0x10), t6, m13, (loc30 + 0x3C), (u8*)self + 0x88, (u8*)self + 0x78, (u8*)self + 0x98, 0, 1.0f);
        u8* v26 = At<u8*>(loc30, 0x8);
        u32 m18;
        u32 t20 = __atomic_sub_fetch((u32*)(v26 + 0x8), 1, __ATOMIC_ACQ_REL);
        m18 = t20;
        u64 m19;
        if ((s32)m18 <= 0) {
            u64 v27 = At<u64>(loc30, 0x8);  // warm 1
            u64 r5 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v27, 0), 0x8)))(v27);  // warm 1
            m19 = r5;  // warm 1
        } else {
            m19 = r4;
        }
        u8* t23 = (u8*)((u64)&((f32*)(self->mUnk48))[t0]);
        At<u32>(t23, 0) = (u32)r4;
        u64 m39;
        if ((u32)((u32)r4 + 1) == 0) {
            m39 = m19;
        } else {
            u32 t24 = (u32)((u32)r4 & 0x7FFu);
            u8* t25 = (u8*)((u64)&((u64*)(m12))[(u64)(u32)t24]);
            u8* v31 = At<u8*>(t25, 0x10);
            u64 m36;
            if (v31 == 0) {
                m36 = m19;
            } else {
                u32 v32 = At<u32>(v31, 0);
                u64 m33;
                if (v32 != (u32)r4) {
                    m33 = m19;
                } else {
                    u64 v33 = At<u64>(v31, 0x188);
                    u64 v34 = self->mUnk50;
                    u64 m27;
                    if (v33 == v34) {
                        m27 = m19;
                    } else {
                        u8* v35 = At<u8*>(v31, 0x190);
                        u32 m22;
                        u32 t27 = __atomic_sub_fetch((u32*)(v35 + 0x8), 1, __ATOMIC_ACQ_REL);
                        m22 = t27;
                        u64 m23;
                        if ((s32)m22 > 0) {
                            m23 = m19;
                        } else {
                            u64 v36 = At<u64>(v31, 0x190);
                            u64 r6 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v36, 0), 0x8)))(v36);
                            m23 = r6;
                        }
                        At<u64>(v31, 0x188) = self->mUnk50;
                        u64 v40 = self->mUnk58;
                        At<u64>(v31, 0x190) = v40;
                        __atomic_add_fetch((u32*)((u8*)v40 + 0x8), 1, __ATOMIC_ACQ_REL);
                        m27 = m23;
                    }
                    u64 v41 = At<u64>(v31, 0x18);
                    At<u64>(v31, 0x18) = v41 | 0x80000000ull;
                    if (((u32)At<u8>(v31, 0x148)) != 0) {
                        At<u8>(v31, 0x148) = 0;
                        At<u64>(v31, 0x18) = v41 | 0x80800000ull;
                    }
                    m33 = m27;
                }
                m36 = m33;
            }
            m39 = m36;
        }
        u32 m43;
        u32 t37 = __atomic_sub_fetch((u32*)((u8*)r1 + 0x8), 1, __ATOMIC_ACQ_REL);
        m43 = t37;
        u64 m45;
        if ((s32)m43 <= 0) {
            u64 r7 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)r1, 0), 0x8)))(r1);  // warm 1
            m45 = r7;  // warm 1
        } else {
            m45 = m39;
        }
        m47 = m45;
    }

}
