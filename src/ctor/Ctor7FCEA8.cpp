// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 2 to _Z10Init7FE1F4P9Obj7FE1F4PhmS1_S1_S1_S1_S1_S1_S1_f; gen_ctor counted 1 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
// Stack arguments: the original passes 2 to _Z10Init7FE31CP9Obj7FE31CPhS1_S1_S1_mS1_S1_S1_S1_; gen_ctor counted 1 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_71017AB8B8[] __asm__("g_71017AB8B8");
extern u8 G_71017ABA40[] __asm__("g_71017ABA40");
extern u8 G_71017ABBC8[] __asm__("g_71017ABBC8");
extern u8 G_71017AC060[] __asm__("g_71017AC060");
extern u8 G_71017AC1E8[] __asm__("g_71017AC1E8");
extern u8 G_71017ACB18[] __asm__("g_71017ACB18");
extern u32 G_7101851D44 __asm__("g_7101851D44");
extern u32 G_7101851D4C __asm__("g_7101851D4C");
extern u32 G_7101851D54 __asm__("g_7101851D54");
extern u32 G_7101851D6C __asm__("g_7101851D6C");
extern u32 G_7101851D74 __asm__("g_7101851D74");
extern u32 G_7101851D7C __asm__("g_7101851D7C");
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 Fn_7100394954(void*, void*) __asm__("Fn_7100394954");
u64 Fn_71003986D8(void*, void*) __asm__("Fn_71003986D8");
u64 Fn_710039EA5C(void*, void*) __asm__("Fn_710039EA5C");
f32 Fn_71003A0950(u64, void*, void*, f32) __asm__("Fn_71003A0950");
u64 Fn_710042C1F4(void*, void*) __asm__("Fn_710042C1F4");
u64 Fn_710042C27C(void*, void*, void*) __asm__("Fn_710042C27C");
f32 Fn_7100761380(void*, void*) __asm__("Fn_7100761380");
f32 Fn_71007FDD5C(void*, void*) __asm__("Fn_71007FDD5C");
void Fn_71007FDDC0(void*, void*, void*, u64, u64) __asm__("Fn_71007FDDC0");
void Fn_71007FDF9C(u64, void*, void*, void*, void*, void*, u64, f32) __asm__("Fn_71007FDF9C");
void Fn_71007FE0A8(u64, void*, void*, void*, void*, u64) __asm__("Fn_71007FE0A8");
void Fn_71007FE11C(u64, void*, void*, void*, void*, void*, f32, f32) __asm__("Fn_71007FE11C");
u64 Fn_71007FE164(void*, void*) __asm__("Fn_71007FE164");
void Fn_71007FE3B8(u64, void*, void*, void*, void*, void*, void*, void*) __asm__("Fn_71007FE3B8");
u64 Fn_71007FE440(void*, void*) __asm__("Fn_71007FE440");
void Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
Floats3f Fn_Init3A0854(void*, void*, void*) __asm__("_Z10Init3A0854P9Obj3A0854mPh");
u64 Fn_Init3A11A4(void*, void*) __asm__("_Z10Init3A11A4P9Obj3A11A4Ph");
void Fn_Init7FE1F4(u64, void*, void*, void*, void*, void*, void*, void*, void*, f32, u64) __asm__("_Z10Init7FE1F4P9Obj7FE1F4PhmS1_S1_S1_S1_S1_S1_S1_f");
void Fn_Init7FE31C(u64, void*, void*, void*, void*, u64, void*, void*, void*, void*) __asm__("_Z10Init7FE31CP9Obj7FE31CPhS1_S1_S1_mS1_S1_S1_S1_");
u64 Fn_SkipLongReadBool761264(void*) __asm__("_Z22SkipLongReadBool761264R12CInputStream");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj7FCEA8 {
    u8 mPad0[0x100];
    u32 mUnk100;  // 0x100
};

u64 Fn_71007FCEA8(Obj7FCEA8* self, u8* a1, u8* a2) __asm__("Fn_71007FCEA8");

// 0x71007FCEA8
u64 Fn_71007FCEA8(Obj7FCEA8* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x110];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x88) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
        u32 v1 = At<u32>(frame, 0x88);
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
    At<u8>(a2, 0x0) = 0x0;
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 v7 = self->mUnk100;
    u32 t2 = (u32)(v7 | 0x1u);
    u32 t3 = (u32)((v6 != 0x0u) ? m6 : t1);
    self->mUnk100 = t2;
    u64 m170;
    if (t3 != 0x53454D52u) {
        u64 m163;
        if ((s32)t3 <= (s32)0x434F4444u) {
            u64 m52;
            if ((s32)t3 > (s32)0x41535055u) {
                u64 m33;
                if (t3 != 0x41535056u) {
                    u64 m13;
                    if (t3 != 0x42524345u) {
                        m13 = 0x0;
                    } else {
                        u64 r1 = Fn_71007FE164(self, a1);
                        m13 = r1;
                    }
                    m33 = m13;
                } else {
                    u64 r2 = Fn_7100394954(self, a1);
                    At<u64>(frame, 0x38) = r2;
                    u64 r3 = Fn_710039EA5C(self, a1);
                    At<u64>(frame, 0x30) = r3;
                    u64 r4 = Fn_71003986D8(self, a1);
                    At<u64>(frame, 0x28) = r4;
                    u64 r5 = Fn_71003986D8(self, a1);
                    u32 v8 = (u32)At<u8>(a1, 0x29);
                    At<u64>(frame, 0x20) = r5;
                    At<u32>(frame, 0x88) = 0x0;
                    u32 m16;
                    if (v8 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                        u32 v9 = At<u32>(frame, 0x88);
                        m16 = v9;
                    } else {
                        u64 v10 = At<u64>(a1, 0x20);
                        u64 v11 = At<u64>(a1, 0x8);
                        u64 t4 = (u64)((u8*)v10) + v11;
                        u32 v12 = At<u32>((void*)t4, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                        u64 v13 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                        m16 = v12;
                    }
                    u32 v14 = At<u32>(a1, 0x38);
                    u32 m17;
                    if (v14 == 0) {
                        u32 t5 = (u32)__builtin_bswap32(m16);
                        m17 = t5;
                    } else {
                        m17 = m16;
                    }
                    At<u32>(frame, 0x88) = m17;
                    u64 r7 = Fn_710042C27C(self, (frame + 0x88), a1);
                    u64 r8 = Fn_71003986D8(self, a1);
                    At<u64>(frame, 0x18) = r8;
                    u64 r9 = Fn_71003986D8(self, a1);
                    u32 v15 = (u32)At<u8>(a1, 0x29);
                    At<u64>(frame, 0x10) = r9;
                    At<u32>(frame, 0x88) = 0x0;
                    u32 m20;
                    if (v15 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                        u32 v16 = At<u32>(frame, 0x88);
                        m20 = v16;
                    } else {
                        u64 v17 = At<u64>(a1, 0x20);
                        u64 v18 = At<u64>(a1, 0x8);
                        u64 t6 = (u64)((u8*)v17) + v18;
                        u32 v19 = At<u32>((void*)t6, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v18 + 0x4;
                        u64 v20 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v20 + 0x4;
                        m20 = v19;
                    }
                    u32 v21 = At<u32>(a1, 0x38);
                    u32 m21;
                    if (v21 == 0) {
                        u32 t7 = (u32)__builtin_bswap32(m20);
                        m21 = t7;
                    } else {
                        m21 = m20;
                    }
                    At<u32>(frame, 0x88) = m21;
                    u64 r11 = Fn_710042C27C(self, (frame + 0x88), a1);
                    u64 r12 = Fn_71003986D8(self, a1);
                    u64 r13 = Fn_71003986D8(self, a1);
                    u64 r14 = Fn_71003986D8(self, a1);
                    u32 v22 = (u32)At<u8>(a1, 0x29);
                    At<u8>(frame, 0x88) = 0x0;
                    u32 m24;
                    if (v22 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x88), 0x1, 0x0);
                        u32 v23 = (u32)At<u8>(frame, 0x88);
                        m24 = v23;
                    } else {
                        u64 v24 = At<u64>(a1, 0x20);
                        u64 v25 = At<u64>(a1, 0x8);
                        u64 t8 = (u64)((u8*)v24) + v25;
                        u32 v26 = (u32)At<u8>((void*)t8, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                        u64 v27 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                        m24 = v26;
                    }
                    u64 r16 = Fn__ZnwmPKcPv(0x80, G_71013B3A56, 0x0);
                    At<u64>((void*)r16, 0x10) = 0x0;
                    At<void*>((void*)r16, 0x0) = G_7101788160;
                    At<u32>((void*)r16, 0x8) = 0x1170007;
                    u32 v28 = G_7101851D7C;
                    u32 t9 = (u32)(v28 + 0x1u);
                    G_7101851D7C = t9;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v29 = At<u64>(frame, 0x38);
                    u64 v30 = At<u64>(frame, 0x30);
                    u32 t14 = (u32)((m24 != 0x0u) ? 1 : 0);
                    At<u64>((void*)r16, 0x68) = r14;
                    At<u64>((void*)r16, 0x58) = r12;
                    At<u64>((void*)r16, 0x60) = r13;
                    At<u64>((void*)r16, 0x74) = 0x0;
                    At<u8>((void*)r16, 0x70) = 0x0;
                    At<u16>((void*)r16, 0x7C) = 0x0;
                    At<u64>((void*)r16, 0x18) = v29;
                    At<u64>((void*)r16, 0x20) = v30;
                    u64 v31 = At<u64>(frame, 0x28);
                    u64 v32 = At<u64>(frame, 0x20);
                    At<u64>((void*)r16, 0x28) = v31;
                    At<u64>((void*)r16, 0x30) = v32;
                    u64 v33 = At<u64>(frame, 0x18);
                    At<u64>((void*)r16, 0x38) = r7;
                    At<u64>((void*)r16, 0x40) = v33;
                    u64 v34 = At<u64>(frame, 0x10);
                    At<u64>((void*)r16, 0x48) = v34;
                    At<u64>((void*)r16, 0x50) = r11;
                    At<void*>((void*)r16, 0x0) = G_71017AC1E8;
                    At<u64>(frame, 0x88) = r7;
                    At<u64>(frame, 0x90) = r11;
                    Fn_71007FDDC0((u8*)r16 + 0x70, self, (frame + 0x88), 0x2, (u64)t14);
                    m33 = r16;
                }
                m52 = m33;
            } else {
                u64 m47;
                if (t3 != 0x41535052u) {
                    u64 m41;
                    if (t3 != 0x41535048u) {
                        m41 = 0x0;
                    } else {
                        u64 r18 = Fn_7100394954(self, a1);
                        At<u64>(frame, 0x88) = r18;
                        u64 r19 = Fn_71003986D8(self, a1);
                        At<u64>(frame, 0x48) = r19;
                        u64 r20 = Fn_71003986D8(self, a1);
                        At<u64>(frame, 0xA8) = r20;
                        u64 r21 = Fn_71003986D8(self, a1);
                        At<u64>(frame, 0x80) = r21;
                        u64 r22 = Fn_71003986D8(self, a1);
                        At<u64>(frame, 0x78) = r22;
                        u64 r23 = Fn_71003986D8(self, a1);
                        At<u64>(frame, 0x70) = r23;
                        u64 r24 = Fn_71003986D8(self, a1);
                        At<u64>(frame, 0x68) = r24;
                        u64 r25 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
                        Fn_71007FE3B8(r25, (frame + 0x88), (frame + 0x70), (frame + 0x68), (frame + 0x48), (frame + 0xA8), (frame + 0x80), (frame + 0x78));
                        m41 = r25;
                    }
                    m47 = m41;
                } else {
                    u64 r27 = Fn_7100394954(self, a1);
                    u64 r28 = Fn_710039EA5C(self, a1);
                    u64 r29 = Fn_71003986D8(self, a1);
                    u64 r30 = Fn_71003986D8(self, a1);
                    u64 r31 = Fn_71003986D8(self, a1);
                    u64 r32 = Fn_71003986D8(self, a1);
                    u64 r33 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
                    At<u64>((void*)r33, 0x10) = 0x0;
                    At<void*>((void*)r33, 0x0) = G_7101788160;
                    At<u32>((void*)r33, 0x8) = 0x1160007;
                    u32 v35 = G_7101851D74;
                    u32 t15 = (u32)(v35 + 0x1u);
                    G_7101851D74 = t15;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<void*>((void*)r33, 0x0) = G_71017AC060;
                    At<u64>((void*)r33, 0x18) = r27;
                    At<u64>((void*)r33, 0x20) = r31;
                    At<u64>((void*)r33, 0x28) = r32;
                    At<u64>((void*)r33, 0x30) = r28;
                    At<u64>((void*)r33, 0x38) = r29;
                    At<u64>((void*)r33, 0x40) = r30;
                    m47 = r33;
                }
                m52 = m47;
            }
            m163 = m52;
        } else {
            u64 m158;
            if ((s32)t3 <= (s32)0x53504844u) {
                u64 m143;
                if ((s32)t3 > (s32)0x504C4E55u) {
                    u64 m88;
                    if ((s32)t3 <= (s32)0x53504555u) {
                        u64 m63;
                        if (t3 != 0x504C4E56u) {
                            u64 m59;
                            if (t3 != 0x504C4E58u) {
                                u64 m56;
                                if (t3 != 0x534C4354u) {
                                    m56 = 0x0;
                                } else {
                                    u64 r34 = Fn_71007FE440(self, a1);
                                    m56 = r34;
                                }
                                m59 = m56;
                            } else {
                                u64 r35 = Fn_7100394954(self, a1);
                                At<u64>(frame, 0x48) = r35;
                                u64 v36 = At<u64>(G_71013BFA7C, 0xC);
                                u32 v37 = At<u32>(G_71013BFA7C, 0x14);
                                At<u64>(frame, 0x88) = v36;
                                At<u32>(frame, 0x90) = v37;
                                u64 r36 = Fn_7100394954(self, a1);
                                At<u64>(frame, 0xA8) = r36;
                                f32 r37 = Fn_7100761380((frame + 0xA8), (frame + 0x88));
                                u64 r38 = Fn_7100394954(self, a1);
                                At<u64>(frame, 0xA8) = r38;
                                u64 r39 = Fn_71003986D8(self, a1);
                                At<u64>(frame, 0x80) = r39;
                                u64 r40 = Fn_71003986D8(self, a1);
                                At<u64>(frame, 0x78) = r40;
                                At<u32>(frame, 0x68) = 0x0;
                                u64 r41 = Fn_71003986D8(self, a1);
                                At<u64>(frame, 0x70) = r41;
                                f32 r42 = Fn_71007FDD5C((frame + 0x70), (frame + 0x68));
                                At<u32>(frame, 0x60) = 0x0;
                                u64 r43 = Fn_71003986D8(self, a1);
                                At<u64>(frame, 0x70) = r43;
                                Fn_71007FDD5C((frame + 0x70), (frame + 0x60));
                                u64 r45 = Fn__ZnwmPKcPv(0x78, G_71013B3A56, 0x0);
                                f32 v38 = At<f32>(frame, 0x68);
                                f32 v39 = At<f32>(frame, 0x60);
                                Fn_71007FE11C(r45, (frame + 0x48), (frame + 0x88), (frame + 0xA8), (frame + 0x80), (frame + 0x78), v38, v39);
                                m59 = r45;
                            }
                            m63 = m59;
                        } else {
                            u64 r47 = Fn_7100394954(self, a1);
                            At<u64>(frame, 0xA8) = r47;
                            Floats3f r48 = Fn_Init3A0854(self, a1, G_71013BFA7C);
                            At<f32>(frame, 0x48) = r48.f0;
                            At<f32>(frame, 0x4C) = r48.f1;
                            At<f32>(frame, 0x50) = r48.f2;
                            u64 r49 = Fn_71003986D8(self, a1);
                            At<u64>(frame, 0x80) = r49;
                            u64 r50 = Fn_71003986D8(self, a1);
                            At<u64>(frame, 0x78) = r50;
                            u64 r51 = Fn_71003986D8(self, a1);
                            At<u64>(frame, 0x70) = r51;
                            f32 r52 = Fn_71003A0950(r51, self, a1, 0.0f);
                            u64 r53 = Fn_710042C1F4(self, a1);
                            At<u64>(frame, 0x68) = r53;
                            u64 r54 = Fn_71003986D8(self, a1);
                            At<u64>(frame, 0x60) = r54;
                            u64 r55 = Fn_710042C1F4(self, a1);
                            At<u64>(frame, 0x58) = r55;
                            u64 r56 = Fn_71003986D8(self, a1);
                            At<u64>(frame, 0x40) = r56;
                            u64 r57 = Fn_CInputStream_ReadBool(a1);
                            u64 r58 = Fn__ZnwmPKcPv(0x98, G_71013B3A56, 0x0);
                            At<void*>(frame, 0x8) = (frame + 0x40);
                            Fn_Init7FE1F4(r58, (frame + 0xA8), (frame + 0x48), (frame + 0x80), (frame + 0x78), (frame + 0x70), (frame + 0x68), (frame + 0x60), (frame + 0x58), r52, (u64)At<void*>(frame, 0x8));
                            u64 v40 = At<u64>(frame, 0x68);
                            u64 v41 = At<u64>(frame, 0x58);
                            u32 t20 = (u32)((u32)r57 & 0x1u);
                            At<u64>(frame, 0x88) = v40;
                            At<u64>(frame, 0x90) = v41;
                            Fn_71007FDDC0((u8*)r58 + 0x58, self, (frame + 0x88), 0x2, (u64)t20);
                            m63 = r58;
                        }
                        m88 = m63;
                    } else {
                        u64 m83;
                        if (t3 != 0x53504556u) {
                            m83 = 0x0;
                        } else {
                            u64 r61 = Fn_7100394954(self, a1);
                            u64 r62 = Fn_71003986D8(self, a1);
                            At<u64>(frame, 0x38) = r62;
                            u64 r63 = Fn_71003986D8(self, a1);
                            u32 v42 = (u32)At<u8>(a1, 0x29);
                            At<u64>(frame, 0x30) = r63;
                            At<u32>(frame, 0x88) = 0x0;
                            u32 m66;
                            if (v42 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                u32 v43 = At<u32>(frame, 0x88);
                                m66 = v43;
                            } else {
                                u64 v44 = At<u64>(a1, 0x20);
                                u64 v45 = At<u64>(a1, 0x8);
                                u64 t21 = (u64)((u8*)v44) + v45;
                                u32 v46 = At<u32>((void*)t21, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v45 + 0x4;
                                u64 v47 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v47 + 0x4;
                                m66 = v46;
                            }
                            u32 v48 = At<u32>(a1, 0x38);
                            u32 m67;
                            if (v48 == 0) {
                                u32 t22 = (u32)__builtin_bswap32(m66);
                                m67 = t22;
                            } else {
                                m67 = m66;
                            }
                            At<u32>(frame, 0x88) = m67;
                            u64 r65 = Fn_710042C27C(self, (frame + 0x88), a1);
                            u64 r66 = Fn_71003986D8(self, a1);
                            u32 v49 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x88) = 0x0;
                            u32 m70;
                            if (v49 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x88), 0x4, 0x0);
                                u32 v50 = At<u32>(frame, 0x88);
                                m70 = v50;
                            } else {
                                u64 v51 = At<u64>(a1, 0x20);
                                u64 v52 = At<u64>(a1, 0x8);
                                u64 t23 = (u64)((u8*)v51) + v52;
                                u32 v53 = At<u32>((void*)t23, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v52 + 0x4;
                                u64 v54 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v54 + 0x4;
                                m70 = v53;
                            }
                            u32 v55 = At<u32>(a1, 0x38);
                            u32 m71;
                            if (v55 == 0) {
                                u32 t24 = (u32)__builtin_bswap32(m70);
                                m71 = t24;
                            } else {
                                m71 = m70;
                            }
                            At<u32>(frame, 0x88) = m71;
                            u64 r68 = Fn_710042C27C(self, (frame + 0x88), a1);
                            u64 r69 = Fn_71003986D8(self, a1);
                            u32 v56 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x88) = 0x0;
                            u32 m74;
                            if (v56 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x88), 0x1, 0x0);
                                u32 v57 = (u32)At<u8>(frame, 0x88);
                                m74 = v57;
                            } else {
                                u64 v58 = At<u64>(a1, 0x20);
                                u64 v59 = At<u64>(a1, 0x8);
                                u64 t25 = (u64)((u8*)v58) + v59;
                                u32 v60 = (u32)At<u8>((void*)t25, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v59 + 0x1;
                                u64 v61 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v61 + 0x1;
                                m74 = v60;
                            }
                            u64 r71 = Fn__ZnwmPKcPv(0x60, G_71013B3A56, 0x0);
                            At<u64>((void*)r71, 0x10) = 0x0;
                            At<void*>((void*)r71, 0x0) = G_7101788160;
                            At<u32>((void*)r71, 0x8) = 0x1120007;
                            u32 v62 = G_7101851D54;
                            u32 t26 = (u32)(v62 + 0x1u);
                            G_7101851D54 = t26;
                            __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v63 = At<u64>(frame, 0x38);
                            u32 t31 = (u32)((m74 != 0x0u) ? 1 : 0);
                            At<u64>((void*)r71, 0x38) = r66;
                            At<u64>((void*)r71, 0x40) = r68;
                            At<u8>((void*)r71, 0x50) = 0x0;
                            At<u64>((void*)r71, 0x48) = r69;
                            At<u64>((void*)r71, 0x54) = 0x0;
                            At<u16>((void*)r71, 0x5C) = 0x0;
                            At<u64>((void*)r71, 0x18) = r61;
                            At<u64>((void*)r71, 0x20) = v63;
                            u64 v64 = At<u64>(frame, 0x30);
                            At<u64>((void*)r71, 0x28) = v64;
                            At<u64>((void*)r71, 0x30) = r65;
                            At<void*>((void*)r71, 0x0) = G_71017ABBC8;
                            At<u64>(frame, 0x88) = r65;
                            At<u64>(frame, 0x90) = r68;
                            Fn_71007FDDC0((u8*)r71 + 0x50, self, (frame + 0x88), 0x2, (u64)t31);
                            m83 = r71;
                        }
                        m88 = m83;
                    }
                    m143 = m88;
                } else {
                    u64 m138;
                    if ((s32)t3 <= (s32)0x454C5052u) {
                        u64 m104;
                        if (t3 != 0x434F4445u) {
                            u64 m96;
                            if (t3 != 0x43594C44u) {
                                m96 = 0x0;
                            } else {
                                u64 r73 = Fn_71003986D8(self, a1);
                                u64 r74 = Fn_71003986D8(self, a1);
                                u64 r75 = Fn_710039EA5C(self, a1);
                                u64 r76 = Fn_7100394954(self, a1);
                                u64 r77 = Fn_71003986D8(self, a1);
                                u64 r78 = Fn_Init3A11A4(self, a1);
                                u64 r79 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
                                At<u64>((void*)r79, 0x10) = 0x0;
                                At<void*>((void*)r79, 0x0) = G_7101788160;
                                At<u32>((void*)r79, 0x8) = 0x1150007;
                                u32 v65 = G_7101851D6C;
                                u32 t32 = (u32)(v65 + 0x1u);
                                G_7101851D6C = t32;
                                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                                At<void*>((void*)r79, 0x0) = G_71017ACB18;
                                At<u64>((void*)r79, 0x18) = r73;
                                At<u64>((void*)r79, 0x20) = r74;
                                At<u64>((void*)r79, 0x28) = r75;
                                At<u64>((void*)r79, 0x30) = r76;
                                At<u64>((void*)r79, 0x38) = r77;
                                At<u64>((void*)r79, 0x40) = r78;
                                m96 = r79;
                            }
                            m104 = m96;
                        } else {
                            At<u8>(a2, 0x0) = 0x1;
                            m104 = 0x0;
                        }
                        m138 = m104;
                    } else {
                        u64 m133;
                        if (t3 != 0x504C4E45u) {
                            u64 m124;
                            if (t3 != 0x454C5053u) {
                                u64 m115;
                                if (t3 != 0x454C5056u) {
                                    m115 = 0x0;
                                } else {
                                    u64 r80 = Fn_7100394954(self, a1);
                                    At<u64>(frame, 0x48) = r80;
                                    u64 r81 = Fn_7100394954(self, a1);
                                    At<u64>(frame, 0xA8) = r81;
                                    u64 r82 = Fn_7100394954(self, a1);
                                    At<u64>(frame, 0x80) = r82;
                                    u64 r83 = Fn_71003986D8(self, a1);
                                    At<u64>(frame, 0x78) = r83;
                                    u64 r84 = Fn_CInputStream_ReadBool(a1);
                                    u64 r85 = Fn_710042C1F4(self, a1);
                                    At<u64>(frame, 0x70) = r85;
                                    u64 r86 = Fn_71003986D8(self, a1);
                                    At<u64>(frame, 0x68) = r86;
                                    u64 r87 = Fn_710042C1F4(self, a1);
                                    At<u64>(frame, 0x60) = r87;
                                    u64 r88 = Fn_71003986D8(self, a1);
                                    At<u64>(frame, 0x58) = r88;
                                    u64 r89 = Fn_CInputStream_ReadBool(a1);
                                    u64 r90 = Fn__ZnwmPKcPv(0x70, G_71013B3A56, 0x0);
                                    u32 t37 = (u32)((u32)r84 & 0x1u);
                                    At<void*>(frame, 0x8) = (frame + 0x58);
                                    Fn_Init7FE31C(r90, (frame + 0x48), (frame + 0xA8), (frame + 0x80), (frame + 0x78), (u64)t37, (frame + 0x70), (frame + 0x68), (frame + 0x60), (frame + 0x58));
                                    u64 v66 = At<u64>(frame, 0x70);
                                    u64 v67 = At<u64>(frame, 0x60);
                                    u32 t38 = (u32)((u32)r89 & 0x1u);
                                    At<u64>(frame, 0x88) = v66;
                                    At<u64>(frame, 0x90) = v67;
                                    Fn_71007FDDC0((u8*)r90 + 0x58, self, (frame + 0x88), 0x2, (u64)t38);
                                    m115 = r90;
                                }
                                m124 = m115;
                            } else {
                                u64 r93 = Fn_7100394954(self, a1);
                                At<u64>(frame, 0x88) = r93;
                                u64 r94 = Fn_7100394954(self, a1);
                                At<u64>(frame, 0x48) = r94;
                                u64 r95 = Fn_7100394954(self, a1);
                                At<u64>(frame, 0xA8) = r95;
                                u64 r96 = Fn_71003986D8(self, a1);
                                At<u64>(frame, 0x80) = r96;
                                u64 r97 = Fn_SkipLongReadBool761264(a1);
                                u64 r98 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                                u32 t39 = (u32)((u32)r97 & 0x1u);
                                Fn_71007FE0A8(r98, (frame + 0x88), (frame + 0x48), (frame + 0xA8), (frame + 0x80), (u64)t39);
                                m124 = r98;
                            }
                            m133 = m124;
                        } else {
                            u64 r100 = Fn_7100394954(self, a1);
                            At<u64>(frame, 0x48) = r100;
                            u64 v68 = At<u64>(G_71013BFA7C, 0xC);
                            u32 v69 = At<u32>(G_71013BFA7C, 0x14);
                            At<u64>(frame, 0x88) = v68;
                            At<u32>(frame, 0x90) = v69;
                            u64 r101 = Fn_7100394954(self, a1);
                            At<u64>(frame, 0xA8) = r101;
                            f32 r102 = Fn_7100761380((frame + 0xA8), (frame + 0x88));
                            u64 r103 = Fn_7100394954(self, a1);
                            At<u64>(frame, 0xA8) = r103;
                            u64 r104 = Fn_71003986D8(self, a1);
                            At<u64>(frame, 0x80) = r104;
                            u64 r105 = Fn_71003986D8(self, a1);
                            At<u64>(frame, 0x78) = r105;
                            At<u32>(frame, 0x68) = 0x0;
                            u64 r106 = Fn_71003986D8(self, a1);
                            At<u64>(frame, 0x70) = r106;
                            Fn_71007FDD5C((frame + 0x70), (frame + 0x68));
                            u64 r108 = Fn__ZnwmPKcPv(0x70, G_71013B3A56, 0x0);
                            f32 v70 = At<f32>(frame, 0x68);
                            Fn_71007FDF9C(r108, (frame + 0x48), (frame + 0x88), (frame + 0xA8), (frame + 0x80), (frame + 0x78), 0x118, v70);
                            m133 = r108;
                        }
                        m138 = m133;
                    }
                    m143 = m138;
                }
                m158 = m143;
            } else {
                u64 m151;
                if (t3 != 0x53504845u) {
                    m151 = 0x0;
                } else {
                    u64 r110 = Fn_7100394954(self, a1);
                    u64 r111 = Fn_71003986D8(self, a1);
                    u64 r112 = Fn_71003986D8(self, a1);
                    u64 r113 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                    At<u64>((void*)r113, 0x10) = 0x0;
                    At<void*>((void*)r113, 0x0) = G_7101788160;
                    At<u32>((void*)r113, 0x8) = 0x1110007;
                    u32 v71 = G_7101851D4C;
                    u32 t40 = (u32)(v71 + 0x1u);
                    G_7101851D4C = t40;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<u64>((void*)r113, 0x28) = r112;
                    At<u64>((void*)r113, 0x18) = r110;
                    At<u64>((void*)r113, 0x20) = r111;
                    At<void*>((void*)r113, 0x0) = G_71017ABA40;
                    m151 = r113;
                }
                m158 = m151;
            }
            m163 = m158;
        }
        m170 = m163;
    } else {
        u64 r114 = Fn_7100394954(self, a1);
        u64 r115 = Fn_7100394954(self, a1);
        u64 r116 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
        At<u64>((void*)r116, 0x10) = 0x0;
        At<void*>((void*)r116, 0x0) = G_7101788160;
        At<u32>((void*)r116, 0x8) = 0x1100007;
        u32 v72 = G_7101851D44;
        u32 t45 = (u32)(v72 + 0x1u);
        G_7101851D44 = t45;
        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
        At<void*>((void*)r116, 0x0) = G_71017AB8B8;
        At<u64>((void*)r116, 0x18) = r114;
        At<u64>((void*)r116, 0x20) = r115;
        m170 = r116;
    }
    self->mUnk100 = v7;
    return m170;
}
