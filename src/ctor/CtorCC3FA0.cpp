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

extern u8 G_7100CC43F4[] __asm__("g_7100CC43F4");
extern u8 G_71013BEBFC[] __asm__("g_71013BEBFC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100191968(u64, u64, u32, u64, u32, f32) __asm__("Fn_7100191968");
void Fn_7100402528(u64, u64, void*) __asm__("Fn_7100402528");
void Fn_71004D18A0(void*) __asm__("Fn_71004D18A0");
u64 Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 Fn_CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 Fn_PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");
Result Fn_RotationPart4AE308(void*) __asm__("_Z18RotationPart4AE308RK8Matrix34");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjCC3FA0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_7100CC3FA0(ObjCC3FA0* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CC3FA0");

// 0x7100CC3FA0
u64 Fn_7100CC3FA0(ObjCC3FA0* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x60];
    void* m24;
    u64 m22;
    if ((u32)a2 != 0x1u) {
        void* m9;
        u64 m7;
        if ((u32)a2 == 0x2u) {
            u64 v0 = self->mUnk20;
            At<u8>(self, 0xD2) = 0x0;
            u64 r0 = Fn_FindEntity4EA1F0(v0, a1);
            u64 m0;
            if (r0 == 0) {
                m0 = r0;
            } else {
                At<void*>(frame, 0x30) = self;
                At<void*>(frame, 0x38) = G_7100CC43F4;
                At<u64>(frame, 0x40) = 0x0;
                At<u64>(frame, 0x48) = 0x0;
                u64 r1 = Fn_PendingCounters_Finish(r0, (frame + 0x30));
                m0 = r1;
            }
            m9 = self;
            m7 = m0;
        } else {
            void* m6;
            u64 m4;
            if ((u32)a2 != 0) {
                m6 = self;
                m4 = (u64)(u64)self;
            } else {
                At<u16>(self, 0xD2) = 0x1;
                At<u32>(self, 0xC8) = 0x0;
                Fn_CEntityComponent_SendState(self, 0x6DCFD18C, a1);
                u64 v1 = self->mUnk20;
                u64 r3 = Fn_FindEntity4EA1F0(v1, a1);
                u64 m2;
                if (r3 == 0) {
                    m2 = r3;
                } else {
                    u64 v2 = self->mUnk20;
                    u64 v3 = At<u64>((void*)v2, 0x38);
                    Fn_memcpy((frame + 0x30), v3, 0x30);
                    Fn_71004D18A0((frame + 0x30));
                    new ((frame + 0x0)) Result(Fn_RotationPart4AE308((frame + 0x30)));
                    Fn_7100402528(r3, a1, (frame + 0x0));
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_7100CC43F4;
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    u64 r8 = Fn_71004EA2D4(r3, (frame + 0x0));
                    m2 = r8;
                }
                m6 = self;
                m4 = m2;
            }
            m9 = m6;
            m7 = m4;
        }
        m24 = m9;
        m22 = m7;
    } else {
        f32 v4 = At<f32>(self, 0xC8);
        f32 t0 = v4 + f0;
        f32 v5 = At<f32>(G_71013BEBFC, 0);
        At<f32>(self, 0xC8) = t0;
        u64 m20;
        if (!(t0 >= v5)) {
            m20 = (u64)(u64)self;
        } else {
            u32 v6 = (u32)At<u8>(self, 0xD3);
            u64 m14;
            if (v6 == 0) {
                At<u8>(self, 0xD3) = 0x1;
                u64 r9 = Fn_CEntityComponent_SendState(self, 0x6BBBD7D4, a1);
                m14 = r9;
            } else {
                m14 = (u64)(u64)self;
            }
            m20 = m14;
        }
        m24 = self;
        m22 = m20;
    }
    u64 v7 = At<u64>((void*)m24, 0x20);
    u64 v8 = At<u64>((void*)v7, 0xF0);
    u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
    u64 m36;
    if ((u32)v9 == 0) {
        u64 t1 = (u64)(v8 + (v9 << 2));
        u64 m25;
        if ((u8*)v8 == (u8*)t1) {
            m25 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v10 = At<u64>((void*)v7, 0xB0);
            u64 t2 = (u64)(v8 - v8);
            u64 t3 = (u64)(v10 + t2);
            m25 = t3;
        }
        m36 = m25;
    } else {
        u64 t4 = (u64)(v9 << 2);
        u64 m29;
        u64 l0 = v8;
        u64 l1 = t4;
        for (;;) {
            u32 v11 = At<u32>((void*)l0, 0x0);
            if (v11 == 0xE7D5ED8Bu) {
                u64 t5 = (u64)(v8 + (v9 << 2));
                if ((u8*)l0 == (u8*)t5) {
                    m29 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v12 = At<u64>((void*)v7, 0xB0);
                    u64 t6 = (u64)(l0 - v8);
                    u64 t7 = (u64)(v12 + t6);
                    m29 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m29 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m36 = m29;
    }
    u32 v13 = At<u32>((void*)m36, 0x0);
    u64 m48;
    if ((u32)(v13 + 0x1u) == 0) {
        m48 = m22;
    } else {
        u64 t9 = (u64)((u64)v13 & 0x1FFFFull);
        u64 t10 = (u64)((Stride<16>*)(u64)a1 + t9);
        u64 t11 = (u64)((u8*)t10) + 0x570160ull;
        u64 v14 = At<u64>((void*)t11, 0x0);
        u64 m46;
        if (v14 == 0) {
            m46 = m22;
        } else {
            u32 v15 = At<u32>((void*)v14, 0x18);
            u64 m44;
            if (v15 != v13) {
                m44 = m22;
            } else {
                u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                u32 t12 = (u32)(v16 & 0x6u);
                u64 m42;
                if (t12 != 0x2u) {
                    m42 = m22;
                } else {
                    u64 v17 = At<u64>((void*)v14, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x10);
                    u64 r10 = ((u64 (*)(u64))v18)(v14);
                    u64 m40;
                    if ((u32)r10 != 0xE7D5ED8Bu) {
                        m40 = r10;
                    } else {
                        u64 v19 = At<u64>((void*)v14, 0x208);
                        u64 v20 = At<u64>((void*)v19, 0x0);
                        u64 r11 = Fn_7100191968(v20, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0);
                        m40 = r11;
                    }
                    m42 = m40;
                }
                m44 = m42;
            }
            m46 = m44;
        }
        m48 = m46;
    }
    return m48;
}
