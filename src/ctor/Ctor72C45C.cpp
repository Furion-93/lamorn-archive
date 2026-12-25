// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

extern u8 G_7100F6AA30[] __asm__("g_7100F6AA30");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C") __attribute__((aligned(4)));
extern const u32 G_71013CB2A4 __asm__("g_71013CB2A4");
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_71017CB910[] __asm__("g_71017CB910");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_Init72C874(void*, u64) __asm__("_Z10Init72C874P9Obj72C874m");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj72C45C {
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
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4AC];
    u8 mUnk568;  // 0x568
    u8 mPad569[0x87];
    u8 mUnk5F0;  // 0x5F0
    u8 mPad5F1[0x3B];
    u32 mUnk62C;  // 0x62C
    u64 mUnk630;  // 0x630
    u64 mUnk638;  // 0x638
    u64 mUnk640;  // 0x640
    u64 mUnk648;  // 0x648
    u64 mUnk650;  // 0x650
    u64 mUnk658;  // 0x658
    u64 mUnk660;  // 0x660
    u64 mUnk668;  // 0x668
    u64 mUnk670;  // 0x670
    u64 mUnk678;  // 0x678
    u64 mUnk680;  // 0x680
    u8 mPad688[0x48];
    u8 mUnk6D0;  // 0x6D0
    u8 mPad6D1[0x3];
    u8 mUnk6D4;  // 0x6D4
    u8 mPad6D5[0x1F];
    u8 mUnk6F4;  // 0x6F4
    u8 mPad6F5[0x3];
    u32 mUnk6F8;  // 0x6F8
    u8 mPad6FC[0x4];
    u8 mUnk700;  // 0x700
    u8 mPad701[0x27];
    u64 mUnk728;  // 0x728
    u64 mUnk730;  // 0x730
    u64 mUnk738;  // 0x738
    u64 mUnk740;  // 0x740
    u32 mUnk748;  // 0x748
    u8 mPad74C[0x10];
    u32 mUnk75C;  // 0x75C
    u8 mUnk760;  // 0x760
    u8 mPad761[0x7];
    u64 mUnk768;  // 0x768
    u8 mPad770[0x8];
    u64 mUnk778;  // 0x778
    u32 mUnk780;  // 0x780
    u8 mPad784[0x8];
    u32 mUnk78C;  // 0x78C
    u64 mUnk790;  // 0x790
    u64 mUnk798;  // 0x798
    u16 mUnk7A0;  // 0x7A0
    u8 mPad7A2[0x3A];
    u32 mUnk7DC;  // 0x7DC
    u8 mPad7E0[0xC];
    u8 mUnk7EC;  // 0x7EC
    u8 mPad7ED[0x3];
    u64 mUnk7F0;  // 0x7F0
};

void Fn_710072C45C(Obj72C45C* self, u8* a1) __asm__("Fn_710072C45C");

// 0x710072C45C
void Fn_710072C45C(Obj72C45C* self, u8* a1) {
    alignas(16) u8 frame[0x50];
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
    self->mUnk00 = G_71017CB910;
    self->mUnkB0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnkB8 = 0xFFFFFFFF;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk568 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100F6AA30;
    self->mUnk78 = 0x0;
    self->mUnk5F0 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA8 = 0xFFFFFFFFFFFFFFFF;
    Fn_memset((u8*)self + 0x570, 0x0, 0x74);
    Fn_memcpy((u8*)self + 0x5F4, G_71013C0168, 0x30);
    self->mUnk630 = 0x0;
    At<u64>(self, 0x624) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk62C = 0xFFFFFFFF;
    self->mUnk638 = 0x0;
    self->mUnk640 = 0x0;
    self->mUnk648 = 0x0;
    self->mUnk650 = 0x0;
    self->mUnk658 = 0x0;
    self->mUnk660 = 0x0;
    self->mUnk668 = 0x0;
    u64 v7 = (u64)Got_7101822E08;
    self->mUnk670 = v7;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk678 = 0x0;
    self->mUnk680 = v7;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk6D0 = 0x0;
    At<u64>(self, 0x704) = 0x0;
    At<u64>(self, 0x71C) = 0x0;
    At<u64>(self, 0x70C) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x711) = 0xFFFFFFFFFFFFFFFF;
    u64 v8 = At<u64>(G_71013CB294, 0);
    u64 v9 = At<u64>(G_71013CB29C, 0);
    u64 v10 = self->mUnk30;
    self->mUnk6D4 = 0x0;
    self->mUnk6F4 = 0x0;
    self->mUnk6F8 = 0x0;
    self->mUnk700 = 0x0;
    self->mUnk728 = 0x0;
    self->mUnk730 = 0x0;
    self->mUnk738 = v8;
    u64 v11 = At<u64>(G_71013CB294, 0);
    u64 v12 = At<u64>(G_71013CB29C, 0);
    self->mUnk740 = v12;
    u32 v13 = G_71013CB2A4;
    u32 v14 = G_71013CB2A4;
    self->mUnk748 = v13;
    self->mUnk75C = v14;
    At<u64>(self, 0x74C) = v11;
    At<u64>(self, 0x754) = v9;
    u64 v15 = At<u64>((void*)v10, 0x8);
    u64 m4;
    if (v15 == 0) {
        self->mUnk760 = 0x0;  // cold
        self->mUnk768 = 0x0;  // cold
        m4 = v10;  // cold
    } else {
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x28);
        new ((u8*)self + 0x760) Result(((Result (*)(u64, void*))v17)(v15, (u8*)v10 + 0x8));
        u64 v18 = self->mUnk30;
        m4 = v18;
    }
    self->mUnk778 = 0x0;
    At<u64>(self, 0x784) = 0x0;
    At<u64>(self, 0x770) = 0x0;
    self->mUnk790 = 0x7F7FFFFF7F7FFFFF;
    self->mUnk798 = 0x7F7FFFFF7F7FFFFF;
    self->mUnk780 = 0xFFFFFFFF;
    self->mUnk78C = 0x0;
    self->mUnk7A0 = 0x100;
    Fn_memcpy((u8*)self + 0x7A4, G_71013C0168, 0x30);
    self->mUnk7EC = 0x0;
    u32 v19 = At<u32>(G_71013BFD50, 0x8);
    u64 v20 = At<u64>(G_71013BFD50, 0);
    At<u64>(self, 0x7F8) = 0x0;
    At<u64>(self, 0x7D4) = v20;
    self->mUnk7DC = v19;
    self->mUnk7F0 = 0xFFFFFFFF00000000;
    At<u64>(self, 0x7FD) = 0x0;
    u32 v21 = At<u32>((void*)m4, 0x28);
    if (!(v21 == 0)) {
        u64 t10 = (u64)(s32)v21;
        u64 t11 = (u64)(t10 << 4);
        u64 r4 = Fn__ZnamPKcPv(t11, G_71013B3A56, 0x0);
        u64 v22 = self->mUnk778;
        u64 v23 = (u64)(s32)At<u32>(self, 0x770);
        u64 m16;
        if ((u32)v23 != 0) {
            u64 t12 = (u64)&((Stride<16>*)(v22))[v23];  // warm 1
            u64 l0 = v22;  // warm 1
            u64 l1 = r4;  // warm 1
            for (;;) {  // warm 1
                u32 v24 = (u32)At<u8>((void*)l0, 0x0);  // warm 1
                At<u8>((void*)l1, 0x0) = (u8)v24;  // warm 1
                u64 v25 = At<u64>((void*)l0, 0x8);  // warm 1
                At<u64>((void*)l1, 0x8) = v25;  // warm 1
                At<u8>((void*)l0, 0x0) = 0x0;  // warm 1
                if ((u64)((u64)l0 + 0x10) != t12) {  // warm 1
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // warm 1
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            u64 v26 = self->mUnk778;  // warm 2
            u64 v27 = (u64)(s32)At<u32>(self, 0x770);  // warm 2
            u64 m14;  // warm 2
            if ((u32)v27 == 0) {  // warm 2
                m14 = v26;  // warm 2
            } else {
                u64 t13 = (u64)(v27 << 4);  // warm 3
                u64 l2 = v26;  // warm 3
                u64 l3 = t13;  // warm 3
                u64 l4 = (u64)((u64)v26 + 0x8);  // warm 3
                for (;;) {  // warm 3
                    u32 v28 = (u32)At<u8>((void*)l4, -0x8);  // warm 3
                    u64 m10;  // warm 3
                    u64 m9;  // warm 3
                    if (v28 == 0) {  // warm 3
                        m10 = l4;  // warm 3
                        m9 = l2;  // warm 3
                    } else {
                        u64 v29 = At<u64>((void*)l4, 0x0);  // warm 4
                        u64 m8;  // warm 4
                        u64 m7;  // warm 4
                        if (v29 == 0) {  // warm 4
                            m8 = l4;  // warm 4
                            m7 = l2;  // warm 4
                        } else {
                            u64 v30 = At<u64>((void*)v29, 0x0);  // warm 5
                            At<u64>(frame, 0x28) = l4;  // warm 5
                            u64 v31 = At<u64>((void*)v30, 0x8);  // warm 5
                            Pair2 p5 = ((Pair2 (*)(u64, u64))v31)(v29, l2);  // warm 5
                            u64 y5 = p5.y;  // warm 5
                            u64 v32 = At<u64>(frame, 0x28);  // warm 5
                            m8 = v32;  // warm 5
                            m7 = y5;  // warm 5
                        }
                        m10 = m8;  // warm 6
                        m9 = m7;  // warm 6
                    }
                    u64 t14 = (u64)(l3 - 0x10ull);  // warm 7
                    if (l3 != 0x10ull) {  // warm 7
                        u64 nl2 = m9;  // warm 7
                        u64 nl3 = t14;  // warm 7
                        u64 nl4 = (u64)((u64)m10 + 0x10);  // warm 7
                        l2 = nl2;  // warm 7
                        l3 = nl3;  // warm 7
                        l4 = nl4;  // warm 7
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v33 = self->mUnk778;  // warm 8
                m14 = v33;  // warm 8
            }
            m16 = m14;  // warm 9
        } else {
            m16 = v22;
        }
        if (m16 != 0) {
            HeapFree((void*)m16);  // warm 10
        }
        self->mUnk778 = r4;
        At<u32>(self, 0x774) = v21;
        u32 v40 = At<u32>((void*)m4, 0x28);
        if (!((s32)v40 < (s32)0x1u)) {
            u64 l5 = 0x0;
            u64 l6 = 0x0;
            for (;;) {
                u64 v41 = At<u64>((void*)m4, 0x30);
                u64 t20 = (u64)(v41 + l5);
                u64 v42 = At<u64>((void*)t20, 0x0);
                if (v42 == 0) {
                    At<u8>(frame, 0x0) = 0x0;  // warm 11
                    At<u64>(frame, 0x8) = 0x0;  // warm 11
                } else {
                    u64 v43 = At<u64>((void*)v42, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x28);
                    new ((frame + 0x0)) Result(((Result (*)(u64, u64))v44)(v42, t20));
                }
                u32 v45 = At<u32>(self, 0x770);
                u32 v46 = At<u32>(self, 0x774);
                u32 m21;
                if ((s32)v45 >= (s32)v46) {
                    u32 t21 = (u32)(v46 << 1);  // warm 12
                    u32 t22 = (u32)((v46 == 0x0u) ? 0x4u : t21);  // warm 12
                    u64 t23 = (u64)(s32)t22;  // warm 12
                    Fn_Init72C874((u8*)self + 0x770, t23);  // warm 12
                    u32 v47 = At<u32>(self, 0x770);  // warm 12
                    m21 = v47;  // warm 12
                } else {
                    m21 = v45;
                }
                u64 v48 = self->mUnk778;
                u32 t24 = (u32)(m21 + 0x1u);
                At<u32>(self, 0x770) = t24;
                u64 t25 = (u64)&((Stride<16>*)(v48))[(u64)(s32)m21];
                u32 v49 = (u32)At<u8>(frame, 0x0);
                At<u8>((void*)t25, 0x0) = (u8)v49;
                u64 v50 = At<u64>(frame, 0x8);
                At<u64>((void*)t25, 0x8) = v50;
                u64 v51 = (u64)(s32)At<u32>((void*)m4, 0x28);
                if ((s64)(u64)((u64)l6 + 0x1) < (s64)v51) {
                    u64 nl5 = (u64)((u64)l5 + 0x10);
                    u64 nl6 = (u64)((u64)l6 + 0x1);
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
