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

void Fn_71003860E0(u64, void*, void*, void*, void*, f32) __asm__("Fn_71003860E0");
void Fn_7100A71248(void*) __asm__("Fn_7100A71248");
Result Fn_71011259A0(void*, void*, u64, void*) __asm__("Fn_71011259A0");
u64 Fn_710112840C(void*) __asm__("Fn_710112840C");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_FindEntity5D2A20(u64, void*) __asm__("_Z16FindEntity5D2A20RK8ParamSetP11EntityWorld");
void Fn_InitA5DBD4(void*) __asm__("_Z10InitA5DBD4P9ObjA5DBD4");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj11257A0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret11257A0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x30];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x3];
};

Ret11257A0 Init11257A0(Obj11257A0* self, u8* a1, u64 a2);

// 0x71011257A0
Ret11257A0 Init11257A0(Obj11257A0* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xD0];
    Ret11257A0 ret;
    u64 r0 = Fn_710112840C(&ret);
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m11;
    if (v1 == 0) {
        m11 = r0;
    } else {
        At<u32>(frame, 0xC8) = 0x0;
        At<u64>(frame, 0xC0) = 0x0;
        u64 r1 = Fn_FindEntity5D2A20(v1, a1);
        void* m6;
        f32 m3;
        if (r1 == 0) {
            m6 = self;
            m3 = 0.0f;
        } else {
            Fn_InitA5DBD4((frame + 0x74));
            u64 v2 = self->mUnk08;
            u32 v3 = At<u32>((void*)v2, 0x1C);
            u64 v4 = At<u64>((void*)v2, 0xC);
            u32 v5 = At<u32>((void*)v2, 0x30);
            At<u32>(frame, 0x70) = v3;
            u64 v6 = At<u64>((void*)v2, 0x14);
            At<u32>(frame, 0x58) = v5;
            At<u64>(frame, 0x60) = v4;
            At<u64>(frame, 0x68) = v6;
            u64 v7 = At<u64>((void*)v2, 0x20);
            u64 v8 = At<u64>((void*)v2, 0x28);
            At<u64>(frame, 0x48) = v7;
            At<u64>(frame, 0x50) = v8;
            Fn_71003860E0(r1, (frame + 0x74), a1, (frame + 0x60), (frame + 0x48), 0.0f);
            u64 v9 = At<u64>(frame, 0xB0);
            At<u64>(frame, 0xC0) = v9;
            u32 v10 = At<u32>(frame, 0xB8);
            At<u32>(frame, 0xC8) = v10;
            u64 r4 = Fn_CanNormalizeVec((frame + 0xC0));
            f32 m0;
            if ((((u32)r4 >> 0) & 1) == 0) {
                m0 = 0.0f;
            } else {
                f32 r5 = Fn_Normalize((frame + 0xC0));
                m0 = r5;
            }
            Fn_7100A71248((frame + 0x7C));
            m6 = self;
            m3 = m0;
        }
        u64 v11 = At<u64>((void*)v1, 0x38);
        At<u32>(frame, 0x78) = 0x0;
        f32 v12 = At<f32>((void*)v11, 0x8);
        u64 v13 = At<u64>((void*)v11, 0x3C);
        u32 v14 = At<u32>((void*)v11, 0x44);
        At<u64>(frame, 0x38) = v13;
        At<u32>(frame, 0x40) = v14;
        At<f32>(frame, 0x74) = v12;
        f32 v15 = At<f32>((void*)v11, 0x28);
        At<f32>(frame, 0x7C) = v15;
        Floats3f r7 = Fn_SafeNormalized((frame + 0x74));
        f32 v16 = At<f32>(frame, 0xC4);
        f32 v17 = At<f32>(frame, 0xC8);
        At<f32>(frame, 0x74) = r7.f0;
        At<f32>(frame, 0x78) = r7.f1;
        At<f32>(frame, 0x7C) = r7.f2;
        At<u32>(frame, 0xC) = 0xFFFFFFFF;
        At<u64>(frame, 0x10) = 0x7F7FFFFF;
        f32 v18 = At<f32>(frame, 0xC0);
        At<f32>(frame, 0x1C) = m3;
        At<u32>(frame, 0x18) = 0x0;
        u64 t1 = (u64)((((v17 == 0.0f) ? v16 == 0.0f : 0) ? !(v18 == 0.0f) : 1) ? (u64)(u64)((frame + 0xC0)) : (u64)(u64)((frame + 0x74)));
        u64 v19 = At<u64>((void*)t1, 0x0);
        u32 v20 = At<u32>((void*)t1, 0x8);
        At<u32>(frame, 0x28) = v20;
        u32 v21 = At<u32>(frame, 0x40);
        At<u64>(frame, 0x20) = v19;
        u64 v22 = At<u64>(frame, 0x38);
        At<u32>(frame, 0x34) = v21;
        At<u64>(frame, 0x2C) = v22;
        new ((frame + 0x74)) Result(Fn_71011259A0(m6, a1, a2, (frame + 0xC)));
        u32 v23 = At<u32>(frame, 0x74);
        ret.mUnk00 = v23;
        u64 m9;
        if ((u64)(u64)((frame + 0x74)) == (u64)(u64)(&ret)) {
            m9 = (u64)(u64)(u8*)&ret + 0x4;
        } else {
            u32 v24 = (u32)At<u8>(frame, 0xA8);
            u64 m7;
            if (v24 != 0) {
                u32 v25 = (u32)ret.mUnk34;  // cold
                u64 r9 = Fn_memcpy((u8*)&ret + 0x4, (frame + 0x78), 0x30);  // cold
                if (!(v25 != 0)) {  // cold
                    ret.mUnk34 = 0x1;  // cold
                }
                m7 = r9;  // cold
            } else {
                ret.mUnk34 = (u8)v24;
                m7 = (u64)(u64)(u8*)&ret + 0x4;
            }
            m9 = m7;
        }
        m11 = m9;
    }
    return ret;
}
