// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CEB29[] __asm__("g_71013CEB29");
u64 Fn_7100394954(void*, u64) __asm__("Fn_7100394954");
u64 Fn_71003986D8(void*, u64) __asm__("Fn_71003986D8");
u64 Fn_710039EA5C(void*, u64) __asm__("Fn_710039EA5C");
u64 Fn_710042C1F4(void*, u64) __asm__("Fn_710042C1F4");
void Fn_71004B28FC(void*, u32, u64, u64, u64) __asm__("Fn_71004B28FC");
u64 Fn_71004B4440(void*, u64, u64) __asm__("Fn_71004B4440");
u64 Fn_71006425B4(u64) __asm__("Fn_71006425B4");
void Fn_7100912494(void*, u64) __asm__("Fn_7100912494");
void Fn_7100B8C698(u64) __asm__("Fn_7100B8C698");
u64 Fn_7100DDD858(void*, u64) __asm__("Fn_7100DDD858");
u64 Fn_CInputStream_ReadByte(u64) __asm__("_ZN12CInputStream8ReadByteEv");
void Fn_Obj9124DC_C2Ev(u64) __asm__("_ZN9Obj9124DCC2Ev");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjE118D4 {
    u8 mData[1];
};

u64 Fn_7100E118D4(ObjE118D4* self, u64 a1) __asm__("Fn_7100E118D4");

// 0x7100E118D4
u64 Fn_7100E118D4(ObjE118D4* self, u64 a1) {
    u64 r0 = Fn_71006425B4(a1);
    u64 m52;
    if ((u32)r0 != 0x5846524Du) {
        goto tail0;  // cold
    }
    {
        u64 r1 = Fn_7100DDD858(self, a1);
        u64 r2 = Fn__ZnwmPKcPv(0x100, G_71013B3A56, 0x0);
        Fn_Obj9124DC_C2Ev(r2);
        u32 v0 = At<u32>((void*)r2, 0x6C);
        u32 t0 = (u32)(((u32)((u32)r1 & 0x1u) != 0) ? 0x80u : 0x0u);
        u32 t1 = (u32)(v0 & 0xFFFFFF7Fu);
        u32 t2 = (u32)(t1 | t0);
        At<u32>((void*)r2, 0x6C) = t2;
        Fn_7100912494(self, r2);
        Fn_7100B8C698(a1);
        for (;;) {
            u64 r6 = Fn_71006425B4(a1);
            u32 m9;
            u64 m10;
            u32 m11;
            u64 m12;
            u32 m17;
            u64 m18;
            u32 m23;
            u64 m24;
            if ((s32)(u32)r6 <= (s32)0x53564930u) {
                if ((s32)(u32)r6 <= (s32)0x5253562Fu) {
                    if ((s32)(u32)r6 > (s32)0x494E5452u) {
                        if ((u32)r6 == 0x494E5453u) {
                            u64 r7 = Fn_7100394954(self, a1);  // cold
                            At<u64>((void*)r2, 0x50) = r7;  // cold
                            continue;
                        } else {
                            if ((u32)r6 != 0x494E5454u) {
                                u64 v1 = At<u64>((void*)r2, 0x0);  // cold
                                u64 v2 = At<u64>((void*)v1, 0x8);  // cold
                                ((void (*)(u64))v2)(r2);  // cold
                                goto tail0;  // cold
                            } else {
                                u64 r9 = Fn_7100394954(self, a1);
                                At<u64>((void*)r2, 0x58) = r9;
                                continue;
                            }
                        }
                    } else {
                        if ((u32)r6 == 0x4456564Eu) {
                            u64 r10 = Fn_CInputStream_ReadByte(a1);
                            At<u8>((void*)r2, 0x6A) = (u8)(u32)r10;
                            continue;
                        } else {
                            if ((u32)r6 != 0x494E5452u) {
                                u64 v3 = At<u64>((void*)r2, 0x0);  // cold
                                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                                ((void (*)(u64))v4)(r2);  // cold
                                goto tail0;  // cold
                            } else {
                                u64 r12 = Fn_710039EA5C(self, a1);
                                At<u64>((void*)r2, 0x48) = r12;
                                continue;
                            }
                        }
                    }
                } else {
                    if ((s32)(u32)r6 > (s32)0x5356432Fu) {
                        if ((u32)r6 == 0x53564330u) {
                            u64 r13 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
                            m23 = 0x5;
                            m24 = r13;
                            goto tail4;
                        } else {
                            if ((u32)r6 == 0x53564331u) {
                                u64 r14 = Fn_71004B4440(self, a1, 0xFFFFFFFF);
                                m17 = 0x5;
                                m18 = r14;
                                goto tail3;
                            } else {
                                if ((u32)r6 != 0x53564930u) {
                                    u64 v5 = At<u64>((void*)r2, 0x0);  // cold
                                    u64 v6 = At<u64>((void*)v5, 0x8);  // cold
                                    ((void (*)(u64))v6)(r2);  // cold
                                    goto tail0;  // cold
                                } else {
                                    u64 r16 = Fn_710042C1F4(self, a1);
                                    m23 = 0x1;
                                    m24 = r16;
                                    goto tail4;
                                }
                            }
                        }
                    } else {
                        u32 t3 = (u32)((u32)r6 + 0xADACA9D0u);
                        if (t3 > 0x3u) {
                            u64 v7 = At<u64>((void*)r2, 0x0);  // cold
                            u64 v8 = At<u64>((void*)v7, 0x8);  // cold
                            ((void (*)(u64))v8)(r2);  // cold
                            goto tail0;  // cold
                        } else {
                            switch (t3) {
                            case 0:
                                {
                                    u64 r18 = Fn_710039EA5C(self, a1);
                                    m23 = 0x4;
                                    m24 = r18;
                                    goto tail4;
                                }
                            case 1:
                                {
                                    u64 r19 = Fn_710039EA5C(self, a1);
                                    m17 = 0x4;
                                    m18 = r19;
                                    goto tail3;
                                }
                            case 2:
                                {
                                    u64 r20 = Fn_710039EA5C(self, a1);
                                    m11 = 0x4;
                                    m12 = r20;
                                    goto tail2;
                                }
                            case 3:
                                {
                                    u64 r21 = Fn_710039EA5C(self, a1);
                                    m9 = 0x4;
                                    m10 = r21;
                                    goto tail1;
                                }
                            }
                        }
                    }
                }
            } else {
                u32 m7;
                u64 m8;
                if ((s32)(u32)r6 > (s32)0x5356562Fu) {
                    u32 t4 = (u32)((u32)r6 + 0xACA9A9D0u);
                    if (t4 > 0x4u) {
                        if ((u32)r6 != 0x5F454E44u) {  // cold
                            goto tail8;  // cold
                        } else {
                            u64 v9 = At<u64>((void*)r2, 0x0);  // cold
                            u64 v10 = At<u64>((void*)v9, 0x20);  // cold
                            u64 r22 = ((u64 (*)(u64, void*))v10)(r2, self);  // cold
                            if ((((u32)r22 >> 0) & 1) != 0) {  // cold
                                break;
                            } else {
                                goto tail8;  // cold
                            }
                        }
                        tail8:;
                        {
                            u64 v11 = At<u64>((void*)r2, 0x0);  // cold
                            u64 v12 = At<u64>((void*)v11, 0x8);  // cold
                            ((void (*)(u64))v12)(r2);  // cold
                            goto tail0;  // cold
                        }
                    } else {
                        switch (t4) {
                        case 0:
                            {
                                u64 r24 = Fn_7100394954(self, a1);
                                m23 = 0x3;
                                m24 = r24;
                                goto tail4;
                            }
                        case 1:
                            {
                                u64 r25 = Fn_7100394954(self, a1);
                                m17 = 0x3;
                                m18 = r25;
                                goto tail3;
                            }
                        case 2:
                            {
                                u64 r26 = Fn_7100394954(self, a1);
                                m11 = 0x3;
                                m12 = r26;
                                goto tail2;
                            }
                        case 3:
                            {
                                u64 r27 = Fn_7100394954(self, a1);
                                m9 = 0x3;
                                m10 = r27;
                                goto tail1;
                            }
                        case 4:
                            {
                                u64 r28 = Fn_7100394954(self, a1);
                                m7 = 0x3;
                                m8 = r28;
                                goto tail7;
                            }
                        }
                    }
                } else {
                    u32 t5 = (u32)((u32)r6 + 0xACA9ADD0u);
                    if (t5 > 0x4u) {
                        if ((u32)r6 != 0x53564931u) {
                            u64 v13 = At<u64>((void*)r2, 0x0);  // cold
                            u64 v14 = At<u64>((void*)v13, 0x8);  // cold
                            ((void (*)(u64))v14)(r2);  // cold
                            goto tail0;  // cold
                        } else {
                            u64 r30 = Fn_710042C1F4(self, a1);
                            m17 = 0x1;
                            m18 = r30;
                            goto tail3;
                        }
                    } else {
                        switch (t5) {
                        case 0:
                            {
                                u64 r31 = Fn_71003986D8(self, a1);
                                m23 = 0x2;
                                m24 = r31;
                                goto tail4;
                            }
                        case 1:
                            {
                                u64 r32 = Fn_71003986D8(self, a1);
                                m17 = 0x2;
                                m18 = r32;
                                goto tail3;
                            }
                        case 2:
                            {
                                u64 r33 = Fn_71003986D8(self, a1);
                                m11 = 0x2;
                                m12 = r33;
                                goto tail2;
                            }
                        case 3:
                            {
                                u64 r34 = Fn_71003986D8(self, a1);
                                m9 = 0x2;
                                m10 = r34;
                                goto tail1;
                            }
                        case 4:
                            {
                                u64 r35 = Fn_71003986D8(self, a1);
                                m7 = 0x2;
                                m8 = r35;
                                goto tail7;
                            }
                        }
                    }
                }
                tail7:;
                {
                    Fn_71004B28FC(self, 0x0, (u64)m7, 0x4, m8);
                    continue;
                }
            }
            tail1:;
            {
                Fn_71004B28FC(self, 0x0, (u64)m9, 0x3, m10);
                continue;
            }
            tail2:;
            {
                Fn_71004B28FC(self, 0x0, (u64)m11, 0x2, m12);
                continue;
            }
            tail3:;
            {
                Fn_71004B28FC(self, 0x0, (u64)m17, 0x1, m18);
                continue;
            }
            tail4:;
            {
                Fn_71004B28FC(self, 0x0, (u64)m23, 0x0, m24);
                continue;
            }
        }
        m52 = r2;
        goto tail13;
    }
    tail0:;
    {
        m52 = 0x0;
    }
    tail13:;
    return m52;
}
