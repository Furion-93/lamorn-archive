// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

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
extern u8 G_71017BDFD8[] __asm__("g_71017BDFD8");
Result Fn_71001960E0(void*, void*) __asm__("Fn_71001960E0");
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
void Fn_7100379748(void*, void*) __asm__("Fn_7100379748");
Floats3f Fn_BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
void Fn_ConstructBoxShape9F1ED8(u64, void*) __asm__("_Z23ConstructBoxShape9F1ED8P14BoxShape9F1ED8PK10Aabb9F1ED8");
void Fn_KeyRefSet541A50_Clear(void*) __asm__("_ZN15KeyRefSet541A505ClearEv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1028750 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mUnkC0;  // 0xC0
};

u32 Init1028750(Obj1028750* self, u8* a1);

// 0x7101028750
u32 Init1028750(Obj1028750* self, u8* a1) {
    alignas(16) u8 loc50[0x30];
    alignas(8) u8 loc8[0x48];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a1, 0x8);
    f32 v3 = At<f32>(a1, 0xC);
    u64 v4 = self->mUnk20;
    f32 t0 = v3 - v0;
    f32 v5 = At<f32>(a1, 0x10);
    f32 v6 = At<f32>(a1, 0x14);
    u64 v7 = At<u64>((void*)v4, 0x38);
    f32 t1 = v5 - v1;
    f32 t2 = v6 - v2;
    f32 v8 = At<f32>((void*)v7, 0x30);
    f32 v9 = At<f32>((void*)v7, 0x34);
    f32 t3 = t0 / v8;
    f32 v10 = At<f32>((void*)v7, 0x38);
    f32 t4 = t1 / v9;
    f32 t5 = t2 / v10;
    f32 t6 = t3 * 0.5f;
    f32 t7 = t4 * 0.5f;
    f32 t8 = t5 * 0.5f;
    Floats3f r0 = Fn_BoxCenter048F28(a1);
    f32 t9 = r0.f0 - t6;
    f32 t10 = r0.f1 - t7;
    f32 t11 = r0.f2 - t8;
    Floats3f r1 = Fn_BoxCenter048F28(a1);
    f32 t12 = t6 + r1.f0;
    f32 t13 = t7 + r1.f1;
    f32 t14 = t8 + r1.f2;
    At<f32>(loc50, 0x18) = t9;
    At<f32>(loc50, 0x1C) = t10;
    At<f32>(loc50, 0x20) = t11;
    At<f32>(loc50, 0x24) = t12;
    At<f32>(loc50, 0x28) = t13;
    At<f32>(loc50, 0x2C) = t14;
    Fn_KeyRefSet541A50_Clear((u8*)self + 0x70);
    Fn_710033BB38((u8*)self + 0x70, 0x1);
    u64 r4 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    Fn_ConstructBoxShape9F1ED8(r4, (loc50 + 0x18));
    At<u64>(loc8, 0x0) = r4;
    u64 r6 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    At<u32>((void*)r6, 0x8) = 0x1;
    At<void*>((void*)r6, 0x0) = G_71017BDFD8;
    At<u64>((void*)r6, 0x10) = r4;
    At<u64>(loc8, 0x8) = r6;
    Fn_7100379748((u8*)self + 0x70, (loc8 + 0x0));
    u64 v11 = At<u64>(loc8, 0x8);
    u32 m1;
    for (;;) {
        u32 t15 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
        u32 t16 = (u32)(t15 - 0x1u);
        u32 t17 = t15;
        u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t18 != 0) {
            continue;
        } else {
            m1 = t16;
            break;
        }
    }
    if ((s32)m1 <= (s32)0x0u) {
        u64 v12 = At<u64>(loc8, 0x8);
        u64 v13 = At<u64>((void*)v12, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x8);
        ((void (*)(u64))v14)(v12);
    }
    u64 v15 = At<u64>((void*)v4, 0x38);
    Fn_memcpy((loc8 + 0x0), v15, 0x30);
    u32 v16 = At<u32>((void*)v15, 0x38);
    u64 v17 = At<u64>((void*)v15, 0x30);
    At<u64>(loc8, 0x3C) = 0x0;
    At<u32>(loc8, 0x44) = 0x0;
    At<u32>(loc8, 0x38) = v16;
    At<u64>(loc8, 0x30) = v17;
    new ((loc50 + 0x0)) Result(Fn_71001960E0((u8*)self + 0x70, (loc8 + 0x0)));
    u64 v18 = At<u64>(loc50, 0x0);
    u64 v19 = At<u64>(loc50, 0x8);
    self->mUnkA8 = v18;
    self->mUnkB0 = v19;
    u64 v20 = At<u64>(loc50, 0x10);
    self->mUnkB8 = v20;
    self->mUnkC0 = 0x1;
    return 0x1;
}
