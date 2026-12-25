// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BE490[] __asm__("g_71017BE490");
u64 Fn_Init750810(void*, u64, void*) __asm__("_Z10Init750810P9Obj750810PhS1_");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj7503A8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x38];
    u64 mUnk60;  // 0x60
};

u64 Fn_71007503A8(Obj7503A8* self, u64 a1, u8* a2, u64 a3, u64 a4) __asm__("Fn_71007503A8");

// 0x71007503A8
u64 Fn_71007503A8(Obj7503A8* self, u64 a1, u8* a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x260];
    if ((u32)a3 != 0) {
        if ((((u32)a4 >> 0) & 1) != 0) {
            return Fn_Init750810(self, a1, a2);
        } else {
            u64 v0 = self->mUnk60;
            u32 m5;
            if (v0 == 0) {
                m5 = 0x1;
            } else {
                u64 v1 = At<u64>(a2, 0x38);
                At<u32>(frame, 0xA0) = 0x0;
                At<u64>(frame, 0x90) = 0x0;
                At<u64>(frame, 0x98) = 0x0;
                At<void*>(frame, 0x80) = a2;
                At<u64>(frame, 0x88) = 0x0;
                Fn_memcpy((frame + 0xB8), v1, 0x30);
                u32 v2 = At<u32>(a2, 0x18);
                u64 v3 = self->mUnk20;
                At<u8>(frame, 0xE8) = 0x1;
                At<u8>(frame, 0xF0) = 0x1;
                At<u64>(frame, 0x18) = 0x0;
                At<u64>(frame, 0x20) = 0x0;
                At<u32>(frame, 0x28) = 0x0;
                At<u32>(frame, 0xEC) = v2;
                u64 v4 = At<u64>((void*)v3, 0x38);
                At<u64>(frame, 0x8) = v3;
                At<u64>(frame, 0x10) = 0x0;
                Fn_memcpy((frame + 0x40), v4, 0x30);
                At<u8>(frame, 0x70) = 0x1;
                u32 v5 = At<u32>((void*)v3, 0x18);
                At<void*>(frame, 0xF8) = G_71017BE490;
                At<void*>(frame, 0x100) = self;
                At<u8>(frame, 0x78) = 0x1;
                At<u32>(frame, 0x128) = 0x0;
                At<u64>(frame, 0x110) = 0x0;
                At<u32>(frame, 0x74) = v5;
                u64 v6 = At<u64>(frame, 0xEC);
                At<u64>(frame, 0x174) = v6;
                At<u64>(frame, 0x118) = 0x0;
                At<u64>(frame, 0x120) = 0x0;
                Fn_memcpy((frame + 0x140), (u64)(u64)(frame + 0xB8), 0x30);
                At<u8>(frame, 0x170) = 0x1;
                At<u64>(frame, 0x198) = 0x0;
                u64 t0 = (u64)((((u64)(u64)((frame + 0xA0)) > (u64)(u64)a2) ? (u64)(u64)((frame + 0x80)) <= (u64)(u64)a2 : 0) ? (u64)(u64)((frame + 0x130)) : (u64)(u64)a2);
                At<u32>(frame, 0x1A0) = 0x0;
                At<u64>(frame, 0x108) = t0;
                u64 v7 = At<u64>(frame, 0x74);
                At<u64>(frame, 0x188) = 0x0;
                At<u64>(frame, 0x190) = 0x0;
                At<u64>(frame, 0x1EC) = v7;
                Fn_memcpy((frame + 0x1B8), (u64)(u64)(frame + 0x40), 0x30);
                At<u8>(frame, 0x1E8) = 0x1;
                u64 t1 = (u64)(((v3 < (u64)(u64)((frame + 0x28))) ? v3 >= (u64)(u64)((frame + 0x8)) : 0) ? (u64)(u64)((frame + 0x1A8)) : v3);
                At<u64>(frame, 0x180) = t1;
                u64 v8 = At<u64>((void*)v0, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x20);
                u32 r5 = ((u32 (*)(u64, u64, void*))v9)(v0, a1, (frame + 0xF8));
                u32 m0;
                if (((r5 >> 0) & 1) == 0) {
                    m0 = 0x0;
                } else {
                    m0 = 0x1;
                }
                m5 = m0;
            }
            return (u64)m5;
        }
    } else {
        u64 v10 = At<u64>(a2, 0xF0);
        u64 v11 = (u64)(s32)At<u32>(a2, 0xE8);
        u64 m16;
        if ((u32)v11 == 0) {
            u64 t2 = (u64)(v10 + (v11 << 2));
            u64 m7;
            if (v10 == t2) {
                m7 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v12 = At<u64>(a2, 0xB0);
                u64 t3 = (u64)(v10 - v10);
                u64 t4 = (u64)(v12 + t3);
                m7 = t4;
            }
            m16 = m7;
        } else {
            u64 t5 = (u64)(v11 << 2);
            u64 m10;
            u64 l0 = v10;
            u64 l1 = t5;
            for (;;) {
                u32 v13 = At<u32>((void*)l0, 0x0);
                if (v13 == 0x9E20D0AFu) {
                    u64 t6 = (u64)&((f32*)(v10))[v11];
                    if ((u8*)l0 == (u8*)t6) {
                        m10 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v14 = At<u64>(a2, 0xB0);
                        u64 t7 = (u64)(l0 - v10);
                        u64 t8 = (u64)(v14 + t7);
                        m10 = t8;
                        break;
                    }
                } else {
                    u64 t9 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t9;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m10 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m16 = m10;
        }
        u32 v15 = At<u32>((void*)m16, 0x0);
        if ((u32)(v15 + 0x1u) == 0) {
            if ((((u32)a4 >> 0) & 1) != 0) {
                return Fn_Init750810(self, a1, a2);
            } else {
                u64 v16 = self->mUnk60;
                u32 m25;
                if (v16 == 0) {
                    m25 = 0x1;
                } else {
                    u64 v17 = At<u64>(a2, 0x38);
                    At<u32>(frame, 0xA0) = 0x0;
                    At<u64>(frame, 0x90) = 0x0;
                    At<u64>(frame, 0x98) = 0x0;
                    At<void*>(frame, 0x80) = a2;
                    At<u64>(frame, 0x88) = 0x0;
                    Fn_memcpy((frame + 0xB8), v17, 0x30);
                    u32 v18 = At<u32>(a2, 0x18);
                    u64 v19 = self->mUnk20;
                    At<u8>(frame, 0xE8) = 0x1;
                    At<u8>(frame, 0xF0) = 0x1;
                    At<u64>(frame, 0x18) = 0x0;
                    At<u64>(frame, 0x20) = 0x0;
                    At<u32>(frame, 0x28) = 0x0;
                    At<u32>(frame, 0xEC) = v18;
                    u64 v20 = At<u64>((void*)v19, 0x38);
                    At<u64>(frame, 0x8) = v19;
                    At<u64>(frame, 0x10) = 0x0;
                    Fn_memcpy((frame + 0x40), v20, 0x30);
                    At<u8>(frame, 0x70) = 0x1;
                    u32 v21 = At<u32>((void*)v19, 0x18);
                    At<void*>(frame, 0xF8) = G_71017BE490;
                    At<void*>(frame, 0x100) = self;
                    At<u8>(frame, 0x78) = 0x1;
                    At<u32>(frame, 0x128) = 0x0;
                    At<u64>(frame, 0x110) = 0x0;
                    At<u32>(frame, 0x74) = v21;
                    u64 v22 = At<u64>(frame, 0xEC);
                    At<u64>(frame, 0x174) = v22;
                    At<u64>(frame, 0x118) = 0x0;
                    At<u64>(frame, 0x120) = 0x0;
                    Fn_memcpy((frame + 0x140), (u64)(u64)(frame + 0xB8), 0x30);
                    At<u8>(frame, 0x170) = 0x1;
                    At<u64>(frame, 0x198) = 0x0;
                    u64 t10 = (u64)((((u64)(u64)((frame + 0xA0)) > (u64)(u64)a2) ? (u64)(u64)((frame + 0x80)) <= (u64)(u64)a2 : 0) ? (u64)(u64)((frame + 0x130)) : (u64)(u64)a2);
                    At<u32>(frame, 0x1A0) = 0x0;
                    At<u64>(frame, 0x108) = t10;
                    u64 v23 = At<u64>(frame, 0x74);
                    At<u64>(frame, 0x188) = 0x0;
                    At<u64>(frame, 0x190) = 0x0;
                    At<u64>(frame, 0x1EC) = v23;
                    Fn_memcpy((frame + 0x1B8), (u64)(u64)(frame + 0x40), 0x30);
                    At<u8>(frame, 0x1E8) = 0x1;
                    u64 t11 = (u64)(((v19 < (u64)(u64)((frame + 0x28))) ? v19 >= (u64)(u64)((frame + 0x8)) : 0) ? (u64)(u64)((frame + 0x1A8)) : v19);
                    At<u64>(frame, 0x180) = t11;
                    u64 v24 = At<u64>((void*)v16, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x20);
                    u32 r11 = ((u32 (*)(u64, u64, void*))v25)(v16, a1, (frame + 0xF8));
                    u32 m20;
                    if (((r11 >> 0) & 1) == 0) {
                        m20 = 0x0;
                    } else {
                        m20 = 0x1;
                    }
                    m25 = m20;
                }
                return (u64)m25;
            }
        } else {
            u64 t12 = (u64)((u64)v15 & 0x1FFFFull);
            u64 t13 = (u64)((Stride<16>*)(u64)a1 + t12);
            u64 t14 = (u64)((u8*)t13) + 0x570160ull;
            u64 v26 = At<u64>((void*)t14, 0x0);
            if (v26 == 0) {
                if ((((u32)a4 >> 0) & 1) != 0) {
                    return Fn_Init750810(self, a1, a2);
                } else {
                    u64 v27 = self->mUnk60;
                    u32 m33;
                    if (v27 == 0) {
                        m33 = 0x1;
                    } else {
                        u64 v28 = At<u64>(a2, 0x38);
                        At<u32>(frame, 0xA0) = 0x0;
                        At<u64>(frame, 0x90) = 0x0;
                        At<u64>(frame, 0x98) = 0x0;
                        At<void*>(frame, 0x80) = a2;
                        At<u64>(frame, 0x88) = 0x0;
                        Fn_memcpy((frame + 0xB8), v28, 0x30);
                        u32 v29 = At<u32>(a2, 0x18);
                        u64 v30 = self->mUnk20;
                        At<u8>(frame, 0xE8) = 0x1;
                        At<u8>(frame, 0xF0) = 0x1;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        At<u32>(frame, 0x28) = 0x0;
                        At<u32>(frame, 0xEC) = v29;
                        u64 v31 = At<u64>((void*)v30, 0x38);
                        At<u64>(frame, 0x8) = v30;
                        At<u64>(frame, 0x10) = 0x0;
                        Fn_memcpy((frame + 0x40), v31, 0x30);
                        At<u8>(frame, 0x70) = 0x1;
                        u32 v32 = At<u32>((void*)v30, 0x18);
                        At<void*>(frame, 0xF8) = G_71017BE490;
                        At<void*>(frame, 0x100) = self;
                        At<u8>(frame, 0x78) = 0x1;
                        At<u32>(frame, 0x128) = 0x0;
                        At<u64>(frame, 0x110) = 0x0;
                        At<u32>(frame, 0x74) = v32;
                        u64 v33 = At<u64>(frame, 0xEC);
                        At<u64>(frame, 0x174) = v33;
                        At<u64>(frame, 0x118) = 0x0;
                        At<u64>(frame, 0x120) = 0x0;
                        Fn_memcpy((frame + 0x140), (u64)(u64)(frame + 0xB8), 0x30);
                        At<u8>(frame, 0x170) = 0x1;
                        At<u64>(frame, 0x198) = 0x0;
                        u64 t15 = (u64)((((u64)(u64)((frame + 0xA0)) > (u64)(u64)a2) ? (u64)(u64)((frame + 0x80)) <= (u64)(u64)a2 : 0) ? (u64)(u64)((frame + 0x130)) : (u64)(u64)a2);
                        At<u32>(frame, 0x1A0) = 0x0;
                        At<u64>(frame, 0x108) = t15;
                        u64 v34 = At<u64>(frame, 0x74);
                        At<u64>(frame, 0x188) = 0x0;
                        At<u64>(frame, 0x190) = 0x0;
                        At<u64>(frame, 0x1EC) = v34;
                        Fn_memcpy((frame + 0x1B8), (u64)(u64)(frame + 0x40), 0x30);
                        At<u8>(frame, 0x1E8) = 0x1;
                        u64 t16 = (u64)(((v30 < (u64)(u64)((frame + 0x28))) ? v30 >= (u64)(u64)((frame + 0x8)) : 0) ? (u64)(u64)((frame + 0x1A8)) : v30);
                        At<u64>(frame, 0x180) = t16;
                        u64 v35 = At<u64>((void*)v27, 0x0);
                        u64 v36 = At<u64>((void*)v35, 0x20);
                        u32 r17 = ((u32 (*)(u64, u64, void*))v36)(v27, a1, (frame + 0xF8));
                        u32 m28;
                        if (((r17 >> 0) & 1) == 0) {
                            m28 = 0x0;
                        } else {
                            m28 = 0x1;
                        }
                        m33 = m28;
                    }
                    return (u64)m33;
                }
            } else {
                u32 v37 = At<u32>((void*)v26, 0x18);
                if (v37 != v15) {
                    if ((((u32)a4 >> 0) & 1) != 0) {
                        return Fn_Init750810(self, a1, a2);
                    } else {
                        u64 v38 = self->mUnk60;
                        u32 m41;
                        if (v38 == 0) {
                            m41 = 0x1;
                        } else {
                            u64 v39 = At<u64>(a2, 0x38);
                            At<u32>(frame, 0xA0) = 0x0;
                            At<u64>(frame, 0x90) = 0x0;
                            At<u64>(frame, 0x98) = 0x0;
                            At<void*>(frame, 0x80) = a2;
                            At<u64>(frame, 0x88) = 0x0;
                            Fn_memcpy((frame + 0xB8), v39, 0x30);
                            u32 v40 = At<u32>(a2, 0x18);
                            u64 v41 = self->mUnk20;
                            At<u8>(frame, 0xE8) = 0x1;
                            At<u8>(frame, 0xF0) = 0x1;
                            At<u64>(frame, 0x18) = 0x0;
                            At<u64>(frame, 0x20) = 0x0;
                            At<u32>(frame, 0x28) = 0x0;
                            At<u32>(frame, 0xEC) = v40;
                            u64 v42 = At<u64>((void*)v41, 0x38);
                            At<u64>(frame, 0x8) = v41;
                            At<u64>(frame, 0x10) = 0x0;
                            Fn_memcpy((frame + 0x40), v42, 0x30);
                            At<u8>(frame, 0x70) = 0x1;
                            u32 v43 = At<u32>((void*)v41, 0x18);
                            At<void*>(frame, 0xF8) = G_71017BE490;
                            At<void*>(frame, 0x100) = self;
                            At<u8>(frame, 0x78) = 0x1;
                            At<u32>(frame, 0x128) = 0x0;
                            At<u64>(frame, 0x110) = 0x0;
                            At<u32>(frame, 0x74) = v43;
                            u64 v44 = At<u64>(frame, 0xEC);
                            At<u64>(frame, 0x174) = v44;
                            At<u64>(frame, 0x118) = 0x0;
                            At<u64>(frame, 0x120) = 0x0;
                            Fn_memcpy((frame + 0x140), (u64)(u64)(frame + 0xB8), 0x30);
                            At<u8>(frame, 0x170) = 0x1;
                            At<u64>(frame, 0x198) = 0x0;
                            u64 t17 = (u64)((((u64)(u64)((frame + 0xA0)) > (u64)(u64)a2) ? (u64)(u64)((frame + 0x80)) <= (u64)(u64)a2 : 0) ? (u64)(u64)((frame + 0x130)) : (u64)(u64)a2);
                            At<u32>(frame, 0x1A0) = 0x0;
                            At<u64>(frame, 0x108) = t17;
                            u64 v45 = At<u64>(frame, 0x74);
                            At<u64>(frame, 0x188) = 0x0;
                            At<u64>(frame, 0x190) = 0x0;
                            At<u64>(frame, 0x1EC) = v45;
                            Fn_memcpy((frame + 0x1B8), (u64)(u64)(frame + 0x40), 0x30);
                            At<u8>(frame, 0x1E8) = 0x1;
                            u64 t18 = (u64)(((v41 < (u64)(u64)((frame + 0x28))) ? v41 >= (u64)(u64)((frame + 0x8)) : 0) ? (u64)(u64)((frame + 0x1A8)) : v41);
                            At<u64>(frame, 0x180) = t18;
                            u64 v46 = At<u64>((void*)v38, 0x0);
                            u64 v47 = At<u64>((void*)v46, 0x20);
                            u32 r23 = ((u32 (*)(u64, u64, void*))v47)(v38, a1, (frame + 0xF8));
                            u32 m36;
                            if (((r23 >> 0) & 1) == 0) {
                                m36 = 0x0;
                            } else {
                                m36 = 0x1;
                            }
                            m41 = m36;
                        }
                        return (u64)m41;
                    }
                } else {
                    u32 v48 = (u32)At<u8>((void*)v26, 0x1C);
                    u32 t19 = (u32)(v48 & 0x6u);
                    if (t19 != 0x2u) {
                        if ((((u32)a4 >> 0) & 1) != 0) {
                            return Fn_Init750810(self, a1, a2);
                        } else {
                            u64 v49 = self->mUnk60;
                            u32 m49;
                            if (v49 == 0) {
                                m49 = 0x1;
                            } else {
                                u64 v50 = At<u64>(a2, 0x38);
                                At<u32>(frame, 0xA0) = 0x0;
                                At<u64>(frame, 0x90) = 0x0;
                                At<u64>(frame, 0x98) = 0x0;
                                At<void*>(frame, 0x80) = a2;
                                At<u64>(frame, 0x88) = 0x0;
                                Fn_memcpy((frame + 0xB8), v50, 0x30);
                                u32 v51 = At<u32>(a2, 0x18);
                                u64 v52 = self->mUnk20;
                                At<u8>(frame, 0xE8) = 0x1;
                                At<u8>(frame, 0xF0) = 0x1;
                                At<u64>(frame, 0x18) = 0x0;
                                At<u64>(frame, 0x20) = 0x0;
                                At<u32>(frame, 0x28) = 0x0;
                                At<u32>(frame, 0xEC) = v51;
                                u64 v53 = At<u64>((void*)v52, 0x38);
                                At<u64>(frame, 0x8) = v52;
                                At<u64>(frame, 0x10) = 0x0;
                                Fn_memcpy((frame + 0x40), v53, 0x30);
                                At<u8>(frame, 0x70) = 0x1;
                                u32 v54 = At<u32>((void*)v52, 0x18);
                                At<void*>(frame, 0xF8) = G_71017BE490;
                                At<void*>(frame, 0x100) = self;
                                At<u8>(frame, 0x78) = 0x1;
                                At<u32>(frame, 0x128) = 0x0;
                                At<u64>(frame, 0x110) = 0x0;
                                At<u32>(frame, 0x74) = v54;
                                u64 v55 = At<u64>(frame, 0xEC);
                                At<u64>(frame, 0x174) = v55;
                                At<u64>(frame, 0x118) = 0x0;
                                At<u64>(frame, 0x120) = 0x0;
                                Fn_memcpy((frame + 0x140), (u64)(u64)(frame + 0xB8), 0x30);
                                At<u8>(frame, 0x170) = 0x1;
                                At<u64>(frame, 0x198) = 0x0;
                                u64 t20 = (u64)((((u64)(u64)((frame + 0xA0)) > (u64)(u64)a2) ? (u64)(u64)((frame + 0x80)) <= (u64)(u64)a2 : 0) ? (u64)(u64)((frame + 0x130)) : (u64)(u64)a2);
                                At<u32>(frame, 0x1A0) = 0x0;
                                At<u64>(frame, 0x108) = t20;
                                u64 v56 = At<u64>(frame, 0x74);
                                At<u64>(frame, 0x188) = 0x0;
                                At<u64>(frame, 0x190) = 0x0;
                                At<u64>(frame, 0x1EC) = v56;
                                Fn_memcpy((frame + 0x1B8), (u64)(u64)(frame + 0x40), 0x30);
                                At<u8>(frame, 0x1E8) = 0x1;
                                u64 t21 = (u64)(((v52 < (u64)(u64)((frame + 0x28))) ? v52 >= (u64)(u64)((frame + 0x8)) : 0) ? (u64)(u64)((frame + 0x1A8)) : v52);
                                At<u64>(frame, 0x180) = t21;
                                u64 v57 = At<u64>((void*)v49, 0x0);
                                u64 v58 = At<u64>((void*)v57, 0x20);
                                u32 r29 = ((u32 (*)(u64, u64, void*))v58)(v49, a1, (frame + 0xF8));
                                u32 m44;
                                if (((r29 >> 0) & 1) == 0) {
                                    m44 = 0x0;
                                } else {
                                    m44 = 0x1;
                                }
                                m49 = m44;
                            }
                            return (u64)m49;
                        }
                    } else {
                        u64 v59 = At<u64>((void*)v26, 0x0);
                        u64 v60 = At<u64>((void*)v59, 0x10);
                        u32 r30 = ((u32 (*)(u64))v60)(v26);
                        if (r30 != 0x9E20D0AFu) {
                            if ((((u32)a4 >> 0) & 1) != 0) {
                                return Fn_Init750810(self, a1, a2);
                            } else {
                                u64 v61 = self->mUnk60;
                                u32 m57;
                                if (v61 == 0) {
                                    m57 = 0x1;
                                } else {
                                    u64 v62 = At<u64>(a2, 0x38);
                                    At<u32>(frame, 0xA0) = 0x0;
                                    At<u64>(frame, 0x90) = 0x0;
                                    At<u64>(frame, 0x98) = 0x0;
                                    At<void*>(frame, 0x80) = a2;
                                    At<u64>(frame, 0x88) = 0x0;
                                    Fn_memcpy((frame + 0xB8), v62, 0x30);
                                    u32 v63 = At<u32>(a2, 0x18);
                                    u64 v64 = self->mUnk20;
                                    At<u8>(frame, 0xE8) = 0x1;
                                    At<u8>(frame, 0xF0) = 0x1;
                                    At<u64>(frame, 0x18) = 0x0;
                                    At<u64>(frame, 0x20) = 0x0;
                                    At<u32>(frame, 0x28) = 0x0;
                                    At<u32>(frame, 0xEC) = v63;
                                    u64 v65 = At<u64>((void*)v64, 0x38);
                                    At<u64>(frame, 0x8) = v64;
                                    At<u64>(frame, 0x10) = 0x0;
                                    Fn_memcpy((frame + 0x40), v65, 0x30);
                                    At<u8>(frame, 0x70) = 0x1;
                                    u32 v66 = At<u32>((void*)v64, 0x18);
                                    At<void*>(frame, 0xF8) = G_71017BE490;
                                    At<void*>(frame, 0x100) = self;
                                    At<u8>(frame, 0x78) = 0x1;
                                    At<u32>(frame, 0x128) = 0x0;
                                    At<u64>(frame, 0x110) = 0x0;
                                    At<u32>(frame, 0x74) = v66;
                                    u64 v67 = At<u64>(frame, 0xEC);
                                    At<u64>(frame, 0x174) = v67;
                                    At<u64>(frame, 0x118) = 0x0;
                                    At<u64>(frame, 0x120) = 0x0;
                                    Fn_memcpy((frame + 0x140), (u64)(u64)(frame + 0xB8), 0x30);
                                    At<u8>(frame, 0x170) = 0x1;
                                    At<u64>(frame, 0x198) = 0x0;
                                    u64 t22 = (u64)((((u64)(u64)((frame + 0xA0)) > (u64)(u64)a2) ? (u64)(u64)((frame + 0x80)) <= (u64)(u64)a2 : 0) ? (u64)(u64)((frame + 0x130)) : (u64)(u64)a2);
                                    At<u32>(frame, 0x1A0) = 0x0;
                                    At<u64>(frame, 0x108) = t22;
                                    u64 v68 = At<u64>(frame, 0x74);
                                    At<u64>(frame, 0x188) = 0x0;
                                    At<u64>(frame, 0x190) = 0x0;
                                    At<u64>(frame, 0x1EC) = v68;
                                    Fn_memcpy((frame + 0x1B8), (u64)(u64)(frame + 0x40), 0x30);
                                    At<u8>(frame, 0x1E8) = 0x1;
                                    u64 t23 = (u64)(((v64 < (u64)(u64)((frame + 0x28))) ? v64 >= (u64)(u64)((frame + 0x8)) : 0) ? (u64)(u64)((frame + 0x1A8)) : v64);
                                    At<u64>(frame, 0x180) = t23;
                                    u64 v69 = At<u64>((void*)v61, 0x0);
                                    u64 v70 = At<u64>((void*)v69, 0x20);
                                    u32 r36 = ((u32 (*)(u64, u64, void*))v70)(v61, a1, (frame + 0xF8));
                                    u32 m52;
                                    if (((r36 >> 0) & 1) == 0) {
                                        m52 = 0x0;
                                    } else {
                                        m52 = 0x1;
                                    }
                                    m57 = m52;
                                }
                                return (u64)m57;
                            }
                        } else {
                            u64 v71 = At<u64>((void*)v26, 0x0);
                            u64 v72 = At<u64>((void*)v71, 0x10);
                            u32 r37 = ((u32 (*)(u64))v72)(v26);
                            if (r37 != 0x9E20D0AFu) {
                                if ((((u32)a4 >> 0) & 1) != 0) {
                                    return Fn_Init750810(self, a1, a2);
                                } else {
                                    u64 v73 = self->mUnk60;
                                    u32 m64;
                                    if (v73 == 0) {
                                        m64 = 0x1;
                                    } else {
                                        u64 v74 = At<u64>(a2, 0x38);
                                        At<u32>(frame, 0xA0) = 0x0;
                                        At<u64>(frame, 0x90) = 0x0;
                                        At<u64>(frame, 0x98) = 0x0;
                                        At<void*>(frame, 0x80) = a2;
                                        At<u64>(frame, 0x88) = 0x0;
                                        Fn_memcpy((frame + 0xB8), v74, 0x30);
                                        u32 v75 = At<u32>(a2, 0x18);
                                        u64 v76 = self->mUnk20;
                                        At<u8>(frame, 0xE8) = 0x1;
                                        At<u8>(frame, 0xF0) = 0x1;
                                        At<u64>(frame, 0x18) = 0x0;
                                        At<u64>(frame, 0x20) = 0x0;
                                        At<u32>(frame, 0x28) = 0x0;
                                        At<u32>(frame, 0xEC) = v75;
                                        u64 v77 = At<u64>((void*)v76, 0x38);
                                        At<u64>(frame, 0x8) = v76;
                                        At<u64>(frame, 0x10) = 0x0;
                                        Fn_memcpy((frame + 0x40), v77, 0x30);
                                        At<u8>(frame, 0x70) = 0x1;
                                        u32 v78 = At<u32>((void*)v76, 0x18);
                                        At<void*>(frame, 0xF8) = G_71017BE490;
                                        At<void*>(frame, 0x100) = self;
                                        At<u8>(frame, 0x78) = 0x1;
                                        At<u32>(frame, 0x128) = 0x0;
                                        At<u64>(frame, 0x110) = 0x0;
                                        At<u32>(frame, 0x74) = v78;
                                        u64 v79 = At<u64>(frame, 0xEC);
                                        At<u64>(frame, 0x174) = v79;
                                        At<u64>(frame, 0x118) = 0x0;
                                        At<u64>(frame, 0x120) = 0x0;
                                        Fn_memcpy((frame + 0x140), (u64)(u64)(frame + 0xB8), 0x30);
                                        At<u8>(frame, 0x170) = 0x1;
                                        At<u64>(frame, 0x198) = 0x0;
                                        u64 t24 = (u64)((((u64)(u64)((frame + 0xA0)) > (u64)(u64)a2) ? (u64)(u64)((frame + 0x80)) <= (u64)(u64)a2 : 0) ? (u64)(u64)((frame + 0x130)) : (u64)(u64)a2);
                                        At<u32>(frame, 0x1A0) = 0x0;
                                        At<u64>(frame, 0x108) = t24;
                                        u64 v80 = At<u64>(frame, 0x74);
                                        At<u64>(frame, 0x188) = 0x0;
                                        At<u64>(frame, 0x190) = 0x0;
                                        At<u64>(frame, 0x1EC) = v80;
                                        Fn_memcpy((frame + 0x1B8), (u64)(u64)(frame + 0x40), 0x30);
                                        At<u8>(frame, 0x1E8) = 0x1;
                                        u64 t25 = (u64)(((v76 < (u64)(u64)((frame + 0x28))) ? v76 >= (u64)(u64)((frame + 0x8)) : 0) ? (u64)(u64)((frame + 0x1A8)) : v76);
                                        At<u64>(frame, 0x180) = t25;
                                        u64 v81 = At<u64>((void*)v73, 0x0);
                                        u64 v82 = At<u64>((void*)v81, 0x20);
                                        u32 r43 = ((u32 (*)(u64, u64, void*))v82)(v73, a1, (frame + 0xF8));
                                        u32 m59;
                                        if (((r43 >> 0) & 1) == 0) {
                                            m59 = 0x0;
                                        } else {
                                            m59 = 0x1;
                                        }
                                        m64 = m59;
                                    }
                                    return (u64)m64;
                                }
                            } else {
                                u32 v83 = At<u32>((void*)v26, 0x38);
                                if ((s32)v83 <= (s32)0x0u) {
                                    if ((((u32)a4 >> 0) & 1) != 0) {
                                        return Fn_Init750810(self, a1, a2);
                                    } else {
                                        u64 v84 = self->mUnk60;
                                        u32 m71;
                                        if (v84 == 0) {
                                            m71 = 0x1;
                                        } else {
                                            u64 v85 = At<u64>(a2, 0x38);
                                            At<u32>(frame, 0xA0) = 0x0;
                                            At<u64>(frame, 0x90) = 0x0;
                                            At<u64>(frame, 0x98) = 0x0;
                                            At<void*>(frame, 0x80) = a2;
                                            At<u64>(frame, 0x88) = 0x0;
                                            Fn_memcpy((frame + 0xB8), v85, 0x30);
                                            u32 v86 = At<u32>(a2, 0x18);
                                            u64 v87 = self->mUnk20;
                                            At<u8>(frame, 0xE8) = 0x1;
                                            At<u8>(frame, 0xF0) = 0x1;
                                            At<u64>(frame, 0x18) = 0x0;
                                            At<u64>(frame, 0x20) = 0x0;
                                            At<u32>(frame, 0x28) = 0x0;
                                            At<u32>(frame, 0xEC) = v86;
                                            u64 v88 = At<u64>((void*)v87, 0x38);
                                            At<u64>(frame, 0x8) = v87;
                                            At<u64>(frame, 0x10) = 0x0;
                                            Fn_memcpy((frame + 0x40), v88, 0x30);
                                            At<u8>(frame, 0x70) = 0x1;
                                            u32 v89 = At<u32>((void*)v87, 0x18);
                                            At<void*>(frame, 0xF8) = G_71017BE490;
                                            At<void*>(frame, 0x100) = self;
                                            At<u8>(frame, 0x78) = 0x1;
                                            At<u32>(frame, 0x128) = 0x0;
                                            At<u64>(frame, 0x110) = 0x0;
                                            At<u32>(frame, 0x74) = v89;
                                            u64 v90 = At<u64>(frame, 0xEC);
                                            At<u64>(frame, 0x174) = v90;
                                            At<u64>(frame, 0x118) = 0x0;
                                            At<u64>(frame, 0x120) = 0x0;
                                            Fn_memcpy((frame + 0x140), (u64)(u64)(frame + 0xB8), 0x30);
                                            At<u8>(frame, 0x170) = 0x1;
                                            At<u64>(frame, 0x198) = 0x0;
                                            u64 t26 = (u64)((((u64)(u64)((frame + 0xA0)) > (u64)(u64)a2) ? (u64)(u64)((frame + 0x80)) <= (u64)(u64)a2 : 0) ? (u64)(u64)((frame + 0x130)) : (u64)(u64)a2);
                                            At<u32>(frame, 0x1A0) = 0x0;
                                            At<u64>(frame, 0x108) = t26;
                                            u64 v91 = At<u64>(frame, 0x74);
                                            At<u64>(frame, 0x188) = 0x0;
                                            At<u64>(frame, 0x190) = 0x0;
                                            At<u64>(frame, 0x1EC) = v91;
                                            Fn_memcpy((frame + 0x1B8), (u64)(u64)(frame + 0x40), 0x30);
                                            At<u8>(frame, 0x1E8) = 0x1;
                                            u64 t27 = (u64)(((v87 < (u64)(u64)((frame + 0x28))) ? v87 >= (u64)(u64)((frame + 0x8)) : 0) ? (u64)(u64)((frame + 0x1A8)) : v87);
                                            At<u64>(frame, 0x180) = t27;
                                            u64 v92 = At<u64>((void*)v84, 0x0);
                                            u64 v93 = At<u64>((void*)v92, 0x20);
                                            u32 r49 = ((u32 (*)(u64, u64, void*))v93)(v84, a1, (frame + 0xF8));
                                            u32 m66;
                                            if (((r49 >> 0) & 1) == 0) {
                                                m66 = 0x0;
                                            } else {
                                                m66 = 0x1;
                                            }
                                            m71 = m66;
                                        }
                                        return (u64)m71;
                                    }
                                } else {
                                    return 0x0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
