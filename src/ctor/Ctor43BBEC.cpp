// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_7100144F8C(void*, u64) __asm__("Fn_7100144F8C");
u64 Fn_710043C19C(void*, u64) __asm__("Fn_710043C19C");
u64 Fn_710043C264(u64, u64) __asm__("Fn_710043C264");
void Fn_710043C36C(void*) __asm__("Fn_710043C36C");
u64 Fn_7100658700(u64, u64) __asm__("Fn_7100658700");
u64 Fn_7100720F6C(void*, u64) __asm__("Fn_7100720F6C");
void Fn_71009798EC(void*, u64) __asm__("Fn_71009798EC");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_CInputStream_Read(u64, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init43BFD0(void*, u64) __asm__("_Z10Init43BFD0P9Obj43BFD0Ph");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj43BBEC {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x47EC];
    u64 mUnk47F8;  // 0x47F8
    u64 mUnk4800;  // 0x4800
};

void Fn_710043BBEC(Obj43BBEC* self, u8* a1, u32 a2) __asm__("Fn_710043BBEC");

// 0x710043BBEC
void Fn_710043BBEC(Obj43BBEC* self, u8* a1, u32 a2) {
    alignas(4) u8 loc4[0xC];
    alignas(16) u8 loc10[0x2640];
    At<u32>(loc4, 0x0) = (u32)a2;
    u64 r0 = Fn_7100720F6C(a1, 0x10);
    Fn_710043C36C(self);
    Fn_710043C19C(self, (u64)(u32)r0);
    void* m149;
    if ((u32)r0 == 0) {
        m149 = a1;
    } else {
        u64 t0 = (u64)((u64)(u64)self + 0x47F0ull);
        At<void*>(loc4, 0x4) = (u8*)self + 0x10;
        u64 l0 = 0x0;
        for (;;) {
            u64 v0 = At<u64>(a1, 0x0);
            At<u32>(a1, 0xC) = 0x0;
            Fn_7100144F8C((loc10 + 0x25A8), v0);
            u64 v1 = At<u64>(a1, 0x0);
            At<u32>(a1, 0xC) = 0x0;
            At<u32>(loc10, 0x25D4) = 0x0;
            u32 v2 = (u32)At<u8>((void*)v1, 0x29);
            u32 m6;
            if (v2 == 0) {
                Fn_CInputStream_Read(v1, (loc10 + 0x25D4), 0x4, 0x0);
                u32 v3 = At<u32>(loc10, 0x25D4);
                m6 = v3;
            } else {
                u64 v4 = At<u64>((void*)v1, 0x20);
                u64 v5 = At<u64>((void*)v1, 0x8);
                u64 t1 = (u64)((u8*)v4) + v5;
                u32 v6 = At<u32>((void*)t1, 0x0);
                At<void*>((void*)v1, 0x8) = (u8*)v5 + 0x4;
                u64 v7 = At<u64>((void*)v1, 0x30);
                At<void*>((void*)v1, 0x30) = (u8*)v7 + 0x4;
                m6 = v6;
            }
            u32 v8 = At<u32>((void*)v1, 0x38);
            u32 m7;
            if (v8 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m6);
                m7 = t2;
            } else {
                m7 = m6;
            }
            u64 v9 = At<u64>(a1, 0x0);
            At<u32>(loc10, 0x25B8) = m7;
            At<u64>(loc10, 0x25C0) = 0x0;
            At<u64>(loc10, 0x25C8) = 0x0;
            At<u32>(a1, 0xC) = 0x0;
            Fn_Init43BFD0((loc10 + 0x25A8), v9);
            u64 v10 = (u64)(s32)self->mUnk00;
            u32 v11 = (u32)self->mUnk04;
            u32 m37;
            if ((u32)(u64)(u64)(u8*)v10 + 0x1 < 0x1CDu) {
                m37 = v11;
            } else {
                u32 m29;
                if (v11 == 0) {
                    self->mUnk04 = 0x1;
                    Fn_710043C264(t0, (u64)(u64)(u8*)v10 + 0x1);
                    u64 v12 = (u64)(s32)self->mUnk08;
                    if (!((u32)v12 == 0)) {
                        u64 v13 = At<u64>(loc4, 0x4);
                        u64 t3 = (u64)(v12 + (v12 << 2));
                        u64 t4 = (u64)(t3 << 3);
                        u64 l1 = t4;
                        u64 l2 = v13;
                        for (;;) {
                            Fn_7100658700(t0, l2);
                            u64 t5 = (u64)(l1 - 0x28ull);
                            if (l1 != 0x28ull) {
                                u64 nl1 = t5;
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x28;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v14 = self->mUnk47F8;
                    self->mUnk4800 = v14;
                    u32 v15 = (u32)self->mUnk04;
                    m29 = v15;
                } else {
                    m29 = v11;
                }
                m37 = m29;
            }
            if (m37 == 0) {
                u64 v16 = (u64)(s32)self->mUnk08;
                u64 v17 = At<u64>(loc4, 0x4);
                u64 t6 = (u64)(v17 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x28u);
                u64 v18 = At<u64>(loc10, 0x25A8);
                u64 v19 = At<u64>(loc10, 0x25B0);
                u32 v20 = At<u32>(loc10, 0x25B8);
                u32 v21 = At<u32>(loc10, 0x25C0);
                u32 v22 = At<u32>(loc10, 0x25C4);
                u64 t7 = (u64)(s32)v22;
                u32 t8 = (u32)(v21 | (u32)t7);
                At<u64>((void*)t6, 0x0) = v18;
                At<u64>((void*)t6, 0x8) = v19;
                At<u32>((void*)t6, 0x10) = v20;
                At<u32>((void*)t6, 0x1C) = (u32)t7;
                At<u64>((void*)t6, 0x20) = 0x0;
                At<u32>((void*)t6, 0x18) = v21;
                if (!(t8 == 0)) {
                    u64 m44;
                    u32 m45;
                    if ((u32)t7 == 0) {
                        m44 = 0x0;
                        m45 = v21;
                    } else {
                        u64 t9 = (u64)(t7 + (t7 << 3));
                        u64 t10 = (u64)(t9 << 2);
                        u64 r8 = Fn_AllocTagged(t10, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                        u32 v23 = At<u32>((void*)t6, 0x18);
                        m44 = r8;
                        m45 = v23;
                    }
                    At<u64>((void*)t6, 0x20) = m44;
                    if (!(m45 == 0)) {
                        u64 v24 = At<u64>(loc10, 0x25C8);
                        u64 t11 = (u64)(s32)m45;
                        u64 l4 = t11;
                        u64 l5 = m44;
                        u64 l6 = v24;
                        for (;;) {
                            Fn_memcpy(l5, l6, 0x24);
                            u64 t12 = (u64)(l4 - 0x1ull);
                            if (l4 != 0x1ull) {
                                u64 nl4 = t12;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x24;
                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x24;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u32 v25 = self->mUnk08;
                u32 t13 = (u32)(v25 + 0x1u);
                self->mUnk08 = t13;
            } else {
                u32 v26 = At<u32>((void*)t0, 0x0);
                u32 v27 = At<u32>((void*)t0, 0x4);
                u32 m77;
                if ((s32)v26 >= (s32)v27) {
                    u32 t14 = (u32)(v27 << 1);
                    u32 t15 = (u32)((v27 == 0x0u) ? 0x4u : t14);
                    u64 t16 = (u64)(s32)t15;
                    Fn_710043C264(t0, t16);
                    u32 v28 = At<u32>((void*)t0, 0x0);
                    m77 = v28;
                } else {
                    m77 = v26;
                }
                u64 v29 = self->mUnk47F8;
                u32 t17 = (u32)(m77 + 0x1u);
                At<u32>((void*)t0, 0x0) = t17;
                u64 t18 = (u64)(v29 + (u64)(s64)(s32)m77 * (u64)(s64)(s32)0x28u);
                u32 v30 = At<u32>(loc10, 0x25B8);
                u64 v31 = At<u64>(loc10, 0x25A8);
                u64 v32 = At<u64>(loc10, 0x25B0);
                At<u32>((void*)t18, 0x10) = v30;
                At<u64>((void*)t18, 0x0) = v31;
                At<u64>((void*)t18, 0x8) = v32;
                u32 v33 = At<u32>(loc10, 0x25C0);
                At<u32>((void*)t18, 0x18) = v33;
                u64 v34 = (u64)(s32)At<u32>(loc10, 0x25C4);
                At<u64>((void*)t18, 0x20) = 0x0;
                At<u32>((void*)t18, 0x1C) = (u32)v34;
                u32 v35 = At<u32>(loc10, 0x25C0);
                u32 v36 = At<u32>(loc10, 0x25C4);
                u32 t19 = (u32)(v35 | v36);
                if (!(t19 == 0)) {
                    u64 m84;
                    u32 m85;
                    if ((u32)v34 == 0) {
                        m84 = 0x0;
                        m85 = v33;
                    } else {
                        u64 t20 = (u64)(v34 + (v34 << 3));
                        u64 t21 = (u64)(t20 << 2);
                        u64 r11 = Fn_AllocTagged(t21, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                        u32 v37 = At<u32>((void*)t18, 0x18);
                        m84 = r11;
                        m85 = v37;
                    }
                    At<u64>((void*)t18, 0x20) = m84;
                    if (!(m85 == 0)) {
                        u64 v38 = At<u64>(loc10, 0x25C8);
                        u64 t22 = (u64)(s32)m85;
                        u64 l8 = t22;
                        u64 l9 = m84;
                        u64 l10 = v38;
                        for (;;) {
                            Fn_memcpy(l9, l10, 0x24);
                            u64 t23 = (u64)(l8 - 0x1ull);
                            if (l8 != 0x1ull) {
                                u64 nl8 = t23;
                                u64 nl9 = (u64)(u64)(u8*)l9 + 0x24;
                                u64 nl10 = (u64)(u64)(u8*)l10 + 0x24;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u64 v39 = self->mUnk47F8;
                self->mUnk4800 = v39;
            }
            u32 v40 = self->mUnk00;
            u32 t24 = (u32)(v40 + 0x1u);
            u64 v41 = At<u64>(loc10, 0x25C8);
            self->mUnk00 = t24;
            if (v41 != 0) {
                HeapFree((void*)v41);
            }
            u32 t30 = (u32)((u32)l0 + 0x1u);
            if (t30 != (u32)r0) {
                l0 = (u64)t30;
                continue;
            } else {
                break;
            }
        }
        m149 = a1;
    }
    u32 v48 = At<u32>(loc4, 0x0);
    if (v48 < 0x34u) {
        u64 v49 = At<u64>((void*)m149, 0x0);
        At<u32>((void*)m149, 0xC) = 0x0;
        At<u32>(loc10, 0x0) = 0x0;
        At<u8>(loc10, 0x4) = 0x0;
        At<u32>(loc10, 0x8) = 0x0;
        At<u64>(loc10, 0x2590) = 0x0;
        At<u64>(loc10, 0x2598) = 0x0;
        At<void*>(loc10, 0x25A0) = (loc10 + 0xC);
        Fn_71009798EC((loc10 + 0x0), v49);
        u64 v50 = At<u64>(loc10, 0x2598);
        Fn_Free(v50);
    }
}
