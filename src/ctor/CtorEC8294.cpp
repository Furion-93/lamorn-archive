// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BD838[] __asm__("g_71017BD838");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjEC8294 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void InitEC8294(ObjEC8294* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100EC8294
void InitEC8294(ObjEC8294* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk08;
    self->mUnk00 = G_71017BD838;
    if (v0 == 0) {
        return;  // cold
    } else {
        u64 v1 = At<u64>((void*)v0, 0x8);
        u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x0);
        u64 m61;
        if ((u32)v2 == 0) {
            m61 = v1;
        } else {
            u64 t0 = (u64)(v1 + (v2 << 5));
            u64 l10 = v1;
            for (;;) {
                u64 v3 = At<u64>((void*)l10, 0x18);  // cold
                u64 v4 = (u64)(s32)At<u32>((void*)l10, 0x10);  // cold
                u64 m24;  // cold
                if ((u32)v4 == 0) {  // cold
                    m24 = v3;  // cold
                } else {  // cold
                    u64 t1 = (u64)(v4 + (v4 << 1));  // cold
                    u64 t2 = (u64)(t1 << 3);  // cold
                    u8* l27 = (u8*)(v3);  // cold
                    u8* e26 = (u8*)((u64)(l27 + (t2)));  // cold
                    for (;;) {  // cold
                        u8* nl27 = l27 + 0x18;
                        u64 v5 = At<u64>(l27, 0x10);  // cold
                        if (v5 != 0) {  // cold
                            u64 v6 = At<u64>(G_710182C348, 0);  // cold
                            u64 t3 = (u64)(v5 - v6);  // cold
                            u64 v7 = At<u64>(G_710182C348, 0x10);  // cold
                            u64 t4 = (u64)(t3 >> 17);  // cold
                            u64 t5 = (u64)(t4 & 0x7FFFFFFFFFF8ull);  // cold
                            u64 t6 = (u64)((u8*)v7) + t5;  // cold
                            u64 v8 = At<u64>((void*)t6, 0x0);  // cold
                            u64 v9 = At<u64>(G_710182C368, 0);  // cold
                            u64 t7 = (u64)((v8 == 0x0ull) ? v9 : v8);  // cold
                            if (!(t7 == 0)) {  // cold
                                u64 v10 = At<u64>((void*)t7, 0x0);  // cold
                                u64 v11 = At<u64>((void*)v10, 0x30);  // cold
                                ((u64 (*)(u64, u64))v11)(t7, v5);  // cold
                            }
                        }
                        if (nl27 != e26) {  // cold
                            l27 = nl27;  // cold
                            continue;  // cold
                        } else {  // cold
                            break;  // cold
                        }
                    }
                    u64 v12 = At<u64>((void*)l10, 0x18);  // cold
                    m24 = v12;  // cold
                }
                if (m24 != 0) {  // cold
                    u64 v13 = At<u64>(G_710182C348, 0);  // cold
                    u64 t9 = (u64)(m24 - v13);  // cold
                    u64 v14 = At<u64>(G_710182C348, 0x10);  // cold
                    u64 t10 = (u64)(t9 >> 17);  // cold
                    u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);  // cold
                    u64 t12 = (u64)((u8*)v14) + t11;  // cold
                    u64 v15 = At<u64>((void*)t12, 0x0);  // cold
                    u64 v16 = At<u64>(G_710182C368, 0);  // cold
                    u64 t13 = (u64)((v15 == 0x0ull) ? v16 : v15);  // cold
                    if (!(t13 == 0)) {  // cold
                        u64 v17 = At<u64>((void*)t13, 0x0);  // cold
                        u64 v18 = At<u64>((void*)v17, 0x30);  // cold
                        ((u64 (*)(u64, u64))v18)(t13, m24);  // cold
                    }
                }
                u64 v19 = At<u64>((void*)l10, 0x8);  // cold
                if (v19 != 0) {  // cold
                    u64 v20 = At<u64>(G_710182C348, 0);  // cold
                    u64 t14 = (u64)(v19 - v20);  // cold
                    u64 v21 = At<u64>(G_710182C348, 0x10);  // cold
                    u64 t15 = (u64)(t14 >> 17);  // cold
                    u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);  // cold
                    u64 t17 = (u64)((u8*)v21) + t16;  // cold
                    u64 v22 = At<u64>((void*)t17, 0x0);  // cold
                    u64 v23 = At<u64>(G_710182C368, 0);  // cold
                    u64 t18 = (u64)((v22 == 0x0ull) ? v23 : v22);  // cold
                    if (!(t18 == 0)) {  // cold
                        u64 v24 = At<u64>((void*)t18, 0x0);  // cold
                        u64 v25 = At<u64>((void*)v24, 0x30);  // cold
                        ((u64 (*)(u64, u64))v25)(t18, v19);  // cold
                    }
                }
                if ((u64)((u64)l10 + 0x20) != t0) {  // cold
                    u64 nl10 = (u64)((u64)l10 + 0x20);  // cold
                    l10 = nl10;  // cold
                    continue;  // cold
                } else {  // cold
                    break;  // cold
                }
            }
            u64 v26 = At<u64>((void*)v0, 0x8);
            m61 = v26;
        }
        u64 v27 = At<u64>(G_710182C348, 0x10);
        u64 v28 = At<u64>(G_710182C348, 0);
        u64 v29 = At<u64>(G_710182C368, 0);
        u64 m77;
        u64 m78;
        u64 m79;
        if (m61 != 0) {
            u64 t19 = (u64)(m61 - v28);  // warm 10
            u64 t20 = (u64)(t19 >> 17);  // warm 10
            u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);  // warm 10
            u64 t22 = (u64)((u8*)v27) + t21;  // warm 10
            u64 v30 = At<u64>((void*)t22, 0x0);  // warm 10
            u64 t23 = (u64)((v30 == 0x0ull) ? v29 : v30);  // warm 10
            u64 m68;  // warm 10
            u64 m69;  // warm 10
            u64 m70;  // warm 10
            if (t23 == 0) {  // warm 10
                m68 = v28;  // warm 1
                m69 = v27;  // warm 1
                m70 = v29;  // warm 1
            } else {  // warm 10
                u64 v31 = At<u64>((void*)t23, 0x0);  // warm 1
                u64 v32 = At<u64>((void*)v31, 0x30);  // warm 1
                ((void (*)(u64, u64))v32)(t23, m61);  // warm 1
                u64 v33 = At<u64>(G_710182C348, 0x10);  // warm 1
                u64 v34 = At<u64>(G_710182C348, 0);  // warm 1
                u64 v35 = At<u64>(G_710182C368, 0);  // warm 1
                m68 = v34;  // warm 1
                m69 = v33;  // warm 1
                m70 = v35;  // warm 1
            }
            m77 = m68;  // warm 10
            m78 = m69;  // warm 10
            m79 = m70;  // warm 10
        } else {
            m77 = v28;
            m78 = v27;
            m79 = v29;
        }
        u64 t24 = (u64)(v0 - m77);
        u64 t25 = (u64)(t24 >> 17);
        u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
        u64 t27 = (u64)((u8*)m78) + t26;
        u64 v36 = At<u64>((void*)t27, 0x0);
        u64 t28 = (u64)((v36 == 0x0ull) ? m79 : v36);
        if (t28 == 0) {
            return;  // warm 1
        } else {
            u64 v37 = At<u64>((void*)t28, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x30);
            ((u64 (*)(u64, u64, u64))v38)(t28, v0, v38);
            return;
        }
    }
}
