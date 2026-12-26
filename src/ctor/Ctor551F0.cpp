// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013C28D0[] __asm__("g_71013C28D0");
extern u64 G_7101823740 __asm__("g_7101823740");
extern u64 G_7101823778 __asm__("g_7101823778");
extern u64 G_710182EA28 __asm__("g_710182EA28");
extern u64 G_710182EA38 __asm__("g_710182EA38");
void Fn_710007BF50(void*, void*) __asm__("Fn_710007BF50");
u64 Init55450(void*, void*) __asm__("_Z9Init55450P8Obj55450m");

struct Obj551F0 {
    u8 mPad00[0x6F0];
    u64 mUnk6F0;  // 0x6F0
    u8 mPad6F8[0x110];
    u64 mUnk808;  // 0x808
    u8 mPad810[0x8];
    u64 mUnk818;  // 0x818
    u32 mUnk820;  // 0x820
    u8 mPad824[0x154];
    u64 mUnk978;  // 0x978
    u8 mPad980[0x28];
    u64 mUnk9A8;  // 0x9A8
};

u64 Fn_71000551F0(Obj551F0* self, u64 a1, u64 a2) __asm__("Fn_71000551F0");

// 0x71000551F0
u64 Fn_71000551F0(Obj551F0* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk808;
    u64 m55;
    if (v0 == 0) {
        m55 = (u64)self;
    } else {
        u64 v1 = self->mUnk6F0;
        u64 m53;
        if (v1 == 0) {
            m53 = (u64)self;
        } else {
            u8* v2 = (u8*)self->mUnk978;
            Fn_710007BF50((u8*)self + 0x9B0, self);
            u64 r1 = Init55450(self, v2 + 0x28);
            u64 v3 = self->mUnk6F0;
            At<u64>(frame, 0x10) = (u64)(u32)a1;
            At<u64>(frame, 0x18) = a2;
            u8* v4 = (u8*)self->mUnk978;
            u8* v5 = (u8*)self->mUnk9A8;
            u64 v6 = At<u64>((void*)v3, 0xB0);
            At<void*>(frame, 0x20) = v2 + 0x28;
            At<u64>(frame, 0x28) = v3;
            u8* t0 = (u8*)((u64)(v6 + (u64)At<u32>((void*)v3, 0x38)));
            u32 v8 = (u32)At<u8>(t0, 0);
            void* m19;
            u64 m20;
            u64 m13;
            if (v8 != 0) {
                u8* v9 = (u8*)G_7101823740;
                u64 m4;
                u64 l0 = (u64)v8;
                u64 l1 = (u64)((u64)t0 + 0x1);
                for (;;) {
                    u32 v10 = (u32)At<u8>((void*)l1, 0);
                    u32 v11 = (u32)At<u8>((void*)l1, 0x1);
                    u64 t1 = (u64)((u64)v10 >> 4);
                    u32 t2 = (u32)(v10 & 0xFu);
                    u64 v12 = At<u64>(v5, 0x18);
                    u32 t3 = (u32)((v11 < 8) ? v11 : 8);
                    u8* t4 = (u8*)((u64)(v5 + 0x8) + t1);
                    u64 t5 = (u64)(v12 + ((u64)((u32)At<u8>(t4, 0)) << 3));
                    ((void (*)(void*, u64, u64, u64, u64))G_710182EA28)(v4 + 0x28, (u64)t2, 0, (u64)v11, t5);
                    u8* t6 = (u8*)((u64)(v5 + 0x8) + t1);
                    u64 t7 = (u64)(At<u64>(v5, 0x20) + ((u64)((u32)At<u8>(t6, 0)) << 3));
                    u64 v17 = At<u64>(v9, 0);
                    u64 r3 = ((u64 (*)(void*, u64, u64, u64, u64))v17)(v4 + 0x28, (u64)t2, 0, (u64)t3, t7);
                    u32 t8 = (u32)((u32)l0 - 1);
                    if ((u32)l0 != 1) {
                        l0 = (u64)t8;
                        l1 = (u64)((u64)l1 + 0x2);
                        continue;
                    }
                    m4 = r3;
                    break;
                }
                u64 v19 = At<u64>(At<u8*>(frame, 0x28), 0xB0);
                m19 = (u8*)l1 + 0x2;
                m20 = v19;
                m13 = m4;
            } else {
                m19 = t0 + 0x1;
                m20 = v6;
                m13 = r1;
            }
            u32 v20 = (u32)At<u8>((void*)m19, 0);
            u64 m34;
            if (v20 == 0) {
                m34 = m13;
            } else {
                At<void*>(frame, 0x8) = (u8*)m20 + 0x4;
                u64 m30;
                u64 l2 = m13;
                u64 l3 = 0;
                u64 l4 = (u64)m19;
                for (;;) {
                    u32 v21 = (u32)At<u8>((void*)l4, 0x1);
                    u64 t9 = (u64)((u64)v21 >> 1);
                    u8* t11 = (u8*)(At<u64>(frame, 0x28) + (t9 & 0x78ull));
                    u32 v23 = At<u32>(t11, 0x6C);
                    u64 m28;
                    if (v23 == 0) {
                        m28 = l2;
                    } else {
                        u32 t12 = (u32)(v21 & 0xFu);
                        u64 t13 = (u64)(At<u64>(frame, 0x8) + (u64)At<u32>(t11, 0x68));
                        u64 m25;
                        u64 l5 = l2;
                        u64 l6 = 0;
                        u64 l7 = t13;
                        for (;;) {
                            u32 v26 = At<u32>((void*)l7, -4);
                            u32 v27 = At<u32>((void*)l7, 0);
                            u8* v28 = At<u8*>(v5, 0x30);
                            u8* v29 = At<u8*>(v5, 0x38);
                            u8* t14 = (u8*)((u64)(v28) + ((u64)v27 << 3));
                            u64 v30 = At<u64>(t14, 0);
                            u8* t15 = (u8*)((u64)(v29) + ((u64)v27 << 2));
                            u32 v31 = At<u32>(t15, 0);
                            u64 v32 = G_710182EA38;
                            u64 r4 = ((u64 (*)(void*, u64, u64, u64, u64))v32)(v4 + 0x28, (u64)t12, (u64)v26, v30, (u64)v31);
                            if ((u64)((u64)l6 + 0x1) < (u64)At<u32>(t11, 0x6C)) {
                                l5 = r4;
                                l6 = (u64)((u64)l6 + 0x1);
                                l7 = (u64)((u64)l7 + 0x8);
                                continue;
                            }
                            m25 = r4;
                            break;
                        }
                        m28 = m25;
                    }
                    u32 t16 = (u32)((u32)l3 + 1);
                    if (t16 == v20) {
                        m30 = m28;
                        break;
                    }
                    l2 = m28;
                    l3 = (u64)t16;
                    l4 = (u64)((u64)l4 + 0x1);
                }
                m34 = m30;
            }
            u64 v34 = At<u64>(frame, 0x10);
            u32 t17 = (u32)((u32)v34 & 0xFFu);
            u32 m39;
            if (t17 > 8) {
                m39 = 4;
            } else {
                u64 t18 = (u64)(s8)(u32)v34;
                u8* t19 = (u8*)((u64)(G_71013C28D0) + (t18 << 2));
                m39 = At<u32>(t19, 0);
            }
            u32 v36 = self->mUnk820;
            u8* v37 = At<u8*>(frame, 0x18);
            u64 v38 = At<u64>(frame, 0x20);
            u32 t20 = (u32)((v36 < 2) ? v36 : 2);
            u64 v39 = At<u64>(v37, 0x8);
            u64 m49;
            if (v39 == 0) {
                m49 = m34;
            } else {
                u64 v40 = At<u64>(v37, 0);
                u64 t21 = (u64)(v39 + (v39 << 2));
                u64 v41 = self->mUnk818;
                u64 t22 = t21 << 2;
                u8* v42 = (u8*)G_7101823778;
                u64 m46;
                u64 l8 = m34;
                u64 l9 = t22;
                u64 l10 = (u64)((u64)v40 + 0x8);
                for (;;) {
                    u32 v43 = At<u32>((void*)l10, 0);
                    u32 v44 = At<u32>((void*)l10, 0x4);
                    u32 v45 = At<u32>((void*)l10, 0x8);
                    u32 v46 = At<u32>((void*)l10, -8);
                    u32 v47 = At<u32>((void*)l10, -4);
                    u32 t23 = (u32)(v43 << (v36 & 31));
                    u64 t24 = (u64)(v41 + (u64)t23);
                    u64 v48 = At<u64>(v42, 0);
                    u64 r5 = ((u64 (*)(u64, u64, u32, u64, u64, u64, u64, u64))v48)(v38, (u64)m39, (u64)t20, (u64)v46, t24, (u64)v44, (u64)v45, (u64)v47);
                    u64 t25 = l9 - 0x14ull;
                    if (l9 == 0x14ull) {
                        m46 = r5;
                        break;
                    }
                    l8 = r5;
                    l9 = t25;
                    l10 = (u64)((u64)l10 + 0x14);
                }
                m49 = m46;
            }
            m53 = m49;
        }
        m55 = m53;
    }
    return m55;
}
