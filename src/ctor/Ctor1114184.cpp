// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

void Fn_71002C16F0(void*, void*, void*) __asm__("Fn_71002C16F0");
Result Fn_71006892E4(u64, void*, void*, f32, f32) __asm__("Fn_71006892E4");
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_InitD5BA18(void*, void*, void*) __asm__("_Z10InitD5BA18P9ObjD5BA18PhS1_");
void Fn_InitE049C0(void*, void*, void*, void*) __asm__("_Z10InitE049C0P9ObjE049C0PhS1_S1_");
Floats3f Fn_RejectFF8310(void*, void*) __asm__("_Z12RejectFF8310PK5Vec3fS1_");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj1114184 {
    u8 mPad0[0x2C];
    u32 mUnk2C;  // 0x2C
};

void Init1114184(Obj1114184* self, u8* a1, u8* a2);

// 0x7101114184
void Init1114184(Obj1114184* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x120];
    f32 v0 = At<f32>(a2, 0x34);
    f32 v1 = At<f32>(a2, 0x38);
    f32 v2 = At<f32>(a2, 0x48);
    f32 v3 = At<f32>(a2, 0x28);
    f32 v4 = At<f32>(a2, 0x2C);
    f32 v5 = At<f32>(a2, 0x24);
    f32 v6 = At<f32>(a2, 0x30);
    At<f32>(frame, 0xA0) = v6;
    At<f32>(frame, 0xA4) = v0;
    f32 t0 = v0 * v3;
    f32 t1 = __builtin_elementwise_fma(v5, v6, t0);
    f32 v7 = At<f32>(a2, 0x4C);
    f32 v8 = At<f32>(a2, 0x50);
    u32 v9 = At<u32>(a2, 0x2C);
    f32 v10 = At<f32>(a2, 0x40);
    f32 v11 = At<f32>(a2, 0x44);
    f32 v12 = At<f32>(a2, 0x3C);
    At<u32>(frame, 0x80) = v9;
    f32 t2 = __builtin_elementwise_fma(v4, v1, t1);
    u64 v13 = At<u64>(a2, 0x24);
    At<u64>(frame, 0x78) = v13;
    u64 v14 = At<u64>(frame, 0xA0);
    f32 t3 = v7 * v10;
    f32 t4 = __builtin_elementwise_fma(v12, v2, t3);
    At<f32>(frame, 0x90) = v2;
    At<f32>(frame, 0x94) = v7;
    At<u64>(frame, 0x84) = v14;
    f32 t5 = __builtin_elementwise_fma(v11, v8, t4);
    At<f32>(frame, 0xA8) = v1;
    At<f32>(frame, 0xAC) = t2;
    u32 v15 = At<u32>(frame, 0xA8);
    At<u32>(frame, 0x8C) = v15;
    At<f32>(frame, 0x98) = v8;
    At<f32>(frame, 0x9C) = t5;
    u64 r0 = Fn_InitD5BA18((frame + 0xA0), (frame + 0x90), (frame + 0x78));
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        Fn_71002C16F0((frame + 0x54), (u8*)a2 + 0x24, (u8*)a2 + 0x3C);
        u64 v16 = At<u64>(a2, 0x24);
        At<u32>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x38) = 0x0;
        At<u64>(frame, 0x48) = v16;
        u32 v17 = At<u32>(a2, 0x2C);
        At<u32>(frame, 0x50) = v17;
        Fn_InitE049C0((frame + 0x78), (frame + 0x54), (frame + 0x48), (frame + 0x38));
        Floats3f r3 = Fn_RejectFF8310((u8*)a2 + 0x48, (u8*)a2 + 0x30);
        At<f32>(frame, 0xC) = r3.f0;
        At<f32>(frame, 0x10) = r3.f1;
        At<f32>(frame, 0x14) = r3.f2;
        Floats3f r4 = Fn_SafeNormalized((frame + 0xC));
        f32 v18 = At<f32>(a2, 0x64);
        f32 v19 = At<f32>(a2, 0x68);
        f32 v20 = At<f32>(a2, 0x54);
        f32 v21 = At<f32>(a2, 0x58);
        f32 t6 = v18 * r4.f0;
        f32 t7 = v18 * r4.f1;
        f32 t8 = v18 * r4.f2;
        f32 v22 = At<f32>(a2, 0x5C);
        f32 v23 = At<f32>(frame, 0x84);
        f32 v24 = At<f32>(frame, 0x88);
        u32 v25 = self->mUnk2C;
        f32 t9 = v24 * v21;
        f32 t10 = -v24;
        f32 t11 = __builtin_elementwise_fma(v23, v20, t9);
        f32 v26 = At<f32>(frame, 0x8C);
        f32 t12 = __builtin_elementwise_fma(v26, v22, t11);
        f32 t13 = -v23;
        f32 t14 = -v26;
        f32 t15 = (t12 < 0.0f) ? t13 : v23;
        f32 t16 = (t12 < 0.0f) ? t10 : v24;
        f32 t17 = (t12 < 0.0f) ? t14 : v26;
        f32 t18 = v19 * t15;
        f32 t19 = v19 * t16;
        f32 t20 = v19 * t17;
        f32 v27 = At<f32>(frame, 0x48);
        f32 v28 = At<f32>(frame, 0x4C);
        f32 t21 = t7 + v28;
        f32 t22 = t6 + v27;
        f32 v29 = At<f32>(frame, 0x50);
        f32 t23 = t19 + t21;
        f32 t24 = t8 + v29;
        f32 t25 = t22 + t18;
        f32 t26 = t20 + t24;
        u64 r5 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v25);
        u64 r6 = Fn_CastEntity6BE93C(r5);
        f32 v30 = At<f32>(a2, 0x24);
        f32 v31 = At<f32>(a2, 0x28);
        f32 t27 = t23 - v31;
        f32 v32 = At<f32>(a2, 0x2C);
        u64 v33 = At<u64>((void*)r6, 0xA8);
        f32 t28 = t25 - v30;
        At<f32>(frame, 0x2C) = t28;
        At<f32>(frame, 0x30) = t27;
        f32 t29 = t26 - v32;
        At<f32>(frame, 0x34) = t29;
        f32 r7 = Fn_SafeNormalize73A394((frame + 0x2C));
        u64 v34 = At<u64>(frame, 0x2C);
        At<u64>(frame, 0x0) = v34;
        u32 v35 = At<u32>(frame, 0x34);
        At<u32>(frame, 0x8) = v35;
        new ((frame + 0xC)) Result(Fn_71006892E4(v33, (u8*)a2 + 0x24, (frame + 0x0), r7, 1.0f));
        u32 v36 = (u32)At<u8>(frame, 0x28);
        if (!(v36 == 0)) {
            u64 v37 = At<u64>(frame, 0xC);
            At<u64>(a2, 0x24) = v37;
            u32 v38 = At<u32>(frame, 0x14);
            At<u32>(a2, 0x2C) = v38;
        }
    }
}
