// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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
extern u8 G_710180A5F8[] __asm__("g_710180A5F8");
extern u8 G_710180A620[] __asm__("g_710180A620");
extern u8 G_710180A748[] __asm__("g_710180A748");
extern u8 G_710180A778[] __asm__("g_710180A778");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
Result Fn_71001D2370(void*, void*, void*) __asm__("Fn_71001D2370");
void Fn_PostKeyedRefEvent(void*, void*) __asm__("_Z17PostKeyedRefEventP11InputSystemPK14KeyedRefSource");
u64 Fn_UnkB0Target_SetData(void*, void*) __asm__("_ZN11UnkB0Target7SetDataERK9ResHandle");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1D1EC8 {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void Init1D1EC8(Obj1D1EC8* self, u8* a1);

// 0x71001D1EC8
void Init1D1EC8(Obj1D1EC8* self, u8* a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u64 v0 = At<u64>(self, 0x4C);
    u64 v1 = At<u64>(G_7101822E08, 0);
    u32 m113;
    if (v0 == 0) {
        u64 v2 = At<u64>(self, 0x54);  // cold
        u32 m57;  // cold
        if (v2 != 0) {  // cold
            u64 v3 = At<u64>(G_7101874E00, 0);  // cold
            u64 r0 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);  // cold
            At<u64>((void*)r0, 0x18) = v3;  // cold
            At<u32>((void*)r0, 0x8) = 0x1;  // cold
            At<void*>((void*)r0, 0x0) = G_710180A748;  // cold
            At<void*>((void*)r0, 0x10) = G_710180A5F8;  // cold
            Fn_memcpy((u64)((u64)r0 + 0x20), (u64)((u64)self + 0x48), 0x30);  // cold
            At<u32>((void*)r0, 0x50) = 0x0;  // cold
            At<void*>(loc10, 0x0) = (u8*)r0 + 0x10;  // cold
            At<u64>(loc10, 0x8) = r0;  // cold
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            u32 m3;  // cold
            u32 t5 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m3 = t5;  // cold
            if ((s32)m3 <= (s32)0x0u) {  // cold
                u64 v4 = At<u64>((void*)v1, 0x0);  // cold
                u64 v5 = At<u64>((void*)v4, 0x8);  // cold
                ((void (*)(u64))v5)(v1);  // cold
            }
            Fn_PostKeyedRefEvent((u8*)self + 0x78, (loc10 + 0x0));  // warm 1
            u64 v6 = At<u64>(loc10, 0x8);  // warm 1
            u32 m11;  // warm 1
            u32 t9 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
            m11 = t9;  // warm 1
            if ((s32)m11 <= (s32)0x0u) {  // warm 1
                u64 v7 = At<u64>(loc10, 0x8);  // warm 1
                u64 v8 = At<u64>((void*)v7, 0x0);  // warm 1
                u64 v9 = At<u64>((void*)v8, 0x8);  // warm 1
                ((void (*)(u64))v9)(v7);  // warm 1
            }
            u64 v10 = self->mUnk28;  // warm 2
            u64 v11 = self->mUnk30;  // warm 2
            At<u64>(loc0, 0x0) = v10;  // warm 2
            At<u64>(loc0, 0x8) = v11;  // warm 2
            u64 r5 = Fn__ZnwmPKcPv(0xF8, G_71013B3A56, 0x0);  // warm 2
            At<u32>((void*)r5, 0x8) = 0x1;  // warm 2
            At<void*>((void*)r5, 0x0) = G_710180A778;  // warm 2
            At<void*>((void*)r5, 0x10) = G_710180A620;  // warm 2
            Fn_memcpy((u64)((u64)r5 + 0x18), (u64)((u64)self + 0x48), 0x30);  // warm 2
            At<u8>((void*)r5, 0x58) = 0x1;  // warm 2
            At<u8>((void*)r5, 0x60) = 0x0;  // warm 2
            At<u8>((void*)r5, 0x74) = 0x0;  // warm 2
            At<u8>((void*)r5, 0x88) = 0x1;  // warm 2
            At<u64>((void*)r5, 0x48) = 0x0;  // warm 2
            At<u64>((void*)r5, 0x50) = 0x4000000040000000;  // warm 2
            u64 v12 = At<u64>(loc0, 0x0);  // warm 2
            u64 v13 = At<u64>(loc0, 0x8);  // warm 2
            At<u64>((void*)r5, 0x78) = v12;  // warm 2
            At<u64>((void*)r5, 0x80) = v13;  // warm 2
            u32 v14 = At<u32>(a1, 0x0);  // warm 2
            At<u32>((void*)r5, 0x8C) = v14;  // warm 2
            u64 v15 = (u64)(s32)At<u32>(a1, 0x4);  // warm 2
            At<u32>((void*)r5, 0x90) = (u32)v15;  // warm 2
            if (!((u32)v15 == 0)) {  // warm 2
                u64 l0 = (u64)((u64)a1 + 0x8);  // cold
                u64 l1 = (u64)((u64)r5 + 0x94);  // cold
                u64 l2 = v15;  // cold
                for (;;) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x30);
                    u64 nl1 = (u64)((u64)l1 + 0x30);
                    Fn_memcpy(l1, l0, 0x30);  // warm 2
                    u64 t12 = (u64)(l2 - 0x1ull);  // warm 2
                    if (l2 != 0x1ull) {  // warm 2
                        u64 nl2 = t12;  // warm 2
                        l0 = nl0;  // warm 2
                        l1 = nl1;  // warm 2
                        l2 = nl2;  // warm 2
                        continue;
                    } else {
                        break;
                    }
                }
            }
            At<void*>(loc10, 0x0) = (u8*)r5 + 0x10;  // warm 3
            At<u64>(loc10, 0x8) = r5;  // warm 3
            __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 3
            u32 m37;  // warm 3
            u32 t18 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 3
            m37 = t18;  // warm 3
            if ((s32)m37 <= (s32)0x0u) {  // warm 3
                u64 v16 = At<u64>((void*)v1, 0x0);  // warm 3
                u64 v17 = At<u64>((void*)v16, 0x8);  // warm 3
                ((void (*)(u64))v17)(v1);  // warm 3
            }
            Fn_PostKeyedRefEvent((u8*)self + 0x78, (loc10 + 0x0));  // warm 4
            u64 v18 = At<u64>(loc10, 0x8);  // warm 4
            u32 m45;  // warm 4
            u32 t22 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 4
            m45 = t22;  // warm 4
            m57 = m45;  // warm 4
        } else {
            At<u64>(loc0, 0x0) = 0xBF800000BF800000;  // warm 5
            At<u64>(loc0, 0x8) = 0x3F8000003F800000;  // warm 5
            new ((loc10 + 0x0)) Result(Fn_71001D2370((loc0 + 0x0), (u8*)self + 0x28, a1));  // warm 5
            Fn_PostKeyedRefEvent((u8*)self + 0x78, (loc10 + 0x0));  // warm 5
            u64 v19 = At<u64>(loc10, 0x8);  // warm 5
            u32 m47;  // warm 5
            u32 t26 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 5
            m47 = t26;  // warm 5
            m57 = m47;  // warm 5
        }
        m113 = m57;  // warm 6
    } else {
        u64 v20 = At<u64>(G_7101874E00, 0);
        u64 r12 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
        At<u64>((void*)r12, 0x18) = v20;
        At<u32>((void*)r12, 0x8) = 0x1;
        At<void*>((void*)r12, 0x0) = G_710180A748;
        At<void*>((void*)r12, 0x10) = G_710180A5F8;
        Fn_memcpy((u64)((u64)r12 + 0x20), (u64)((u64)self + 0x48), 0x30);
        At<u32>((void*)r12, 0x50) = 0x0;
        At<void*>(loc10, 0x0) = (u8*)r12 + 0x10;
        At<u64>(loc10, 0x8) = r12;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        ReleaseRef((void*)v1);
        Fn_PostKeyedRefEvent((u8*)self + 0x78, (loc10 + 0x0));
        ReleaseRefAt((u8*)loc10 + 0x8);
        u64 v27 = self->mUnk28;
        u64 v28 = self->mUnk30;
        At<u64>(loc0, 0x0) = v27;
        At<u64>(loc0, 0x8) = v28;
        u64 r17 = Fn__ZnwmPKcPv(0xF8, G_71013B3A56, 0x0);
        At<u32>((void*)r17, 0x8) = 0x1;
        At<void*>((void*)r17, 0x0) = G_710180A778;
        At<void*>((void*)r17, 0x10) = G_710180A620;
        Fn_memcpy((u64)((u64)r17 + 0x18), (u64)((u64)self + 0x48), 0x30);
        At<u8>((void*)r17, 0x58) = 0x1;
        At<u8>((void*)r17, 0x60) = 0x0;
        At<u8>((void*)r17, 0x74) = 0x0;
        At<u8>((void*)r17, 0x88) = 0x1;
        At<u64>((void*)r17, 0x48) = 0x0;
        At<u64>((void*)r17, 0x50) = 0x4000000040000000;
        u64 v29 = At<u64>(loc0, 0x0);
        u64 v30 = At<u64>(loc0, 0x8);
        At<u64>((void*)r17, 0x78) = v29;
        At<u64>((void*)r17, 0x80) = v30;
        u32 v31 = At<u32>(a1, 0x0);
        At<u32>((void*)r17, 0x8C) = v31;
        u64 v32 = (u64)(s32)At<u32>(a1, 0x4);
        At<u32>((void*)r17, 0x90) = (u32)v32;
        if (!((u32)v32 == 0)) {
            u64 l3 = (u64)((u64)a1 + 0x8);
            u64 l4 = (u64)((u64)r17 + 0x94);
            u64 l5 = v32;
            for (;;) {
                u64 nl3 = (u64)((u64)l3 + 0x30);
                u64 nl4 = (u64)((u64)l4 + 0x30);
                Fn_memcpy(l4, l3, 0x30);
                u64 t41 = (u64)(l5 - 0x1ull);
                if (l5 != 0x1ull) {
                    u64 nl5 = t41;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        At<void*>(loc10, 0x0) = (u8*)r17 + 0x10;
        At<u64>(loc10, 0x8) = r17;
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        ReleaseRef((void*)v1);
        Fn_PostKeyedRefEvent((u8*)self + 0x78, (loc10 + 0x0));
        u64 v35 = At<u64>(loc10, 0x8);
        u32 m103;
        u32 t51 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m103 = t51;
        m113 = m103;
    }
    if ((s32)m113 <= (s32)0x0u) {
        u64 v36 = At<u64>(loc10, 0x8);
        u64 v37 = At<u64>((void*)v36, 0x0);
        u64 v38 = At<u64>((void*)v37, 0x8);
        ((void (*)(u64))v38)(v36);
    }
    At<u64>(loc10, 0x0) = 0x0;
    At<u64>(loc10, 0x8) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_UnkB0Target_SetData((u8*)self + 0x78, (loc10 + 0x0));
    ReleaseRefAt((u8*)loc10 + 0x8);
}
