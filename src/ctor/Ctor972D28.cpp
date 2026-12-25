// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001103A4(void*, u64, void*, u64) __asm__("Fn_71001103A4");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_7100780D68(void*, void*, void*) __asm__("Fn_7100780D68");
u64 Fn_710091BF98(void*, void*, void*) __asm__("Fn_710091BF98");
f32 Fn_7100972EE8(u64) __asm__("Fn_7100972EE8");
u64 Fn_7100972F20(u64) __asm__("Fn_7100972F20");
u64 Fn_7100972F68(u64, void*, f32) __asm__("Fn_7100972F68");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj972D28 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    f32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x1];
    u8 mUnkA1;  // 0xA1
};

u64 Init972D28(Obj972D28* self, u8* a1, f32 f0);

// 0x7100972D28
u64 Init972D28(Obj972D28* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk90;
    u64 m82;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk98;
        u64 t0 = (u64)(v0 + (v0 << 2));
        u64 t1 = (u64)(t0 << 2);
        f32 m4;
        u64 m5;
        f32 l0 = f0;
        f32 l1 = 0.0f;
        u64 l2 = (u64)(u64)self;
        u64 l3 = v1;
        u64 l4 = t1;
        for (;;) {
            u64 r0 = Fn_71001103A4((u8*)a1 + 0x6F0310, l3, (u8*)a1 + 0x6F0480, 0x1);
            f32 t2 = l1 + 1.0f;
            f32 t3 = t2;
            if (!(((u32)((u32)r0 & 0x1u) != 0)))  // cold
                t3 = l1;  // cold
            u64 t4 = (u64)(l4 - 0x14ull);
            if (l4 != 0x14ull) {
                f32 nl0 = t2;
                f32 nl1 = t3;
                u64 nl2 = r0;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                u64 nl4 = t4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m4 = t3;
                m5 = r0;
                break;
            }
        }
        u64 m63;
        if (!(m4 > 0.0f)) {
            u32 v2 = (u32)self->mUnkA1;
            u64 m18;
            if (v2 != 0) {
                m18 = m5;
            } else {
                f32 v3 = self->mUnk80;
                f32 t5 = v3 - f0;
                self->mUnk80 = t5;
                u64 m12;
                if (t5 <= 0.0f) {
                    u64 v4 = self->mUnk20;
                    u32 v5 = self->mUnk18;
                    At<u32>(frame, 0x8) = v5;
                    u64 v6 = At<u64>((void*)v4, 0x38);
                    At<u8>(frame, 0x3C) = 0x1;
                    Fn_memcpy((frame + 0xC), v6, 0x30);
                    u64 r2 = Fn_7100780D68(self, a1, (frame + 0x8));
                    m12 = r2;
                } else {
                    m12 = m5;
                }
                m18 = m12;
            }
            m63 = m18;
        } else {
            u32 v7 = self->mUnk84;
            u64 r3 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v7);
            u64 r4 = Fn_7100972F20(r3);
            u64 m55;
            if (r4 == 0) {
                u32 v8 = (u32)self->mUnkA1;
                u64 m30;
                if (v8 != 0) {
                    m30 = r4;
                } else {
                    f32 v9 = self->mUnk80;
                    f32 t6 = v9 - f0;
                    self->mUnk80 = t6;
                    u64 m24;
                    if (t6 <= 0.0f) {
                        u64 v10 = self->mUnk20;
                        u32 v11 = self->mUnk18;
                        At<u32>(frame, 0x8) = v11;
                        u64 v12 = At<u64>((void*)v10, 0x38);
                        At<u8>(frame, 0x3C) = 0x1;
                        Fn_memcpy((frame + 0xC), v12, 0x30);
                        u64 r6 = Fn_7100780D68(self, a1, (frame + 0x8));
                        m24 = r6;
                    } else {
                        m24 = r4;
                    }
                    m30 = m24;
                }
                m55 = m30;
            } else {
                Fn_CEntityComponent_SendState(self, 0x11153ACC, a1);
                f32 r8 = Fn_7100972EE8(r4);
                f32 v13 = self->mUnk88;
                f32 t7 = (f32)__builtin_bit_cast(u32, v13);
                f32 t8 = r8 * t7;
                f32 t9 = m4 + t8;
                f32 t10 = t9 - t7;
                f32 t11 = (t10 >= 0.0f) ? t7 : t9;
                f32 t12 = t11 / t7;
                f32 t13 = t12 * 100.0f;
                u64 r9 = Fn_7100972F68(r4, a1, t13);
                At<u16>((void*)r4, 0xA4) = 0x0;
                f32 v14 = self->mUnk88;
                f32 t14 = (f32)__builtin_bit_cast(u32, v14);
                u64 m48;
                if (!(t11 == t14)) {
                    u32 v15 = (u32)self->mUnkA1;
                    u64 m42;
                    if (v15 != 0) {
                        m42 = r9;
                    } else {
                        f32 v16 = self->mUnk80;
                        f32 t15 = v16 - f0;
                        self->mUnk80 = t15;
                        u64 m36;
                        if (t15 <= 0.0f) {
                            u64 v17 = self->mUnk20;
                            u32 v18 = self->mUnk18;
                            At<u32>(frame, 0x8) = v18;
                            u64 v19 = At<u64>((void*)v17, 0x38);
                            At<u8>(frame, 0x3C) = 0x1;
                            Fn_memcpy((frame + 0xC), v19, 0x30);
                            u64 r11 = Fn_7100780D68(self, a1, (frame + 0x8));
                            m36 = r11;
                        } else {
                            m36 = r9;
                        }
                        m42 = m36;
                    }
                    m48 = m42;
                } else {
                    u64 v20 = self->mUnk20;
                    u32 v21 = self->mUnk18;
                    At<u32>(frame, 0x8) = v21;
                    u64 v22 = At<u64>((void*)v20, 0x38);
                    At<u8>(frame, 0x3C) = 0x1;
                    Fn_memcpy((frame + 0xC), v22, 0x30);
                    u64 r13 = Fn_710091BF98(self, a1, (frame + 0x8));
                    m48 = r13;
                }
                m55 = m48;
            }
            m63 = m55;
        }
        m82 = m63;
    } else {
        u32 v23 = (u32)self->mUnkA1;
        u64 m76;
        if (v23 != 0) {
            m76 = (u64)(u64)self;
        } else {
            f32 v24 = self->mUnk80;
            f32 t16 = v24 - f0;
            self->mUnk80 = t16;
            u64 m70;
            if (t16 <= 0.0f) {
                u64 v25 = self->mUnk20;
                u32 v26 = self->mUnk18;
                At<u32>(frame, 0x8) = v26;
                u64 v27 = At<u64>((void*)v25, 0x38);
                At<u8>(frame, 0x3C) = 0x1;
                Fn_memcpy((frame + 0xC), v27, 0x30);
                u64 r15 = Fn_7100780D68(self, a1, (frame + 0x8));
                m70 = r15;
            } else {
                m70 = (u64)(u64)self;
            }
            m76 = m70;
        }
        m82 = m76;
    }
    return m82;
}
