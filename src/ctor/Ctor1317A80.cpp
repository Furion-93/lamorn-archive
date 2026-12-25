// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100257270(u64) __asm__("Fn_7100257270");
void Fn_71004D18A0(void*) __asm__("Fn_71004D18A0");
void Fn_7100571878(void*, void*) __asm__("Fn_7100571878");
Floats4f Fn_EulerQuat9225A0(void*, void*, void*, f32, f32) __asm__("_Z15EulerQuat9225A0PKfS0_S0_");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindEntityRecord556F30(u64, void*) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
Result Fn_MakeMsg5718A0(u64, u64, u64, void*, u64) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj");
u64 Fn_Mover7273B8_AddOffset(void*, void*) __asm__("_ZN11Mover7273B89AddOffsetEPK11Vec3_7273B8");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
void Fn_ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1317A80 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x4];
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
};

void Fn_7101317A80(Obj1317A80* self, u8* a1) __asm__("Fn_7101317A80");

// 0x7101317A80
void Fn_7101317A80(Obj1317A80* self, u8* a1) {
    alignas(8) u8 loc28[0x58];
    alignas(8) u8 loc18[0x10];
    alignas(4) u8 loc14[0x4];
    alignas(4) u8 loc10[0x4];
    alignas(4) u8 locC[0x4];
    alignas(8) u8 loc0[0xC];
    u32 v0 = self->mUnk50;
    if (!((u32)(v0 + 0x1u) == 0)) {
        self->mUnk50 = 0xFFFFFFFF;
        u32 v1 = self->mUnk18;
        u64 v2 = (u64)Got_7101822E08;
        u32 v3 = self->mUnk44;
        At<u64>(loc18, 0x0) = 0x0;
        At<u64>(loc18, 0x8) = v2;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        new ((loc28 + 0x0)) Result(Fn_MakeMsg5718A0(0x41434D50, (u64)v1, (u64)v3, (loc18 + 0x0), 0x0));
        Fn_7100571878(self, (loc28 + 0x0));
        Fn_ReleaseRef5718E0((loc28 + 0x0));
        u64 v4 = At<u64>(loc18, 0x8);
        u32 m3;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m3 = t5;
        if ((s32)m3 <= (s32)0x0u) {
            u64 v5 = At<u64>(loc18, 0x8);  // cold
            u64 v6 = At<u64>((void*)v5, 0x0);  // cold
            u64 v7 = At<u64>((void*)v6, 0x8);  // cold
            ((void (*)(u64))v7)(v5);  // cold
        }
        u32 v8 = self->mUnk18;
        At<u64>(loc18, 0x0) = 0x0;
        At<u64>(loc18, 0x8) = v2;
        u32 v9 = self->mUnk4C;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        new ((loc28 + 0x0)) Result(Fn_MakeMsg5718A0(0x41434D50, (u64)v8, (u64)v9, (loc18 + 0x0), 0x0));
        Fn_7100571878(self, (loc28 + 0x0));
        Fn_ReleaseRef5718E0((loc28 + 0x0));
        u64 v10 = At<u64>(loc18, 0x8);
        u32 m13;
        u32 t13 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m13 = t13;
        if ((s32)m13 <= (s32)0x0u) {
            u64 v11 = At<u64>(loc18, 0x8);  // cold
            u64 v12 = At<u64>((void*)v11, 0x0);  // cold
            u64 v13 = At<u64>((void*)v12, 0x8);  // cold
            ((void (*)(u64))v13)(v11);  // cold
        }
        u32 v14 = self->mUnk44;
        u64 r8 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v14);
        u64 r9 = Fn_7100257270(r8);
        u64 r10 = Fn_FindEntityRecord556F30(r9, a1);
        if (!(r10 == 0)) {
            u64 v15 = self->mUnk20;
            u64 v16 = At<u64>((void*)v15, 0x90);
            u64 v17 = self->mUnk30;
            f32 v18 = At<f32>((void*)v17, 0x8);
            f32 v19 = At<f32>((void*)v17, 0xC);
            f32 r11 = Fn_RandomRangeF(v16, v18, v19);
            u64 v20 = self->mUnk30;
            f32 v21 = At<f32>((void*)v20, 0x10);
            f32 v22 = At<f32>((void*)v20, 0x14);
            f32 r12 = Fn_RandomRangeF(v16, v21, v22);
            f32 v23 = At<f32>(G_71013BEF24, 0);
            u64 v24 = self->mUnk30;
            f32 t16 = r12 * v23;
            At<f32>(loc14, 0x0) = t16;
            f32 v25 = At<f32>((void*)v24, 0x18);
            f32 v26 = At<f32>((void*)v24, 0x1C);
            f32 r13 = Fn_RandomRangeF(v16, v25, v26);
            f32 t17 = r13 * v23;
            At<u32>(locC, 0x0) = 0x0;
            At<f32>(loc10, 0x0) = t17;
            Floats4f r14 = Fn_EulerQuat9225A0((locC + 0x0), (loc10 + 0x0), (loc14 + 0x0), r13, t17);
            u64 v27 = self->mUnk20;
            At<f32>(loc18, 0x0) = r14.f0;
            At<f32>(loc18, 0x4) = r14.f1;
            At<f32>(loc18, 0x8) = r14.f2;
            At<f32>(loc18, 0xC) = r14.f3;
            u64 v28 = At<u64>((void*)v27, 0x38);
            Fn_memcpy((loc28 + 0x0), v28, 0x30);
            Fn_71004D18A0((loc28 + 0x0));
            f32 v29 = At<f32>(loc28, 0x8);
            f32 v30 = At<f32>(loc28, 0x18);
            f32 t18 = -(v29);
            f32 v31 = At<f32>(loc28, 0x28);
            f32 t19 = -(v30);
            At<f32>(loc0, 0x0) = t18;
            At<f32>(loc0, 0x4) = t19;
            f32 t20 = -(v31);
            At<f32>(loc0, 0x8) = t20;
            Floats3f r17 = Fn_QuatRotate((loc18 + 0x0), (loc0 + 0x0));
            f32 v32 = At<f32>((void*)r10, 0x24);
            f32 t21 = r11 * r17.f0;
            f32 t22 = r11 * r17.f1;
            f32 t23 = r11 * r17.f2;
            f32 t24 = t21 * v32;
            f32 t25 = t22 * v32;
            At<f32>(loc0, 0x0) = t24;
            At<f32>(loc0, 0x4) = t25;
            f32 t26 = t23 * v32;
            At<f32>(loc0, 0x8) = t26;
            Fn_Mover7273B8_AddOffset((u8*)r10 + 0x10, (loc0 + 0x0));
        }
    }
}
