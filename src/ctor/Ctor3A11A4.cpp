// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_71017AEF40[] __asm__("g_71017AEF40");
extern u8 G_71017AF0C8[] __asm__("g_71017AF0C8");
extern u8 G_71017AF250[] __asm__("g_71017AF250");
extern u8 G_71017AF3D8[] __asm__("g_71017AF3D8");
extern u8 G_71017AF560[] __asm__("g_71017AF560");
extern u8 G_71017AF6E8[] __asm__("g_71017AF6E8");
extern u8 G_71017AF870[] __asm__("g_71017AF870");
extern u8 G_71017AF9F8[] __asm__("g_71017AF9F8");
extern u8 G_71017AFB80[] __asm__("g_71017AFB80");
extern u8 G_71017AFD08[] __asm__("g_71017AFD08");
extern u32 G_710185186C __asm__("g_710185186C");
extern u32 G_7101851894 __asm__("g_7101851894");
extern u32 G_71018518CC __asm__("g_71018518CC");
extern u32 G_7101851B84 __asm__("g_7101851B84");
extern u32 G_7101851B8C __asm__("g_7101851B8C");
extern u32 G_7101851B94 __asm__("g_7101851B94");
extern u32 G_7101851B9C __asm__("g_7101851B9C");
extern u32 G_7101851BB4 __asm__("g_7101851BB4");
extern u32 G_7101851BBC __asm__("g_7101851BBC");
extern u32 G_7101851BC4 __asm__("g_7101851BC4");
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 Fn_7100394954(void*, void*) __asm__("Fn_7100394954");
u64 Fn_71003986D8(void*, void*, f32) __asm__("Fn_71003986D8");
u64 Fn_71003A11A4(void*, void*) __asm__("Fn_71003A11A4");
u64 Fn_710042C1F4(void*, void*) __asm__("Fn_710042C1F4");
bool Fn_710076119C(u64, u64) __asm__("Fn_710076119C");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init3A1C88(u64, void*, void*, u32) __asm__("_Z10Init3A1C88P9Obj3A1C88mPhj");
Result Fn_Init42F048(void*) __asm__("_Z10Init42F048P9Obj42F048");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj3A11A4 {
    u8 mData[1];
};

u64 Init3A11A4(Obj3A11A4* self, u8* a1);

// 0x71003A11A4
u64 Init3A11A4(Obj3A11A4* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x18) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x18), 0x4, 0x0);
        u32 v1 = At<u32>(frame, 0x18);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m150;
    if ((s32)t2 > (s32)0x4C4E4F53u) {
        u64 m120;
        if ((s32)t2 > (s32)0x4E455853u) {
            u64 m100;
            if ((s32)t2 <= (s32)0x50455853u) {
                u64 m29;
                if (t2 == 0x4E455854u) {
                    new ((frame + 0x18)) Result(Fn_Init42F048(a1));
                    u64 r2 = Fn_71003A11A4(self, a1);
                    u64 v7 = At<u64>(frame, 0x20);
                    if (!(v7 == 0)) {
                        u32 m9;
                        u32 t3 = __atomic_fetch_sub((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m9 = (u32)(t3 != 0x1u);
                        if (!(m9 != 0)) {
                            u64 v8 = At<u64>(frame, 0x20);
                            Fn_Free(v8);
                        }
                    }
                    m29 = r2;
                } else {
                    u64 m23;
                    if (t2 != 0x4E4F524Du) {
                        m23 = 0x0;
                    } else {
                        u64 r4 = Fn_7100394954(self, a1);
                        u64 r5 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                        At<u64>((void*)r5, 0x10) = 0x0;
                        At<void*>((void*)r5, 0x0) = G_7101788160;
                        At<u32>((void*)r5, 0x8) = 0xDB0000;
                        u32 v9 = G_7101851B9C;
                        u32 t7 = (u32)(v9 + 0x1u);
                        G_7101851B9C = t7;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        At<u64>((void*)r5, 0x18) = r4;
                        At<void*>((void*)r5, 0x0) = G_71017AF3D8;
                        m23 = r5;
                    }
                    m29 = m23;
                }
                m100 = m29;
            } else {
                u64 m93;
                if (t2 == 0x50455854u) {
                    u64 r6 = Fn_Init3A1C88(0x0, self, a1, 0x0);
                    u64 r7 = Fn_71003A11A4(self, a1);
                    u64 r8 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                    At<u64>((void*)r8, 0x10) = 0x0;
                    At<void*>((void*)r8, 0x0) = G_7101788160;
                    At<u32>((void*)r8, 0x8) = 0x7A0000;
                    u32 v10 = G_7101851894;
                    u32 t12 = (u32)(v10 + 0x1u);
                    G_7101851894 = t12;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<u64>((void*)r8, 0x18) = r7;
                    At<void*>((void*)r8, 0x0) = G_71017AF6E8;
                    At<u32>((void*)r8, 0x20) = (u32)r6;
                    m93 = r8;
                } else {
                    u64 m86;
                    if (t2 == 0x50544942u) {
                        u64 r9 = Fn_7100394954(self, a1);
                        u64 r10 = Fn_7100394954(self, a1);
                        u64 r11 = Fn_7100394954(self, a1);
                        u64 r12 = Fn_7100394954(self, a1);
                        bool r13 = Fn_710076119C(r10, 0x0);
                        u64 m73;
                        if (!r13) {
                            u64 r14 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
                            At<u64>((void*)r14, 0x10) = 0x0;
                            At<void*>((void*)r14, 0x0) = G_7101788160;
                            At<u32>((void*)r14, 0x8) = 0xE00000;
                            u32 v11 = G_7101851BC4;
                            u32 t17 = (u32)(v11 + 0x1u);
                            G_7101851BC4 = t17;
                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                            At<u64>((void*)r14, 0x18) = r9;
                            At<u64>((void*)r14, 0x20) = r10;
                            At<u64>((void*)r14, 0x28) = r11;
                            At<u64>((void*)r14, 0x30) = r12;
                            At<void*>((void*)r14, 0x0) = G_71017AFD08;
                            m73 = r14;
                        } else {
                            bool r15 = Fn_710076119C(r11, 0x0);
                            u64 m68;
                            if (!r15) {
                                u64 r16 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
                                At<u64>((void*)r16, 0x10) = 0x0;
                                At<void*>((void*)r16, 0x0) = G_7101788160;
                                At<u32>((void*)r16, 0x8) = 0xE00000;
                                u32 v12 = G_7101851BC4;
                                u32 t22 = (u32)(v12 + 0x1u);
                                G_7101851BC4 = t22;
                                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                At<u64>((void*)r16, 0x18) = r9;
                                At<u64>((void*)r16, 0x20) = r10;
                                At<u64>((void*)r16, 0x28) = r11;
                                At<u64>((void*)r16, 0x30) = r12;
                                At<void*>((void*)r16, 0x0) = G_71017AFD08;
                                m68 = r16;
                            } else {
                                bool r17 = Fn_710076119C(r12, 0x0);
                                u64 m63;
                                if (!r17) {
                                    u64 r18 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
                                    At<u64>((void*)r18, 0x10) = 0x0;
                                    At<void*>((void*)r18, 0x0) = G_7101788160;
                                    At<u32>((void*)r18, 0x8) = 0xE00000;
                                    u32 v13 = G_7101851BC4;
                                    u32 t27 = (u32)(v13 + 0x1u);
                                    G_7101851BC4 = t27;
                                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                    At<u64>((void*)r18, 0x18) = r9;
                                    At<u64>((void*)r18, 0x20) = r10;
                                    At<u64>((void*)r18, 0x28) = r11;
                                    At<u64>((void*)r18, 0x30) = r12;
                                    At<void*>((void*)r18, 0x0) = G_71017AFD08;
                                    m63 = r18;
                                } else {
                                    u64 v14 = At<u64>((void*)r10, 0x0);
                                    u64 v15 = At<u64>((void*)v14, 0x80);
                                    bool r19 = ((bool (*)(u64, void*))v15)(r10, (frame + 0x18));
                                    u64 m58;
                                    if (!r19) {
                                        u64 r20 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
                                        At<u64>((void*)r20, 0x10) = 0x0;
                                        At<void*>((void*)r20, 0x0) = G_7101788160;
                                        At<u32>((void*)r20, 0x8) = 0xE00000;
                                        u32 v16 = G_7101851BC4;
                                        u32 t32 = (u32)(v16 + 0x1u);
                                        G_7101851BC4 = t32;
                                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                        At<u64>((void*)r20, 0x18) = r9;
                                        At<u64>((void*)r20, 0x20) = r10;
                                        At<u64>((void*)r20, 0x28) = r11;
                                        At<u64>((void*)r20, 0x30) = r12;
                                        At<void*>((void*)r20, 0x0) = G_71017AFD08;
                                        m58 = r20;
                                    } else {
                                        u64 v17 = At<u64>((void*)r11, 0x0);
                                        u64 v18 = At<u64>((void*)v17, 0x80);
                                        bool r21 = ((bool (*)(u64, void*))v18)(r11, (frame + 0xC));
                                        u64 m53;
                                        if (!r21) {
                                            u64 r22 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
                                            At<u64>((void*)r22, 0x10) = 0x0;
                                            At<void*>((void*)r22, 0x0) = G_7101788160;
                                            At<u32>((void*)r22, 0x8) = 0xE00000;
                                            u32 v19 = G_7101851BC4;
                                            u32 t37 = (u32)(v19 + 0x1u);
                                            G_7101851BC4 = t37;
                                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                            At<u64>((void*)r22, 0x18) = r9;
                                            At<u64>((void*)r22, 0x20) = r10;
                                            At<u64>((void*)r22, 0x28) = r11;
                                            At<u64>((void*)r22, 0x30) = r12;
                                            At<void*>((void*)r22, 0x0) = G_71017AFD08;
                                            m53 = r22;
                                        } else {
                                            u64 v20 = At<u64>((void*)r12, 0x0);
                                            u64 v21 = At<u64>((void*)v20, 0x80);
                                            bool r23 = ((bool (*)(u64, void*))v21)(r12, (frame + 0x0));
                                            u64 m48;
                                            if (!r23) {
                                                u64 r24 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
                                                At<u64>((void*)r24, 0x10) = 0x0;
                                                At<void*>((void*)r24, 0x0) = G_7101788160;
                                                At<u32>((void*)r24, 0x8) = 0xE00000;
                                                u32 v22 = G_7101851BC4;
                                                u32 t42 = (u32)(v22 + 0x1u);
                                                G_7101851BC4 = t42;
                                                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                                At<u64>((void*)r24, 0x18) = r9;
                                                At<u64>((void*)r24, 0x20) = r10;
                                                At<u64>((void*)r24, 0x28) = r11;
                                                At<u64>((void*)r24, 0x30) = r12;
                                                At<void*>((void*)r24, 0x0) = G_71017AFD08;
                                                m48 = r24;
                                            } else {
                                                u64 v23 = At<u64>((void*)r10, 0x0);
                                                u64 v24 = At<u64>((void*)v23, 0x8);
                                                ((void (*)(u64))v24)(r10);
                                                u64 v25 = At<u64>((void*)r11, 0x0);
                                                u64 v26 = At<u64>((void*)v25, 0x8);
                                                ((void (*)(u64))v26)(r11);
                                                u64 v27 = At<u64>((void*)r12, 0x0);
                                                u64 v28 = At<u64>((void*)v27, 0x8);
                                                ((void (*)(u64))v28)(r12);
                                                f32 v29 = At<f32>(frame, 0x18);
                                                f32 v30 = At<f32>(frame, 0x1C);
                                                f32 v31 = At<f32>(frame, 0xC);
                                                f32 v32 = At<f32>(frame, 0x10);
                                                f32 t47 = v30 + v32;
                                                f32 v33 = At<f32>(frame, 0x14);
                                                f32 t48 = v29 + v31;
                                                f32 v34 = At<f32>(frame, 0x20);
                                                f32 t49 = v34 + v33;
                                                f32 v35 = At<f32>(frame, 0x0);
                                                f32 v36 = At<f32>(frame, 0x4);
                                                f32 t50 = v30 + v36;
                                                f32 t51 = v29 + v35;
                                                f32 v37 = At<f32>(frame, 0x8);
                                                f32 t52 = v34 + v37;
                                                u64 r28 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
                                                At<u64>((void*)r28, 0x10) = 0x0;
                                                At<void*>((void*)r28, 0x0) = G_7101788160;
                                                At<u32>((void*)r28, 0x8) = 0xDF0000;
                                                u32 v38 = G_7101851BBC;
                                                u32 t53 = (u32)(v38 + 0x1u);
                                                G_7101851BBC = t53;
                                                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                                At<u64>((void*)r28, 0x18) = r9;
                                                At<f32>((void*)r28, 0x20) = t48;
                                                At<void*>((void*)r28, 0x0) = G_71017AFB80;
                                                At<f32>((void*)r28, 0x24) = t47;
                                                At<f32>((void*)r28, 0x28) = t49;
                                                At<f32>((void*)r28, 0x2C) = t51;
                                                At<f32>((void*)r28, 0x30) = t50;
                                                At<f32>((void*)r28, 0x34) = t52;
                                                m48 = r28;
                                            }
                                            m53 = m48;
                                        }
                                        m58 = m53;
                                    }
                                    m63 = m58;
                                }
                                m68 = m63;
                            }
                            m73 = m68;
                        }
                        m86 = m73;
                    } else {
                        u64 m80;
                        if (t2 != 0x56455854u) {
                            m80 = 0x0;
                        } else {
                            u64 r29 = Fn_Init3A1C88(0x0, self, a1, 0x0);
                            u64 r30 = Fn_71003A11A4(self, a1);
                            u64 r31 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                            At<u64>((void*)r31, 0x10) = 0x0;
                            At<void*>((void*)r31, 0x0) = G_7101788160;
                            At<u32>((void*)r31, 0x8) = 0x750000;
                            u32 v39 = G_710185186C;
                            u32 t58 = (u32)(v39 + 0x1u);
                            G_710185186C = t58;
                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                            At<u64>((void*)r31, 0x18) = r30;
                            At<void*>((void*)r31, 0x0) = G_71017AF560;
                            At<u32>((void*)r31, 0x20) = (u32)r29;
                            m80 = r31;
                        }
                        m86 = m80;
                    }
                    m93 = m86;
                }
                m100 = m93;
            }
            m120 = m100;
        } else {
            u64 m114;
            if (t2 != 0x4C54484Eu) {
                u64 m106;
                if (t2 != 0x4C4E4F54u) {
                    m106 = 0x0;
                } else {
                    u64 r32 = Fn_71003A11A4(self, a1);
                    u64 r33 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                    At<u64>((void*)r33, 0x10) = 0x0;
                    At<void*>((void*)r33, 0x0) = G_7101788160;
                    At<u32>((void*)r33, 0x8) = 0xDE0000;
                    u32 v40 = G_7101851BB4;
                    u32 t63 = (u32)(v40 + 0x1u);
                    G_7101851BB4 = t63;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<u64>((void*)r33, 0x18) = r32;
                    At<void*>((void*)r33, 0x0) = G_71017AF9F8;
                    m106 = r33;
                }
                m114 = m106;
            } else {
                u64 r34 = Fn_71003986D8(self, a1, JUNK_S(0));
                u64 r35 = Fn_71003986D8(self, a1, JUNK_S(0));
                u64 r36 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                At<u64>((void*)r36, 0x10) = 0x0;
                At<void*>((void*)r36, 0x0) = G_7101788160;
                At<u32>((void*)r36, 0x8) = 0xD90000;
                u32 v41 = G_7101851B8C;
                u32 t68 = (u32)(v41 + 0x1u);
                G_7101851B8C = t68;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>((void*)r36, 0x18) = r34;
                At<u64>((void*)r36, 0x20) = r35;
                At<void*>((void*)r36, 0x0) = G_71017AF0C8;
                m114 = r36;
            }
            m120 = m114;
        }
        m150 = m120;
    } else {
        u64 m144;
        if (t2 != 0x434E5354u) {
            u64 m134;
            if (t2 != 0x4551554Cu) {
                u64 m126;
                if (t2 != 0x43484152u) {
                    m126 = 0x0;
                } else {
                    u64 r37 = Fn_710042C1F4(self, a1);
                    u64 r38 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                    At<u64>((void*)r38, 0x10) = 0x0;
                    At<void*>((void*)r38, 0x0) = G_7101788160;
                    At<u32>((void*)r38, 0x8) = 0x810000;
                    u32 v42 = G_71018518CC;
                    u32 t73 = (u32)(v42 + 0x1u);
                    G_71018518CC = t73;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<u64>((void*)r38, 0x18) = r37;
                    At<void*>((void*)r38, 0x0) = G_71017AF870;
                    m126 = r38;
                }
                m134 = m126;
            } else {
                u64 r39 = Fn_71003986D8(self, a1, JUNK_S(0));
                u64 r40 = Fn_71003986D8(self, a1, JUNK_S(0));
                u64 r41 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                At<u64>((void*)r41, 0x10) = 0x0;
                At<void*>((void*)r41, 0x0) = G_7101788160;
                At<u32>((void*)r41, 0x8) = 0xDA0000;
                u32 v43 = G_7101851B94;
                u32 t78 = (u32)(v43 + 0x1u);
                G_7101851B94 = t78;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>((void*)r41, 0x18) = r39;
                At<u64>((void*)r41, 0x20) = r40;
                At<void*>((void*)r41, 0x0) = G_71017AF250;
                m134 = r41;
            }
            m144 = m134;
        } else {
            u64 r42 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
            u32 v44 = (u32)At<u8>(a1, 0x29);
            At<u8>(frame, 0x18) = 0x0;
            u32 m141;
            if (v44 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x18), 0x1, 0x0);
                u32 v45 = (u32)At<u8>(frame, 0x18);
                m141 = v45;
            } else {
                u64 v46 = At<u64>(a1, 0x20);
                u64 v47 = At<u64>(a1, 0x8);
                u64 t83 = (u64)((u8*)v46) + v47;
                u32 v48 = (u32)At<u8>((void*)t83, 0x0);
                At<void*>(a1, 0x8) = (u8*)v47 + 0x1;
                u64 v49 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v49 + 0x1;
                m141 = v48;
            }
            At<u64>((void*)r42, 0x10) = 0x0;
            At<void*>((void*)r42, 0x0) = G_7101788160;
            At<u32>((void*)r42, 0x8) = 0xD80000;
            u32 t84 = (u32)((m141 != 0x0u) ? 1 : 0);
            u32 v50 = G_7101851B84;
            u32 t85 = (u32)(v50 + 0x1u);
            G_7101851B84 = t85;
            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
            At<u8>((void*)r42, 0x18) = (u8)t84;
            At<void*>((void*)r42, 0x0) = G_71017AEF40;
            m144 = r42;
        }
        m150 = m144;
    }
    return m150;
}
