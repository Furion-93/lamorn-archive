// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C7638[] __asm__("g_71017C7638");
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
void Fn_71000897A8(void*, u64) __asm__("Fn_71000897A8");
u64 Fn_71001FB310(void*) __asm__("Fn_71001FB310");
u64 Fn_7100212DC0(void*, void*, u64) __asm__("Fn_7100212DC0");
void Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
u64 Fn_7100574734(void*, void*, u64, u64, void*, u64) __asm__("Fn_7100574734");
void Fn_71006309A4(void*, void*) __asm__("Fn_71006309A4");
void Fn_7100630A08(void*, u64) __asm__("Fn_7100630A08");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Helper52755C_C2EP11Ow(void*, void*, void*) __asm__("_ZN12Helper52755CC2EP11Owner52755CPv");
void Fn_Init6306E4(void*, void*) __asm__("_Z10Init6306E4P9Obj6306E4Phf");
void Fn_ReserveU32HeapArray(void*, u64, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj630300 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0xF8];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x4];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x50];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x2EC];
    u64 mUnk460;  // 0x460
    u8 mPad468[0x8];
    u64 mUnk470;  // 0x470
};

u64 Init630300(Obj630300* self, u8* a1, u8* a2);

// 0x7100630300
u64 Init630300(Obj630300* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = self->mUnk10;
    At<u32>(frame, 0x80) = 0x5B3B70A1;
    At<void*>(frame, 0x10) = (frame + 0x68);
    At<u64>(frame, 0x88) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<void*>(frame, 0x70) = self;
    At<void*>(frame, 0x78) = (u8*)a1 + 0x38;
    At<u64>(frame, 0x90) = 0x0;
    At<u64>(frame, 0x98) = 0x0;
    At<u8>(frame, 0x30) = 0x0;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<u32>(frame, 0x38) = 0xFFFFFFFF;
    At<void*>(frame, 0x68) = (u8*)v0 + 0x40;
    At<u32>(frame, 0x60) = 0xFFFFFFFF;
    At<u64>(frame, 0x40) = 0x0;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x0) = v1;
    At<u64>(frame, 0x8) = t0;
    u64 m7;
    u64 m6;
    u64 m4;
    if ((u32)v2 == 0) {
        m7 = v1;
        m6 = t0;
        m4 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_7100065950((u64)(u64)(frame + 0x68), (frame + 0x0), t0, (frame + 0x18));
        u64 v3 = At<u64>(frame, 0x0);
        u64 v4 = At<u64>(frame, 0x8);
        m7 = v3;
        m6 = v4;
        m4 = r0;
    }
    u32 m58;
    if (m7 == m6) {
        m58 = 0x0;
    } else {
        u64 m35;
        u64 l0 = m4;
        u64 l1 = m6;
        for (;;) {
            u64 v5 = At<u64>(a2, 0xA0);
            u64 v6 = (u64)(s32)At<u32>(a2, 0x0);
            u64 m28;
            if ((u32)v6 == 0) {
                u64 t1 = (u64)(v5 + (v6 << 2));
                u64 m19;
                if (v5 != t1) {
                    u64 v7 = self->mUnk460;
                    u64 v8 = (u64)(s32)self->mUnk170;
                    u64 m16;
                    if ((u32)v8 == 0) {
                        u64 t2 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x90u);
                        u64 m10;
                        if (v7 != t2) {
                            m10 = l1;
                        } else {
                            Fn_ReserveU32HeapArray((frame + 0x90), v6, l1);
                            Fn_71003821FC((frame + 0x90), (frame + 0x60));
                            u64 v9 = At<u64>(frame, 0x8);
                            m10 = v9;
                        }
                        m16 = m10;
                    } else {
                        u32 v10 = At<u32>(frame, 0x60);
                        u64 t3 = (u64)(v8 + (v8 << 3));
                        u64 t4 = (u64)(t3 << 4);
                        u64 m13;
                        u64 l2 = v7;
                        u64 l3 = t4;
                        for (;;) {
                            u32 v11 = At<u32>((void*)l2, 0x78);
                            if (v10 == v11) {
                                u64 t5 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x90u);
                                if (l2 != t5) {
                                    m13 = l1;
                                    break;
                                } else {
                                    Fn_ReserveU32HeapArray((frame + 0x90), v6, l1);
                                    Fn_71003821FC((frame + 0x90), (frame + 0x60));
                                    u64 v12 = At<u64>(frame, 0x8);
                                    m13 = v12;
                                    break;
                                }
                            } else {
                                u64 t6 = (u64)(l3 - 0x90ull);
                                if (l3 != 0x90ull) {
                                    u64 nl2 = (u64)((u64)l2 + 0x90);
                                    u64 nl3 = t6;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    Fn_ReserveU32HeapArray((frame + 0x90), v6, l1);
                                    Fn_71003821FC((frame + 0x90), (frame + 0x60));
                                    u64 v13 = At<u64>(frame, 0x8);
                                    m13 = v13;
                                    break;
                                }
                            }
                        }
                        m16 = m13;
                    }
                    m19 = m16;
                } else {
                    m19 = l1;
                }
                m28 = m19;
            } else {
                u32 v14 = At<u32>(frame, 0x60);
                u64 t7 = (u64)(v6 << 2);
                u64 m25;
                u8* l5 = (u8*)(v5);
                u8* e4 = (u8*)((u64)(l5 + (t7)));
                for (;;) {
                    u32 v15 = At<u32>(l5, 0x0);
                    if (v15 == v14) {
                        u64 t8 = (u64)(v5 + (v6 << 2));
                        if ((u64)l5 != t8) {
                            u64 v16 = self->mUnk460;
                            u64 v17 = (u64)(s32)self->mUnk170;
                            if ((u32)v17 == 0) {
                                u64 t9 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x90u);
                                if (v16 != t9) {
                                    m25 = l1;
                                    break;
                                } else {
                                    Fn_ReserveU32HeapArray((frame + 0x90), v6, l1);
                                    Fn_71003821FC((frame + 0x90), (frame + 0x60));
                                    u64 v18 = At<u64>(frame, 0x8);
                                    m25 = v18;
                                    break;
                                }
                            } else {
                                u32 v19 = At<u32>(frame, 0x60);
                                u64 t10 = (u64)(v17 + (v17 << 3));
                                u64 t11 = (u64)(t10 << 4);
                                u64 m22;
                                u8* l6 = (u8*)(v16);
                                u8* e7 = (u8*)((u64)(l6 + (t11)));
                                for (;;) {
                                    u32 v20 = At<u32>(l6, 0x78);
                                    if (v19 == v20) {
                                        u64 t12 = (u64)(v16 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x90u);
                                        if ((u64)l6 != t12) {
                                            m22 = l1;
                                            break;
                                        } else {
                                            Fn_ReserveU32HeapArray((frame + 0x90), v6, l1);
                                            Fn_71003821FC((frame + 0x90), (frame + 0x60));
                                            u64 v21 = At<u64>(frame, 0x8);
                                            m22 = v21;
                                            break;
                                        }
                                    } else {
                                        u8* nl6 = l6 + 0x90;
                                        if (nl6 != e7) {
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            Fn_ReserveU32HeapArray((frame + 0x90), v6, l1);
                                            Fn_71003821FC((frame + 0x90), (frame + 0x60));
                                            u64 v22 = At<u64>(frame, 0x8);
                                            m22 = v22;
                                            break;
                                        }
                                    }
                                }
                                m25 = m22;
                                break;
                            }
                        } else {
                            m25 = l1;
                            break;
                        }
                    } else {
                        u8* nl5 = l5 + 0x4;
                        if (nl5 != e4) {
                            l5 = nl5;
                            continue;
                        } else {
                            m25 = l1;
                            break;
                        }
                    }
                }
                m28 = m25;
            }
            u64 v23 = At<u64>(frame, 0x10);
            u64 r13 = Fn_7100065950(v23, (frame + 0x0), m28, (frame + 0x18));
            u64 v24 = At<u64>(frame, 0x0);
            u64 v25 = At<u64>(frame, 0x8);
            if (v24 != v25) {
                u64 nl0 = r13;
                u64 nl1 = v25;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m35 = v25;
                break;
            }
        }
        u64 v26 = (u64)(s32)At<u32>(frame, 0x90);
        u32 m51;
        if ((u32)v26 != 0) {
            u64 v27 = (u64)(s32)self->mUnk170;
            u64 t15 = (u64)(v27 + v26);
            Fn_71000897A8((u8*)self + 0x170, t15);
            u64 v28 = (u64)(s32)At<u32>(frame, 0x90);
            At<u64>(frame, 0x68) = 0x0;
            At<u64>(frame, 0x70) = 0x0;
            Fn_7100630A08((frame + 0x68), v28);
            u64 v29 = (u64)(s32)At<u32>(frame, 0x90);
            if (!((u32)v29 == 0)) {
                u64 v30 = At<u64>(frame, 0x98);
                u64 t16 = (u64)(v29 << 2);
                u64 l8 = v30;
                u64 l9 = t16;
                for (;;) {
                    u64 r16 = Fn_7100574734(self, a1, 0x0, l8, (u8*)self + 0x170, 0x0);
                    At<u64>(frame, 0x0) = r16;
                    if (!(r16 == 0)) {
                        Fn_71006309A4((frame + 0x68), (frame + 0x0));
                    }
                    u64 t17 = (u64)(l9 - 0x4ull);
                    if (l9 != 0x4ull) {
                        u64 nl8 = (u64)((u64)l8 + 0x4);
                        u64 nl9 = t17;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            Fn_Helper52755C_C2EP11Ow((frame + 0x0), self, a1);
            u64 v31 = self->mUnk470;
            u64 v32 = At<u64>((void*)v31, 0x0);
            u64 v33 = At<u64>((void*)v32, 0x18);
            u64 r19 = ((u64 (*)(u64))v33)(v31);
            u64 v34 = At<u64>((void*)r19, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x10);
            ((void (*)(u64, void*, void*))v35)(r19, (frame + 0x0), (frame + 0x90));
            Fn_71001FB310((frame + 0x0));
            u64 v36 = At<u64>(frame, 0x70);
            Fn_Free(v36);
            m51 = 0x1;
        } else {
            m51 = 0x0;
        }
        m58 = m51;
    }
    u64 v37 = At<u64>(frame, 0x98);
    if (v37 != 0) {
        u64 v38 = At<u64>(G_710182C348, 0x10);
        u64 v39 = At<u64>(G_710182C348, 0);
        u64 t18 = (u64)(v37 - v39);
        u64 t19 = (u64)(t18 >> 17);
        u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
        u64 t21 = (u64)((u8*)v38) + t20;
        u64 v40 = At<u64>((void*)t21, 0x0);
        u64 v41 = At<u64>(G_710182C348, 0x20);
        u64 t22 = (u64)((v40 == 0x0ull) ? v41 : v40);
        if (!(t22 == 0)) {
            u64 v42 = At<u64>((void*)t22, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x30);
            ((void (*)(u64, u64, u64))v43)(t22, v37, JUNK_X(2));
        }
    }
    Fn_Init6306E4((u8*)self + 0xE0, a1);
    u64 v44 = (u64)(s32)self->mUnk110;
    u32 m74;
    if ((u32)v44 != 0) {
        u64 v45 = self->mUnk118;
        u64 t23 = (u64)(v44 + (v44 << 2));
        u64 t24 = (u64)(t23 << 3);
        u32 m72;
        u64 l10 = (u64)((u64)v45 + 0x14);
        u64 l11 = 0x0;
        u64 l12 = t24;
        for (;;) {
            u32 v46 = At<u32>((void*)l10, 0x0);
            u64 t25 = (u64)(l12 - 0x28ull);
            u32 t26 = (u32)(v46 + (u32)l11 * 0x1000193u);
            if (l12 == 0x28ull) {
                m72 = t26;
                break;
            } else {
                u64 nl10 = (u64)((u64)l10 + 0x28);
                u64 nl11 = (u64)t26;
                u64 nl12 = t25;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                continue;
            }
        }
        m74 = m72;
    } else {
        m74 = 0x0;
    }
    u64 v47 = self->mUnk470;
    At<void*>(frame, 0x0) = G_71017C7638;
    At<void*>(frame, 0x8) = a1;
    At<void*>(frame, 0x10) = self;
    At<void*>(frame, 0x18) = (u8*)self + 0xE0;
    u64 v48 = At<u64>((void*)v47, 0x0);
    u64 v49 = At<u64>((void*)v48, 0x20);
    u64 r25 = ((u64 (*)(u64))v49)(v47);
    u64 v50 = At<u64>((void*)r25, 0x0);
    u64 v51 = At<u64>((void*)v50, 0xD8);
    u64 r26 = ((u64 (*)(u64))v51)(r25);
    At<u64>(frame, 0x20) = r26;
    u64 v52 = self->mUnk470;
    u64 v53 = At<u64>((void*)v52, 0x0);
    u64 v54 = At<u64>((void*)v53, 0x20);
    u64 r27 = ((u64 (*)(u64))v54)(v52);
    u64 v55 = At<u64>((void*)r27, 0x0);
    u64 v56 = At<u64>((void*)v55, 0xB8);
    u64 r28 = ((u64 (*)(u64))v56)(r27);
    u32 t27 = (u32)((u32)r28 & 0x1u);
    u64 v57 = self->mUnk470;
    At<u8>(frame, 0x29) = 0x0;
    At<u8>(frame, 0x28) = (u8)t27;
    u64 v58 = At<u64>((void*)v57, 0x0);
    u64 v59 = At<u64>((void*)v58, 0x18);
    u64 r29 = ((u64 (*)(u64))v59)(v57);
    u64 v60 = At<u64>((void*)r29, 0x8);
    u64 v61 = At<u64>((void*)v60, 0x0);
    u64 v62 = At<u64>((void*)v61, 0x18);
    ((void (*)(u64, void*))v62)(v60, (frame + 0x0));
    u64 v63 = (u64)(s32)self->mUnk110;
    u32 m80;
    if ((u32)v63 != 0) {
        u64 v64 = self->mUnk118;
        u64 t28 = (u64)(v63 + (v63 << 2));
        u64 t29 = (u64)(t28 << 3);
        u32 m78;
        u8* l14 = (u8*)v64 + 0x14;
        u64 l15 = 0x0;
        u8* e13 = (u8*)((u64)(l14 + (t29)));
        for (;;) {
            u32 v65 = At<u32>(l14, 0x0);
            u32 t31 = (u32)(v65 + (u32)l15 * 0x1000193u);
            u8* nl14 = l14 + 0x28;
            if (nl14 == e13) {
                m78 = t31;
                break;
            } else {
                u64 nl15 = (u64)t31;
                l14 = nl14;
                l15 = nl15;
                continue;
            }
        }
        m80 = m78;
    } else {
        m80 = 0x0;
    }
    u32 t32 = (u32)((m74 == m80) ? 1 : 0);
    u64 r31 = Fn_71001FB310((frame + 0x0));
    u32 t33 = (u32)(t32 & ~ m58);
    u64 m81;
    if (((t33 >> 0) & 1) == 0) {
        u64 r32 = Fn_7100212DC0(self, a1, 0xFFFFFFFF);
        m81 = r32;
    } else {
        m81 = r31;
    }
    return m81;
}
