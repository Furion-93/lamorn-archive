// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017BDFD8[] __asm__("g_71017BDFD8");
extern u8 G_71017D7B20[] __asm__("g_71017D7B20");
extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
u64 Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
u64 Fn_ReserveHeapShared37A6D8(u64, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj5D210C {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x84];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    void* mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x3];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x1C];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x20];
    u8 mUnk138;  // 0x138
    u8 mPad139[0x7];
    u64 mUnk140;  // 0x140
    u32 mUnk148;  // 0x148
    u32 mUnk14C;  // 0x14C
    u8 mUnk150;  // 0x150
    u8 mUnk151;  // 0x151
    u8 mUnk152;  // 0x152
};

u64 Fn_71005D210C(Obj5D210C* self, u8* a1) __asm__("Fn_71005D210C");

// 0x71005D210C
u64 Fn_71005D210C(Obj5D210C* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = At<u32>(a1, 0x18);
    self->mUnk18 = v2;
    u32 v3 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v3 & 0xF8u);
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)At<u8>(a1, 0x3C);
    self->mUnk20 = 0x0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    u32 v5 = (u32)At<u8>(a1, 0x50);
    self->mUnk28 = (u8)v5;
    u64 v6 = At<u64>(a1, 0x58);
    self->mUnk30 = v6;
    At<u8>(a1, 0x50) = 0x0;
    self->mUnk00 = G_71017D7B20;
    u64 v7 = self->mUnk30;
    u32 v8 = (u32)At<u8>((void*)v7, 0x40);
    u32 v9 = (u32)At<u8>((void*)v7, 0x41);
    u32 v10 = (u32)At<u8>((void*)v7, 0x42);
    u32 v11 = (u32)At<u8>((void*)v7, 0x43);
    u32 v12 = (u32)At<u8>((void*)v7, 0x45);
    u32 v13 = (u32)At<u8>((void*)v7, 0x46);
    u32 v14 = (u32)At<u8>((void*)v7, 0x47);
    u32 v15 = (u32)At<u8>((void*)v7, 0x48);
    u32 v16 = (u32)At<u8>((void*)v7, 0x44);
    u32 v17 = (u32)At<u8>((void*)v7, 0x49);
    self->mUnkE8 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk44 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkEC = 0x0;
    self->mUnkF0 = 0x0;
    self->mUnk138 = 0x0;
    At<u64>(self, 0x108) = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk140 = 0x0;
    At<void*>(self, 0x118) = (u8*)self + 0xF8;
    u32 t2 = (u32)(v8 | 0x2u);
    u32 t3 = (u32)((v9 == 0x0u) ? v8 : t2);
    u32 t4 = (u32)(t3 | 0x4u);
    u32 t5 = (u32)((v10 == 0x0u) ? t3 : t4);
    u32 t6 = (u32)(t5 | 0x8u);
    u32 t7 = (u32)((v11 == 0x0u) ? t5 : t6);
    u32 t8 = (u32)(t7 | 0x10u);
    u32 t9 = (u32)((v12 == 0x0u) ? t7 : t8);
    u32 t10 = (u32)(t9 | 0x20u);
    u32 t11 = (u32)((v13 == 0x0u) ? t9 : t10);
    u32 t12 = (u32)(t11 | 0x40u);
    u32 t13 = (u32)((v14 == 0x0u) ? t11 : t12);
    u32 t14 = (u32)(t13 | 0x80u);
    u32 t15 = (u32)((v15 == 0x0u) ? t13 : t14);
    u32 t16 = (u32)(t15 | 0x100u);
    u32 t17 = (u32)((v16 == 0x0u) ? t15 : t16);
    u32 t18 = (u32)(t17 | 0x200u);
    u32 t19 = (u32)((v17 == 0x0u) ? t17 : t18);
    self->mUnk38 = t19;
    self->mUnkE0 = (u8*)self + 0x4C;
    self->mUnk148 = 0xFFFFFFFF;
    u32 v18 = (u32)At<u8>((void*)v7, 0x54);
    self->mUnk150 = 0x0;
    self->mUnk14C = v18;
    u32 v19 = (u32)At<u8>((void*)v7, 0x51);
    self->mUnk152 = 0x0;
    self->mUnk151 = (u8)v19;
    u64 v20 = (u64)(s32)At<u32>((void*)v7, 0x30);
    u64 r0 = Fn_710033BB38((u8*)self + 0xE8, v20);
    u64 v21 = self->mUnk30;
    u64 v22 = (u64)(s32)At<u32>((void*)v21, 0x30);
    u64 m77;
    if ((u32)v22 == 0) {
        m77 = r0;
    } else {
        u64 v23 = G_7101822E08;
        u64 v24 = At<u64>((void*)v21, 0x38);
        At<void*>(frame, 0x8) = (u8*)self + 0x108;
        u64 t20 = (u64)(v24 + (v22 << 4));
        u64 m66;
        u64 l0 = v24;
        for (;;) {
            u64 v25 = At<u64>((void*)l0, 0x0);
            u64 m8;
            u64 m9;
            if (v25 == 0) {
                At<u8>(frame, 0x10) = 0x0;  // cold
                At<u64>(frame, 0x18) = 0x0;  // cold
                goto tail0;  // cold
            }
            {
                u64 v26 = At<u64>((void*)v25, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x28);
                new ((frame + 0x10)) Result(((Result (*)(u64, u64))v27)(v25, l0));
                u32 v28 = (u32)At<u8>(frame, 0x10);
                if (v28 == 0) {
                    goto tail0;  // warm 1
                }
                u64 v29 = At<u64>(frame, 0x18);
                At<u8>(frame, 0x10) = 0x0;
                if (v29 == 0) {
                    goto tail0;  // warm 2
                }
                u64 r2 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u32>((void*)r2, 0x8) = 0x1;
                At<void*>((void*)r2, 0x0) = G_71017BDFD8;
                At<u64>((void*)r2, 0x10) = v29;
                m8 = v29;
                m9 = r2;
                goto tail2;
            }
            tail0:;
            {
                __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m8 = 0x0;
                m9 = v23;
            }
            tail2:;
            u64 v30 = (u64)(s32)self->mUnkE8;
            u64 r3 = Fn_710011B5A4((u8*)self + 0xE8, (u8*)v30 + 0x1);
            u32 v31 = (u32)self->mUnkEC;
            u64 m28;
            if (v31 != 0) {
                u32 v32 = At<u32>(self, 0x108);
                u32 v33 = At<u32>(self, 0x10C);
                u32 m18;
                u64 m16;
                if ((s32)v32 >= (s32)v33) {
                    u64 v34 = At<u64>(frame, 0x8);  // warm 3
                    u32 t25 = (u32)(v33 << 1);  // warm 3
                    u32 t26 = (u32)((v33 == 0x0u) ? 0x4u : t25);  // warm 3
                    u64 t27 = (u64)(s32)t26;  // warm 3
                    u64 r4 = Fn_ReserveHeapShared37A6D8(v34, t27);  // warm 3
                    u64 v35 = At<u64>(frame, 0x8);  // warm 3
                    u32 v36 = At<u32>((void*)v35, 0x0);  // warm 3
                    m18 = v36;  // warm 3
                    m16 = r4;  // warm 3
                } else {
                    m18 = v32;
                    m16 = r3;
                }
                u64 v37 = self->mUnk110;
                u32 t28 = (u32)(m18 + 0x1u);
                At<u32>(self, 0x108) = t28;
                u64 t29 = (u64)(v37 + ((u64)(s32)m18 << 4));
                At<u64>((void*)t29, 0x0) = m8;
                At<u64>((void*)t29, 0x8) = m9;
                __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v38 = self->mUnk110;
                At<u64>(self, 0x118) = v38;
                m28 = m16;
            } else {
                u64 v39 = (u64)(s32)self->mUnkF0;
                u64 t34 = (u64)((u64)((u64)self + 0xF8) + (v39 << 4));
                At<u64>((void*)t34, 0x0) = m8;
                At<u64>((void*)t34, 0x8) = m9;
                __atomic_add_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 v40 = self->mUnkF0;
                u32 t39 = (u32)(v40 + 0x1u);
                self->mUnkF0 = t39;
                m28 = r3;
            }
            u32 v41 = self->mUnkE8;
            u32 t40 = (u32)(v41 + 0x1u);
            self->mUnkE8 = t40;
            u32 m34;
            u32 t42 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m34 = t42;
            u64 m39;
            if ((s32)m34 <= (s32)0x0u) {
                u64 v42 = At<u64>((void*)v23, 0x0);  // warm 4
                u64 v43 = At<u64>((void*)v42, 0x8);  // warm 4
                u64 r5 = ((u64 (*)(u64))v43)(v23);  // warm 4
                m39 = r5;  // warm 4
            } else {
                m39 = m28;
            }
            u32 v44 = (u32)At<u8>(frame, 0x10);
            u64 m57;
            if (v44 != 0) {
                u64 v45 = At<u64>(frame, 0x18);  // warm 5
                u64 m48;  // warm 5
                if (v45 == 0) {  // warm 5
                    m48 = v45;  // warm 5
                } else {
                    u64 v46 = At<u64>((void*)v45, 0x0);  // warm 6
                    u64 v47 = At<u64>((void*)v46, 0x8);  // warm 6
                    u64 r6 = ((u64 (*)(u64))v47)(v45);  // warm 6
                    m48 = r6;  // warm 6
                }
                m57 = m48;  // warm 7
            } else {
                m57 = m39;
            }
            if ((u8*)((u64)l0 + 0x10) != (u8*)t20) {
                l0 = (u64)((u64)l0 + 0x10);
                continue;
            } else {
                m66 = m57;
                break;
            }
        }
        m77 = m66;
    }
    return m77;
}
