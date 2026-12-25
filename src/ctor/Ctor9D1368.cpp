// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern u8 G_71017DF7C8[] __asm__("g_71017DF7C8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern u8 G_71017E14B8[] __asm__("g_71017E14B8");
extern u8 G_71017E1550[] __asm__("g_71017E1550");
void Fn_71000C4DC4(void*) __asm__("Fn_71000C4DC4");
void Fn_710018F940(u64, u64, void*) __asm__("Fn_710018F940");
void Fn_7100241B50(void*, u64, void*) __asm__("Fn_7100241B50");
void Fn_7101255798(u64, u64, u64) __asm__("Fn_7101255798");
u64 Fn_Map65DE2C_Find(u64, u64) __asm__("_ZN9Map65DE2C4FindERKj");
void Fn_NotifierA26084_NotifyActive(u64) __asm__("_ZN14NotifierA2608412NotifyActiveEv");
u64 Fn_Owner47D338_Find(u64, u64) __asm__("_ZN11Owner47D3384FindEPKj");
Floats4f Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj9D1368 {
    u8 mData[1];
};

u32 Fn_71009D1368(Obj9D1368* self, u8* a1, u8* a2) __asm__("Fn_71009D1368");

// 0x71009D1368
u32 Fn_71009D1368(Obj9D1368* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x140];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x81C20ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u32 m125;
    if (v2 == 0) {
        m125 = 0x0;
    } else {
        u64 t1 = (u64)(v2 + 0xA200ull);
        u64 v3 = At<u64>((void*)t1, 0x8);
        u64 v4 = (u64)(s32)At<u32>((void*)t1, 0x0);
        u64 t2 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u);
        u64 m8;
        void* m7;
        if ((s32)(u32)v4 < (s32)0x1u) {
            m8 = v3;
            m7 = a2;
        } else {
            u64 t3 = (u64)&((f32*)(v4))[v4];
            u64 t4 = (u64)(t3 << 2);
            u64 t5 = (u64)(((unsigned __int128)(u64)t4 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t6 = (u64)(t5 >> 4);
            u32 v5 = At<u32>(a2, 0x0);
            u64 m5;
            u64 l0 = t6;
            u64 l1 = v3;
            for (;;) {
                u64 t7 = (u64)(l0 >> 1);
                u64 t8 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
                u64 t9 = (u64)(l0 + t8);
                u64 t10 = (u64)(l1 + t7 * 0x14ull);
                u32 v6 = At<u32>((void*)t10, 0x0);
                u64 t11 = (u64)((v6 < v5) ? t9 : t7);
                u64 t12 = (u64)((v6 < v5) ? (u64)(u64)((u8*)t10 + 0x14) : l1);
                if ((s64)t11 > (s64)0x0ull) {
                    u64 nl0 = t11;
                    u64 nl1 = t12;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m5 = t12;
                    break;
                }
            }
            m8 = m5;
            m7 = a2;
        }
        u32 m118;
        if (t2 == m8) {
            m118 = 0x0;
        } else {
            u32 v7 = At<u32>((void*)m7, 0x0);
            u32 v8 = At<u32>((void*)m8, 0x0);
            u32 m111;
            if (v7 >= v8) {
                u64 v9 = At<u64>((void*)t1, 0x18);
                At<u64>(frame, 0x8) = v2;
                At<void*>(frame, 0x10) = a1;
                At<void*>(frame, 0x0) = m7;
                At<void*>(frame, 0x18) = self;
                u32 m103;
                if (v9 == 0) {
                    m103 = 0x0;
                } else {
                    u64 v10 = At<u64>(frame, 0x0);
                    u64 v11 = At<u64>(frame, 0x8);
                    u64 r0 = Fn_Owner47D338_Find(v11, v10);
                    u32 m95;
                    if ((u32)r0 == 0x1u) {
                        u64 v12 = At<u64>(frame, 0x8);
                        u64 t13 = (u64)(m8 - v3);
                        u64 t14 = (u64)((s64)t13 >> 2);
                        At<u64>(frame, 0x130) = 0x0;
                        At<u64>(frame, 0x138) = 0x0;
                        u64 t15 = (u64)(v9 + t14 * 0x99999999999999B8ull);
                        Fn_710018F940(v12, 0x8, (frame + 0x130));
                        u64 v13 = (u64)(s32)At<u32>(frame, 0x130);
                        if (!((u32)v13 == 0)) {
                            u64 v14 = At<u64>(frame, 0x138);
                            u64 t16 = (u64)&((f32*)(v13))[v13];
                            u64 t17 = (u64)(t16 << 2);
                            u64 l2 = v14;
                            u64 l3 = t17;
                            for (;;) {
                                u64 v15 = At<u64>(frame, 0x10);
                                u64 v16 = At<u64>(frame, 0x18);
                                Fn_7101255798(v16, v15, l2);
                                u64 t18 = (u64)(l3 - 0x14ull);
                                if (l3 != 0x14ull) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x14;
                                    u64 nl3 = t18;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v17 = At<u64>((void*)t15, 0x10);
                        if (!(v17 == 0)) {
                            u64 v18 = At<u64>(frame, 0x18);
                            u32 v19 = At<u32>(G_71013CB294, 0);
                            u32 v20 = At<u32>((void*)v18, 0x90);
                            if (!(v20 != v19)) {
                                u64 t19 = (u64)(t14 * 0xCCCCCCCCCCCCCCCDull);
                                u64 v21 = At<u64>(frame, 0x18);
                                At<u32>((void*)v21, 0x8C) = 0x38D1B717;
                                u64 t20 = (u64)(v9 + t19 * 0x98ull);
                                u32 v22 = (u32)At<u8>((void*)t20, 0x90);
                                if (!(v22 != 0)) {
                                    At<u8>(frame, 0x54) = 0x1;
                                    u64 t21 = (u64)((u64)(u64)((frame + 0x20)) | 0x4ull);
                                    Floats4f r3 = Fn_memcpy(t21, G_71013C0168, 0x30);
                                    At<u64>(frame, 0xC0) = 0x0;
                                    At<void*>(frame, 0x58) = G_71017DF7C8;
                                    u64 v23 = At<u64>(G_71013CB294, 0);
                                    u64 v24 = At<u64>(G_71013CB294, 0x8);
                                    u64 v25 = At<u64>(G_71013CB294, 0);
                                    u32 v26 = At<u32>(G_71013CB294, 0x10);
                                    At<u64>(frame, 0x78) = 0x0;
                                    At<u64>(frame, 0x80) = 0x0;
                                    At<u16>(frame, 0xC8) = 0x0;
                                    At<u64>(frame, 0x88) = 0x0;
                                    At<u64>(frame, 0x90) = 0x0;
                                    At<u32>(frame, 0xE8) = v26;
                                    At<void*>(frame, 0xD0) = G_71017E14B8;
                                    At<u32>(frame, 0xF8) = 0x0;
                                    At<u32>(frame, 0x128) = 0x0;
                                    At<u32>(frame, 0x20) = 0x0;
                                    At<u32>(frame, 0xB8) = v26;
                                    At<u32>(frame, 0xBC) = 0x1;
                                    At<u64>(frame, 0xA8) = v23;
                                    At<u64>(frame, 0xB0) = v24;
                                    At<u64>(frame, 0xD8) = v23;
                                    At<u64>(frame, 0xE0) = v24;
                                    At<void*>(frame, 0xF0) = G_71017E1550;
                                    At<void*>(frame, 0x100) = G_71017DEED8;
                                    At<u64>(frame, 0x108) = v25;
                                    u64 v27 = At<u64>(G_71013CB294, 0x8);
                                    u32 v28 = At<u32>(G_71013CB294, 0x10);
                                    At<u64>(frame, 0x110) = v27;
                                    At<u32>(frame, 0x118) = v28;
                                    At<void*>(frame, 0x120) = G_71017E05A8;
                                    At<u64>(frame, 0x98) = 0x0;
                                    At<u64>(frame, 0xA0) = 0x0;
                                    u64 v29 = At<u64>((void*)t15, 0x8);
                                    At<u64>(frame, 0x68) = v29;
                                    u64 v30 = At<u64>((void*)t15, 0x0);
                                    At<u64>(frame, 0x60) = v30;
                                    u64 v31 = At<u64>((void*)t15, 0x10);
                                    At<u64>(frame, 0x70) = v31;
                                    if (!(v29 == 0)) {
                                        for (;;) {
                                            u32 t22 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t23 = (u32)(t22 + 0x1u);
                                            u32 t24 = t22;
                                            u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t25 != 0) {
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v32 = At<u64>(frame, 0x10);
                                    At<u8>(frame, 0xC9) = 0x0;
                                    u64 v33 = At<u64>((void*)v32, 0x30);
                                    u64 v34 = At<u64>((void*)v33, 0x90);
                                    if (!(v34 == 0)) {
                                        u64 l8 = v34;
                                        for (;;) {
                                            u64 v35 = At<u64>((void*)l8, 0x18);
                                            u64 v36 = At<u64>((void*)l8, 0x20);
                                            u64 v37 = At<u64>((void*)l8, 0x28);
                                            u64 t26 = (u64)(v35 + (u64)((s64)v37 >> 1));
                                            u64 m29;
                                            if ((((u32)v37 >> 0) & 1) == 0) {
                                                m29 = v36;
                                            } else {
                                                u64 v38 = At<u64>((void*)t26, 0x0);
                                                u64 t27 = (u64)((u8*)v38) + v36;
                                                u64 v39 = At<u64>((void*)t27, 0x0);
                                                m29 = v39;
                                            }
                                            u64 v40 = At<u64>(frame, 0x10);
                                            u64 v41 = At<u64>((void*)l8, 0x10);
                                            Floats4f r4 = ((Floats4f (*)(u64, u64, void*))m29)(t26, v40, (frame + 0x20));
                                            if (v41 != 0) {
                                                u64 nl8 = v41;
                                                l8 = nl8;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v42 = At<u64>(frame, 0x10);
                                    u64 v43 = At<u64>((void*)v42, 0x10);
                                    u64 v44 = At<u64>((void*)v43, 0x8);
                                    u64 t28 = (u64)((u8*)v44) + 0x7F5D0ull;
                                    u64 v45 = At<u64>((void*)t28, 0x0);
                                    Fn_7100241B50((u8*)v45 + 0x2D8, v42, (frame + 0x20));
                                    u64 v46 = At<u64>(frame, 0x18);
                                    u64 v47 = At<u64>((void*)v46, 0x30);
                                    f32 v48 = At<f32>((void*)v47, 0x68);
                                    At<f32>((void*)v46, 0x8C) = v48;
                                    Fn_71000C4DC4((frame + 0x58));
                                }
                                u64 v49 = At<u64>(frame, 0x18);
                                u64 v50 = At<u64>((void*)v49, 0x30);
                                f32 v51 = At<f32>((void*)v50, 0x64);
                                At<f32>((void*)v49, 0x88) = v51;
                                u64 v52 = At<u64>(frame, 0x10);
                                u64 v53 = At<u64>((void*)v52, 0x10);
                                u64 v54 = At<u64>((void*)v53, 0x8);
                                u64 t29 = (u64)((u8*)v54) + 0x7F5D0ull;
                                u64 v55 = At<u64>((void*)t29, 0x0);
                                u32 v56 = At<u32>((void*)v55, 0x164);
                                u32 t30 = (u32)(v56 + 0x1u);
                                At<u32>((void*)v55, 0x164) = t30;
                                u64 v57 = At<u64>(frame, 0x0);
                                u64 v58 = At<u64>((void*)v57, 0x0);
                                u64 v59 = At<u64>((void*)v57, 0x8);
                                u32 v60 = At<u32>((void*)v57, 0x10);
                                At<u32>((void*)v18, 0xA0) = v60;
                                At<u64>((void*)v18, 0x90) = v58;
                                At<u64>((void*)v18, 0x98) = v59;
                            }
                        }
                        u64 v61 = At<u64>(frame, 0x0);
                        u64 v62 = At<u64>(frame, 0x8);
                        u64 t31 = (u64)(v62 + 0xA228ull);
                        u64 r7 = Fn_Map65DE2C_Find(t31, v61);
                        if (!(r7 == 0)) {
                            At<u32>((void*)r7, 0x0) = 0x3;
                        }
                        u64 v63 = At<u64>(frame, 0x138);
                        if (!(v63 == 0)) {
                            HeapFreeSel((void*)v63);  // inline HeapFreeSel
                        }
                        u64 v70 = At<u64>(frame, 0x18);
                        Fn_NotifierA26084_NotifyActive(v70);
                        m95 = 0x1;
                    } else {
                        u32 m89;
                        if ((u32)r0 != 0) {
                            m89 = 0x0;
                        } else {
                            u64 v71 = At<u64>(frame, 0x0);
                            u64 v72 = At<u64>(frame, 0x8);
                            u64 t37 = (u64)(v72 + 0xA228ull);
                            u64 r10 = Fn_Map65DE2C_Find(t37, v71);
                            if (!(r10 == 0)) {
                                At<u32>((void*)r10, 0x0) = 0x2;
                            }
                            u64 v73 = At<u64>(frame, 0x18);
                            Fn_NotifierA26084_NotifyActive(v73);
                            m89 = 0x1;
                        }
                        m95 = m89;
                    }
                    m103 = m95;
                }
                m111 = m103;
            } else {
                m111 = 0x0;
            }
            m118 = m111;
        }
        m125 = m118;
    }
    return m125;
}
