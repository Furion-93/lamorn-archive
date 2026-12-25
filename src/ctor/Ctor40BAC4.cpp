// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_710040BF6C(void*) __asm__("Fn_710040BF6C") NOCAPTURE;
void Fn_710040C3C4(void*, u64) __asm__("Fn_710040C3C4");
u64 Fn_71008C3738(void*, u64, u64) __asm__("Fn_71008C3738");
u64 Fn_CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_IsAxisMotionActive(void*) __asm__("_Z18IsAxisMotionActiveP12MotionObject");
u64 Fn_memcpy(u64, u64, u32) __asm__("memcpy");
void Fn_memmove(u64, void*, u64) __asm__("memmove") NOCAPTURE;

struct Obj40BAC4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x40];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x1CC];
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u8 mPad290[0x8];
    u32 mUnk298;  // 0x298
};

u64 Init40BAC4(Obj40BAC4* self, u64 a1, f32 f0);

// 0x710040BAC4
u64 Init40BAC4(Obj40BAC4* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk90;
    if (v0 != 0) {
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = (u64)((u64)self + 0x94);  // cold
        for (;;) {  // cold
            f32 v1 = At<f32>((void*)l2, 0x20);  // cold
            f32 t0 = v1 - f0;  // cold
            At<f32>((void*)l2, 0x20) = t0;  // cold
            u64 m20;  // cold
            u64 m19;  // cold
            u64 m18;  // cold
            if (t0 <= 0.0f) {  // cold
                u64 r0 = Fn_71008C3738(self, a1, l2);  // cold
                u64 t1 = (u64)(l2 - (u64)((u64)self + 0x94));  // cold
                u64 t2 = (u64)(((__int128)(s64)t1 * (__int128)(s64)0xE38E38E38E38E39ull) >> 64);  // cold
                u64 t3 = (u64)((s64)t2 >> 1);  // cold
                u64 t4 = (u64)(t3 + (t2 >> 63));  // cold
                u64 v2 = (u64)(s32)self->mUnk90;  // cold
                u64 t5 = (u64)((u64)((u64)self + 0x94) + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x24u);  // cold
                u64 m14;  // cold
                u64 m12;  // cold
                if (t5 == (u64)((u64)l2 + 0x24)) {  // cold
                    m14 = t4;  // cold
                    m12 = r0;  // cold
                } else {
                    u64 t6 = (u64)((u64)((u64)self + 0x94) + t4 * 0x24ull);  // warm 1
                    u64 m4;  // warm 1
                    u64 l3 = t6;  // warm 1
                    u64 l4 = (u64)((u64)l2 + 0x24);  // warm 1
                    u64 l5 = t4;  // warm 1
                    for (;;) {  // warm 1
                        u64 r1 = Fn_memcpy(l3, l4, 0x24);  // warm 1
                        u64 v3 = (u64)(s32)self->mUnk90;  // warm 1
                        u64 t7 = (u64)((u64)((u64)self + 0x94) + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x24u);  // warm 1
                        if ((u8*)((u64)l4 + 0x24) != (u8*)t7) {  // warm 1
                            u64 nl3 = (u64)((u64)l3 + 0x24);  // cold
                            u64 nl4 = (u64)((u64)l4 + 0x24);  // cold
                            u64 nl5 = (u64)((u64)l5 + 0x1);  // cold
                            l3 = nl3;  // cold
                            l4 = nl4;  // cold
                            l5 = nl5;  // cold
                            continue;  // cold
                        } else {
                            m4 = r1;  // warm 1
                            break;
                        }
                    }
                    m14 = (u64)((u64)l5 + 0x1);  // warm 1
                    m12 = m4;  // warm 1
                }
                self->mUnk90 = (u32)m14;  // warm 1
                m20 = m14;  // warm 1
                m19 = l2;  // warm 1
                m18 = m12;  // warm 1
            } else {
                u32 v4 = self->mUnk90;  // warm 1
                m20 = (u64)v4;  // warm 1
                m19 = (u64)((u64)l2 + 0x24);  // warm 1
                m18 = l1;  // warm 1
            }
            u64 t8 = (u64)((u64)((u64)self + 0x94) + (u64)(s64)(s32)(u32)m20 * (u64)(s64)(s32)0x24u);  // warm 1
            if ((u8*)m19 == (u8*)t8) {  // warm 1
                break;
            } else {
                u64 nl1 = m18;  // warm 1
                u64 nl2 = m19;  // warm 1
                l1 = nl1;  // warm 1
                l2 = nl2;  // warm 1
                continue;
            }
        }
    }
    u64 v5 = self->mUnk260;
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x20);
    ((void (*)(u64, f32))v7)(v5, f0);
    u64 v8 = self->mUnk268;
    u64 v9 = At<u64>((void*)v8, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x20);
    ((void (*)(u64, f32))v10)(v8, f0);
    u64 v11 = self->mUnk270;
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x20);
    ((void (*)(u64, f32))v13)(v11, f0);
    u64 v14 = self->mUnk278;
    u64 v15 = At<u64>((void*)v14, 0x0);
    u64 v16 = At<u64>((void*)v15, 0x20);
    ((void (*)(u64, f32))v16)(v14, f0);
    u64 v17 = self->mUnk280;
    u64 v18 = At<u64>((void*)v17, 0x0);
    u64 v19 = At<u64>((void*)v18, 0x20);
    ((void (*)(u64, f32))v19)(v17, f0);
    u64 v20 = self->mUnk288;
    u64 v21 = At<u64>((void*)v20, 0x0);
    u64 v22 = At<u64>((void*)v21, 0x20);
    ((void (*)(u64, f32))v22)(v20, f0);
    u32 v23 = self->mUnk298;
    if (v23 != 0x1u) {
        if (!(v23 != 0)) {  // warm 1
            Fn_710040C3C4(self, a1);  // warm 1
        }
    } else {
        u64 v24 = self->mUnk20;
        u64 v25 = At<u64>((void*)v24, 0xF0);
        u64 v26 = (u64)(s32)At<u32>((void*)v24, 0xE8);
        u64 m46;
        if ((u32)v26 == 0) {
            u64 t9 = (u64)(v25 + (v26 << 2));
            u64 m35;
            if ((u8*)v25 == (u8*)t9) {
                m35 = (u64)(u64)G_71013CE3C0;  // warm 1
            } else {
                u64 v27 = At<u64>((void*)v24, 0xB0);
                u64 t10 = (u64)(v25 - v25);
                u64 t11 = (u64)(v27 + t10);
                m35 = t11;
            }
            m46 = m35;
        } else {
            u64 t12 = (u64)(v26 << 2);
            u64 m39;
            u64 l6 = v25;
            u64 l7 = t12;
            for (;;) {
                u32 v28 = At<u32>((void*)l6, 0x0);
                if (v28 == 0xDF31EC16u) {
                    u64 t13 = (u64)(v25 + (v26 << 2));
                    if ((u8*)l6 == (u8*)t13) {
                        m39 = (u64)(u64)G_71013CE3C0;  // warm 1
                        break;
                    } else {
                        u64 v29 = At<u64>((void*)v24, 0xB0);
                        u64 t14 = (u64)(l6 - v25);
                        u64 t15 = (u64)(v29 + t14);
                        m39 = t15;
                        break;
                    }
                } else {
                    u64 t16 = (u64)(l7 - 0x4ull);
                    if (l7 != 0x4ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = t16;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m39 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m46 = m39;
        }
        u32 v30 = At<u32>((void*)m46, 0x0);
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v30, 0xDF31EC16u);
        if (ent0) {
            u64 v31 = (u64)ent0;
            u64 v36 = At<u64>((void*)v31, 0x148);
            if (!(v36 == 0)) {
                u64 v37 = At<u64>((void*)v36, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x150);
                u64 r10 = ((u64 (*)(u64))v38)(v36);
                if (!(r10 == 0)) {
                    new ((frame + 0x0)) Result(Fn_710040BF6C(self));
                    u32 v39 = (u32)At<u8>((void*)r10, 0x30);
                    Fn_memmove(r10, (frame + 0x0), 0x30);
                    if (!(v39 != 0)) {
                        At<u8>((void*)r10, 0x30) = 0x1;
                    }
                }
            }
        }
    }
    u64 r13 = Fn_IsAxisMotionActive(self);
    u64 m113;
    if ((((u32)r13 >> 0) & 1) == 0) {
        u64 v40 = self->mUnk48;  // warm 1
        if (!(v40 == 0)) {  // warm 1
            u64 v41 = At<u64>((void*)v40, 0x0);  // warm 1
            u64 v42 = At<u64>((void*)v41, 0x10);  // warm 1
            ((void (*)(u64, void*, u32))v42)(v40, (u8*)self + 0x40, 0x0);  // warm 1
        }
        u64 r15 = Fn_CEntityComponent_SendState(self, 0xF117E94A, a1);  // warm 1
        m113 = r15;  // warm 1
    } else {
        m113 = r13;
    }
    return m113;
}
