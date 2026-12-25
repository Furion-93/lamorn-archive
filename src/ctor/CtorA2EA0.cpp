// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101823700 __asm__("g_7101823700");
extern u64 G_7101823708 __asm__("g_7101823708");
extern u64 G_7101823718 __asm__("g_7101823718");
extern u64 G_7101823740 __asm__("g_7101823740");
extern u64 G_7101823758 __asm__("g_7101823758");
extern u8 G_710182E000[] __asm__("g_710182E000");
extern u64 G_710182EA28 __asm__("g_710182EA28");
extern u64 G_710182EA38 __asm__("g_710182EA38");
extern u8 G_710182EF8C[] __asm__("g_710182EF8C");
extern u8 G_710182EF90[] __asm__("g_710182EF90");
extern u32 G_710182EF94 __asm__("g_710182EF94");
extern u8 G_710182EF98[] __asm__("g_710182EF98") __attribute__((aligned(8)));
extern u8 G_710182F000[] __asm__("g_710182F000");
extern u64 G_710182FB30 __asm__("g_710182FB30");
u64 Fn_710000E460(u32, u32) __asm__("Fn_710000E460");
u32 Fn_7100015BC8() __asm__("Fn_7100015BC8");
u64 Fn_710001F770(void*, void*, u64, u32, u32) __asm__("Fn_710001F770");
u32 Fn_7100020BC0(void*, u64, u32, u32, u32) __asm__("Fn_7100020BC0");
u64 Fn_710007BF50(void*, void*) __asm__("Fn_710007BF50");
u32 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u32) __asm__("memset");

struct ObjA2EA0 {
    u8 mPad0[0x358];
    u32 mUnk358;  // 0x358
    u8 mPad35C[0x54];
    u32 mUnk3B0;  // 0x3B0
};

void Fn_71000A2EA0(ObjA2EA0* self, u8* a1, u8* a2) __asm__("Fn_71000A2EA0");

// 0x71000A2EA0
void Fn_71000A2EA0(ObjA2EA0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x560];
    Fn_memset((frame + 0x38), 0x0, 0x1E8);
    u32 v0 = At<u32>(a2, 0x18);
    u32 v1 = At<u32>(a2, 0x1C);
    u64 v2 = At<u64>(a2, 0x8);
    u64 v3 = At<u64>(a2, 0x10);
    At<void*>(frame, 0x180) = a2;
    At<u64>(frame, 0x280) = (u64)(u64)a1;
    At<u64>(frame, 0x288) = 0x0;
    At<u64>(frame, 0x290) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(frame, 0x298) = 0x0;
    At<u32>(frame, 0x38) = v0;
    At<u32>(frame, 0x20) = v1;
    At<u16>(frame, 0x3C) = 0x1;
    At<u32>(frame, 0x2C0) = 0xFFFFFFFF;
    At<u64>(frame, 0x2C8) = 0x1;
    At<u64>(frame, 0x2D0) = 0x0;
    At<u8>(frame, 0x3EC) = 0x0;
    At<u64>(frame, 0x28) = v2;
    At<u64>(frame, 0x30) = v3;
    At<u64>(frame, 0x40) = v2;
    At<u64>(frame, 0x48) = v3;
    u64 r1 = Fn_710000E460((u64)v1, 0xFFFFFFFF);
    u64 v4 = At<u64>((void*)r1, 0x0);
    At<void*>(frame, 0x220) = (frame + 0x20);
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x40);
    u32 r2 = ((u32 (*)(u64, void*, void*, void*))v6)(v4, a1, (frame + 0x220), (frame + 0x290));
    if (!(((r2 >> 0) & 1) == 0)) {
        goto tail0;
    }
    {
        u64 v7 = G_710182FB30;
        if (!(v7 == 0)) {
            u64 v8 = At<u64>((void*)v4, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x30);
            new ((frame + 0x3F0)) Result(((Result (*)(u64, void*, void*))v9)(v4, (frame + 0x220), (frame + 0x290)));
            u32 v10 = (u32)At<u8>(frame, 0x408);
            if (!(v10 == 0)) {
                u64 v11 = G_710182FB30;
                u32 r4 = Fn_7100015BC8();
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x20);
                u32 r5 = ((u32 (*)(u64, u64, void*, u32))v13)(v11, v4, (frame + 0x3F0), (u64)r4);
                if (!(((r5 >> 0) & 1) == 0)) {
                    u64 v14 = At<u64>((void*)v4, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x40);
                    u32 r6 = ((u32 (*)(u64, void*, void*, void*))v15)(v4, a1, (frame + 0x220), (frame + 0x290));
                    if (!(((r6 >> 0) & 1) == 0)) {
                        goto tail0;
                    }
                }
            }
        }
        goto tail1;
    }
    tail0:;
    {
        u32 v16 = self->mUnk3B0;
        At<u64>(frame, 0x288) = v4;
        At<u32>(frame, 0x220) = 0x0;
        At<u32>(frame, 0x248) = v16;
        u32 v17 = self->mUnk358;
        if (!(v17 == 0)) {
            u64 l0 = (u64)((u64)self + 0x380);
            u64 l1 = 0x0;
            u64 l2 = (u64)v17;
            for (;;) {
                u64 v18 = At<u64>((void*)l0, -0x18);
                u64 t0 = (u64)((u64)(u64)((frame + 0x228)) + ((u64)(s32)(u32)l1 << 4));
                u64 t1 = (u64)(l2 - 0x1ull);
                u32 v19 = At<u32>((void*)l0, -0x8);
                At<u64>((void*)t0, 0x0) = v18;
                u32 v20 = At<u32>((void*)l0, 0x0);
                At<u32>((void*)t0, 0x8) = v19;
                At<u32>((void*)t0, 0xC) = v20;
                u32 v21 = At<u32>(frame, 0x220);
                u32 t2 = (u32)(v21 + 0x1u);
                At<u32>(frame, 0x220) = t2;
                if (l2 != 0x1ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x28);
                    u64 nl1 = (u64)t2;
                    u64 nl2 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        At<u32>(frame, 0x250) = 0x0;
        At<u32>(frame, 0x278) = 0xFFFFFFFF;
        u8 t3 = __atomic_load_n((u8*)(G_710182EF98), __ATOMIC_ACQUIRE);
        if ((((u32)t3 >> 0) & 1) == 0) {
            u32 r7 = Fn___cxa_guard_acquire(G_710182EF98);  // cold
            if (!(r7 == 0)) {  // cold
                At<u64>(G_710182EF8C, 0) = 0x2;  // cold
                G_710182EF94 = 0x0;  // cold
                Fn___cxa_guard_release(G_710182EF98);  // cold
            }
        }
        if (!((u64)((u64)a1 + 0x83C) == (u64)(u64)G_710182EF8C)) {
            u32 v22 = At<u32>(G_710182EF8C, 0);
            if (!(v22 == 0)) {
                u64 t4 = (u64)(s32)v22;
                u64 t5 = (u64)(t4 << 2);
                Fn_memcpy((u8*)a1 + 0x840, G_710182EF90, t5);
            }
            At<u32>(a1, 0x83C) = v22;
        }
        u64 v23 = (u64)(s32)At<u32>(frame, 0x220);
        if ((u32)v23 == 0) {
            At<u64>(a1, 0x640) = 0x0;
            At<u64>(a1, 0x648) = 0xFFFFFFFFFFFFFFFF;
            At<u32>(a1, 0x650) = 0x0;
        } else {
            u32 v24 = At<u32>(frame, 0x248);
            u64 t6 = (u64)(v23 << 4);
            At<u64>(a1, 0x640) = 0x0;
            At<u32>(a1, 0x648) = 0x0;
            At<u32>(a1, 0x650) = 0x0;
            At<u32>(a1, 0x64C) = v24;
            u64 l3 = t6;
            u64 l4 = (u64)(u64)(frame + 0x230);
            u64 l5 = 0x0;
            for (;;) {
                u64 v25 = At<u64>((void*)l4, -0x8);
                u64 m88;
                if (v25 == 0) {
                    m88 = l5;
                } else {
                    u64 v26 = At<u64>(a1, 0x640);
                    u64 t7 = (u64)((u64)((u64)a1 + 0x658) + ((u64)(s32)(u32)l5 << 4));
                    u64 t8 = (u64)(v26 + v25);
                    u32 v27 = At<u32>(a1, 0x648);
                    At<u64>(a1, 0x640) = t8;
                    u32 v28 = At<u32>((void*)v25, 0xA0);
                    u32 t9 = (u32)(v27 + v28);
                    At<u32>(a1, 0x648) = t9;
                    u32 v29 = At<u32>((void*)l4, 0x0);
                    u64 v30 = At<u64>((void*)v25, 0x90);
                    u64 v31 = At<u64>((void*)v25, 0x98);
                    u64 t10 = (u64)(v30 + (u64)v29);
                    u64 t11 = (u64)(v31 - (u64)v29);
                    At<u64>((void*)t7, 0x0) = t10;
                    At<u64>((void*)t7, 0x8) = t11;
                    u32 v32 = At<u32>(a1, 0x650);
                    u32 t12 = (u32)(v32 + 0x1u);
                    At<u32>(a1, 0x650) = t12;
                    m88 = (u64)t12;
                }
                u64 t13 = (u64)(l3 - 0x10ull);
                if (l3 != 0x10ull) {
                    u64 nl3 = t13;
                    u64 nl4 = (u64)((u64)l4 + 0x10);
                    u64 nl5 = m88;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v33 = (u64)(s32)At<u32>(frame, 0x250);
        if ((u32)v33 == 0) {
            At<u64>(a1, 0x698) = 0x0;
            At<u64>(a1, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
            At<u32>(a1, 0x6A8) = 0x0;
        } else {
            u32 v34 = At<u32>(frame, 0x278);
            u64 t14 = (u64)(v33 << 4);
            At<u64>(a1, 0x698) = 0x0;
            At<u32>(a1, 0x6A0) = 0x0;
            At<u32>(a1, 0x6A8) = 0x0;
            At<u32>(a1, 0x6A4) = v34;
            u64 l6 = t14;
            u64 l7 = (u64)(u64)(frame + 0x260);
            u64 l8 = 0x0;
            for (;;) {
                u64 v35 = At<u64>((void*)l7, -0x8);
                u64 m104;
                if (v35 == 0) {
                    m104 = l8;
                } else {
                    u64 v36 = At<u64>(a1, 0x698);
                    u64 t15 = (u64)((u64)((u64)a1 + 0x6B0) + ((u64)(s32)(u32)l8 << 4));
                    u64 t16 = (u64)(v36 + v35);
                    u32 v37 = At<u32>(a1, 0x6A0);
                    At<u64>(a1, 0x698) = t16;
                    u32 v38 = At<u32>((void*)v35, 0xA0);
                    u32 t17 = (u32)(v37 + v38);
                    At<u32>(a1, 0x6A0) = t17;
                    u32 v39 = At<u32>((void*)l7, 0x0);
                    u64 v40 = At<u64>((void*)v35, 0x90);
                    u64 v41 = At<u64>((void*)v35, 0x98);
                    u64 t18 = (u64)(v40 + (u64)v39);
                    u64 t19 = (u64)(v41 - (u64)v39);
                    At<u64>((void*)t15, 0x0) = t18;
                    At<u64>((void*)t15, 0x8) = t19;
                    u32 v42 = At<u32>(a1, 0x6A8);
                    u32 t20 = (u32)(v42 + 0x1u);
                    At<u32>(a1, 0x6A8) = t20;
                    m104 = (u64)t20;
                }
                u64 t21 = (u64)(l6 - 0x10ull);
                if (l6 != 0x10ull) {
                    u64 nl6 = t21;
                    u64 nl7 = (u64)((u64)l7 + 0x10);
                    u64 nl8 = m104;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v43 = At<u64>(a1, 0x6F0);
        u64 m590;
        if (v43 == 0) {
            m590 = (u64)(u64)(frame + 0x290);
        } else {
            u64 v44 = At<u64>(a1, 0x978);
            u64 r10 = Fn_710007BF50((u8*)a1 + 0x9B0, a1);
            u64 v45 = At<u64>(a1, 0x640);
            u64 m473;
            if (v45 == 0) {
                m473 = r10;
            } else {
                u64 v46 = At<u64>(a1, 0x630);
                u32 v47 = At<u32>(a1, 0x64C);
                u64 v48 = At<u64>((void*)v46, 0x3010);
                u64 v49 = At<u64>(a1, 0x698);
                u64 m390;
                u32 m388;
                u64 m387;
                u64 m379;
                u64 m453;
                u64 m359;
                if (v49 == 0) {
                    u64 v50 = At<u64>(a1, 0x6F0);
                    u32 v51 = At<u32>((void*)v50, 0x18);
                    u64 r11 = Fn_710001F770((u8*)a1 + 0xFB0, a1, v48, (u64)v51, (u64)v47);
                    u64 m218;
                    if (r11 == 0) {
                        m218 = r11;
                    } else {
                        u32 v52 = At<u32>((void*)r11, 0x70);
                        At<u32>(frame, 0x3F0) = v52;
                        if (!((s32)v52 < (s32)0x1u)) {
                            u64 l9 = (u64)(u64)(frame + 0x3F8);
                            u64 l10 = 0x0;
                            for (;;) {
                                u64 v53 = At<u64>((void*)r11, 0x78);
                                u64 t22 = (u64)((u8*)v53) + l10;
                                u32 v54 = (u32)At<u8>((void*)t22, 0x0);
                                u64 t23 = (u64)((u64)((u64)a1 + 0x658) + ((u64)v54 << 4));
                                u64 v55 = At<u64>((void*)t23, 0x0);
                                u64 v56 = At<u64>((void*)t23, 0x8);
                                At<u64>((void*)l9, 0x0) = v55;
                                At<u64>((void*)l9, 0x8) = v56;
                                if ((u64)v52 != (u64)((u64)l10 + 0x1)) {
                                    u64 nl9 = (u64)((u64)l9 + 0x10);
                                    u64 nl10 = (u64)((u64)l10 + 0x1);
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v57 = At<u32>(a1, 0x700);
                        u64 t24 = (u64)(s32)v52;
                        u64 m186;
                        if (v52 != v57) {
                            goto tail3;
                        }
                        {
                            u64 m129;
                            if (v52 == 0) {
                                m390 = t24;
                                m388 = v52;
                                m387 = r11;
                                m379 = r11;
                                goto tail2;
                            }
                            {
                                u64 t25 = (u64)(t24 << 4);
                                u64 l11 = (u64)(u64)(frame + 0x3F8);
                                u64 l12 = (u64)((u64)a1 + 0x708);
                                u64 l13 = t25;
                                for (;;) {
                                    u64 v58 = At<u64>((void*)l11, 0x0);
                                    u64 v59 = At<u64>((void*)l11, 0x8);
                                    u64 v60 = At<u64>((void*)l12, 0x0);
                                    u64 v61 = At<u64>((void*)l12, 0x8);
                                    if ((v58 == v60) ? v59 != v61 : 1) {
                                        m129 = l11;
                                        goto tail4;
                                    } else {
                                        u64 t26 = (u64)(l13 - 0x10ull);
                                        if (l13 != 0x10ull) {
                                            u64 nl11 = (u64)((u64)l11 + 0x10);
                                            u64 nl12 = (u64)((u64)l12 + 0x10);
                                            u64 nl13 = t26;
                                            l11 = nl11;
                                            l12 = nl12;
                                            l13 = nl13;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                goto tail5;
                            }
                            tail4:;
                            {
                                u64 t27 = (u64)((u64)(u64)((frame + 0x3F8)) + (t24 << 4));
                                if (!(m129 == t27)) {
                                    goto tail3;
                                }
                            }
                            tail5:;
                            m186 = r11;
                            goto tail6;
                        }
                        tail3:;
                        {
                            if (!((u64)((u64)a1 + 0x700) == (u64)(u64)((frame + 0x3F0)))) {
                                if (!(v52 == 0)) {
                                    u64 t28 = (u64)(t24 << 4);
                                    Fn_memcpy((u8*)a1 + 0x708, (frame + 0x3F8), t28);
                                }
                                At<u32>(a1, 0x700) = v52;
                            }
                            u64 v62 = G_7101823718;
                            u64 v63 = At<u64>((void*)v62, 0x0);
                            u64 r13 = ((u64 (*)(void*, u32, u32, void*))v63)((u8*)v44 + 0x28, 0x0, (u64)v52, (frame + 0x3F8));
                            m186 = r13;
                        }
                        tail6:;
                        u64 v64 = At<u64>(a1, 0x848);
                        u64 m203;
                        if (v64 == r11) {
                            m203 = m186;
                        } else {
                            u32 v65 = At<u32>((void*)r11, 0x28);
                            u64 v66 = At<u64>((void*)r11, 0x30);
                            u64 v67 = G_7101823700;
                            u64 v68 = At<u64>((void*)v67, 0x0);
                            ((void (*)(void*, u32, u64))v68)((u8*)v44 + 0x28, (u64)v65, v66);
                            u32 v69 = At<u32>((void*)r11, 0x40);
                            u64 v70 = At<u64>((void*)r11, 0x48);
                            u64 v71 = G_7101823708;
                            u64 v72 = At<u64>((void*)v71, 0x0);
                            u64 r15 = ((u64 (*)(void*, u32, u64))v72)((u8*)v44 + 0x28, (u64)v69, v70);
                            At<u64>(a1, 0x848) = r11;
                            m203 = r15;
                        }
                        m218 = m203;
                    }
                    m359 = m218;
                } else {
                    u64 v73 = At<u64>(a1, 0x6F0);
                    u32 v74 = At<u32>(a1, 0x6A4);
                    u32 v75 = At<u32>((void*)v73, 0x18);
                    u32 r16 = Fn_7100020BC0((u8*)a1 + 0xFB0, v48, (u64)v47, (u64)v74, (u64)v47);
                    u64 r17 = Fn_710001F770((u8*)a1 + 0xFB0, a1, v48, (u64)v75, (u64)r16);
                    u64 m340;
                    if (r17 == 0) {
                        m340 = r17;
                    } else {
                        u32 v76 = At<u32>((void*)r17, 0x70);
                        At<u32>(frame, 0x3F0) = v76;
                        if (!((s32)v76 < (s32)0x1u)) {
                            u64 l14 = (u64)(u64)(frame + 0x400);
                            u64 l15 = 0x0;
                            for (;;) {
                                u64 v77 = At<u64>((void*)r17, 0x78);
                                u64 v78 = At<u64>((void*)r17, 0x60);
                                u64 t29 = (u64)((u8*)v77) + l15;
                                u32 v79 = (u32)At<u8>((void*)t29, 0x0);
                                u64 t30 = (u64)((u8*)v78) + l15;
                                u32 v80 = (u32)At<u8>((void*)t30, 0x0);
                                void* m234;
                                u64 m233;
                                if (v80 == 0) {
                                    m234 = (u8*)a1 + 0x658;  // warm 1
                                    m233 = 0x0;  // warm 1
                                } else {
                                    u64 t31 = (u64)((u8*)a1 + 0x840) + ((u64)v79 << 2);
                                    u32 v81 = At<u32>((void*)t31, 0x0);
                                    m234 = (u8*)a1 + 0x6B0;
                                    m233 = (u64)v81;
                                }
                                u64 t32 = (u64)((u64)(u64)m234 + ((u64)v79 << 4));
                                u64 v82 = At<u64>((void*)t32, 0x0);
                                u64 v83 = At<u64>((void*)t32, 0x8);
                                u64 t33 = (u64)(v82 + m233);
                                u64 t34 = (u64)(v83 - m233);
                                At<u64>((void*)l14, -0x8) = t33;
                                At<u64>((void*)l14, 0x0) = t34;
                                if ((u64)v76 != (u64)((u64)l15 + 0x1)) {
                                    u64 nl14 = (u64)((u64)l14 + 0x10);
                                    u64 nl15 = (u64)((u64)l15 + 0x1);
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v84 = At<u32>(a1, 0x700);
                        u64 t35 = (u64)(s32)v76;
                        u64 m308;
                        if (v76 != v84) {
                            goto tail7;
                        }
                        {
                            u64 m251;
                            if (v76 == 0) {
                                m390 = t35;
                                m388 = v76;
                                m387 = r17;
                                m379 = r17;
                                goto tail2;
                            }
                            {
                                u64 t36 = (u64)(t35 << 4);
                                u64 l16 = (u64)(u64)(frame + 0x3F8);
                                u64 l17 = (u64)((u64)a1 + 0x708);
                                u64 l18 = t36;
                                for (;;) {
                                    u64 v85 = At<u64>((void*)l16, 0x0);
                                    u64 v86 = At<u64>((void*)l16, 0x8);
                                    u64 v87 = At<u64>((void*)l17, 0x0);
                                    u64 v88 = At<u64>((void*)l17, 0x8);
                                    if ((v85 == v87) ? v86 != v88 : 1) {
                                        m251 = l16;
                                        goto tail8;
                                    } else {
                                        u64 t37 = (u64)(l18 - 0x10ull);
                                        if (l18 != 0x10ull) {
                                            u64 nl16 = (u64)((u64)l16 + 0x10);
                                            u64 nl17 = (u64)((u64)l17 + 0x10);
                                            u64 nl18 = t37;
                                            l16 = nl16;
                                            l17 = nl17;
                                            l18 = nl18;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                goto tail9;
                            }
                            tail8:;
                            {
                                u64 t38 = (u64)((u64)(u64)((frame + 0x3F8)) + (t35 << 4));
                                if (!(m251 == t38)) {
                                    goto tail7;
                                }
                            }
                            tail9:;
                            m308 = r17;
                            goto tail10;
                        }
                        tail7:;
                        {
                            if (!((u64)((u64)a1 + 0x700) == (u64)(u64)((frame + 0x3F0)))) {
                                if (!(v76 == 0)) {
                                    u64 t39 = (u64)(t35 << 4);
                                    Fn_memcpy((u8*)a1 + 0x708, (frame + 0x3F8), t39);
                                }
                                At<u32>(a1, 0x700) = v76;
                            }
                            u64 v89 = G_7101823718;
                            u64 v90 = At<u64>((void*)v89, 0x0);
                            u64 r19 = ((u64 (*)(void*, u32, u32, void*))v90)((u8*)v44 + 0x28, 0x0, (u64)v76, (frame + 0x3F8));
                            m308 = r19;
                        }
                        tail10:;
                        u64 v91 = At<u64>(a1, 0x848);
                        u64 m325;
                        if (v91 == r17) {
                            m325 = m308;
                        } else {
                            u32 v92 = At<u32>((void*)r17, 0x28);
                            u64 v93 = At<u64>((void*)r17, 0x30);
                            u64 v94 = G_7101823700;
                            u64 v95 = At<u64>((void*)v94, 0x0);
                            ((void (*)(void*, u32, u64))v95)((u8*)v44 + 0x28, (u64)v92, v93);
                            u32 v96 = At<u32>((void*)r17, 0x40);
                            u64 v97 = At<u64>((void*)r17, 0x48);
                            u64 v98 = G_7101823708;
                            u64 v99 = At<u64>((void*)v98, 0x0);
                            u64 r21 = ((u64 (*)(void*, u32, u64))v99)((u8*)v44 + 0x28, (u64)v96, v97);
                            At<u64>(a1, 0x848) = r17;
                            m325 = r21;
                        }
                        m340 = m325;
                    }
                    m359 = m340;
                }
                m453 = m359;
                goto tail11;
                tail2:;
                {
                    u64 t40 = (u64)((u64)(u64)((frame + 0x3F8)) + (m390 << 4));
                    u64 m423;
                    if ((u64)(u64)((frame + 0x3F8)) == t40) {
                        m423 = m379;
                    } else {
                        if (!((u64)((u64)a1 + 0x700) == (u64)(u64)((frame + 0x3F0)))) {
                            if (!(m388 == 0)) {
                                u64 t41 = (u64)(m390 << 4);
                                Fn_memcpy((u8*)a1 + 0x708, (frame + 0x3F8), t41);
                            }
                            At<u32>(a1, 0x700) = m388;
                        }
                        u64 v100 = G_7101823718;
                        u64 v101 = At<u64>((void*)v100, 0x0);
                        u64 r23 = ((u64 (*)(void*, u32, u32, void*))v101)((u8*)v44 + 0x28, 0x0, (u64)m388, (frame + 0x3F8));
                        m423 = r23;
                    }
                    u64 v102 = At<u64>(a1, 0x848);
                    u64 m439;
                    if (v102 == m387) {
                        m439 = m423;
                    } else {
                        u32 v103 = At<u32>((void*)m387, 0x28);
                        u64 v104 = At<u64>((void*)m387, 0x30);
                        u64 v105 = G_7101823700;
                        u64 v106 = At<u64>((void*)v105, 0x0);
                        ((void (*)(void*, u32, u64))v106)((u8*)v44 + 0x28, (u64)v103, v104);
                        u32 v107 = At<u32>((void*)m387, 0x40);
                        u64 v108 = At<u64>((void*)m387, 0x48);
                        u64 v109 = G_7101823708;
                        u64 v110 = At<u64>((void*)v109, 0x0);
                        u64 r25 = ((u64 (*)(void*, u32, u64))v110)((u8*)v44 + 0x28, (u64)v107, v108);
                        At<u64>(a1, 0x848) = m387;
                        m439 = r25;
                    }
                    m453 = m439;
                }
                tail11:;
                m473 = m453;
            }
            u64 v111 = At<u64>(a1, 0x6F0);
            At<void*>(frame, 0x10) = (u8*)v44 + 0x28;
            At<void*>(frame, 0x18) = (frame + 0x290);
            u64 v112 = At<u64>(a1, 0x978);
            u64 v113 = At<u64>(a1, 0x9A8);
            u64 v114 = At<u64>((void*)v111, 0xB0);
            u32 v115 = At<u32>((void*)v111, 0x38);
            u64 t42 = (u64)(v114 + (u64)v115);
            u32 v116 = (u32)At<u8>((void*)t42, 0x0);
            void* m514;
            u64 m518;
            u64 m502;
            u64 m519;
            if (v116 != 0) {
                u64 v117 = G_7101823740;  // warm 2
                u64 m493;  // warm 2
                u64 l19 = m473;  // warm 2
                u64 l20 = (u64)v116;  // warm 2
                u64 l21 = (u64)((u64)t42 + 0x1);  // warm 2
                u64 l22 = 0x0;  // warm 2
                for (;;) {  // warm 2
                    u32 v118 = (u32)At<u8>((void*)l21, 0x0);  // warm 2
                    u32 v119 = (u32)At<u8>((void*)l21, 0x1);  // warm 2
                    u64 t43 = (u64)((u64)v118 >> 4);  // warm 2
                    u32 t44 = (u32)(v118 & 0xFu);  // warm 2
                    u64 v120 = At<u64>((void*)v113, 0x18);  // warm 2
                    u32 t45 = (u32)((v119 < 0x8u) ? v119 : 0x8u);  // warm 2
                    u64 t46 = (u64)((u8*)v113 + 0x8) + t43;  // warm 2
                    u32 v121 = (u32)At<u8>((void*)t46, 0x0);  // warm 2
                    u64 t47 = (u64)(v120 + ((u64)v121 << 3));  // warm 2
                    u64 v122 = G_710182EA28;  // warm 2
                    ((void (*)(void*, u32, u32, u32, u64))v122)((u8*)v112 + 0x28, (u64)t44, 0x0, (u64)v119, t47);  // warm 2
                    u64 t48 = (u64)((u8*)v113 + 0x8) + t43;  // warm 2
                    u32 v123 = (u32)At<u8>((void*)t48, 0x0);  // warm 2
                    u64 v124 = At<u64>((void*)v113, 0x20);  // warm 2
                    u64 t49 = (u64)(v124 + ((u64)v123 << 3));  // warm 2
                    u64 v125 = At<u64>((void*)v117, 0x0);  // warm 2
                    u64 r27 = ((u64 (*)(void*, u32, u32, u32, u64))v125)((u8*)v112 + 0x28, (u64)t44, 0x0, (u64)t45, t49);  // warm 2
                    u32 t50 = (u32)((u32)l20 - 0x1u);  // warm 2
                    if ((u32)l20 != 0x1u) {  // warm 2
                        u64 nl19 = r27;  // warm 2
                        u64 nl20 = (u64)t50;  // warm 2
                        u64 nl21 = (u64)((u64)l21 + 0x2);  // warm 2
                        u64 nl22 = t43;  // warm 2
                        l19 = nl19;  // warm 2
                        l20 = nl20;  // warm 2
                        l21 = nl21;  // warm 2
                        l22 = nl22;  // warm 2
                        continue;
                    } else {
                        m493 = r27;  // warm 3
                        break;
                    }
                }
                u64 v126 = At<u64>((void*)v111, 0xB0);  // warm 4
                m514 = (u8*)l21 + 0x2;  // warm 4
                m518 = v126;  // warm 4
                m502 = m493;  // warm 4
                m519 = 0x0;  // warm 4
            } else {
                m514 = (u8*)t42 + 0x1;
                m518 = v114;
                m502 = m473;
                m519 = (u64)v115;
            }
            u32 v127 = (u32)At<u8>((void*)m514, 0x0);
            if (!(v127 == 0)) {
                At<void*>(frame, 0x8) = (u8*)m518 + 0x4;
                u64 l23 = m502;
                u64 l24 = (u64)(u64)m514;
                u64 l25 = 0x0;
                u64 l26 = m519;
                for (;;) {
                    u32 v128 = (u32)At<u8>((void*)l24, 0x1);
                    u64 t51 = (u64)((u64)v128 >> 1);
                    u64 t52 = (u64)(t51 & 0x78ull);
                    u64 t53 = (u64)(v111 + t52);
                    u32 v129 = At<u32>((void*)t53, 0x6C);
                    u64 m531;
                    u64 m537;
                    if (v129 == 0) {
                        m531 = l23;
                        m537 = (u64)v129;
                    } else {
                        u32 t54 = (u32)(v128 & 0xFu);
                        u32 v130 = At<u32>((void*)t53, 0x68);
                        u64 v131 = At<u64>(frame, 0x8);
                        u64 t55 = (u64)(v131 + (u64)v130);
                        u64 m524;
                        u64 l27 = l23;
                        u64 l28 = t55;
                        u64 l29 = 0x0;
                        for (;;) {
                            u32 v132 = At<u32>((void*)l28, -0x4);
                            u32 v133 = At<u32>((void*)l28, 0x0);
                            u64 v134 = At<u64>((void*)v113, 0x30);
                            u64 v135 = At<u64>((void*)v113, 0x38);
                            u64 t56 = (u64)((u8*)v134) + ((u64)v133 << 3);
                            u64 v136 = At<u64>((void*)t56, 0x0);
                            u64 t57 = (u64)((u8*)v135) + ((u64)v133 << 2);
                            u32 v137 = At<u32>((void*)t57, 0x0);
                            u64 v138 = G_710182EA38;
                            u64 r28 = ((u64 (*)(void*, u32, u32, u64, u32))v138)((u8*)v112 + 0x28, (u64)t54, (u64)v132, v136, (u64)v137);
                            u32 v139 = At<u32>((void*)t53, 0x6C);
                            if ((u64)((u64)l29 + 0x1) < (u64)v139) {
                                u64 nl27 = r28;
                                u64 nl28 = (u64)((u64)l28 + 0x8);
                                u64 nl29 = (u64)((u64)l29 + 0x1);
                                l27 = nl27;
                                l28 = nl28;
                                l29 = nl29;
                                continue;
                            } else {
                                m524 = r28;
                                break;
                            }
                        }
                        m531 = m524;
                        m537 = 0x0;
                    }
                    u32 t58 = (u32)((u32)l25 + 0x1u);
                    if (t58 != v127) {
                        u64 nl23 = m531;
                        u64 nl24 = (u64)((u64)l24 + 0x1);
                        u64 nl25 = (u64)t58;
                        u64 nl26 = m537;
                        l23 = nl23;
                        l24 = nl24;
                        l25 = nl25;
                        l26 = nl26;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v140 = G_7101823758;
            u64 v141 = At<u64>(frame, 0x10);
            u64 v142 = At<u64>((void*)v140, 0x0);
            ((void (*)(u64, u32, u32, u32))v142)(v141, 0x5, 0x0, 0x4);
            u64 v143 = At<u64>(frame, 0x18);
            m590 = v143;
        }
        u64 v144 = At<u64>(frame, 0x288);
        if (!(v144 == 0)) {
            u64 v145 = At<u64>((void*)v144, 0x0);
            u64 v146 = At<u64>(frame, 0x280);
            u64 v147 = At<u64>((void*)v145, 0x58);
            ((void (*)(u64, u64, u64))v147)(v144, v146, m590);
        }
    }
    tail1:;
}
