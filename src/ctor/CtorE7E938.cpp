// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_7100055720(u64, void*, u32) __asm__("Fn_7100055720");
void Fn_710006D834(u64, void*) __asm__("Fn_710006D834");
void Fn_710013003C(u64, u64) __asm__("Fn_710013003C");
Result Fn_710037BE90() __asm__("Fn_710037BE90");
u64 Fn_71008BF628() __asm__("Fn_71008BF628");
Pair2 Fn_7100D544E0() __asm__("Fn_7100D544E0");
void Fn_7100D5A630(u64) __asm__("Fn_7100D5A630");
u64 Fn_7100D5BEA0(u64) __asm__("Fn_7100D5BEA0");
u64 Fn_7100D5BEB0(u64) __asm__("Fn_7100D5BEB0");
void Fn_7100D5C400(void*) __asm__("Fn_7100D5C400");
void Fn_7100D5F818(void*) __asm__("Fn_7100D5F818");
void Fn_7100D5F81C(void*) __asm__("Fn_7100D5F81C");
void Fn_7100D63758(void*) __asm__("Fn_7100D63758");
void Fn_7100E7EBF0(u64, void*, void*, u32, void*, u32, void*, void*, u32) __asm__("Fn_7100E7EBF0");
u64 Fn_7100E7F570() __asm__("Fn_7100E7F570");
f32 Fn_7100E7F580(u32) __asm__("Fn_7100E7F580");
void Fn_Init1E754C(void*, u64, u64, void*, u32) __asm__("_Z10Init1E754CP9Obj1E754CmmPhj");
void Fn_Init6DDB4(u64, u32) __asm__("_Z9Init6DDB4P8Obj6DDB4m");
void Fn_InitListPairB7E0B8(void*, void*, u64) __asm__("_Z18InitListPairB7E0B8P14ListPairB7E0B8PK13SrcListAF66B8S3_");

struct ObjE7E938 {
    u8 mPad0[0x320];
    u8 mUnk320;  // 0x320
    u8 mPad321[0x7];
    u64 mUnk328;  // 0x328
};

void InitE7E938(ObjE7E938* self);

// 0x7100E7E938
void InitE7E938(ObjE7E938* self) {
    alignas(4) u8 loc14[0x35C];
    u64 r0 = Fn_71008BF628();
    Fn_7100D5F818((loc14 + 0x2EB));
    new ((loc14 + 0x174)) Result(Fn_710037BE90());
    u64 v0 = At<u64>(loc14, 0x174);
    u64 v1 = At<u64>(loc14, 0x17C);
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v2 = At<u64>(loc14, 0x17C);  // cold
        u64 v3 = At<u64>((void*)v2, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        ((void (*)(u64))v4)(v2);  // cold
    }
    Fn_710013003C(r0, v0);
    Pair2 p5 = Fn_7100D544E0();
    u64 r5 = p5.x;
    u64 y5 = p5.y;
    Fn_Init6DDB4(r0, 0x0);
    u64 v5 = (u64)(s8)At<u8>((void*)r0, 0xC);
    u64 t4 = (u64)(r0 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x2CCu);
    u64 t5 = (u64)(t4 + 0x10ull);
    Fn_710006D834(t5, G_71013C0168);
    u64 v6 = self->mUnk328;
    Fn_7100D5C400((loc14 + 0x14));
    Fn_Init1E754C((loc14 + 0x174), r0, v6, (loc14 + 0x14), 0xFFFFFFFF);
    u64 v7 = At<u64>(loc14, 0x17C);
    if (!(v7 == 0)) {
        Fn_InitListPairB7E0B8((loc14 + 0x14), (u8*)self + 0x330, 0x0);
        Fn_7100055720(r0, (loc14 + 0x14), 0x0);
        u64 r12 = Fn_7100D5BEA0(v0);
        f32 t6 = (f32)(u32)(u32)r12;
        f32 t7 = t6 / 1600.0f;
        u64 r13 = Fn_7100D5BEB0(v0);
        f32 t8 = (f32)(u32)(u32)r13;
        u32 t9 = (u32)((u32)y5 - (u32)r5);
        At<u64>(loc14, 0x0) = 0x0;
        At<u32>(loc14, 0x8) = 0x0;
        f32 t10 = t7 * 3.0f;
        f32 t11 = t8 / 900.0f;
        f32 t12 = t11 * 4.0f;
        f32 t13 = t7 * 4.0f;
        u32 t14 = (u32)(__builtin_ceilf(t13) != __builtin_ceilf(t13) ? 0 : __builtin_ceilf(t13) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t13) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t13));
        u32 t15 = (u32)(__builtin_ceilf(t12) != __builtin_ceilf(t12) ? 0 : __builtin_ceilf(t12) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t12) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t12));
        u32 t16 = (u32)(((s32)t14 > (s32)0x1u) ? t14 : 0x0u + 1);
        u32 t17 = (u32)(t9 - t16);
        u32 t18 = (u32)(__builtin_ceilf(t10) != __builtin_ceilf(t10) ? 0 : __builtin_ceilf(t10) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t10) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t10));
        u32 t19 = (u32)(((s32)t15 > (s32)0x1u) ? t15 : 0x0u + 1);
        u32 t20 = (u32)(((s32)t18 > (s32)0x1u) ? t18 : 0x0u + 1);
        At<u32>(loc14, 0xC) = t20;
        At<u32>(loc14, 0x10) = t19;
        u32 v8 = (u32)self->mUnk320;
        u32 t21 = (u32)(v8 << 2);
        u64 r14 = Fn_7100E7F570();
        if (!((((u32)r14 >> 0) & 1) == 0)) {
            f32 r15 = Fn_7100E7F580(0x0);
            At<f32>(loc14, 0x0) = r15;
            f32 r16 = Fn_7100E7F580(0x1);
            At<f32>(loc14, 0x4) = r16;
            f32 r17 = Fn_7100E7F580(0x2);
            At<f32>(loc14, 0x8) = r17;
        }
        u64 t22 = (u64)(y5 >> 32);
        u64 t23 = (u64)(r5 >> 32);
        At<u32>(loc14, 0x1C) = 0xFFFFFFFF;
        At<u32>(loc14, 0x20) = t17;
        u32 t24 = (u32)((u32)t22 - (u32)t23);
        u32 t25 = (u32)(t24 - (t19 << 1));
        At<u64>(loc14, 0x14) = 0xFFFFFFFFFFFFFFFF;
        At<u32>(loc14, 0x24) = t25;
        Fn_7100E7EBF0(r0, (loc14 + 0x14), (u8*)self + 0x2F0, 0x0, (u8*)self + 0x8, 0x0, (loc14 + 0x0), (loc14 + 0xC), (u64)t21);
        u32 t26 = (u32)(t24 - (t19 << 2));
        At<u64>(loc14, 0x14) = 0xFFFFFFFFFFFFFFFF;
        At<u32>(loc14, 0x1C) = 0xFFFFFFFF;
        At<u32>(loc14, 0x20) = t17;
        At<u32>(loc14, 0x24) = t26;
        Fn_7100E7EBF0(r0, (loc14 + 0x14), (u8*)self + 0x300, 0x1, (u8*)self + 0x8, 0x1, (loc14 + 0x0), (loc14 + 0xC), (u64)t21);
        At<u64>(loc14, 0x14) = 0xFFFFFFFFFFFFFFFF;
        u32 t27 = (u32)(t24 + t19 * 0xFFFFFFFAu);
        At<u32>(loc14, 0x1C) = 0xFFFFFFFF;
        At<u32>(loc14, 0x20) = t17;
        At<u32>(loc14, 0x24) = t27;
        Fn_7100E7EBF0(r0, (loc14 + 0x14), (u8*)self + 0x310, 0x2, (u8*)self + 0x8, 0x2, (loc14 + 0x0), (loc14 + 0xC), (u64)t21);
        Fn_7100D5A630(r0);
    }
    Fn_7100D63758((loc14 + 0x174));
    Fn_7100D5F81C((loc14 + 0x2EB));
}
