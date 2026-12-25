// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEC08 __asm__("g_71013BEC08");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
void Fn_7100348264(u64, void*, u32) __asm__("Fn_7100348264");
u64 Fn_7100364550(u64, void*, u32) __asm__("Fn_7100364550");
u64 Fn_7100622788(u64, void*) __asm__("Fn_7100622788");
u64 Fn_71006BE930(u64, void*) __asm__("Fn_71006BE930") NOCAPTURE;
u64 Fn_HandleOwner4760C0_ResolveLink(void*, void*) __asm__("_ZN17HandleOwner4760C011ResolveLinkEP11EntityWorld");
u64 Fn_WithinAngleA7B478(void*, void*, f32) __asm__("_Z17WithinAngleA7B478PK10Vec2A7B478S1_f") NOCAPTURE;

struct ObjA7B264 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x8];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x8];
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0x338];
    u64 mUnk3E8;  // 0x3E8
};

u64 Fn_7100A7B264(ObjA7B264* self, u8* a1) __asm__("Fn_7100A7B264");

// 0x7100A7B264
u64 Fn_7100A7B264(ObjA7B264* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnkA0;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    Fn_7100348264(v1, a1, 0x3);
    u64 r2 = Fn_HandleOwner4760C0_ResolveLink(self, a1);
    if (r2 == 0) {
        return r2;
    } else {
        u64 v4 = self->mUnk3E8;
        if (v4 != 0) {
            return Fn_7100364550(v1, a1, 0x0);
        } else {
            u32 v5 = self->mUnkAC;
            u64 t3 = (u64)((u64)v5 & 0x1FFFFull);
            u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
            u64 v6 = At<u64>((void*)t5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x10);
            ((void (*)(u64))v8)(v6);
            u64 v9 = At<u64>((void*)r2, 0x20);
            u64 v10 = self->mUnk20;
            u64 v11 = At<u64>((void*)v9, 0x38);
            u64 v12 = At<u64>((void*)v10, 0x38);
            f32 v13 = At<f32>((void*)v11, 0x3C);
            f32 v14 = At<f32>((void*)v11, 0x40);
            f32 v15 = At<f32>((void*)v12, 0x3C);
            f32 v16 = At<f32>((void*)v12, 0x40);
            f32 t6 = v13 - v15;
            f32 t7 = v14 - v16;
            f32 v17 = At<f32>((void*)v11, 0x44);
            f32 v18 = At<f32>((void*)v12, 0x44);
            u64 v19 = self->mUnk30;
            f32 t8 = v17 - v18;
            f32 t9 = t7 * t7;
            f32 t10 = __builtin_elementwise_fma(t6, t6, t9);
            f32 v20 = At<f32>((void*)v19, 0x90);
            f32 t11 = __builtin_elementwise_fma(t8, t8, t10);
            f32 t12 = v20 * v20;
            u64 m32;
            if (t11 >= t12) {
                u64 r5 = Fn_7100364550(v1, a1, 0x0);
                m32 = r5;
            } else {
                u32 v21 = self->mUnk94;
                u64 t13 = (u64)((u64)v21 & 0x1FFFFull);
                u64 v22 = At<u64>((void*)v6, 0xA8);
                u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                u64 v23 = At<u64>((void*)t15, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x10);
                ((void (*)(u64, f32, f32, f32, f32))v25)(v23, t11, t12, v18, v16);
                u64 t16 = (u64)((u8*)v23) + 0x4DF1ull;
                u32 v26 = (u32)At<u8>((void*)t16, 0x0);
                u64 m25;
                if (v26 == 0) {
                    u64 r7 = Fn_7100364550(v1, a1, 0x0);
                    m25 = r7;
                } else {
                    u64 r8 = Fn_7100622788(v1, a1);
                    u64 m18;
                    if ((((u32)r8 >> 0) & 1) == 0) {
                        u64 r9 = Fn_7100364550(v1, a1, 0x0);
                        m18 = r9;
                    } else {
                        u64 v27 = self->mUnk20;
                        At<f32>(frame, 0x0) = t6;
                        At<f32>(frame, 0x4) = t8;
                        u64 v28 = At<u64>((void*)v27, 0x38);
                        f32 v29 = At<f32>((void*)v28, 0x8);
                        f32 v30 = At<f32>((void*)v28, 0x28);
                        At<f32>(frame, 0x8) = v29;
                        At<f32>(frame, 0xC) = v30;
                        f32 v31 = G_71013BEC08;
                        u64 r10 = Fn_WithinAngleA7B478((frame + 0x8), (frame + 0x0), v31);
                        u64 m11;
                        if ((((u32)r10 >> 0) & 1) != 0) {
                            u32 v32 = At<u32>((void*)v22, 0x18);
                            u64 m4;
                            if ((s32)v32 >= (s32)0x3u) {
                                Fn_7100364550(v1, a1, 0x1);
                                u32 v33 = self->mUnk94;
                                u64 t17 = (u64)((u64)v33 & 0x1FFFFull);
                                u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
                                u64 v34 = At<u64>((void*)t19, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x0);
                                u64 v36 = At<u64>((void*)v35, 0x10);
                                ((void (*)(u64))v36)(v34);
                                u32 v37 = At<u32>((void*)v34, 0x120);
                                At<u32>(frame, 0x8) = v37;
                                u64 r13 = Fn_71006BE930(v1, (frame + 0x8));
                                u64 v38 = self->mUnk30;
                                f32 v39 = At<f32>((void*)v38, 0x84);
                                f32 v40 = G_71013BEF24;
                                f32 t20 = v39 * v40;
                                At<f32>((void*)v1, 0x40C) = t20;
                                m4 = r13;
                            } else {
                                u64 r14 = Fn_7100364550(v1, a1, 0x0);
                                m4 = r14;
                            }
                            m11 = m4;
                        } else {
                            Fn_7100364550(v1, a1, 0x1);
                            u32 v41 = self->mUnk94;
                            u64 t21 = (u64)((u64)v41 & 0x1FFFFull);
                            u64 t23 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t21];
                            u64 v42 = At<u64>((void*)t23, 0x0);
                            u64 v43 = At<u64>((void*)v42, 0x0);
                            u64 v44 = At<u64>((void*)v43, 0x10);
                            ((void (*)(u64))v44)(v42);
                            u32 v45 = At<u32>((void*)v42, 0x120);
                            At<u32>(frame, 0x8) = v45;
                            u64 r17 = Fn_71006BE930(v1, (frame + 0x8));
                            u64 v46 = self->mUnk30;
                            f32 v47 = At<f32>((void*)v46, 0x84);
                            f32 v48 = G_71013BEF24;
                            f32 t24 = v47 * v48;
                            At<f32>((void*)v1, 0x40C) = t24;
                            m11 = r17;
                        }
                        m18 = m11;
                    }
                    m25 = m18;
                }
                m32 = m25;
            }
            return m32;
        }
    }
}
