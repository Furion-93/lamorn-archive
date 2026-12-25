// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_7101792198[] __asm__("g_7101792198");
extern u8 G_7101792320[] __asm__("g_7101792320");
extern u8 G_71017924A8[] __asm__("g_71017924A8");
extern u8 G_7101792630[] __asm__("g_7101792630");
extern u8 G_71017927B8[] __asm__("g_71017927B8");
extern u8 G_7101792940[] __asm__("g_7101792940");
extern u8 G_7101792AC8[] __asm__("g_7101792AC8");
extern u8 G_7101792C50[] __asm__("g_7101792C50");
extern u8 G_7101792DD8[] __asm__("g_7101792DD8");
extern u8 G_7101792F60[] __asm__("g_7101792F60");
extern u8 G_71017930E8[] __asm__("g_71017930E8");
extern u8 G_7101793270[] __asm__("g_7101793270");
extern u8 G_71017933F8[] __asm__("g_71017933F8");
extern u8 G_7101793580[] __asm__("g_7101793580");
extern u8 G_7101793708[] __asm__("g_7101793708");
extern u8 G_7101851DBC[] __asm__("g_7101851DBC");
extern u32 G_7101851DCC __asm__("g_7101851DCC");
extern u8 G_7101851DD4[] __asm__("g_7101851DD4");
extern u8 G_7101851DDC[] __asm__("g_7101851DDC");
extern u8 G_7101851DE4[] __asm__("g_7101851DE4");
extern u8 G_7101851DEC[] __asm__("g_7101851DEC");
extern u8 G_7101851DF4[] __asm__("g_7101851DF4");
extern u8 G_7101851DFC[] __asm__("g_7101851DFC");
extern u8 G_7101851E04[] __asm__("g_7101851E04");
extern u8 G_7101851E0C[] __asm__("g_7101851E0C");
extern u8 G_7101851E1C[] __asm__("g_7101851E1C");
extern u8 G_7101851E2C[] __asm__("g_7101851E2C");
extern u8 G_7101851E34[] __asm__("g_7101851E34");
extern u8 G_7101851E3C[] __asm__("g_7101851E3C");
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 Fn_7100394954(void*, void*, f32) __asm__("Fn_7100394954");
u64 Fn_71003986D8(void*, void*, f32) __asm__("Fn_71003986D8");
u64 Fn_710042C1F4(void*, void*) __asm__("Fn_710042C1F4");
u64 Fn_71007603B8(void*, void*, f32) __asm__("Fn_71007603B8");
u64 Fn_710076119C(u64, u64) __asm__("Fn_710076119C");
f32 Fn_7100761380(void*, void*) __asm__("Fn_7100761380");
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_Init761308(u64, void*, void*, void*, void*, u64) __asm__("_Z10Init761308P9Obj761308PhS1_S1_S1_m");
u64 Fn_SkipLongReadBool761264(void*) __asm__("_Z22SkipLongReadBool761264R12CInputStream");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj7603B8 {
    u8 mData[1];
};

u64 Init7603B8(Obj7603B8* self, u8* a1);

// 0x71007603B8
u64 Init7603B8(Obj7603B8* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc8, 0x10) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc8 + 0x10), 0x4, 0x0);
        u32 v1 = At<u32>(loc8, 0x10);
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
    u64 m199;
    void* m202;
    u64 m201;
    u64 m200;
    u64 m206;
    u64 m193;
    if ((s32)t2 > (s32)0x494D504Bu) {
        u64 m79;
        void* m84;
        u64 m81;
        u64 m82;
        u64 m83;
        u64 m80;
        u64 m88;
        u64 m73;
        if ((s32)t2 <= (s32)0x53574C42u) {
            u64 m56;
            if ((s32)t2 > (s32)0x50554C52u) {
                u64 m16;
                void* m18;
                u64 m23;
                if (!(t2 != 0x53504F53u)) {
                    u64 r10 = Fn_7100394954(self, a1, JUNK_S(0));
                    u64 r11 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                    At<u64>((void*)r11, 0x10) = 0x0;
                    At<void*>((void*)r11, 0x0) = G_7101788160;
                    At<u32>((void*)r11, 0x8) = 0x12B0008;
                    u32 v9 = At<u32>(G_7101851E1C, 0);
                    u32 t13 = (u32)(v9 + 0x1u);
                    At<u32>(G_7101851E1C, 0) = t13;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<u64>((void*)r11, 0x18) = r10;
                    m16 = r11;
                    m18 = G_7101793270;
                    goto tail2;
                }
                {
                    if (t2 == 0x50554C53u) {
                        u64 r1 = Fn_710042C1F4(self, a1);
                        u64 r2 = Fn_710042C1F4(self, a1);
                        u64 r3 = Fn_71007603B8(self, a1, JUNK_S(0));
                        u64 r4 = Fn_71007603B8(self, a1, JUNK_S(0));
                        u64 r5 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
                        At<u64>((void*)r5, 0x10) = 0x0;
                        At<void*>((void*)r5, 0x0) = G_7101788160;
                        At<u32>((void*)r5, 0x8) = 0x1250008;
                        u32 v7 = At<u32>(G_7101851DEC, 0);
                        u32 t3 = (u32)(v7 + 0x1u);
                        At<u32>(G_7101851DEC, 0) = t3;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        m79 = r5;
                        m84 = G_7101792AC8;
                        m81 = r1;
                        m82 = r2;
                        m83 = r3;
                        m80 = r4;
                        goto tail1;
                    }
                    if (!(t2 != 0x53504856u)) {
                        u64 r6 = Fn_7100394954(self, a1, JUNK_S(0));
                        u64 r7 = Fn_71003986D8(self, a1, JUNK_S(0));
                        u64 r8 = Fn_71007603B8(self, a1, JUNK_S(0));
                        u64 r9 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                        At<u64>((void*)r9, 0x10) = 0x0;
                        At<void*>((void*)r9, 0x0) = G_7101788160;
                        At<u32>((void*)r9, 0x8) = 0x12D0008;
                        u32 v8 = At<u32>(G_7101851E2C, 0);
                        u32 t8 = (u32)(v8 + 0x1u);
                        At<u32>(G_7101851E2C, 0) = t8;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        At<u64>((void*)r9, 0x28) = r8;
                        At<u64>((void*)r9, 0x18) = r6;
                        At<u64>((void*)r9, 0x20) = r7;
                        m16 = r9;
                        m18 = G_71017933F8;
                        goto tail2;
                    }
                    m23 = 0x0;
                    goto tail3;
                }
                tail2:;
                {
                    At<void*>((void*)m16, 0x0) = m18;
                    m23 = m16;
                }
                tail3:;
                m56 = m23;
            } else {
                u64 m48;
                if (t2 != 0x494D504Cu) {
                    u64 m32;
                    if (t2 != 0x4C4D504Cu) {
                        m32 = 0x0;
                    } else {
                        u64 r12 = Fn_7100394954(self, a1, JUNK_S(0));
                        u64 r13 = Fn_71003986D8(self, a1, JUNK_S(0));
                        u64 r14 = Fn_71003986D8(self, a1, JUNK_S(0));
                        u64 r15 = Fn_71003986D8(self, a1, JUNK_S(0));
                        u64 r16 = Fn_SkipLongReadBool761264(a1);
                        u64 r17 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<u64>((void*)r17, 0x10) = 0x0;
                        At<void*>((void*)r17, 0x0) = G_7101788160;
                        At<u32>((void*)r17, 0x8) = 0x1270008;
                        u32 v10 = At<u32>(G_7101851DFC, 0);
                        u32 t18 = (u32)((u32)r16 & 0x1u);
                        u32 t19 = (u32)(v10 + 0x1u);
                        At<u32>(G_7101851DFC, 0) = t19;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        At<u8>((void*)r17, 0x38) = (u8)t18;
                        At<u64>((void*)r17, 0x18) = r12;
                        At<u64>((void*)r17, 0x20) = r13;
                        At<void*>((void*)r17, 0x0) = G_7101792DD8;
                        At<u64>((void*)r17, 0x28) = r14;
                        At<u64>((void*)r17, 0x30) = r15;
                        m32 = r17;
                    }
                    m48 = m32;
                } else {
                    u64 r18 = Fn_7100394954(self, a1, JUNK_S(0));
                    u64 r19 = Fn_71003986D8(self, a1, JUNK_S(0));
                    u64 r20 = Fn_71003986D8(self, a1, JUNK_S(0));
                    u64 r21 = Fn_71003986D8(self, a1, JUNK_S(0));
                    u32 v11 = (u32)At<u8>(a1, 0x29);
                    At<u32>(loc8, 0x10) = 0x0;
                    u32 m42;
                    if (!(v11 == 0)) {
                        u64 v14 = At<u64>(a1, 0x8);
                        At<void*>(a1, 0x8) = (u8*)v14 + 0x4;
                        u64 v15 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v15 + 0x4;
                        goto tail4;
                    }
                    {
                        Fn_CInputStream_Read(a1, (loc8 + 0x10), 0x4, 0x0);
                        u32 v12 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc8, 0x10) = 0x0;
                        if (v12 != 0) {
                            goto tail4;
                        }
                        Fn_CInputStream_Read(a1, (loc8 + 0x10), 0x1, 0x0);
                        u32 v13 = (u32)At<u8>(loc8, 0x10);
                        m42 = v13;
                        goto tail5;
                    }
                    tail4:;
                    {
                        u64 v16 = At<u64>(a1, 0x20);
                        u64 v17 = At<u64>(a1, 0x8);
                        u64 t24 = (u64)((u8*)v16) + v17;
                        u32 v18 = (u32)At<u8>((void*)t24, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v17 + 0x1;
                        u64 v19 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v19 + 0x1;
                        m42 = v18;
                    }
                    tail5:;
                    u32 t25 = (u32)((m42 != 0x0u) ? 1 : 0);
                    u64 r24 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                    At<u64>((void*)r24, 0x10) = 0x0;
                    At<void*>((void*)r24, 0x0) = G_7101788160;
                    At<u32>((void*)r24, 0x8) = 0x1260008;
                    u32 v20 = At<u32>(G_7101851DF4, 0);
                    u32 t26 = (u32)(v20 + 0x1u);
                    At<u32>(G_7101851DF4, 0) = t26;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<u64>((void*)r24, 0x18) = r18;
                    At<u64>((void*)r24, 0x20) = r19;
                    At<u64>((void*)r24, 0x28) = r20;
                    At<u64>((void*)r24, 0x30) = r21;
                    At<void*>((void*)r24, 0x0) = G_7101792C50;
                    At<u8>((void*)r24, 0x38) = (u8)t25;
                    m48 = r24;
                }
                m56 = m48;
            }
            m73 = m56;
        } else {
            if (!(t2 != 0x57494E44u)) {
                u64 r34 = Fn_7100394954(self, a1, JUNK_S(0));
                u64 r35 = Fn_71003986D8(self, a1, JUNK_S(0));
                u64 r36 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                At<u64>((void*)r36, 0x10) = 0x0;
                At<void*>((void*)r36, 0x0) = G_7101788160;
                At<u32>((void*)r36, 0x8) = 0x1220008;
                u32 v26 = At<u32>(G_7101851DD4, 0);
                u32 t36 = (u32)(v26 + 0x1u);
                At<u32>(G_7101851DD4, 0) = t36;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                m199 = r36;
                m202 = G_7101792630;
                m201 = r34;
                m200 = r35;
                goto tail0;
            }
            if (!(t2 != 0x5357524Cu)) {
                u64 r29 = Fn_7100394954(self, a1, JUNK_S(0));
                u64 r30 = Fn_7100394954(self, a1, JUNK_S(0));
                u64 r31 = Fn_71003986D8(self, a1, JUNK_S(0));
                u64 r32 = Fn_71003986D8(self, a1, JUNK_S(0));
                u64 r33 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
                At<u64>((void*)r33, 0x10) = 0x0;
                At<void*>((void*)r33, 0x0) = G_7101788160;
                At<u32>((void*)r33, 0x8) = 0x1290008;
                u32 v25 = At<u32>(G_7101851E0C, 0);
                u32 t31 = (u32)(v25 + 0x1u);
                At<u32>(G_7101851E0C, 0) = t31;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                m79 = r33;
                m84 = G_71017930E8;
                m81 = r29;
                m82 = r30;
                m83 = r31;
                m80 = r32;
                goto tail1;
            }
            if (!(t2 != 0x53574C43u)) {
                u64 r25 = Fn_71003986D8(self, a1, JUNK_S(0));
                if (!(r25 == 0)) {
                    u64 v21 = At<u64>((void*)r25, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x8);
                    ((void (*)(u64))v22)(r25);
                }
                u64 r27 = Fn_71003986D8(self, a1, JUNK_S(0));
                if (!(r27 == 0)) {
                    u64 v23 = At<u64>((void*)r27, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x8);
                    ((void (*)(u64))v24)(r27);
                }
            }
            m73 = 0x0;
        }
        m88 = m73;
        goto tail6;
        tail1:;
        {
            At<void*>((void*)m79, 0x0) = m84;
            At<u64>((void*)m79, 0x18) = m81;
            At<u64>((void*)m79, 0x20) = m82;
            At<u64>((void*)m79, 0x28) = m83;
            At<u64>((void*)m79, 0x30) = m80;
            m88 = m79;
        }
        tail6:;
        m193 = m88;
    } else {
        u64 m182;
        void* m184;
        u64 m188;
        u64 m176;
        if ((s32)t2 <= (s32)0x454D504Bu) {
            u64 m140;
            u64 m141;
            u64 m142;
            u64 m143;
            void* m144;
            u64 m152;
            u64 m135;
            if ((s32)t2 <= (s32)0x434E5353u) {
                u64 m101;
                if (t2 != 0x424E4345u) {
                    if (t2 == 0x424F5856u) {
                        u64 r37 = Fn_7100394954(self, a1, JUNK_S(0));
                        u64 r38 = Fn_7100394954(self, a1, JUNK_S(0));
                        u64 r39 = Fn_71007603B8(self, a1, JUNK_S(0));
                        u64 r40 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                        At<u64>((void*)r40, 0x10) = 0x0;
                        At<void*>((void*)r40, 0x0) = G_7101788160;
                        At<u32>((void*)r40, 0x8) = 0x12E0008;
                        u32 v27 = At<u32>(G_7101851E34, 0);
                        u32 t41 = (u32)(v27 + 0x1u);
                        At<u32>(G_7101851E34, 0) = t41;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        m140 = r40;
                        m141 = r39;
                        m142 = r37;
                        m143 = r38;
                        m144 = G_7101793580;
                        goto tail8;
                    }
                    if (!(t2 != 0x4348414Eu)) {
                        u64 r41 = Fn_71007603B8(self, a1, JUNK_S(0));
                        u64 r42 = Fn_71007603B8(self, a1, JUNK_S(0));
                        u64 r43 = Fn_710042C1F4(self, a1);
                        u64 r44 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                        At<u64>((void*)r44, 0x10) = 0x0;
                        At<void*>((void*)r44, 0x0) = G_7101788160;
                        At<u32>((void*)r44, 0x8) = 0x1240008;
                        u32 v28 = At<u32>(G_7101851DE4, 0);
                        u32 t46 = (u32)(v28 + 0x1u);
                        At<u32>(G_7101851DE4, 0) = t46;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        m140 = r44;
                        m141 = r43;
                        m142 = r41;
                        m143 = r42;
                        m144 = G_7101792940;
                        goto tail8;
                    }
                    m101 = 0x0;
                } else {
                    u64 r45 = Fn_7100394954(self, a1, JUNK_S(0));
                    At<u64>(loc8, 0x20) = r45;
                    u64 v29 = At<u64>(G_71013BFA88, 0);
                    u32 v30 = At<u32>(G_71013BFA88, 0x8);
                    At<u64>(loc8, 0x10) = v29;
                    At<u32>(loc8, 0x18) = v30;
                    u64 r46 = Fn_7100394954(self, a1, JUNK_S(0));
                    At<u64>(loc8, 0x8) = r46;
                    f32 r47 = Fn_7100761380((loc8 + 0x8), (loc8 + 0x10));
                    u64 r48 = Fn_71003986D8(self, a1, r47);
                    At<u64>(loc8, 0x8) = r48;
                    u64 r49 = Fn_71003986D8(self, a1, JUNK_S(0));
                    At<u64>(loc8, 0x0) = r49;
                    u64 r50 = Fn_SkipLongReadBool761264(a1);
                    u64 r51 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                    u32 t51 = (u32)((u32)r50 & 0x1u);
                    Fn_Init761308(r51, (loc8 + 0x20), (loc8 + 0x10), (loc8 + 0x8), (loc8 + 0x0), (u64)t51);
                    m101 = r51;
                }
                m135 = m101;
            } else {
                if (!(t2 != 0x43524C4Eu)) {
                    u64 r67 = Fn_7100394954(self, a1, JUNK_S(0));
                    u32 v48 = (u32)At<u8>(a1, 0x29);
                    At<u8>(loc8, 0x10) = 0x0;
                    u32 m126;
                    if (v48 == 0) {
                        Fn_CInputStream_Read(a1, (loc8 + 0x10), 0x1, 0x0);
                        u32 v49 = (u32)At<u8>(loc8, 0x10);
                        m126 = v49;
                    } else {
                        u64 v50 = At<u64>(a1, 0x20);
                        u64 v51 = At<u64>(a1, 0x8);
                        u64 t62 = (u64)((u8*)v50) + v51;
                        u32 v52 = (u32)At<u8>((void*)t62, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v51 + 0x1;
                        u64 v53 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v53 + 0x1;
                        m126 = v52;
                    }
                    u64 r69 = Fn_71003986D8(self, a1, JUNK_S(0));
                    u64 r70 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                    At<u64>((void*)r70, 0x10) = 0x0;
                    At<void*>((void*)r70, 0x0) = G_7101788160;
                    At<u32>((void*)r70, 0x8) = 0x12F0008;
                    u32 v54 = At<u32>(G_7101851E3C, 0);
                    u32 t63 = (u32)(v54 + 0x1u);
                    At<u32>(G_7101851E3C, 0) = t63;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    At<u8>((void*)r70, 0x28) = (u8)m126;
                    At<u64>((void*)r70, 0x18) = r67;
                    At<u64>((void*)r70, 0x20) = r69;
                    m182 = r70;
                    m184 = G_7101793708;
                    goto tail7;
                }
                u64 m122;
                if (t2 != 0x434E5354u) {
                    m122 = 0x0;
                } else {
                    u64 r53 = Fn_71003986D8(self, a1, JUNK_S(0));
                    u64 r54 = Fn_71003986D8(self, a1, JUNK_S(0));
                    u64 r55 = Fn_71003986D8(self, a1, JUNK_S(0));
                    u64 m115;
                    if (r53 == 0) {
                        goto tail10;
                    }
                    {
                        if (r54 == 0) {
                            goto tail10;
                        }
                        if (r55 == 0) {
                            goto tail10;
                        }
                        u64 r56 = Fn_710076119C(r53, 0x0);
                        if ((((u32)r56 >> 0) & 1) == 0) {
                            goto tail10;
                        }
                        u64 r57 = Fn_710076119C(r54, 0x0);
                        if (!((((u32)r57 >> 0) & 1) != 0)) {
                            goto tail10;
                        }
                        u64 r58 = Fn_710076119C(r55, 0x0);
                        if ((((u32)r58 >> 0) & 1) == 0) {
                            goto tail10;
                        }
                        u64 v31 = At<u64>((void*)r53, 0x0);
                        u64 v32 = At<u64>((void*)v31, 0x78);
                        u64 r59 = ((u64 (*)(u64, void*))v32)(r53, (loc8 + 0x10));
                        if ((((u32)r59 >> 0) & 1) == 0) {
                            goto tail10;
                        }
                        u64 v33 = At<u64>((void*)r54, 0x0);
                        u64 v34 = At<u64>((void*)v33, 0x78);
                        u64 r60 = ((u64 (*)(u64, void*))v34)(r54, (loc8 + 0x20));
                        if ((((u32)r60 >> 0) & 1) == 0) {
                            goto tail10;
                        }
                        u64 v35 = At<u64>((void*)r55, 0x0);
                        u64 v36 = At<u64>((void*)v35, 0x78);
                        u64 r61 = ((u64 (*)(u64, void*))v36)(r55, (loc8 + 0x8));
                        if ((((u32)r61 >> 0) & 1) == 0) {
                            goto tail10;
                        }
                        u64 r62 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                        f32 v37 = At<f32>(loc8, 0x10);
                        f32 v38 = At<f32>(loc8, 0x20);
                        At<u64>((void*)r62, 0x10) = 0x0;
                        f32 v39 = At<f32>(loc8, 0x8);
                        At<void*>((void*)r62, 0x0) = G_7101788160;
                        At<u32>((void*)r62, 0x8) = 0x11F0008;
                        u32 v40 = At<u32>(G_7101851DBC, 0);
                        u32 t52 = (u32)(v40 + 0x1u);
                        At<u32>(G_7101851DBC, 0) = t52;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        At<f32>((void*)r62, 0x18) = v37;
                        At<f32>((void*)r62, 0x1C) = v38;
                        At<void*>((void*)r62, 0x0) = G_7101792320;
                        At<f32>((void*)r62, 0x20) = v39;
                        u64 v41 = At<u64>((void*)r53, 0x0);
                        u64 v42 = At<u64>((void*)v41, 0x8);
                        ((void (*)(u64, f32, f32, f32))v42)(r53, v37, v38, v39);
                        u64 v43 = At<u64>((void*)r54, 0x0);
                        u64 v44 = At<u64>((void*)v43, 0x8);
                        ((void (*)(u64))v44)(r54);
                        u64 v45 = At<u64>((void*)r55, 0x0);
                        u64 v46 = At<u64>((void*)v45, 0x8);
                        ((void (*)(u64))v46)(r55);
                        m115 = r62;
                        goto tail18;
                    }
                    tail10:;
                    {
                        u64 r66 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                        At<u64>((void*)r66, 0x10) = 0x0;
                        At<void*>((void*)r66, 0x0) = G_7101788160;
                        At<u32>((void*)r66, 0x8) = 0x1200008;
                        u32 v47 = At<u32>(G_7101851DBC, 0x8);
                        u32 t57 = (u32)(v47 + 0x1u);
                        At<u32>(G_7101851DBC, 0x8) = t57;
                        __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                        m140 = r66;
                        m141 = r55;
                        m142 = r53;
                        m143 = r54;
                        m144 = G_7101792198;
                        goto tail8;
                    }
                    tail18:;
                    m122 = m115;
                }
                m135 = m122;
            }
            m152 = m135;
            goto tail19;
            tail8:;
            {
                At<u64>((void*)m140, 0x28) = m141;
                At<u64>((void*)m140, 0x18) = m142;
                At<u64>((void*)m140, 0x20) = m143;
                m182 = m140;
                m184 = m144;
                goto tail7;
            }
            tail19:;
            m176 = m152;
        } else {
            if (!(t2 != 0x47524156u)) {
                u64 r81 = Fn_7100394954(self, a1, JUNK_S(0));
                u64 r82 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                At<u64>((void*)r82, 0x10) = 0x0;
                At<void*>((void*)r82, 0x0) = G_7101788160;
                At<u32>((void*)r82, 0x8) = 0x1210008;
                u32 v66 = G_7101851DCC;
                u32 t80 = (u32)(v66 + 0x1u);
                G_7101851DCC = t80;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>((void*)r82, 0x18) = r81;
                m182 = r82;
                m184 = G_71017924A8;
                goto tail7;
            }
            u64 m167;
            if (t2 != 0x454D504Cu) {
                if (!(t2 != 0x4558504Cu)) {
                    u64 r71 = Fn_71003986D8(self, a1, JUNK_S(0));
                    u64 r72 = Fn_71003986D8(self, a1, JUNK_S(0));
                    u64 r73 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
                    At<u64>((void*)r73, 0x10) = 0x0;
                    At<void*>((void*)r73, 0x0) = G_7101788160;
                    At<u32>((void*)r73, 0x8) = 0x1230008;
                    u32 v55 = At<u32>(G_7101851DDC, 0);
                    u32 t68 = (u32)(v55 + 0x1u);
                    At<u32>(G_7101851DDC, 0) = t68;
                    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                    m199 = r73;
                    m202 = G_71017927B8;
                    m201 = r71;
                    m200 = r72;
                    goto tail0;
                }
                m167 = 0x0;
            } else {
                u64 r74 = Fn_7100394954(self, a1, JUNK_S(0));
                u64 r75 = Fn_71003986D8(self, a1, JUNK_S(0));
                u64 r76 = Fn_71003986D8(self, a1, JUNK_S(0));
                u64 r77 = Fn_71003986D8(self, a1, JUNK_S(0));
                u32 v56 = (u32)At<u8>(a1, 0x29);
                At<u32>(loc8, 0x10) = 0x0;
                u32 m161;
                if (!(v56 == 0)) {
                    u64 v59 = At<u64>(a1, 0x8);
                    At<void*>(a1, 0x8) = (u8*)v59 + 0x4;
                    u64 v60 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v60 + 0x4;
                    goto tail20;
                }
                {
                    Fn_CInputStream_Read(a1, (loc8 + 0x10), 0x4, 0x0);
                    u32 v57 = (u32)At<u8>(a1, 0x29);
                    At<u8>(loc8, 0x10) = 0x0;
                    if (v57 != 0) {
                        goto tail20;
                    }
                    Fn_CInputStream_Read(a1, (loc8 + 0x10), 0x1, 0x0);
                    u32 v58 = (u32)At<u8>(loc8, 0x10);
                    m161 = v58;
                    goto tail21;
                }
                tail20:;
                {
                    u64 v61 = At<u64>(a1, 0x20);
                    u64 v62 = At<u64>(a1, 0x8);
                    u64 t73 = (u64)((u8*)v61) + v62;
                    u32 v63 = (u32)At<u8>((void*)t73, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v62 + 0x1;
                    u64 v64 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v64 + 0x1;
                    m161 = v63;
                }
                tail21:;
                u32 t74 = (u32)((m161 != 0x0u) ? 1 : 0);
                u64 r80 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                At<u64>((void*)r80, 0x10) = 0x0;
                At<void*>((void*)r80, 0x0) = G_7101788160;
                At<u32>((void*)r80, 0x8) = 0x1280008;
                u32 v65 = At<u32>(G_7101851E04, 0);
                u32 t75 = (u32)(v65 + 0x1u);
                At<u32>(G_7101851E04, 0) = t75;
                __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>((void*)r80, 0x18) = r74;
                At<u64>((void*)r80, 0x20) = r75;
                At<u64>((void*)r80, 0x28) = r76;
                At<u64>((void*)r80, 0x30) = r77;
                At<void*>((void*)r80, 0x0) = G_7101792F60;
                At<u8>((void*)r80, 0x38) = (u8)t74;
                m167 = r80;
            }
            m176 = m167;
        }
        m188 = m176;
        goto tail22;
        tail7:;
        {
            At<void*>((void*)m182, 0x0) = m184;
            m188 = m182;
        }
        tail22:;
        m193 = m188;
    }
    m206 = m193;
    goto tail23;
    tail0:;
    {
        At<void*>((void*)m199, 0x0) = m202;
        At<u64>((void*)m199, 0x18) = m201;
        At<u64>((void*)m199, 0x20) = m200;
        m206 = m199;
    }
    tail23:;
    return m206;
}
