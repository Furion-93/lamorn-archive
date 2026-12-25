// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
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

Result Fn_7100888FF0(u64, void*, void*, u64, f32, f32) __asm__("Fn_7100888FF0");
u64 Fn_71012E4364(void*, void*) __asm__("Fn_71012E4364");
u64 Fn_71012E4538(void*, void*, u64, void*, void*) __asm__("Fn_71012E4538");
u64 Fn_CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 Fn_HandleResolver_Resolve(u64, void*) __asm__("_ZN14HandleResolver7ResolveEP11EntityWorld");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct Obj12E438C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x28];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x4];
    u8 mUnk54;  // 0x54
};

u64 Init12E438C(Obj12E438C* self, u8* a1);

// 0x71012E438C
u64 Init12E438C(Obj12E438C* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnk48;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_CastEntity575D28(r0);
    u32 r2 = Fn_HandleResolver_Resolve(r1, a1);
    u64 r3 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)(u32)r2);
    u64 m9;
    if (r3 == 0) {
        m9 = r3;
    } else {
        u64 v1 = At<u64>((void*)r3, 0x20);
        u64 m7;
        if (v1 == 0) {
            m7 = r3;
        } else {
            u64 v2 = At<u64>((void*)v1, 0x38);
            u32 v3 = (u32)self->mUnk44;
            if (!(v3 == 0)) {
                f32 v4 = self->mUnk38;
                f32 v5 = self->mUnk3C;
                u64 v6 = self->mUnk08;
                f32 v7 = At<f32>((void*)v2, 0x3C);
                f32 v8 = At<f32>((void*)v2, 0x40);
                f32 t0 = v5 - v8;
                f32 v9 = At<f32>((void*)v2, 0x44);
                f32 t1 = v4 - v7;
                f32 v10 = self->mUnk40;
                f32 t2 = t0 * t0;
                f32 v11 = At<f32>((void*)v6, 0x40);
                f32 t3 = v10 - v9;
                f32 t4 = __builtin_elementwise_fma(t1, t1, t2);
                f32 t5 = v11 * v11;
                f32 t6 = __builtin_elementwise_fma(t3, t3, t4);
                if (!(!(t6 >= t5))) {
                    self->mUnk54 = 0x1;
                }
            }
            u32 v12 = (u32)self->mUnk54;
            u64 m5;
            if (v12 == 0) {
                m5 = r3;
            } else {
                u32 v13 = self->mUnk4C;
                u64 r4 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v13);
                u64 r5 = Fn_CastEntity6BE93C(r4);
                u64 v14 = At<u64>((void*)r5, 0xA8);
                u64 r6 = Fn_71012E4364(self, a1);
                u64 v15 = At<u64>((void*)r6, 0x38);
                f32 v16 = At<f32>((void*)v2, 0x3C);
                f32 v17 = At<f32>((void*)v2, 0x40);
                At<Copy4<12>>(frame, 0x40) = At<Copy4<12>>((void*)v15, 0x3C);
                u64 v20 = self->mUnk08;
                f32 v21 = At<f32>((void*)v20, 0x3C);
                f32 v22 = At<f32>(frame, 0x40);
                f32 v23 = At<f32>(frame, 0x44);
                f32 t7 = v23 - v17;
                f32 v24 = At<f32>((void*)v2, 0x44);
                f32 t8 = v22 - v16;
                f32 v25 = At<f32>(frame, 0x48);
                f32 t9 = t7 * t7;
                f32 t10 = v25 - v24;
                At<f32>(frame, 0x34) = t8;
                At<f32>(frame, 0x38) = t7;
                f32 t11 = __builtin_elementwise_fma(t8, t8, t9);
                f32 t12 = v21 * v21;
                f32 t13 = __builtin_elementwise_fma(t10, t10, t11);
                At<f32>(frame, 0x3C) = t10;
                if (!(!(t13 < t12))) {
                    Fn_NormalizedSafe((frame + 0x8), (frame + 0x34));
                    new ((frame + 0x14)) Result(Fn_7100888FF0(v14, (u8*)v2 + 0x3C, (frame + 0x8), 0x9, v21, v21));
                    u32 v26 = (u32)At<u8>(frame, 0x30);
                    if (!(v26 == 0)) {
                        u64 v27 = At<u64>(frame, 0x14);
                        At<u64>(frame, 0x40) = v27;
                        u32 v28 = At<u32>(frame, 0x1C);
                        At<u32>(frame, 0x48) = v28;
                    }
                }
                u64 r9 = Fn_71012E4538(self, a1, v14, (frame + 0x40), (u8*)v2 + 0x3C);
                if (!((((u32)r9 >> 0) & 1) == 0)) {
                    self->mUnk54 = 0x0;
                }
                m5 = r9;
            }
            m7 = m5;
        }
        m9 = m7;
    }
    return m9;
}
