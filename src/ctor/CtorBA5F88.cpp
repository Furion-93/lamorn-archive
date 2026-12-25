// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101826E28[] __asm__("g_7101826E28");
u64 Fn_71000FBF14(void*) __asm__("Fn_71000FBF14");
u64 Fn_AllocGameMemory(s32, u32, s32, void*) __asm__("_Z15AllocGameMemoryijiPi") NOCAPTURE;

struct ObjBA5F88 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
};

void InitBA5F88(ObjBA5F88* self, u8* a1, u8* a2);

// 0x7100BA5F88
void InitBA5F88(ObjBA5F88* self, u8* a1, u8* a2) {
    alignas(4) u8 loc1C[0x24];
    u64 v0 = At<u64>(a2, 0x0);
    u64 m19;
    u32 m20;
    u32 m21;
    u64 m17;
    if (v0 == 0) {
        u64 t0 = (u64)(s32)0x18u;
        At<u32>(loc1C, 0x0) = 0x18;
        u64 r0 = Fn_AllocGameMemory(t0, 0x1, 0x8, (loc1C + 0x0));
        u32 v1 = At<u32>(loc1C, 0x0);
        u32 t1 = (u32)((s32)v1 >> 2);
        u32 t2 = (u32)(t1 - 0x2u);
        At<u32>(loc1C, 0x0) = t2;
        At<void*>(a2, 0x0) = (u8*)r0 + 0x8;
        At<u32>((void*)r0, 0x0) = 0x0;
        u32 v2 = At<u32>(loc1C, 0x0);
        u64 v3 = At<u64>(a2, 0x0);
        At<u32>((void*)v3, -0x4) = v2;
        u64 m4;
        if ((s32)0x0u < (s32)0x1u) {
            u64 m0;
            if (v0 == 0) {
                m0 = r0;
            } else {
                u64 r1 = Fn_71000FBF14((u8*)v0 - 0x8);
                m0 = r1;
            }
            m4 = m0;
        } else {
            u64 t3 = (u64)((0x0ull & 0xFFFFFFFF) << 2);
            u64 l0 = 0x0;
            for (;;) {
                u64 t4 = (u64)((u8*)v0) + l0;
                u32 v4 = At<u32>((void*)t4, 0x0);
                u64 v5 = At<u64>(a2, 0x0);
                u64 t5 = (u64)((u8*)v5) + l0;
                At<u32>((void*)t5, 0x0) = v4;
                if (t3 != (u64)(u64)((u8*)l0 + 0x4)) {
                    l0 = (u64)(u64)(u8*)l0 + 0x4;
                    continue;
                } else {
                    break;
                }
            }
            u64 r2 = Fn_71000FBF14((u8*)v0 - 0x8);
            m4 = r2;
        }
        u64 v6 = At<u64>(a2, 0x0);
        u32 v7 = At<u32>((void*)v6, -0x8);
        u32 t6 = (u32)(v7 + 0x1u);
        m19 = v6;
        m20 = v7;
        m21 = t6;
        m17 = m4;
    } else {
        u32 v8 = At<u32>((void*)v0, -0x8);
        u32 v9 = At<u32>((void*)v0, -0x4);
        u32 t7 = (u32)(v8 + 0x1u);
        u64 m14;
        u32 m15;
        u32 m16;
        u64 m12;
        if ((s32)v8 >= (s32)v9) {
            u32 t8 = (u32)(t7 << 2);
            u32 t9 = (u32)(t8 + 0x8u);
            u64 t10 = (u64)(s32)t9;
            At<u32>(loc1C, 0x0) = t9;
            u64 r3 = Fn_AllocGameMemory(t10, 0x1, 0x8, (loc1C + 0x0));
            u32 v10 = At<u32>(loc1C, 0x0);
            u32 t11 = (u32)((s32)v10 >> 2);
            u32 t12 = (u32)(t11 - 0x2u);
            At<u32>(loc1C, 0x0) = t12;
            At<void*>(a2, 0x0) = (u8*)r3 + 0x8;
            At<u32>((void*)r3, 0x0) = v8;
            u32 v11 = At<u32>(loc1C, 0x0);
            u64 v12 = At<u64>(a2, 0x0);
            At<u32>((void*)v12, -0x4) = v11;
            u64 m10;
            if ((s32)v8 < (s32)0x1u) {
                u64 m6;
                if (v0 == 0) {
                    m6 = r3;
                } else {
                    u64 r4 = Fn_71000FBF14((u8*)v0 - 0x8);
                    m6 = r4;
                }
                m10 = m6;
            } else {
                u64 t13 = (u64)(((u64)v8 & 0xFFFFFFFF) << 2);
                u64 l1 = 0x0;
                for (;;) {
                    u64 t14 = (u64)((u8*)v0) + l1;
                    u32 v13 = At<u32>((void*)t14, 0x0);
                    u64 v14 = At<u64>(a2, 0x0);
                    u64 t15 = (u64)((u8*)v14) + l1;
                    At<u32>((void*)t15, 0x0) = v13;
                    if (t13 != (u64)(u64)((u8*)l1 + 0x4)) {
                        l1 = (u64)(u64)(u8*)l1 + 0x4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 r5 = Fn_71000FBF14((u8*)v0 - 0x8);
                m10 = r5;
            }
            u64 v15 = At<u64>(a2, 0x0);
            u32 v16 = At<u32>((void*)v15, -0x8);
            u32 t16 = (u32)(v16 + 0x1u);
            m14 = v15;
            m15 = v16;
            m16 = t16;
            m12 = m10;
        } else {
            m14 = v0;
            m15 = v8;
            m16 = t7;
            m12 = (u64)(u64)self;
        }
        m19 = m14;
        m20 = m15;
        m21 = m16;
        m17 = m12;
    }
    u32 v17 = At<u32>(a1, 0xC);
    u64 t17 = (u64)&((f32*)(m19))[(u64)(s32)m20];
    At<u32>((void*)t17, 0x0) = v17;
    u64 v18 = At<u64>(a2, 0x0);
    At<u32>((void*)v18, -0x8) = m21;
    u64 v19 = (u64)(s32)self->mUnk08;
    u64 t18 = (u64)(a1) + v19;
    u64 v20 = At<u64>((void*)t18, 0x0);
    u64 m22;
    if (v20 == 0) {
        m22 = m17;
    } else {
        u32 v21 = At<u32>((void*)v20, 0x18);
        u64 t19 = (u64)((u64)v21 & 0xFull);
        u64 t20 = (u64)&((u64*)(G_7101826E28))[t19];
        u64 v22 = At<u64>((void*)t20, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x18);
        u64 r6 = ((u64 (*)(u64, u64, void*))v24)(v22, v20, a2);
        m22 = r6;
    }
    u64 v25 = At<u64>(a1, 0x10);
    if (v25 == 0) {
        return;
    } else {
        u32 v26 = At<u32>((void*)v25, 0x18);
        u64 t21 = (u64)((u64)v26 & 0xFull);
        u64 t22 = (u64)&((u64*)(G_7101826E28))[t21];
        u64 v27 = At<u64>((void*)t22, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x0);
        u64 v29 = At<u64>((void*)v28, 0x18);
        ((u64 (*)(u64, u64, void*, u64))v29)(v27, v25, a2, v29);
        return;
    }
}
