// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj121FD70 {
    u8 mData[1];
};

u64 Get121FD70(Obj121FD70* self, u8* a1);

// 0x710121FD70
u64 Get121FD70(Obj121FD70* self, u8* a1) {
    u64 t0 = (u64)(self) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m56;
    if (v1 == 0) {
        goto tail0;
    }
    {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m2;
        u64 m6;
        if ((u32)v3 == 0) {
            m2 = v2;
            goto tail1;
        }
        {
            u64 t1 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t1;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x21C57D2Bu) {
                    m2 = l0;
                    goto tail1;
                } else {
                    u64 t2 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m6 = (u64)(u64)G_71013CE3C0;
            goto tail2;
        }
        tail1:;
        {
            u64 t3 = (u64)&((f32*)(v2))[v3];
            u64 m3;
            if (m2 == t3) {
                m3 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t4 = (u64)(m2 - v2);
                u64 t5 = (u64)(v5 + t4);
                m3 = t5;
            }
            m6 = m3;
        }
        tail2:;
        u32 v6 = At<u32>((void*)m6, 0x0);
        void* m18;
        u64 m40;
        if ((u32)(v6 + 0x1u) == 0) {
            m18 = a1;
            goto tail3;
        }
        {
            u64 t6 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t7 = (u64)((u64)(u64)self + (t6 << 4));
            u64 t8 = (u64)((u8*)t7) + 0x570160ull;
            u64 v7 = At<u64>((void*)t8, 0x0);
            if (v7 == 0) {
                m18 = a1;
                goto tail3;
            }
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                m18 = a1;
                goto tail3;
            }
            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
            u32 t9 = (u32)(v9 & 0x6u);
            if (t9 != 0x2u) {
                m18 = a1;
                goto tail3;
            }
            u64 v10 = At<u64>((void*)v7, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x10);
            u32 r0 = ((u32 (*)(u64))v11)(v7);
            if (r0 != 0x21C57D2Bu) {
                m18 = a1;
                goto tail3;
            }
            u64 v12 = At<u64>((void*)v7, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            u32 r1 = ((u32 (*)(u64))v13)(v7);
            if (r1 != 0x21C57D2Bu) {
                m18 = a1;
                goto tail3;
            }
            u32 v14 = At<u32>((void*)v7, 0x140);
            u32 v15 = At<u32>(a1, 0x30);
            void* m10;
            if (v15 == v14) {
                goto tail9;
            }
            {
                u32 v16 = At<u32>(a1, 0x78);
                if (!(v16 == v14)) {
                    m18 = a1;
                    goto tail3;
                }
                m10 = a1;
                goto tail10;
            }
            tail9:;
            {
                m10 = (u8*)a1 + 0x48;
            }
            tail10:;
            m40 = (u64)(u64)m10;
            goto tail11;
        }
        tail3:;
        {
            u64 v17 = At<u64>((void*)v1, 0xF0);
            u64 v18 = (u64)(s32)At<u32>((void*)v1, 0xE8);
            u64 m21;
            u64 m25;
            if ((u32)v18 == 0) {
                m21 = v17;
                goto tail12;
            }
            {
                u64 t10 = (u64)(v18 << 2);
                u64 l2 = v17;
                u64 l3 = t10;
                for (;;) {
                    u32 v19 = At<u32>((void*)l2, 0x0);
                    if (v19 == 0x647EFCCAu) {
                        m21 = l2;
                        goto tail12;
                    } else {
                        u64 t11 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = t11;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m25 = (u64)(u64)G_71013CE3C0;
                goto tail13;
            }
            tail12:;
            {
                u64 t12 = (u64)&((f32*)(v17))[v18];
                u64 m22;
                if (m21 == t12) {
                    m22 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v20 = At<u64>((void*)v1, 0xB0);
                    u64 t13 = (u64)(m21 - v17);
                    u64 t14 = (u64)(v20 + t13);
                    m22 = t14;
                }
                m25 = m22;
            }
            tail13:;
            u32 v21 = At<u32>((void*)m25, 0x0);
            if ((u32)(v21 + 0x1u) == 0) {
                goto tail0;
            }
            u64 t15 = (u64)((u64)v21 & 0x1FFFFull);
            u64 t16 = (u64)((u64)(u64)self + (t15 << 4));
            u64 t17 = (u64)((u8*)t16) + 0x570160ull;
            u64 v22 = At<u64>((void*)t17, 0x0);
            if (v22 == 0) {
                goto tail0;
            }
            u32 v23 = At<u32>((void*)v22, 0x18);
            if (v23 != v21) {
                goto tail0;
            }
            u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
            u32 t18 = (u32)(v24 & 0x6u);
            if (t18 != 0x2u) {
                goto tail0;
            }
            u64 v25 = At<u64>((void*)v22, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x10);
            u32 r2 = ((u32 (*)(u64))v26)(v22);
            if (r2 != 0x647EFCCAu) {
                goto tail0;
            }
            u64 v27 = At<u64>((void*)v22, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x10);
            u32 r3 = ((u32 (*)(u64))v28)(v22);
            if (r3 != 0x647EFCCAu) {
                goto tail0;
            }
            u32 v29 = At<u32>((void*)v22, 0x68);
            u32 v30 = At<u32>((void*)m18, 0x30);
            u64 m33;
            if (v30 == v29) {
                goto tail15;
            }
            {
                u32 v31 = At<u32>((void*)m18, 0x78);
                u64 m30;
                if (v31 == v29) {
                    m30 = (u64)(u64)m18;
                } else {
                    u32 v32 = At<u32>((void*)v22, 0x1B4);
                    if (v30 == v32) {
                        goto tail15;
                    }
                    u64 t19 = (u64)((v31 == v32) ? (u64)(u64)m18 : 0x0ull);
                    m30 = t19;
                }
                m33 = m30;
                goto tail16;
            }
            tail15:;
            {
                m33 = (u64)(u64)(u8*)m18 + 0x48;
            }
            tail16:;
            m40 = m33;
        }
        tail11:;
        m56 = m40;
        goto tail17;
    }
    tail0:;
    {
        m56 = 0x0;
    }
    tail17:;
    return m56;
}
