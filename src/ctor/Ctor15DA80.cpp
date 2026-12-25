// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

u64 Fn_7100D4E1D8(void*) __asm__("Fn_7100D4E1D8");
u64 Fn_7100DA04EC(void*) __asm__("Fn_7100DA04EC");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj15DA80 {
    u8 mData[1];
};

void Init15DA80(Obj15DA80* self, u8* a1, u64 a2);

// 0x710015DA80
void Init15DA80(Obj15DA80* self, u8* a1, u64 a2) {
    alignas(4) u8 loc54[0xC];
    alignas(4) u8 loc24[0x30];
    alignas(4) u8 locC[0x18];
    alignas(8) u8 loc0[0xC];
    u64 r0 = Fn_7100DA04EC(self);
    u64 r1 = Fn_7100D4E1D8(a1);
    f32 m0;
    if ((((u32)r1 >> 0) & 1) == 0) {
        f32 v0 = At<f32>((void*)r0, 0x18);
        f32 v1 = At<f32>((void*)r0, 0x1C);
        f32 t0 = -v0;
        f32 v2 = At<f32>((void*)r0, 0x28);
        f32 v3 = At<f32>((void*)r0, 0x2C);
        At<f32>(locC, 0x0) = v1;
        At<f32>(locC, 0x4) = v3;
        f32 v4 = At<f32>((void*)r0, 0x20);
        f32 v5 = At<f32>((void*)r0, 0x38);
        f32 v6 = At<f32>((void*)r0, 0x3C);
        f32 v7 = At<f32>((void*)r0, 0x30);
        f32 t1 = -v7;
        f32 t2 = -v2;
        At<f32>(loc54, 0x0) = t0;
        At<f32>(loc54, 0x4) = t2;
        f32 t3 = -v4;
        f32 t4 = -v5;
        At<f32>(locC, 0x8) = v6;
        At<f32>(locC, 0xC) = t3;
        f32 v8 = At<f32>((void*)r0, 0x40);
        f32 t5 = -v8;
        At<f32>(locC, 0x10) = t1;
        At<f32>(locC, 0x14) = t5;
        f32 v9 = At<f32>(a1, 0xC);
        f32 v10 = At<f32>(a1, 0x1C);
        At<f32>(loc0, 0x0) = v9;
        At<f32>(loc0, 0x4) = v10;
        f32 v11 = At<f32>(a1, 0x2C);
        At<f32>(loc0, 0x8) = v11;
        m0 = t4;
    } else {
        f32 v12 = At<f32>(a1, 0x0);
        f32 t6 = -v12;
        f32 v13 = At<f32>(a1, 0x10);
        f32 v14 = At<f32>(a1, 0x20);
        f32 t7 = -v13;
        At<f32>(loc24, 0x0) = t6;
        At<f32>(loc24, 0x4) = t7;
        f32 t8 = -v14;
        At<f32>(loc24, 0x8) = t8;
        f32 r2 = Fn_Vec3Length((loc24 + 0x0));
        f32 v15 = At<f32>(a1, 0x8);
        f32 v16 = At<f32>(a1, 0x18);
        At<f32>(loc24, 0x0) = v15;
        At<f32>(loc24, 0x4) = v16;
        f32 v17 = At<f32>(a1, 0x28);
        At<f32>(loc24, 0x8) = v17;
        f32 r3 = Fn_Vec3Length((loc24 + 0x0));
        f32 v18 = At<f32>(a1, 0x4);
        f32 v19 = At<f32>(a1, 0x14);
        At<f32>(loc24, 0x0) = v18;
        At<f32>(loc24, 0x4) = v19;
        f32 v20 = At<f32>(a1, 0x24);
        At<f32>(loc24, 0x8) = v20;
        f32 r4 = Fn_Vec3Length((loc24 + 0x0));
        f32 v21 = At<f32>((void*)r0, 0x30);
        f32 t9 = -(r3 * v21);
        f32 v22 = At<f32>((void*)r0, 0x40);
        f32 v23 = At<f32>((void*)r0, 0x1C);
        f32 v24 = At<f32>((void*)r0, 0x20);
        f32 v25 = At<f32>(a1, 0xC);
        f32 t10 = -(r3 * v24);
        f32 v26 = At<f32>(a1, 0x1C);
        f32 t11 = -(r3 * v22);
        At<f32>(loc0, 0x0) = v25;
        At<f32>(loc0, 0x4) = v26;
        f32 v27 = At<f32>((void*)r0, 0x28);
        f32 v28 = At<f32>((void*)r0, 0x2C);
        At<f32>(locC, 0xC) = t10;
        At<f32>(locC, 0x10) = t9;
        f32 v29 = At<f32>((void*)r0, 0x38);
        f32 v30 = At<f32>((void*)r0, 0x3C);
        At<f32>(locC, 0x14) = t11;
        f32 t12 = r4 * v23;
        f32 t13 = r4 * v28;
        f32 v31 = At<f32>((void*)r0, 0x18);
        f32 t14 = r4 * v30;
        f32 t15 = -(v27 * r2);
        At<f32>(locC, 0x0) = t12;
        At<f32>(locC, 0x4) = t13;
        At<f32>(locC, 0x8) = t14;
        f32 v32 = At<f32>(a1, 0x2C);
        At<f32>(loc0, 0x8) = v32;
        f32 t16 = -(v31 * r2);
        At<f32>(loc54, 0x0) = t16;
        At<f32>(loc54, 0x4) = t15;
        f32 t17 = -(v29 * r2);
        m0 = t17;
    }
    At<f32>(loc54, 0x8) = m0;
    new ((loc24 + 0x0)) Result(Fn_MatrixFromColumns650EBC((loc54 + 0x0), (locC + 0x0), (locC + 0xC), (loc0 + 0x0)));
    Fn_memcpy(a2, (loc24 + 0x0), 0x30);
}
