// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
u64 IsReady(u64, void*) __asm__("Fn_71000EDDA0");
u64 Fn_7100A5A528(u64, void*) __asm__("Fn_7100A5A528");
u64 CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 FindEntity5DCEB0(void*, void*) __asm__("_Z16FindEntity5DCEB0RK8ParamSetP11EntityWorld");
u64 NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct ObjA5A2B0;

Floats3f InitA5A2B0(ObjA5A2B0* self, u8* a1, u8* a2);

// 0x7100A5A2B0
Floats3f InitA5A2B0(ObjA5A2B0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    NormalizedSafe(frame + 0x24, G_71013BFA94);
    u64 r1 = FindEntity5DCEB0(a1, self);
    if (r1 != 0) {
        u8* t0 = (u8*)((u64)((u8*)r1) + 0x266Cull);
        u32 v0 = At<u8>(t0, 0);
        f32 m20;
        void* m26;
        if (v0 != 0) {
            goto tail0;  // cold
        }
        {
            u64 r2 = IsReady(r1, self);
            f32 m0;
            if ((((u32)r2 >> 0) & 1) == 0) {
                goto tail0;  // cold
            } else {
                goto tail1;
            }
            tail1:;
            {
                u8* v1 = At<u8*>(a2, 0x20);
                At<u32>(frame, 0x1C) = 0;
                u8* v2 = At<u8*>(a1, 0x38);
                u8* v3 = At<u8*>(v1, 0x38);
                f32 v4 = At<f32>(v2, 0x3C);
                f32 v5 = At<f32>(v2, 0x44);
                f32 v6 = At<f32>(v3, 0x3C);
                f32 v7 = At<f32>(v3, 0x44);
                At<f32>(frame, 0x18) = v6 - v4;
                m0 = v7 - v5;
            }
            m20 = m0;
            m26 = a1;
            goto tail3;
        }
        tail0:;
        {
            u32 v8 = At<u32>(r1, 0xF50);
            f32 m9;
            void* m15;
            if (v8 != 2) {
                u8* v9 = At<u8*>(a2, 0x20);
                At<u32>(frame, 0x1C) = 0;
                u8* v10 = At<u8*>(a1, 0x38);
                u8* v11 = At<u8*>(v9, 0x38);
                f32 v12 = At<f32>(v10, 0x3C);
                f32 v13 = At<f32>(v10, 0x44);
                f32 v14 = At<f32>(v11, 0x3C);
                f32 v15 = At<f32>(v11, 0x44);
                At<f32>(frame, 0x18) = v14 - v12;
                m9 = v15 - v13;
                m15 = a1;
            } else {
                u8* t5 = (u8*)((u64)(self) + 0x6F0298ull);
                u8* r3 = (u8*)Fn_7100A5A528(At<u64>(At<u8*>(t5, 0), 0x8), self);
                u8* v18 = At<u8*>(r3, 0x38);
                At<u32>(frame, 0x1C) = 0;
                At<f32>(frame, 0x18) = At<f32>(v18, 0x8);
                m9 = At<f32>(v18, 0x28);
                m15 = a1;
            }
            m20 = m9;
            m26 = m15;
        }
        tail3:;
        At<f32>(frame, 0x20) = m20;
        u64 r4 = CanNormalizeVec(frame + 0x18);
        void* m32;
        if ((((u32)r4 >> 0) & 1) == 0) {
            u8* v21 = At<u8*>(m26, 0x38);  // warm 1
            At<u32>(frame, 0x10) = 0;  // warm 1
            At<f32>(frame, 0xC) = At<f32>(v21, 0x8);  // warm 1
            At<f32>(frame, 0x14) = At<f32>(v21, 0x28);  // warm 1
            m32 = frame + 0xC;  // warm 1
        } else {
            m32 = frame + 0x18;
        }
        u64 r5 = NormalizedSafe(frame + 0x24, m32);
    }
    return {At<f32>(frame, 0x24), At<f32>(frame, 0x28), At<f32>(frame, 0x2C)};
}
