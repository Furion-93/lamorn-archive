// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_710073EFF8[] __asm__("g_710073EFF8");
u64 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_710048E424(void*, void*, u64, void*, void*, u64) __asm__("Fn_710048E424");
u64 Fn_710048E77C(void*) __asm__("Fn_710048E77C");
u64 Fn_710051C7F4(u64, void*, u64) __asm__("Fn_710051C7F4");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj48E21C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u8 mPad88[0xF28];
    u32 mUnkFB0;  // 0xFB0
};

u64 Init48E21C(Obj48E21C* self, u8* a1, f32 f0);

// 0x710048E21C
u64 Init48E21C(Obj48E21C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0xC0];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m15;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m7;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = 0x30;
        u64 l5 = v2;
        u64 l6 = v0;
        u64 l7 = (u64)((u64)v0 + 0x40);
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m2;
            u64 m3;
            u64 m4;
            u64 m1;
            u64 m0;
            u64 m5;
            u64 m6;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x8) = l6;
                At<u64>(frame, 0x10) = l7;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l7, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>(frame, 0x8);
                u64 v5 = At<u64>(frame, 0x10);
                u64 v6 = At<u64>((void*)v4, 0x58);
                u32 v7 = At<u32>((void*)v4, 0x50);
                m2 = (u64)v7;
                m3 = 0x30;
                m4 = v6;
                m1 = r0;
                m0 = r0;
                m5 = v4;
                m6 = v5;
            } else {
                m2 = l3;
                m3 = l4;
                m4 = l5;
                m1 = (u64)((u64)l2 + 0x30);
                m0 = l1;
                m5 = l6;
                m6 = l7;
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)(u32)m3);
            if ((u8*)m1 == (u8*)t0) {
                m7 = m0;
                break;
            } else {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                u64 nl5 = m4;
                u64 nl6 = m5;
                u64 nl7 = m6;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            }
        }
        m15 = m7;
    } else {
        m15 = (u64)(u64)self;
    }
    u64 v8 = self->mUnk30;
    u32 v9 = (u32)At<u8>((void*)v8, 0xDD0);
    void* m22;
    u64 m20;
    if (v9 != 0) {
        u64 t1 = (u64)(a1) + 0x6F0288ull;
        u64 v10 = At<u64>((void*)t1, 0x0);
        u32 v11 = (u32)At<u8>((void*)v8, 0xDD1);
        void* m19;
        if (v11 != 0) {
            m19 = (u8*)v8 + 0x378;
        } else {
            m19 = (u8*)v8 + 0x8;
        }
        u32 t2 = (u32)((v11 != 0x0u) ? 1 : 0);
        u64 r1 = Fn_710048E424((u8*)self + 0x88, self, v10, m19, (u8*)v8 + 0x8, (u64)t2);
        m22 = a1;
        m20 = r1;
    } else {
        m22 = a1;
        m20 = m15;
    }
    u64 v12 = self->mUnk10;
    At<u32>(frame, 0xA0) = 0xE703B6D3;
    At<u32>(frame, 0xB0) = 0xF0240D23;
    At<void*>(frame, 0x28) = (frame + 0x80);
    At<u64>(frame, 0xA8) = 0x0;
    u64 v13 = At<u64>((void*)v12, 0x58);
    u64 v14 = (u64)(s32)At<u32>((void*)v12, 0x50);
    At<void*>(frame, 0x80) = (u8*)m22 + 0x38;
    At<void*>(frame, 0x88) = (u8*)v12 + 0x40;
    At<u64>(frame, 0xB8) = 0x0;
    u64 t3 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x30u);
    At<u8>(frame, 0x48) = 0x0;
    At<void*>(frame, 0x90) = self;
    At<void*>(frame, 0x98) = (u8*)m22 + 0x38;
    At<u32>(frame, 0x50) = 0xFFFFFFFF;
    At<u32>(frame, 0x78) = 0xFFFFFFFF;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x68) = 0x0;
    At<u64>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x18) = v13;
    At<u64>(frame, 0x20) = t3;
    u64 m26;
    u64 m25;
    u32 m27;
    u64 m23;
    if ((u32)v14 == 0) {
        m26 = v13;
        m25 = t3;
        m27 = 0xFFFFFFFF;
        m23 = m20;
    } else {
        u64 r2 = Fn_7100085A70((frame + 0x80), (frame + 0x18), t3, (frame + 0x30));
        u64 v15 = At<u64>(frame, 0x18);
        u64 v16 = At<u64>(frame, 0x20);
        u32 v17 = At<u32>(frame, 0x78);
        m26 = v15;
        m25 = v16;
        m27 = v17;
        m23 = r2;
    }
    u32 t4 = (u32)(((u8*)m26 != (u8*)m25) ? m27 : ~0x0u);
    self->mUnkFB0 = t4;
    u64 v18 = self->mUnk30;
    u32 v19 = (u32)At<u8>((void*)v18, 0xDD6);
    u64 m49;
    if (v19 != 0) {
        u64 v20 = self->mUnk20;
        u64 r3 = Fn_710051C7F4(v20, m22, m25);
        u64 m36;
        if (r3 == 0) {
            m36 = r3;
        } else {
            At<void*>(frame, 0x18) = self;
            At<void*>(frame, 0x20) = G_710073EFF8;
            At<u64>(frame, 0x28) = 0x0;
            At<u64>(frame, 0x30) = 0x0;
            u64 v21 = At<u64>((void*)r3, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x68);
            new ((frame + 0x80)) Result(((Result (*)(u64, void*))v22)(r3, (frame + 0x18)));
            u64 v23 = At<u64>(frame, 0x80);
            At<u64>(frame, 0x80) = 0x0;
            u64 v24 = self->mUnk80;
            u64 m35;
            if ((u8*)v24 != (u8*)v23) {
                self->mUnk80 = v23;
                u64 m34;
                if (v24 == 0) {
                    m34 = v24;
                } else {
                    u64 v25 = At<u64>((void*)v24, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x8);
                    ((void (*)(u64))v26)(v24);
                    u64 v27 = At<u64>(frame, 0x80);
                    u64 m32;
                    if (v27 == 0) {
                        m32 = v27;
                    } else {
                        At<u64>(frame, 0x80) = 0x0;
                        u64 v28 = At<u64>((void*)v27, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x8);
                        u64 r6 = ((u64 (*)(u64))v29)(v27);
                        m32 = r6;
                    }
                    m34 = m32;
                }
                m35 = m34;
            } else {
                m35 = v24;
            }
            m36 = m35;
        }
        u64 v30 = self->mUnk30;
        u32 v31 = (u32)At<u8>((void*)v30, 0xDD7);
        u64 m37;
        if (v31 == 0) {
            m37 = m36;
        } else {
            u64 r7 = Fn_710048E77C((u8*)self + 0x88);
            m37 = r7;
        }
        m49 = m37;
    } else {
        u32 v32 = (u32)At<u8>((void*)v18, 0xDD7);
        u64 m48;
        if (v32 != 0) {
            u64 v33 = self->mUnk20;
            u64 r8 = Fn_710051C7F4(v33, m22, m25);
            u64 m46;
            if (r8 == 0) {
                m46 = r8;
            } else {
                At<void*>(frame, 0x18) = self;
                At<void*>(frame, 0x20) = G_710073EFF8;
                At<u64>(frame, 0x28) = 0x0;
                At<u64>(frame, 0x30) = 0x0;
                u64 v34 = At<u64>((void*)r8, 0x0);
                u64 v35 = At<u64>((void*)v34, 0x68);
                new ((frame + 0x80)) Result(((Result (*)(u64, void*))v35)(r8, (frame + 0x18)));
                u64 v36 = At<u64>(frame, 0x80);
                At<u64>(frame, 0x80) = 0x0;
                u64 v37 = self->mUnk80;
                u64 m45;
                if ((u8*)v37 != (u8*)v36) {
                    self->mUnk80 = v36;
                    u64 m44;
                    if (v37 == 0) {
                        m44 = v37;
                    } else {
                        u64 v38 = At<u64>((void*)v37, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x8);
                        ((void (*)(u64))v39)(v37);
                        u64 v40 = At<u64>(frame, 0x80);
                        u64 m42;
                        if (v40 == 0) {
                            m42 = v40;
                        } else {
                            At<u64>(frame, 0x80) = 0x0;
                            u64 v41 = At<u64>((void*)v40, 0x0);
                            u64 v42 = At<u64>((void*)v41, 0x8);
                            u64 r11 = ((u64 (*)(u64))v42)(v40);
                            m42 = r11;
                        }
                        m44 = m42;
                    }
                    m45 = m44;
                } else {
                    m45 = v37;
                }
                m46 = m45;
            }
            u64 v43 = self->mUnk30;
            u32 v44 = (u32)At<u8>((void*)v43, 0xDD7);
            u64 m47;
            if (v44 == 0) {
                m47 = m46;
            } else {
                u64 r12 = Fn_710048E77C((u8*)self + 0x88);
                m47 = r12;
            }
            m48 = m47;
        } else {
            m48 = m23;
        }
        m49 = m48;
    }
    return m49;
}

