// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_71006B6260(void*, void*) __asm__("Fn_71006B6260");
void Fn_71006B6354(void*, u64) __asm__("Fn_71006B6354");
void Fn_71006B6398(u64, u64, u64) __asm__("Fn_71006B6398");
u32 Fn_FindGuidHandle(void*, void*) __asm__("_Z14FindGuidHandlePK13GuidHandleMapPK7GuidKey");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj6B6098 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
};

void Init6B6098(Obj6B6098* self, u8* a1, u64 a2);

// 0x71006B6098
void Init6B6098(Obj6B6098* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x90];
    At<u32>(frame, 0x28) = 0x0;
    At<u8>(frame, 0x2C) = 0x0;
    u64 t0 = (u64)(s32)(u32)a2;
    At<u32>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x78) = 0x0;
    At<u64>(frame, 0x80) = 0x0;
    At<void*>(frame, 0x88) = (frame + 0x34);
    Fn_71006B6354((frame + 0x28), t0);
    u64 v0 = self->mUnk10;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
    if (!((u32)v1 == 0)) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 t1 = (u64)(v1 + (v1 << 1));
        u64 t2 = (u64)(t1 << 4);
        u64 l0 = v2;
        u64 l1 = t2;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (!(v3 != 0x25028817u)) {
                u32 v4 = At<u32>((void*)l0, 0x14);
                u64 v5 = At<u64>((void*)l0, 0x4);
                u64 v6 = At<u64>((void*)l0, 0xC);
                At<u64>(frame, 0x10) = v5;
                At<u64>(frame, 0x18) = v6;
                At<u32>(frame, 0x20) = v4;
                if ((u32)(v4 + 0x1u) == 0) {
                    u32 r1 = Fn_FindGuidHandle((u8*)a1 + 0x38, (frame + 0x10));  // cold
                    if (!((u32)(r1 + 0x1u) == 0)) {  // cold
                        u32 t3 = (u32)(r1 & 0x1FFFFu);  // cold
                        u64 t4 = (u64)(((u64)t3 & 0xFFFFFFFF) << 4);  // cold
                        u64 t5 = (u64)((u8*)a1 + 0x570160) + t4;  // cold
                        u64 v7 = At<u64>((void*)t5, 0x0);  // cold
                        if (!(v7 == 0)) {  // cold
                            u32 v8 = At<u32>((void*)v7, 0x18);  // cold
                            if (!(v8 != r1)) {  // cold
                                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);  // cold
                                u32 t6 = (u32)(v9 & 0x6u);  // cold
                                if (!(t6 != 0x2u)) {  // cold
                                    u64 v10 = At<u64>((void*)v7, 0x20);  // cold
                                    if (!(v10 == 0)) {  // cold
                                        u32 v11 = (u32)At<u8>((void*)v10, 0x1C);  // cold
                                        u32 t7 = (u32)(v11 & 0xF8u);  // cold
                                        if (!(t7 != 0xD8u)) {  // cold
                                            u64 v12 = At<u64>((void*)l0, 0x18);  // cold
                                            u32 m0;  // cold
                                            if (v12 == 0) {  // cold
                                                m0 = 0x1;  // cold
                                            } else {
                                                u32 v13 = At<u32>((void*)v12, 0x8);  // cold
                                                u32 t8 = (u32)(((s32)v13 > (s32)0x1u) ? v13 : 0x0u + 1);  // cold
                                                m0 = t8;  // cold
                                            }
                                            f32 t9 = (f32)(s32)m0;  // cold
                                            At<f32>(frame, 0xC) = t9;  // cold
                                            Fn_71006B6260((frame + 0x28), (frame + 0xC));  // cold
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u32 t10 = (u32)(v4 & 0x1FFFFu);
                    u64 t11 = (u64)(((u64)t10 & 0xFFFFFFFF) << 4);
                    u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;
                    u64 v14 = At<u64>((void*)t12, 0x0);
                    if (!(v14 == 0)) {
                        u32 v15 = At<u32>((void*)v14, 0x18);
                        if (!(v15 != v4)) {
                            u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                            u32 t13 = (u32)(v16 & 0x6u);
                            if (!(t13 != 0x2u)) {
                                u64 v17 = At<u64>((void*)v14, 0x20);
                                if (!(v17 == 0)) {
                                    u32 v18 = (u32)At<u8>((void*)v17, 0x1C);
                                    u32 t14 = (u32)(v18 & 0xF8u);
                                    if (!(t14 != 0xD8u)) {
                                        u64 v19 = At<u64>((void*)l0, 0x18);
                                        u32 m13;
                                        if (v19 == 0) {
                                            m13 = 0x1;  // cold
                                        } else {
                                            u32 v20 = At<u32>((void*)v19, 0x8);
                                            u32 t15 = (u32)(((s32)v20 > (s32)0x1u) ? v20 : 0x0u + 1);
                                            m13 = t15;
                                        }
                                        f32 t16 = (f32)(s32)m13;
                                        At<f32>(frame, 0xC) = t16;
                                        Fn_71006B6260((frame + 0x28), (frame + 0xC));
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u64 t17 = (u64)(l1 - 0x30ull);
            if (l1 != 0x30ull) {
                u64 nl0 = (u64)((u64)l0 + 0x30);
                u64 nl1 = t17;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v21 = At<u32>(frame, 0x28);
    if (v21 == 0) {
        At<u32>(frame, 0xC) = 0x3F800000;  // cold
        Fn_71006B6260((frame + 0x28), (frame + 0xC));  // cold
    }
    u64 r5 = Fn__ZnwmPKcPv(0x68, G_71013B3A56, 0x0);
    u64 v22 = At<u64>(frame, 0x88);
    u64 v23 = (u64)(s32)At<u32>(frame, 0x28);
    Fn_71006B6398(r5, v22, v23);
    u64 v24 = self->mUnk80;
    u64 m35;
    if (v24 == r5) {
        m35 = r5;
    } else {
        self->mUnk80 = r5;
        u64 m28;
        if (v24 == 0) {
            m28 = r5;
        } else {
            u64 v25 = At<u64>((void*)v24, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x8);
            ((void (*)(u64))v26)(v24);
            u64 v27 = self->mUnk80;
            m28 = v27;
        }
        m35 = m28;
    }
    if (!(m35 == 0)) {
        u64 v28 = self->mUnk30;
        u32 v29 = At<u32>((void*)v28, 0x8);
        At<u32>((void*)m35, 0x8) = v29;
    }
    u64 v30 = At<u64>(frame, 0x80);
    Fn_Free(v30);
}
