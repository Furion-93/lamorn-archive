// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 3 to fn_7100629B40; gen_ctor counted 2 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

bool Fn_7100629B10(u64) __asm__("Fn_7100629B10");
u64 Fn_7100629B18(u64) __asm__("Fn_7100629B18");
bool Fn_7100629B20(u64, u64) __asm__("Fn_7100629B20");
u64 Fn_7100629B30(void*) __asm__("Fn_7100629B30");
bool Fn_7100629B40(u64, void*, void*, void*, void*, void*, void*, void*, void*, void*, u64) __asm__("Fn_7100629B40");
bool Fn_7100629C9C(void*, u64) __asm__("Fn_7100629C9C");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj6296F4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x34];
    u32 mUnk50;  // 0x50
    u8 mUnk54;  // 0x54
    u8 mUnk55;  // 0x55
    u8 mPad56[0x2];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x154];
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
};

void Fn_71006296F4(Obj6296F4* self, u8* a1, u32 a2, u32 a3, u8* a4, u64 a5, u32 a6, u32 a7, u32 a8) __asm__("Fn_71006296F4");

// 0x71006296F4
void Fn_71006296F4(Obj6296F4* self, u8* a1, u32 a2, u32 a3, u8* a4, u64 a5, u32 a6, u32 a7, u32 a8) {
    alignas(16) u8 frame[0x100];
    self->mUnk00 = (u32)a2;
    self->mUnk04 = (u32)a3;
    u32 v0 = At<u32>(a1, 0x10);
    self->mUnk08 = v0;
    u64 r0 = Fn_7100629B30(a1);
    self->mUnk0C = (u32)r0;
    self->mUnk10 = (u32)a7;
    self->mUnk14 = (u32)(u32)(u64)a8;
    self->mUnk18 = 0x0;
    Fn_memcpy((u64)((u64)self + 0x20), a5, 0x30);
    self->mUnk50 = (u32)a6;
    u32 v1 = (u32)At<u8>(a1, 0x0);
    self->mUnk55 = 0x0;
    self->mUnk54 = (u8)v1;
    u64 v2 = (u64)(s32)At<u32>(a4, 0x0);
    self->mUnk58 = (u32)v2;
    if (!((u32)v2 == 0)) {
        u64 l0 = (u64)((u64)a4 + 0x4);
        u64 l1 = (u64)((u64)self + 0x5C);
        u64 l2 = v2;
        for (;;) {
            Fn_memcpy(l1, l0, 0x30);
            u64 t0 = (u64)(l2 - 0x1ull);
            if (l2 != 0x1ull) {
                u64 nl0 = (u64)((u64)l0 + 0x30);
                u64 nl1 = (u64)((u64)l1 + 0x30);
                u64 nl2 = t0;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v3 = self->mUnk08;
    self->mUnk1B8 = 0x0;
    self->mUnk1C0 = 0x0;
    self->mUnk1B0 = 0x0;
    At<u32>(frame, 0x7C) = 0x7;
    At<void*>(frame, 0x28) = (u8*)self + 0x1B0;
    bool r3 = Fn_7100629C9C((u8*)self + 0x1B0, (u64)v3);
    u32 v4 = At<u32>(a1, 0x4);
    u32 v5 = At<u32>(a1, 0x8);
    At<u32>(frame, 0x6C) = 0x0;
    u32 v6 = self->mUnk08;
    At<u32>(frame, 0x74) = v5;
    At<u32>(frame, 0x78) = v4;
    bool m103;
    if (v6 == 0) {
        m103 = r3;
    } else {
        At<void*>(frame, 0x18) = a1;
        At<void*>(frame, 0x20) = (frame + 0x80);
        At<void*>(frame, 0x30) = (u8*)self + 0x8C;
        At<void*>(frame, 0x58) = (u8*)self + 0xBC;
        At<void*>(frame, 0x48) = (u8*)self + 0x11C;
        At<void*>(frame, 0x50) = (u8*)self + 0xEC;
        At<void*>(frame, 0x38) = (u8*)self + 0x17C;
        At<void*>(frame, 0x40) = (u8*)self + 0x14C;
        bool m90;
        bool l3 = 0x0;
        u64 l4 = (u64)(u64)a1;
        u64 l5 = 0x0;
        u64 l6 = 0x0;
        u64 l7 = (u64)((u64)self + 0x5C);
        u64 l8 = (u64)v4;
        u64 l9 = (u64)v5;
        u64 l10 = 0x0;
        for (;;) {
            u64 v7 = (u64)(s32)At<u32>(frame, 0x7C);
            At<u32>(frame, 0x70) = 0x0;
            if (!((u32)v7 == 0)) {
                u64 v8 = At<u64>(frame, 0x20);
                u64 t1 = (u64)(v7 << 2);
                Fn_memset(v8, 0xFF, t1);
            }
            bool r5 = Fn_7100629B10(l7);
            u32 m32;
            u32 m33;
            if (r5) {
                bool r6 = Fn_7100629B20(l7, (u64)(u32)l5);
                u32 m27;
                u32 m28;
                if (!r6) {
                    m27 = 0x0;  // cold
                    m28 = 0x0;  // cold
                } else {
                    At<u32>(frame, 0x80) = 0x0;
                    u64 r7 = Fn_7100629B18(l7);
                    u32 v9 = (u32)self->mUnk55;
                    At<u32>(frame, 0x70) = (u32)r7;
                    u32 t2 = (u32)(v9 | 0x1u);
                    self->mUnk55 = (u8)t2;
                    m27 = 0x1;
                    m28 = (u32)r7;
                }
                m32 = m27;
                m33 = m28;
            } else {
                At<u8>(frame, 0x9C) = 0x0;
                m32 = 0x0;
                m33 = 0x0;
            }
            u64 v10 = At<u64>(frame, 0x30);
            bool r8 = Fn_7100629B10(v10);
            u32 m43;
            u32 m44;
            u64 m42;
            if (r8) {
                u64 v11 = At<u64>(frame, 0x30);
                bool r9 = Fn_7100629B20(v11, (u64)(u32)l5);
                u32 m37;
                u32 m38;
                if (!r9) {
                    m37 = m32;
                    m38 = m33;
                } else {
                    u32 t3 = (u32)(m32 | 0x2u);
                    At<u32>(frame, 0x84) = m33;
                    u64 r10 = Fn_7100629B18(v11);
                    u32 v12 = (u32)self->mUnk55;
                    u32 t4 = (u32)((u32)r10 + m33);
                    At<u32>(frame, 0x70) = t4;
                    u32 t5 = (u32)(v12 | 0x2u);
                    self->mUnk55 = (u8)t5;
                    m37 = t3;
                    m38 = t4;
                }
                u64 v13 = At<u64>(frame, 0x18);
                m43 = m37;
                m44 = m38;
                m42 = v13;
            } else {
                m43 = m32;
                m44 = m33;
                m42 = l4;
            }
            u64 v14 = At<u64>(frame, 0x58);
            bool r11 = Fn_7100629B10(v14);
            u32 m50;
            u32 m51;
            if (!(r11)) {
                goto tail0;
            }
            {
                u64 v15 = At<u64>(frame, 0x58);
                bool r12 = Fn_7100629B20(v15, (u64)(u32)l5);
                if (!r12) {
                    goto tail0;
                }
                u64 v16 = At<u64>(frame, 0x58);
                u32 t6 = (u32)(m43 | 0x4u);
                At<u32>(frame, 0x88) = m44;
                At<u8>(frame, 0x9C) = (u8)t6;
                u64 r13 = Fn_7100629B18(v16);
                u32 v17 = (u32)self->mUnk55;
                u32 t7 = (u32)((u32)r13 + m44);
                At<u32>(frame, 0x70) = t7;
                u32 t8 = (u32)(v17 | 0x4u);
                self->mUnk55 = (u8)t8;
                m50 = t6;
                m51 = t7;
                goto tail1;
            }
            tail0:;
            {
                At<u8>(frame, 0x9C) = (u8)m43;
                m50 = m43;
                m51 = m44;
            }
            tail1:;
            u64 v18 = At<u64>(frame, 0x50);
            bool r14 = Fn_7100629B10(v18);
            u32 m60;
            u32 m61;
            if (r14) {
                u64 v19 = At<u64>(frame, 0x50);
                bool r15 = Fn_7100629B20(v19, (u64)(u32)l5);
                u32 m55;
                u32 m56;
                if (!r15) {
                    m55 = m50;
                    m56 = m51;
                } else {
                    u64 v20 = At<u64>(frame, 0x50);
                    u32 t9 = (u32)(m50 | 0x8u);
                    At<u32>(frame, 0x8C) = m51;
                    u64 r16 = Fn_7100629B18(v20);
                    u32 v21 = (u32)self->mUnk55;
                    u32 t10 = (u32)((u32)r16 + m51);
                    At<u32>(frame, 0x70) = t10;
                    u32 t11 = (u32)(v21 | 0x8u);
                    self->mUnk55 = (u8)t11;
                    m55 = t9;
                    m56 = t10;
                }
                m60 = m55;
                m61 = m56;
            } else {
                m60 = m50;
                m61 = m51;
            }
            u64 v22 = At<u64>(frame, 0x48);
            bool r17 = Fn_7100629B10(v22);
            u32 m67;
            u32 m68;
            if (!(r17)) {
                goto tail2;
            }
            {
                u64 v23 = At<u64>(frame, 0x48);
                bool r18 = Fn_7100629B20(v23, (u64)(u32)l5);
                if (!r18) {
                    goto tail2;
                }
                u64 v24 = At<u64>(frame, 0x48);
                u32 t12 = (u32)(m60 | 0x10u);
                At<u32>(frame, 0x90) = m61;
                At<u8>(frame, 0x9C) = (u8)t12;
                u64 r19 = Fn_7100629B18(v24);
                u32 v25 = (u32)self->mUnk55;
                u32 t13 = (u32)((u32)r19 + m61);
                At<u32>(frame, 0x70) = t13;
                u32 t14 = (u32)(v25 | 0x10u);
                self->mUnk55 = (u8)t14;
                m67 = t12;
                m68 = t13;
                goto tail3;
            }
            tail2:;
            {
                At<u8>(frame, 0x9C) = (u8)m60;
                m67 = m60;
                m68 = m61;
            }
            tail3:;
            u64 v26 = At<u64>(frame, 0x40);
            bool r20 = Fn_7100629B10(v26);
            u32 m77;
            u32 m78;
            if (r20) {
                u64 v27 = At<u64>(frame, 0x40);
                bool r21 = Fn_7100629B20(v27, (u64)(u32)l5);
                u32 m72;
                u32 m73;
                if (!r21) {
                    m72 = m67;
                    m73 = m68;
                } else {
                    u64 v28 = At<u64>(frame, 0x40);
                    u32 t15 = (u32)(m67 | 0x20u);
                    At<u32>(frame, 0x94) = m68;
                    u64 r22 = Fn_7100629B18(v28);
                    u32 v29 = (u32)self->mUnk55;
                    u32 t16 = (u32)((u32)r22 + m68);
                    At<u32>(frame, 0x70) = t16;
                    u32 t17 = (u32)(v29 | 0x20u);
                    self->mUnk55 = (u8)t17;
                    m72 = t15;
                    m73 = t16;
                }
                m77 = m72;
                m78 = m73;
            } else {
                m77 = m67;
                m78 = m68;
            }
            u64 v30 = At<u64>(frame, 0x38);
            bool r23 = Fn_7100629B10(v30);
            u32 m84;
            if (!(r23)) {
                goto tail4;
            }
            {
                u64 v31 = At<u64>(frame, 0x38);
                bool r24 = Fn_7100629B20(v31, (u64)(u32)l5);
                if (!r24) {
                    goto tail4;
                }
                u64 v32 = At<u64>(frame, 0x38);
                u32 t18 = (u32)(m77 | 0x40u);
                At<u32>(frame, 0x98) = m78;
                At<u8>(frame, 0x9C) = (u8)t18;
                u64 r25 = Fn_7100629B18(v32);
                u32 v33 = (u32)self->mUnk55;
                u32 t19 = (u32)((u32)r25 + m78);
                At<u32>(frame, 0x70) = t19;
                u32 t20 = (u32)(v33 | 0x40u);
                self->mUnk55 = (u8)t20;
                m84 = t19;
                goto tail5;
            }
            tail4:;
            {
                At<u8>(frame, 0x9C) = (u8)m77;
                m84 = m78;
            }
            tail5:;
            u32 v34 = self->mUnk18;
            u32 v35 = self->mUnk10;
            u64 v36 = At<u64>(frame, 0x28);
            u32 t21 = (u32)(v35 + (u32)l6);
            u32 t22 = (u32)((m84 > v34) ? m84 : v34);
            self->mUnk18 = t22;
            u64 v37 = At<u64>((void*)m42, 0x20);
            u64 v38 = At<u64>((void*)m42, 0x30);
            u64 t23 = (u64)(v37 + l10);
            u64 t24 = (u64)&((f32*)(v38))[l5];
            u32 v39 = At<u32>((void*)t24, 0x0);
            u32 v40 = At<u32>((void*)t23, 0x0);
            u32 v41 = At<u32>((void*)t23, 0x4);
            At<u32>(frame, 0x60) = v41;
            At<u32>(frame, 0x64) = v40;
            At<u32>(frame, 0x68) = t21;
            At<void*>(frame, 0x10) = (frame + 0x7C);
            bool r26 = Fn_7100629B40(v36, (frame + 0x6C), (frame + 0x9C), (frame + 0x68), (void*)&a8, (frame + 0x70), (frame + 0x78), (frame + 0x74), (frame + 0x64), (frame + 0x60), (u64)At<void*>(frame, 0x10));
            u32 v42 = self->mUnk08;
            u32 t25 = (u32)(v39 + (u32)l6);
            u32 t26 = (u32)((u32)l8 >> 1);
            u32 t27 = (u32)((u32)l9 >> 1);
            At<u32>(frame, 0x74) = t27;
            At<u32>(frame, 0x78) = t26;
            At<u32>(frame, 0x6C) = (u32)(u64)((u64)l5 + 0x1);
            if ((u32)(u64)((u64)l5 + 0x1) < v42) {
                u64 nl4 = m42;
                u64 nl5 = (u64)((u64)l5 + 0x1);
                u64 nl6 = (u64)t25;
                u64 nl8 = (u64)t26;
                u64 nl9 = (u64)t27;
                u64 nl10 = (u64)((u64)l10 + 0x8);
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                m90 = r26;
                break;
            }
        }
        m103 = m90;
    }
}
