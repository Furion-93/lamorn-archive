// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_7100479498[] __asm__("g_7100479498");
extern u8 G_7100F6418C[] __asm__("g_7100F6418C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017CB318[] __asm__("g_71017CB318");
extern u8 G_71017CB370[] __asm__("g_71017CB370");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_710068AD1C(void*, u64) __asm__("Fn_710068AD1C");
u64 Fn_710068B0D0(u64) __asm__("Fn_710068B0D0");
Pair2 Fn_710068B180(u64, u64) __asm__("Fn_710068B180");
u64 Fn_710068B250(u64, u64) __asm__("Fn_710068B250");
Pair2 Fn_ReserveHeapSharedInline81C730(void*, u64) __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj68A58C {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    void* mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x8];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u8 mPad120[0x90];
    u8 mUnk1B0;  // 0x1B0
    u8 mPad1B1[0x7];
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u8 mPad1DC[0x4];
    u32 mUnk1E0;  // 0x1E0
    u8 mUnk1E4;  // 0x1E4
    u8 mPad1E5[0x3];
    u32 mUnk1E8;  // 0x1E8
    u8 mPad1EC[0x194];
    u64 mUnk380;  // 0x380
    u64 mUnk388;  // 0x388
    void* mUnk390;  // 0x390
    u32 mUnk398;  // 0x398
    u8 mUnk39C;  // 0x39C
    u8 mPad39D[0x3];
    u32 mUnk3A0;  // 0x3A0
    u8 mPad3A4[0x194];
    u64 mUnk538;  // 0x538
    u64 mUnk540;  // 0x540
    void* mUnk548;  // 0x548
    u32 mUnk550;  // 0x550
    u8 mPad554[0x34];
    void* mUnk588;  // 0x588
    void* mUnk590;  // 0x590
    u64 mUnk598;  // 0x598
    u64 mUnk5A0;  // 0x5A0
    u64 mUnk5A8;  // 0x5A8
    u32 mUnk5B0;  // 0x5B0
    u8 mUnk5B4;  // 0x5B4
    u8 mPad5B5[0x3];
    u64 mUnk5B8;  // 0x5B8
    u64 mUnk5C0;  // 0x5C0
    u8 mPad5C8[0xB];
    u8 mUnk5D3;  // 0x5D3
};

void Fn_710068A58C(Obj68A58C* self, u8* a1) __asm__("Fn_710068A58C");

// 0x710068A58C
void Fn_710068A58C(Obj68A58C* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    self->mUnk00 = G_71017BDA60;
    u32 v0 = (u32)At<u8>(a1, 0x40);
    self->mUnk08 = (u8)v0;
    u64 v1 = At<u64>(a1, 0x48);
    self->mUnk10 = v1;
    At<u8>(a1, 0x40) = 0x0;
    u32 v2 = (u32)self->mUnk1C;
    u32 v3 = At<u32>(a1, 0x18);
    u32 t0 = (u32)(v2 & 0xF8u);
    self->mUnk18 = v3;
    self->mUnk1C = (u8)t0;
    u32 v4 = (u32)At<u8>(a1, 0x3C);
    self->mUnk20 = 0x0;
    u32 t1 = (u32)(0xD0u | (v4 << 3));
    self->mUnk1C = (u8)t1;
    u32 v5 = (u32)At<u8>(a1, 0x50);
    self->mUnk28 = (u8)v5;
    u64 v6 = At<u64>(a1, 0x58);
    self->mUnk30 = v6;
    At<u8>(a1, 0x50) = 0x0;
    At<u64>(self, 0xF0) = 0x0;
    self->mUnk00 = G_71017CB370;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    u64 v7 = self->mUnk30;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk108 = 0x0;
    self->mUnk70 = G_7100F6418C;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = self;
    self->mUnkB0 = G_7100479498;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkE8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkF8 = 0x0;
    At<u64>(self, 0x100) = 0x0;
    u64 v8 = At<u64>((void*)v7, 0x28);
    u64 v9 = At<u64>(G_7101822E08, 0);
    u64 m16;
    u64 m36;
    if (!(v8 != 0)) {
        At<u8>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        m16 = (u64)((u64)v7 + 0x28);
        goto tail0;
    }
    {
        u64 v10 = At<u64>((void*)v8, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x28);
        new ((frame + 0x10)) Result(((Result (*)(u64, void*))v11)(v8, (u8*)v7 + 0x28));
        u32 v12 = (u32)At<u8>(frame, 0x10);
        u64 m3;
        if (v12 == 0) {
            m16 = 0x0;
            goto tail0;
        }
        {
            u64 v13 = At<u64>(frame, 0x18);
            At<u8>(frame, 0x10) = 0x0;
            self->mUnk110 = v13;
            self->mUnk118 = 0x0;
            if (v13 == 0) {
                goto tail1;
            }
            Pair2 p1 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            At<u64>((void*)r1, 0x10) = v13;
            At<u32>((void*)r1, 0x8) = 0x1;
            At<void*>((void*)r1, 0x0) = G_71017CB318;
            self->mUnk118 = r1;
            m3 = y1;
            goto tail2;
        }
        tail1:;
        {
            self->mUnk118 = v9;
            __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m3 = 0x0;
        }
        tail2:;
        m36 = m3;
        goto tail3;
    }
    tail0:;
    {
        self->mUnk110 = 0x0;
        self->mUnk118 = 0x0;
        self->mUnk118 = v9;
        __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m36 = m16;
    }
    tail3:;
    u32 v14 = (u32)At<u8>(frame, 0x10);
    if (v14 != 0) {
        u64 v15 = At<u64>(frame, 0x18);  // cold
        if (!(v15 == 0)) {  // cold
            u64 v16 = At<u64>((void*)v15, 0x0);  // cold
            u64 v17 = At<u64>((void*)v16, 0x8);  // cold
            ((void (*)(u64, u64))v17)(v15, m36);  // cold
        }
    }
    self->mUnk1B0 = 0x0;
    At<void*>(frame, 0x8) = (u8*)self + 0x100;
    self->mUnk1B8 = 0x0;
    Fn_memset((u8*)self + 0x120, 0x0, 0x68);
    self->mUnk1C0 = v9;
    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk1C8 = 0x0;
    self->mUnk1D0 = v9;
    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(self, 0x5C8) = 0x0;
    self->mUnk390 = (u8*)self + 0x1F0;
    self->mUnk1D8 = 0x0;
    self->mUnk548 = (u8*)self + 0x3A8;
    self->mUnk1E0 = 0x0;
    self->mUnk550 = 0x0;
    self->mUnk588 = (u8*)self + 0x554;
    self->mUnk590 = (u8*)self + 0x554;
    self->mUnk1E4 = 0x0;
    self->mUnk1E8 = 0x0;
    self->mUnk5B8 = 0x7F7FFFFF7F7FFFFF;
    self->mUnk5C0 = 0x7F7FFFFF7F7FFFFF;
    At<u32>(self, 0x5CF) = 0x0;
    u64 v18 = self->mUnk30;
    self->mUnk380 = 0x0;
    self->mUnk388 = 0x0;
    self->mUnk398 = 0x0;
    self->mUnk39C = 0x0;
    self->mUnk3A0 = 0x0;
    self->mUnk538 = 0x0;
    self->mUnk540 = 0x0;
    self->mUnk598 = 0x0;
    self->mUnk5A8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk5A0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk5B0 = 0x0;
    self->mUnk5B4 = 0x0;
    self->mUnk5D3 = 0x1;
    u32 v19 = At<u32>((void*)v18, 0x18);
    u32 m93;
    if (v19 == 0) {
        m93 = 0x0;  // warm 1
    } else {
        u64 v20 = At<u64>((void*)v18, 0x20);
        u64 t18 = (u64)(s32)v19;
        u64 t19 = (u64)(t18 + (t18 << 2));
        u64 t20 = (u64)(t19 << 4);
        u32 m89;
        u64 l0 = (u64)((u64)v20 + 0x28);
        u64 l1 = 0x0;
        u64 l2 = t20;
        for (;;) {
            u32 v21 = At<u32>((void*)l0, 0x0);
            u64 t21 = (u64)(l2 - 0x50ull);
            u32 t22 = (u32)(v21 + (u32)l1);
            if (l2 != 0x50ull) {
                u64 nl0 = (u64)((u64)l0 + 0x50);
                u64 nl1 = (u64)t22;
                u64 nl2 = t21;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m89 = t22;
                break;
            }
        }
        m93 = m89;
    }
    u64 v22 = (u64)(s32)At<u32>(self, 0xF4);
    u32 m173;
    u64 m174;
    if (v22 < (u64)(u32)m93) {
        u64 t23 = (u64)((u64)m93 << 4);  // warm 2
        u64 r4 = Fn__ZnamPKcPv(t23, G_71013B3A56, 0x0);  // warm 2
        u64 v23 = self->mUnkF8;  // warm 2
        u64 v24 = (u64)(s32)At<u32>(self, 0xF0);  // warm 2
        u64 m138;  // warm 2
        if ((u32)v24 != 0) {  // warm 2
            u64 t24 = (u64)(v23 + (v24 << 4));  // warm 2
            u64 l3 = v23;  // warm 2
            u64 l4 = r4;  // warm 2
            for (;;) {  // warm 2
                u64 v25 = At<u64>((void*)l3, 0x0);  // warm 2
                At<u64>((void*)l4, 0x0) = v25;  // warm 2
                u64 v26 = At<u64>((void*)l3, 0x8);  // warm 2
                At<u64>((void*)l4, 0x8) = v26;  // warm 2
                At<u64>((void*)l3, 0x0) = 0x0;  // warm 2
                At<u64>((void*)l3, 0x8) = v9;  // warm 2
                __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 2
                if ((u64)((u64)l3 + 0x10) != t24) {  // warm 2
                    u64 nl3 = (u64)((u64)l3 + 0x10);  // warm 2
                    u64 nl4 = (u64)((u64)l4 + 0x10);  // warm 2
                    l3 = nl3;  // warm 2
                    l4 = nl4;  // warm 2
                    continue;
                } else {
                    break;
                }
            }
            u64 v27 = self->mUnkF8;  // warm 3
            u64 v28 = (u64)(s32)At<u32>(self, 0xF0);  // warm 3
            u64 m126;  // warm 3
            if ((u32)v28 == 0) {  // warm 3
                m126 = v27;  // warm 3
            } else {
                u64 t29 = (u64)(v27 + (v28 << 4));  // warm 4
                u64 l5 = v27;  // warm 4
                for (;;) {  // warm 4
                    u64 v29 = At<u64>((void*)l5, 0x8);  // warm 4
                    u32 m100;  // warm 4
                    u32 t31 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 4
                    m100 = t31;  // warm 4
                    if ((s32)m100 <= (s32)0x0u) {  // warm 4
                        u64 v30 = At<u64>((void*)l5, 0x8);  // warm 4
                        u64 v31 = At<u64>((void*)v30, 0x0);  // warm 4
                        u64 v32 = At<u64>((void*)v31, 0x8);  // warm 4
                        ((void (*)(u64))v32)(v30);  // warm 4
                    }
                    if ((u64)((u64)l5 + 0x10) != t29) {  // warm 5
                        l5 = (u64)((u64)l5 + 0x10);  // warm 5
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v33 = self->mUnkF8;  // warm 6
                m126 = v33;  // warm 6
            }
            m138 = m126;  // warm 7
        } else {
            m138 = v23;  // warm 8
        }
        if (m138 != 0) {  // warm 9
            u64 v34 = At<u64>(G_710182C348, 0x10);  // warm 9
            u64 v35 = At<u64>(G_710182C348, 0);  // warm 9
            u64 t34 = (u64)(m138 - v35);  // warm 9
            u64 t35 = (u64)(t34 >> 17);  // warm 9
            u64 t36 = (u64)(t35 & 0x7FFFFFFFFFF8ull);  // warm 9
            u64 t37 = (u64)((u8*)v34) + t36;  // warm 9
            u64 v36 = At<u64>((void*)t37, 0x0);  // warm 9
            u64 v37 = At<u64>(G_710182C368, 0);  // warm 9
            u64 t38 = (u64)((v36 == 0x0ull) ? v37 : v36);  // warm 9
            if (!(t38 == 0)) {  // warm 9
                u64 v38 = At<u64>((void*)t38, 0x0);  // warm 9
                u64 v39 = At<u64>((void*)v38, 0x30);  // warm 9
                ((void (*)(u64, u64))v39)(t38, m138);  // warm 9
            }
        }
        u64 v40 = self->mUnk30;  // warm 10
        self->mUnkF8 = r4;  // warm 10
        At<u32>(self, 0xF4) = m93;  // warm 10
        u32 v41 = At<u32>((void*)v40, 0x18);  // warm 10
        m173 = v41;  // warm 10
        m174 = v40;  // warm 10
    } else {
        m173 = v19;
        m174 = v18;
    }
    u32 v42 = At<u32>(self, 0x104);
    u32 m237;
    u64 m238;
    if (v42 >= m173) {
        m237 = m173;
        m238 = m174;
    } else {
        u64 t39 = (u64)((u64)(s64)(s32)m173 * (u64)(s64)(s32)0x30u);
        u64 r7 = Fn__ZnamPKcPv(t39, G_71013B3A56, 0x0);
        u64 v43 = self->mUnk108;
        u64 v44 = (u64)(s32)At<u32>(self, 0x100);
        u64 m206;
        if ((u32)v44 != 0) {
            u64 t40 = (u64)(v44 + (v44 << 1));  // warm 11
            u64 t41 = (u64)(t40 << 4);  // warm 11
            u64 m180;  // warm 11
            u8* l7 = (u8*)(v43);  // warm 11
            u64 l8 = r7;  // warm 11
            u8* e6 = (u8*)((u64)(l7 + (t41)));
            for (;;) {  // warm 11
                u64 r8 = Fn_710068B250(l8, (u64)l7);  // warm 11
                u8* nl7 = l7 + 0x30;
                if (nl7 != e6) {  // warm 11
                    u64 nl8 = (u64)((u64)l8 + 0x30);  // warm 11
                    l7 = nl7;  // warm 11
                    l8 = nl8;  // warm 11
                    continue;
                } else {
                    m180 = r8;  // warm 12
                    break;
                }
            }
            u64 v45 = self->mUnk108;  // warm 13
            u64 v46 = (u64)(s32)At<u32>(self, 0x100);  // warm 13
            u64 m197;  // warm 13
            if ((u32)v46 == 0) {  // warm 13
                m197 = v45;  // warm 13
            } else {
                u64 t43 = (u64)(v46 + (v46 << 1));  // warm 14
                u64 t44 = (u64)(t43 << 4);  // warm 14
                u64 l9 = m180;  // warm 14
                u8* l11 = (u8*)(v45);  // warm 14
                u8* e10 = (u8*)((u64)(l11 + (t44)));
                for (;;) {  // warm 14
                    u64 r9 = Fn_710068B0D0((u64)l11);  // warm 14
                    u8* nl11 = l11 + 0x30;
                    if (nl11 != e10) {  // warm 14
                        u64 nl9 = r9;  // warm 14
                        l9 = nl9;  // warm 14
                        l11 = nl11;  // warm 14
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v47 = self->mUnk108;  // warm 15
                m197 = v47;  // warm 15
            }
            m206 = m197;  // warm 16
        } else {
            m206 = v43;
        }
        if (m206 != 0) {
            u64 v48 = At<u64>(G_710182C348, 0x10);  // warm 17
            u64 v49 = At<u64>(G_710182C348, 0);  // warm 17
            u64 t46 = (u64)(m206 - v49);  // warm 17
            u64 t47 = (u64)(t46 >> 17);  // warm 17
            u64 t48 = (u64)(t47 & 0x7FFFFFFFFFF8ull);  // warm 17
            u64 t49 = (u64)((u8*)v48) + t48;  // warm 17
            u64 v50 = At<u64>((void*)t49, 0x0);  // warm 17
            u64 v51 = At<u64>(G_710182C368, 0);  // warm 17
            u64 t50 = (u64)((v50 == 0x0ull) ? v51 : v50);  // warm 17
            if (!(t50 == 0)) {  // warm 17
                u64 v52 = At<u64>((void*)t50, 0x0);  // warm 17
                u64 v53 = At<u64>((void*)v52, 0x30);  // warm 17
                ((void (*)(u64, u64))v53)(t50, m206);  // warm 17
            }
        }
        u64 v54 = self->mUnk30;
        self->mUnk108 = r7;
        At<u32>(self, 0x104) = m173;
        u32 v55 = At<u32>((void*)v54, 0x18);
        m237 = v55;
        m238 = v54;
    }
    if (!(m237 == 0)) {
        u64 v56 = At<u64>((void*)m238, 0x20);
        u64 t51 = (u64)(v56 + (u64)(s64)(s32)m237 * (u64)(s64)(s32)0x50u);
        u64 l12 = v56;
        for (;;) {
            Pair2 p11 = Fn_710068AD1C((frame + 0x10), l12);
            u64 r11 = p11.x;
            u64 y11 = p11.y;
            u32 v57 = At<u32>(self, 0x100);
            u32 v58 = At<u32>(self, 0x104);
            u32 m246;
            u64 m244;
            u64 m245;
            if ((s32)v57 >= (s32)v58) {
                u64 v59 = At<u64>(frame, 0x8);  // warm 18
                u32 t52 = (u32)(v58 << 1);  // warm 18
                u32 t53 = (u32)((v58 == 0x0u) ? 0x4u : t52);  // warm 18
                u64 t54 = (u64)(s32)t53;  // warm 18
                Pair2 p12 = Fn_710068B180(v59, t54);  // warm 18
                u64 r12 = p12.x;  // warm 18
                u64 y12 = p12.y;  // warm 18
                u32 v60 = At<u32>((void*)v59, 0x0);  // warm 18
                m246 = v60;  // warm 18
                m244 = r12;  // warm 18
                m245 = y12;  // warm 18
            } else {
                m246 = v57;
                m244 = r11;
                m245 = y11;
            }
            u64 v61 = self->mUnk108;
            u32 t55 = (u32)(m246 + 0x1u);
            At<u32>(self, 0x100) = t55;
            u64 v62 = At<u64>(frame, 0x10);
            u64 t56 = (u64)(v61 + (u64)(s64)(s32)m246 * (u64)(s64)(s32)0x30u);
            At<u64>((void*)t56, 0x0) = v62;
            u32 v63 = At<u32>(frame, 0x18);
            At<u32>((void*)t56, 0x8) = v63;
            u64 v64 = (u64)(s32)At<u32>(frame, 0x1C);
            At<u64>((void*)t56, 0x10) = 0x0;
            At<u32>((void*)t56, 0xC) = (u32)v64;
            u32 v65 = At<u32>(frame, 0x18);
            u64 m274;
            u64 m275;
            if (!(v65 == 0)) {
                goto tail4;
            }
            {
                u32 v66 = At<u32>(frame, 0x1C);
                if (!(v66 == 0)) {
                    goto tail4;
                }
                m274 = m244;
                m275 = m245;
                goto tail5;
            }
            tail4:;
            {
                u64 m253;
                u32 m256;
                u64 m254;
                if ((u32)v64 == 0) {
                    m253 = 0x0;  // warm 19
                    m256 = v63;  // warm 19
                    m254 = m245;  // warm 19
                } else {
                    u64 t57 = (u64)(v64 << 4);
                    Pair2 p13 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t57, G_71013B3A56, 0x0);
                    u64 r13 = p13.x;
                    u64 y13 = p13.y;
                    u32 v67 = At<u32>((void*)t56, 0x8);
                    m253 = r13;
                    m256 = v67;
                    m254 = y13;
                }
                At<u64>((void*)t56, 0x10) = m253;
                u64 m264;
                if (m256 == 0) {
                    m264 = m253;
                } else {
                    u64 v68 = At<u64>(frame, 0x20);
                    u64 t58 = (u64)(s32)m256;
                    u8* l13 = (u8*)(m253);
                    u64 l15 = v68;
                    u8* e14 = (u8*)((u64)(l13 + (t58) * 0x10));
                    for (;;) {
                        u64 v69 = At<u64>((void*)l15, 0x0);
                        At<u64>(l13, 0x0) = v69;
                        u64 v70 = At<u64>((void*)l15, 0x8);
                        At<u64>(l13, 0x8) = v70;
                        __atomic_add_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u8* nl13 = l13 + 0x10;
                        if (nl13 != e14) {
                            u64 nl15 = (u64)((u64)l15 + 0x10);
                            l13 = nl13;
                            l15 = nl15;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m264 = (u64)(l13 + 0x10);
                }
                m274 = m264;
                m275 = m254;
            }
            tail5:;
            u64 t64 = (u64)(s32)m246;
            u64 v71 = At<u64>(frame, 0x28);
            u64 t65 = (u64)(v61 + (u64)(s64)(s32)(u32)t64 * (u64)(s64)(s32)0x30u);
            At<u64>((void*)t65, 0x18) = v71;
            u64 v72 = At<u64>(frame, 0x30);
            At<u64>((void*)t65, 0x20) = v72;
            __atomic_add_fetch((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v73 = (u32)At<u8>(frame, 0x38);
            u64 t70 = (u64)(v61 + (u64)(s64)(s32)(u32)t64 * (u64)(s64)(s32)0x30u);
            At<u8>((void*)t70, 0x28) = (u8)v73;
            u64 v74 = At<u64>(frame, 0x30);
            u32 m284;
            u32 t72 = __atomic_sub_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m284 = t72;
            u64 m289;
            u64 m290;
            if ((s32)m284 <= (s32)0x0u) {
                u64 v75 = At<u64>(frame, 0x30);
                u64 v76 = At<u64>((void*)v75, 0x0);
                u64 v77 = At<u64>((void*)v76, 0x8);
                Pair2 p14 = ((Pair2 (*)(u64))v77)(v75);
                u64 r14 = p14.x;
                u64 y14 = p14.y;
                m289 = r14;
                m290 = y14;
            } else {
                m289 = m274;
                m290 = m275;
            }
            u64 v78 = At<u64>(frame, 0x20);
            u64 v79 = (u64)(s32)At<u32>(frame, 0x18);
            u64 m326;
            u64 m320;
            u64 m321;
            if ((u32)v79 == 0) {
                m326 = v78;
                m320 = m289;
                m321 = m290;
            } else {
                u64 t75 = (u64)(v78 + (v79 << 4));
                u64 m311;
                u64 m312;
                u64 l16 = m289;
                u64 l17 = m290;
                u64 l18 = v78;
                for (;;) {
                    u64 v80 = At<u64>((void*)l18, 0x8);
                    u32 m297;
                    u32 t77 = __atomic_sub_fetch((u32*)((u8*)v80 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m297 = t77;
                    u64 m302;
                    u64 m303;
                    if ((s32)m297 <= (s32)0x0u) {
                        u64 v81 = At<u64>((void*)l18, 0x8);  // warm 20
                        u64 v82 = At<u64>((void*)v81, 0x0);  // warm 20
                        u64 v83 = At<u64>((void*)v82, 0x8);  // warm 20
                        Pair2 p15 = ((Pair2 (*)(u64))v83)(v81);  // warm 20
                        u64 r15 = p15.x;  // warm 20
                        u64 y15 = p15.y;  // warm 20
                        m302 = r15;  // warm 20
                        m303 = y15;  // warm 20
                    } else {
                        m302 = l16;
                        m303 = l17;
                    }
                    if ((u64)((u64)l18 + 0x10) != t75) {
                        u64 nl16 = m302;
                        u64 nl17 = m303;
                        u64 nl18 = (u64)((u64)l18 + 0x10);
                        l16 = nl16;
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    } else {
                        m311 = m302;
                        m312 = m303;
                        break;
                    }
                }
                u64 v84 = At<u64>(frame, 0x20);
                m326 = v84;
                m320 = m311;
                m321 = m312;
            }
            u64 m344;
            u64 m345;
            if (m326 != 0) {
                u64 v85 = At<u64>(G_710182C348, 0x10);
                u64 v86 = At<u64>(G_710182C348, 0);
                u64 t80 = (u64)(m326 - v86);
                u64 t81 = (u64)(t80 >> 17);
                u64 t82 = (u64)(t81 & 0x7FFFFFFFFFF8ull);
                u64 t83 = (u64)((u8*)v85) + t82;
                u64 v87 = At<u64>((void*)t83, 0x0);
                u64 v88 = At<u64>(G_710182C368, 0);
                u64 t84 = (u64)((v87 == 0x0ull) ? v88 : v87);
                u64 m333;
                u64 m334;
                if (t84 == 0) {
                    m333 = t84;
                    m334 = m321;
                } else {
                    u64 v89 = At<u64>((void*)t84, 0x0);
                    u64 v90 = At<u64>((void*)v89, 0x30);
                    Pair2 p16 = ((Pair2 (*)(u64, u64))v90)(t84, m326);
                    u64 r16 = p16.x;
                    u64 y16 = p16.y;
                    m333 = r16;
                    m334 = y16;
                }
                m344 = m333;
                m345 = m334;
            } else {
                m344 = m320;
                m345 = m321;
            }
            u64 v91 = self->mUnk108;
            u64 v92 = (u64)(s32)At<u32>(self, 0x100);
            u64 t85 = (u64)(v91 + (u64)(s64)(s32)(u32)v92 * (u64)(s64)(s32)0x30u);
            u64 v93 = (u64)(s32)At<u32>((void*)t85, -0x28);
            if (!((u32)v93 == 0)) {
                u64 v94 = At<u64>((void*)t85, -0x20);
                u64 t86 = (u64)(v94 + (v93 << 4));
                u64 l19 = m344;
                u64 l20 = m345;
                u64 l21 = v94;
                for (;;) {
                    u32 v95 = At<u32>(self, 0xF0);
                    u32 v96 = At<u32>(self, 0xF4);
                    u32 m357;
                    u64 m355;
                    u64 m356;
                    if ((s32)v95 >= (s32)v96) {
                        u32 t87 = (u32)(v96 << 1);  // warm 21
                        u32 t88 = (u32)((v96 == 0x0u) ? 0x4u : t87);  // warm 21
                        u64 t89 = (u64)(s32)t88;  // warm 21
                        Pair2 p17 = Fn_ReserveHeapSharedInline81C730((u8*)self + 0xF0, t89);  // warm 21
                        u64 r17 = p17.x;  // warm 21
                        u64 y17 = p17.y;  // warm 21
                        u32 v97 = At<u32>(self, 0xF0);  // warm 21
                        m357 = v97;  // warm 21
                        m355 = r17;  // warm 21
                        m356 = y17;  // warm 21
                    } else {
                        m357 = v95;
                        m355 = l19;
                        m356 = l20;
                    }
                    u64 v98 = self->mUnkF8;
                    u32 t90 = (u32)(m357 + 0x1u);
                    At<u32>(self, 0xF0) = t90;
                    u64 t91 = (u64)(v98 + ((u64)(s32)m357 << 4));
                    u64 v99 = At<u64>((void*)l21, 0x0);
                    At<u64>((void*)t91, 0x0) = v99;
                    u64 v100 = At<u64>((void*)l21, 0x8);
                    At<u64>((void*)t91, 0x8) = v100;
                    __atomic_add_fetch((u32*)((u8*)v100 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    if ((u64)((u64)l21 + 0x10) != t86) {
                        u64 nl19 = m355;
                        u64 nl20 = m356;
                        u64 nl21 = (u64)((u64)l21 + 0x10);
                        l19 = nl19;
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            if ((u64)((u64)l12 + 0x50) != t51) {
                l12 = (u64)((u64)l12 + 0x50);
                continue;
            } else {
                break;
            }
        }
    }
}
