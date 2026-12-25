// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
u64 Fn_71000EDDA0(u64, void*) __asm__("Fn_71000EDDA0");
u64 Fn_7100A5A528(u64, void*) __asm__("Fn_7100A5A528");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_FindEntity5DCEB0(void*, void*) __asm__("_Z16FindEntity5DCEB0RK8ParamSetP11EntityWorld");
u64 Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct ObjA5A2B0 {
    u8 mData[1];
};

Floats3f InitA5A2B0(ObjA5A2B0* self, u8* a1, u8* a2);

// 0x7100A5A2B0
Floats3f InitA5A2B0(ObjA5A2B0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    Fn_NormalizedSafe((frame + 0x24), G_71013BFA94);
    u64 r1 = Fn_FindEntity5DCEB0(a1, self);
    u64 m38;
    if (r1 == 0) {
        m38 = r1;
    } else {
        u64 t0 = (u64)((u8*)r1) + 0x266Cull;
        u32 v0 = (u32)At<u8>((void*)t0, 0x0);
        f32 m20;
        void* m26;
        if (v0 != 0) {
            goto tail0;  // cold
        }
        {
            u64 r2 = Fn_71000EDDA0(r1, self);
            f32 m0;
            if ((((u32)r2 >> 0) & 1) == 0) {
                goto tail0;  // cold
            } else {
                goto tail1;
            }
            tail1:;
            {
                u64 v1 = At<u64>(a2, 0x20);
                At<u32>(frame, 0x1C) = 0x0;
                u64 v2 = At<u64>(a1, 0x38);
                u64 v3 = At<u64>((void*)v1, 0x38);
                f32 v4 = At<f32>((void*)v2, 0x3C);
                f32 v5 = At<f32>((void*)v2, 0x44);
                f32 v6 = At<f32>((void*)v3, 0x3C);
                f32 v7 = At<f32>((void*)v3, 0x44);
                f32 t1 = v6 - v4;
                At<f32>(frame, 0x18) = t1;
                f32 t2 = v7 - v5;
                m0 = t2;
            }
            m20 = m0;
            m26 = a1;
            goto tail3;
        }
        tail0:;
        {
            u32 v8 = At<u32>((void*)r1, 0xF50);
            f32 m9;
            void* m15;
            if (v8 != 0x2u) {
                u64 v9 = At<u64>(a2, 0x20);
                At<u32>(frame, 0x1C) = 0x0;
                u64 v10 = At<u64>(a1, 0x38);
                u64 v11 = At<u64>((void*)v9, 0x38);
                f32 v12 = At<f32>((void*)v10, 0x3C);
                f32 v13 = At<f32>((void*)v10, 0x44);
                f32 v14 = At<f32>((void*)v11, 0x3C);
                f32 v15 = At<f32>((void*)v11, 0x44);
                f32 t3 = v14 - v12;
                At<f32>(frame, 0x18) = t3;
                f32 t4 = v15 - v13;
                m9 = t4;
                m15 = a1;
            } else {
                u64 t5 = (u64)(self) + 0x6F0298ull;
                u64 v16 = At<u64>((void*)t5, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                u64 r3 = Fn_7100A5A528(v17, self);
                u64 v18 = At<u64>((void*)r3, 0x38);
                At<u32>(frame, 0x1C) = 0x0;
                f32 v19 = At<f32>((void*)v18, 0x8);
                At<f32>(frame, 0x18) = v19;
                f32 v20 = At<f32>((void*)v18, 0x28);
                m9 = v20;
                m15 = a1;
            }
            m20 = m9;
            m26 = m15;
        }
        tail3:;
        At<f32>(frame, 0x20) = m20;
        u64 r4 = Fn_CanNormalizeVec((frame + 0x18));
        void* m32;
        if ((((u32)r4 >> 0) & 1) == 0) {
            u64 v21 = At<u64>((void*)m26, 0x38);  // warm 1
            At<u32>(frame, 0x10) = 0x0;  // warm 1
            f32 v22 = At<f32>((void*)v21, 0x8);  // warm 1
            At<f32>(frame, 0xC) = v22;  // warm 1
            f32 v23 = At<f32>((void*)v21, 0x28);  // warm 1
            At<f32>(frame, 0x14) = v23;  // warm 1
            m32 = (frame + 0xC);  // warm 1
        } else {
            m32 = (frame + 0x18);
        }
        u64 r5 = Fn_NormalizedSafe((frame + 0x24), m32);
        m38 = r5;
    }
    f32 v24 = At<f32>(frame, 0x24);
    f32 v25 = At<f32>(frame, 0x28);
    f32 v26 = At<f32>(frame, 0x2C);
    return {v24, v25, v26};
}
