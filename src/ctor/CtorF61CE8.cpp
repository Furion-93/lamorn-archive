// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
u64 ResolveTarget29C0D4(u64, u64, u64,
                        void*) __asm__("_Z19ResolveTarget29C0D4P10Self29C0D4P11EntityWorldiP11Xform29C0D4");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjF61CE8 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    u32 mUnk134;  // 0x134
};

u32 Fn_7100F61CE8(ObjF61CE8* self, u64 a1) __asm__("Fn_7100F61CE8");

// 0x7100F61CE8
u32 Fn_7100F61CE8(ObjF61CE8* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk134;
    if ((u32)(v0 + 1) == 0) {
        return 0;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u32 m4;
        if (v1 == 0) {
            m4 = 0;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u32 m3;
            if (v2 != v0) {
                m3 = 0;
            } else {
                u32 v3 = (u32)At<u8>(v1, 0x1C);
                u32 t3 = (u32)(v3 & 6);
                u32 m2;
                if (t3 != 2) {
                    m2 = 0;
                } else {
                    u8* v4 = At<u8*>(v1, 0);
                    u64 v5 = At<u64>(v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u32 m1;
                    if ((u32)r0 != 0x931B692Fu) {
                        m1 = 0;
                    } else {
                        RawMemcpy((frame + 0), kIdentity, 0x30);
                        u32 v6 = At<u32>(v1, 0x258);
                        u64 r2 = ResolveTarget29C0D4(v1, a1, (u64)v6, (frame + 0));
                        u32 m0;
                        if ((((u32)r2 >> 0) & 1) == 0) {
                            m0 = 0;
                        } else {
                            u8* v7 = (u8*)self->mUnk20;
                            f32 v8 = At<f32>(frame, 0x8);
                            f32 v9 = At<f32>(frame, 0xC);
                            u8* v10 = At<u8*>(v7, 0x38);
                            f32 v11 = At<f32>(v10, 0xC);
                            f32 v12 = At<f32>(v10, 0x1C);
                            f32 v13 = At<f32>(v10, 0x2C);
                            f32 t4 = v9 - v11;
                            f32 v14 = At<f32>(frame, 0x18);
                            f32 v15 = At<f32>(frame, 0x1C);
                            f32 t5 = v15 - v12;
                            f32 v16 = At<f32>(frame, 0x28);
                            f32 v17 = At<f32>(frame, 0x2C);
                            f32 t6 = v17 - v13;
                            f32 t7 = t5 * v14;
                            f32 t8 = __builtin_elementwise_fma(v8, t4, t7);
                            f32 t9 = __builtin_elementwise_fma(v16, t6, t8);
                            u32 t10 = (u32)((t9 <= 0.0f) ? 1 : 0);
                            m0 = t10;
                        }
                        m1 = m0;
                    }
                    m2 = m1;
                }
                m3 = m2;
            }
            m4 = m3;
        }
        return m4;
    }
}
