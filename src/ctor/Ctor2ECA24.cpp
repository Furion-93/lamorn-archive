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

extern u8 G_71005668C4[] __asm__("g_71005668C4");
extern u8 G_710077274C[] __asm__("g_710077274C");
extern u8 G_7100C3A994[] __asm__("g_7100C3A994");
extern u8 G_7100FEFCA0[] __asm__("g_7100FEFCA0");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017CBC00[] __asm__("g_71017CBC00");
Result Fn_71002ECDC0(void*, u64, void*) __asm__("Fn_71002ECDC0");
void Fn_71002ED1B8(void*, void*) __asm__("Fn_71002ED1B8");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj2ECA24 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x4];
    u32 mUnk8C;  // 0x8C
};

void Init2ECA24(Obj2ECA24* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71002ECA24
void Init2ECA24(Obj2ECA24* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m12;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m6;  // cold
        f32 l0 = f0;  // cold
        f32 l1 = f1;  // cold
        f32 l2 = f2;  // cold
        f32 l3 = f3;  // cold
        f32 l4 = f4;  // cold
        f32 l5 = f5;  // cold
        f32 l6 = f6;  // cold
        f32 l7 = f7;  // cold
        u64 l8 = (u64)(u64)self;  // cold
        u64 l9 = v2;  // cold
        u64 l10 = v2;  // cold
        u64 l11 = a2;  // cold
        u64 l12 = a3;  // cold
        u64 l13 = a4;  // cold
        u64 l14 = a5;  // cold
        u64 l15 = a6;  // cold
        u64 l16 = a7;  // cold
        u64 l17 = (u64)v1;  // cold
        u64 l18 = 0x30;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);
            u64 m3;
            u64 m4;
            u64 m2;
            u64 m1;
            u64 m0;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l9, (u8*)l9 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m3 = (u64)v5;  // cold
                m4 = 0x30;  // cold
                m2 = v4;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
            } else {
                m3 = l17;
                m4 = l18;
                m2 = l10;
                m1 = (u64)((u64)l9 + 0x30);
                m0 = l8;
            }
            u64 t0 = (u64)(m2 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)(u32)m4);
            if (m1 == t0) {
                m6 = m1;
                break;
            } else {
                u64 nl8 = m0;
                u64 nl9 = m1;
                u64 nl10 = m2;
                u64 nl17 = m3;
                u64 nl18 = m4;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l17 = nl17;
                l18 = nl18;
                continue;
            }
        }
        m12 = m6;  // cold
    } else {
        m12 = a1;
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xF0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
    u64 m25;
    if ((u32)v8 == 0) {
        u64 t1 = (u64)(v7 + (v8 << 2));
        u64 m14;
        if (v7 == t1) {
            m14 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v9 = At<u64>((void*)v6, 0xB0);
            u64 t2 = (u64)(v7 - v7);
            u64 t3 = (u64)(v9 + t2);
            m14 = t3;
        }
        m25 = m14;
    } else {
        u64 t4 = (u64)(v8 << 2);
        u64 m18;
        u64 l19 = v7;
        u64 l20 = t4;
        for (;;) {
            u32 v10 = At<u32>((void*)l19, 0x0);
            if (v10 == 0x86692789u) {
                u64 t5 = (u64)&((f32*)(v7))[v8];
                if (l19 == t5) {
                    m18 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v11 = At<u64>((void*)v6, 0xB0);
                    u64 t6 = (u64)(l19 - v7);
                    u64 t7 = (u64)(v11 + t6);
                    m18 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l20 - 0x4ull);
                if (l20 != 0x4ull) {
                    u64 nl19 = (u64)((u64)l19 + 0x4);
                    u64 nl20 = t8;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                } else {
                    m18 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m25 = m18;
    }
    u32 v12 = At<u32>((void*)m25, 0x0);
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v12, 0x86692789u);
    if (ent0) {
        u64 v13 = (u64)ent0;
        u64 r2 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r2, 0x0) = G_71017CBC00;
        At<u64>((void*)r2, 0x8) = 0x0;
        At<u64>((void*)r2, 0x10) = 0x0;
        At<void*>((void*)r2, 0x18) = self;
        At<void*>((void*)r2, 0x20) = G_7100C3A994;
        At<u64>((void*)r2, 0x28) = 0x0;
        At<u64>((void*)r2, 0x30) = 0x0;
        At<void*>((void*)r2, 0x38) = (u8*)v13 + 0x90;
        u64 v18 = At<u64>((void*)v13, 0x98);
        At<u64>((void*)r2, 0x8) = v18;
        At<u64>((void*)r2, 0x10) = 0x0;
        if (v18 != 0) {
            At<u64>((void*)v18, 0x10) = r2;
        }
        u64 v19 = At<u64>((void*)v13, 0xA0);
        At<void*>((void*)v13, 0xA0) = (u8*)v19 + 0x1;
        u64 v20 = At<u64>((void*)v13, 0x90);
        if (!(v20 != 0)) {
            At<u64>((void*)v13, 0x90) = r2;
        }
        u64 v21 = At<u64>((void*)v13, 0x98);
        if (!((u8*)v18 != (u8*)v21)) {
            At<u64>((void*)v13, 0x98) = r2;
        }
        u64 v22 = self->mUnk80;
        if (!(v22 == r2)) {
            self->mUnk80 = r2;
            if (!(v22 == 0)) {
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x8);
                ((void (*)(u64))v24)(v22);
            }
        }
    }
    u64 v25 = self->mUnk30;
    Fn_71002ED1B8((u8*)self + 0x90, (u8*)v25 + 0x18);
    u64 v26 = self->mUnk20;
    u64 v27 = At<u64>((void*)v26, 0xD0);
    u64 v28 = (u64)(s32)At<u32>((void*)v26, 0xC8);
    u64 m58;
    if ((u32)v28 == 0) {
        u64 t13 = (u64)(v27 + (v28 << 2));
        u64 m49;
        if (v27 != t13) {
            u64 v29 = At<u64>((void*)v26, 0xB0);
            u64 t14 = (u64)(v27 - v27);
            u64 t15 = (u64)(v29 + t14);
            m49 = t15;
        } else {
            m49 = (u64)(u64)G_71013CE3C0;
        }
        m58 = m49;
    } else {
        u64 t16 = (u64)(v28 << 2);
        u64 m52;
        u64 l21 = v27;
        u64 l22 = t16;
        for (;;) {
            u32 v30 = At<u32>((void*)l21, 0x0);
            if (v30 == 0x3F069BE4u) {
                u64 t17 = (u64)&((f32*)(v27))[v28];
                if (l21 != t17) {
                    u64 v31 = At<u64>((void*)v26, 0xB0);
                    u64 t18 = (u64)(l21 - v27);
                    u64 t19 = (u64)(v31 + t18);
                    m52 = t19;
                    break;
                } else {
                    m52 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            } else {
                u64 t20 = (u64)(l22 - 0x4ull);
                if (l22 != 0x4ull) {
                    u64 nl21 = (u64)((u64)l21 + 0x4);
                    u64 nl22 = t20;
                    l21 = nl21;
                    l22 = nl22;
                    continue;
                } else {
                    m52 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m58 = m52;
    }
    u32 v32 = At<u32>((void*)m58, 0x0);
    self->mUnk8C = v32;
    u64 v33 = At<u64>((void*)v26, 0xF0);
    u64 v34 = (u64)(s32)At<u32>((void*)v26, 0xE8);
    u64 m72;
    if ((u32)v34 == 0) {
        u64 t21 = (u64)(v33 + (v34 << 2));
        u64 m61;
        if (v33 == t21) {
            m61 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v35 = At<u64>((void*)v26, 0xB0);
            u64 t22 = (u64)(v33 - v33);
            u64 t23 = (u64)(v35 + t22);
            m61 = t23;
        }
        m72 = m61;
    } else {
        u64 t24 = (u64)(v34 << 2);
        u64 m65;
        u64 l23 = v33;
        u64 l24 = t24;
        for (;;) {
            u32 v36 = At<u32>((void*)l23, 0x0);
            if (v36 == 0xBCA078F7u) {
                u64 t25 = (u64)&((f32*)(v33))[v34];
                if (l23 == t25) {
                    m65 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v37 = At<u64>((void*)v26, 0xB0);
                    u64 t26 = (u64)(l23 - v33);
                    u64 t27 = (u64)(v37 + t26);
                    m65 = t27;
                    break;
                }
            } else {
                u64 t28 = (u64)(l24 - 0x4ull);
                if (l24 != 0x4ull) {
                    u64 nl23 = (u64)((u64)l23 + 0x4);
                    u64 nl24 = t28;
                    l23 = nl23;
                    l24 = nl24;
                    continue;
                } else {
                    m65 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m72 = m65;
    }
    u32 v38 = At<u32>((void*)m72, 0x0);
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v38, 0xBCA078F7u);
    if (ent1) {
        u64 v39 = (u64)ent1;
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_71005668C4;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v39 + 0x348, 0x4E24, (frame + 0x30)));
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100FEFCA0;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v39 + 0x348, 0x4E32, (frame + 0x30)));
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_710077274C;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v39 + 0x348, 0x2793, (frame + 0x30)));
    }
}
