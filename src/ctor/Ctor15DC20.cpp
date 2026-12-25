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
extern u8 G_71013C2B14[] __asm__("g_71013C2B14");
extern u8 G_71013C2B50[] __asm__("g_71013C2B50");
extern u8 G_71013C2C40[] __asm__("g_71013C2C40");
extern u8 G_71013CF794[] __asm__("g_71013CF794");
extern u8 G_71017846A8[] __asm__("g_71017846A8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018238A0[];  // GOT entry 0x71018238A0
f32 Fn_710016C08C(void*, void*) __asm__("Fn_710016C08C");
void Fn_7100D5A83C(void*, u32) __asm__("Fn_7100D5A83C");
Result Fn_7100D9C650(void*, void*, void*) __asm__("Fn_7100D9C650");
Result Fn_7100EAB0B0(void*, void*) __asm__("Fn_7100EAB0B0");
void Fn_7100EAB3B8(void*, void*, void*, u64, u64, void*) __asm__("Fn_7100EAB3B8");
u64 Fn_7100EACE90(void*) __asm__("Fn_7100EACE90");
u64 Fn_7100EAD040(void*) __asm__("Fn_7100EAD040");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReserveHeapPair16(void*, u64) __asm__("_Z17ReserveHeapPair16P12PolicyVectorI6Pair1610HeapPolicyEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj15DC20 {
    u8 mPad0[0x48];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
};

struct Ret15DC20 {
    u8 mPad0[0x18];
};

Ret15DC20 Init15DC20(Obj15DC20* self, u8* a1);

// 0x710015DC20
Ret15DC20 Init15DC20(Obj15DC20* self, u8* a1) {
    alignas(8) u8 loc38[0x238];
    alignas(8) u8 loc18[0x20];
    alignas(8) u8 loc8[0x10];
    Ret15DC20 ret;
    At<u64>(loc38, 0x0) = 0x0;
    At<u64>(loc38, 0x8) = 0x3F8000003F800000;
    new ((loc18 + 0x0)) Result(Fn_7100D9C650(self, (loc38 + 0x0), G_71013CF794));
    u64 v0 = At<u64>(loc18, 0x0);
    At<u64>(loc18, 0x0) = 0x0;
    At<u64>(loc38, 0x228) = v0;
    if (v0 == 0) {
        u64 v1 = (u64)Got_7101822E08;  // cold
        At<u64>(loc38, 0x230) = v1;  // cold
        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    } else {
        u64 r1 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
        At<u64>((void*)r1, 0x10) = v0;
        At<u32>((void*)r1, 0x8) = 0x1;
        At<void*>((void*)r1, 0x0) = G_71017846A8;
        At<u64>(loc38, 0x230) = r1;
    }
    u64 v2 = At<u64>(loc18, 0x0);
    if (!(v2 == 0)) {
        At<u64>(loc18, 0x0) = 0x0;
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x8);
        ((void (*)(u64))v4)(v2);
    }
    new ((loc38 + 0x0)) Result(Fn_7100EAB0B0((loc38 + 0x228), (u8*)self + 0x18));
    u64 r4 = Fn_7100EAD040((loc38 + 0x0));
    u32 v5 = At<u32>((void*)r4, 0x0);
    At<u8>((void*)r4, 0x4) = 0x0;
    u32 t4 = (u32)(v5 | 0x2u);
    At<u32>((void*)r4, 0x0) = t4;
    u64 r5 = Fn_7100EAD040((loc38 + 0x0));
    Fn_7100D5A83C((loc18 + 0x0), 0x0);
    u32 v6 = At<u32>((void*)r5, 0x0);
    u32 t5 = (u32)(v6 | 0x8u);
    u64 v7 = At<u64>(loc18, 0x0);
    At<u64>((void*)r5, 0x8) = v7;
    At<u32>((void*)r5, 0x0) = t5;
    u32 v8 = At<u32>(loc18, 0x8);
    At<u32>((void*)r5, 0x10) = v8;
    u64 r7 = Fn_7100EAD040((loc38 + 0x0));
    u32 v9 = At<u32>(a1, 0x100);
    u32 t6 = (u32)(v9 >> 15);
    u32 t7 = (u32)(t6 & 0x2u);
    u32 t8 = (u32)(((u32)(v9 & 0x8000u) == 0) ? t7 : 0x0u + 1);
    u64 t9 = (u64)((u64)(u64)G_71013C2B14 + (u64)(u64)(u32)t8 * (u64)(u64)(u32)0x14u);
    u32 v10 = At<u32>((void*)r7, 0x0);
    u64 v11 = At<u64>((void*)t9, 0x0);
    u32 v12 = At<u32>((void*)t9, 0x8);
    At<u64>((void*)r7, 0x2C) = 0x0;
    u32 t10 = (u32)(v10 | 0x10u);
    At<u32>((void*)r7, 0x0) = t10;
    At<u64>((void*)r7, 0x20) = v11;
    At<u32>((void*)r7, 0x28) = v12;
    u64 r8 = Fn_7100EAD040((loc38 + 0x0));
    u32 v13 = At<u32>((void*)r8, 0x0);
    u32 t11 = (u32)(v13 | 0x800u);
    u32 v14 = (u32)At<u8>(a1, 0x104);
    At<u8>((void*)r8, 0x34) = (u8)v14;
    At<u8>((void*)r8, 0x35) = (u8)v14;
    At<u8>((void*)r8, 0x36) = (u8)v14;
    At<u32>((void*)r8, 0x0) = t11;
    u64 r9 = Fn_7100EAD040((loc38 + 0x0));
    u32 v15 = At<u32>(a1, 0x100);
    u32 t12 = (u32)(((u32)(v15 & 0x100000u) == 0) ? 0x2u : 0x9u);
    u64 t13 = (u64)((u64)(u64)G_71013C2B50 + ((u64)(u32)t12 << 4));
    u64 t14 = (u64)((u64)(u64)G_71013C2C40 + ((u64)(u32)t12 << 4));
    u64 v16 = At<u64>((void*)t13, 0x4);
    u32 v17 = At<u32>((void*)t13, 0xC);
    u64 v18 = At<u64>((void*)t14, 0x4);
    u64 v19 = (u64)Got_71018238A0;
    u32 v20 = At<u32>((void*)r9, 0x0);
    u32 v21 = At<u32>((void*)t14, 0xC);
    At<u32>((void*)r9, 0x40) = t12;
    At<u32>((void*)r9, 0x6C) = 0xFFFFFFFF;
    At<u64>(loc18, 0x0) = 0x0;
    At<u64>(loc18, 0x8) = 0x0;
    u32 t15 = (u32)(v20 | 0x1u);
    u64 v22 = At<u64>((void*)v19, 0x0);
    u64 v23 = At<u64>((void*)v19, 0x8);
    At<u32>((void*)r9, 0x4C) = v17;
    At<u64>((void*)r9, 0x44) = v16;
    At<u64>((void*)r9, 0x50) = v18;
    At<u32>((void*)r9, 0x58) = v21;
    At<u32>((void*)r9, 0x0) = t15;
    At<u32>((void*)r9, 0x38) = 0xFFFFFFFF;
    At<u32>((void*)r9, 0x3C) = 0x1;
    At<u64>((void*)r9, 0x5C) = v22;
    At<u64>((void*)r9, 0x64) = v23;
    u32 v24 = self->mUnk48;
    Fn_ReserveHeapPair16((loc18 + 0x0), (u64)v24);
    u32 v25 = self->mUnk48;
    if (!(v25 == 0)) {
        f32 t16 = (f32)(u32)v25;
        f32 t17 = 1.0f / t16;
        f32 l0 = t16;
        f32 l1 = 0.0f;
        u64 l2 = 0x0;
        for (;;) {
            At<f32>(loc8, 0x0) = l1;
            At<u32>(loc8, 0x4) = 0x0;
            At<f32>(loc8, 0x8) = t17;
            At<u32>(loc8, 0xC) = 0x3F800000;
            f32 r11 = Fn_710016C08C((loc18 + 0x0), (loc8 + 0x0));
            f32 t18 = t17 + l1;
            u32 v26 = self->mUnk48;
            u32 t19 = (u32)((u32)l2 + 0x1u);
            if (t19 < v26) {
                f32 nl0 = r11;
                f32 nl1 = t18;
                u64 nl2 = (u64)t19;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v27 = self->mUnk4C;
    u32 v28 = self->mUnk50;
    Fn_7100EAB3B8(&ret, (loc38 + 0x228), (loc38 + 0x0), (u64)v27, (u64)v28, (loc18 + 0x0));
    u64 v29 = At<u64>(loc18, 0x8);
    Fn_Free(v29);
    u64 r14 = Fn_7100EACE90((loc38 + 0x0));
    u64 v30 = At<u64>(loc38, 0x230);
    u32 m23;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m23 = t21;
    u64 m28;
    if ((s32)m23 <= (s32)0x0u) {
        u64 v31 = At<u64>(loc38, 0x230);  // warm 1
        u64 v32 = At<u64>((void*)v31, 0x0);  // warm 1
        u64 v33 = At<u64>((void*)v32, 0x8);  // warm 1
        u64 r15 = ((u64 (*)(u64))v33)(v31);  // warm 1
        m28 = r15;  // warm 1
    } else {
        m28 = r14;
    }
    return ret;
}
