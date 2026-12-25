// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71000591E0(void*) __asm__("Fn_71000591E0");
Floats3f Fn_7100059930(u64, void*, u32) __asm__("Fn_7100059930");

struct Obj58FC0 {
    u8 mData[1];
};

struct Ret58FC0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret58FC0 Fn_7100058FC0(Obj58FC0* self, u8* a1, u32 a2) __asm__("Fn_7100058FC0");

// 0x7100058FC0
Ret58FC0 Fn_7100058FC0(Obj58FC0* self, u8* a1, u32 a2) {
    Ret58FC0 ret;
    ret.mUnk0C = 0x0;
    u64 r0 = Fn_71000591E0(self);
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 t0 = (u64)&((f32*)(v0))[v1];
    u64 m65;
    if ((u32)((u32)r0 & 0xFFu) == 0) {
        u64 m9;
        if ((u32)v1 == 0) {
            u64 m0;  // cold
            if ((u8*)v0 == (u8*)t0) {  // cold
                m0 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v2 = At<u64>(a1, 0xB0);  // cold
                u64 t1 = (u64)(v0 - v0);  // cold
                u64 t2 = (u64)(v2 + t1);  // cold
                m0 = t2;  // cold
            }
            m9 = m0;  // cold
        } else {
            u64 t3 = (u64)(v1 << 2);
            u64 m3;
            u64 l0 = v0;
            u64 l1 = t3;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                if (v3 == 0x4B348F82u) {
                    if ((u8*)l0 == (u8*)t0) {  // cold
                        m3 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v4 = At<u64>(a1, 0xB0);  // cold
                        u64 t4 = (u64)(l0 - v0);  // cold
                        u64 t5 = (u64)(v4 + t4);  // cold
                        m3 = t5;  // cold
                        break;
                    }
                } else {
                    u64 t6 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);  // warm 300
                        u64 nl1 = t6;  // warm 300
                        l0 = nl0;  // warm 300
                        l1 = nl1;  // warm 300
                        continue;  // warm 300
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v5 = At<u32>((void*)m9, 0x0);
        u64 m28;
        u64 m26;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v5, 0x4B348F82u);
        if (!ent0) {
            m26 = r0;
        } else {
            u64 m24;
            u64 m22;
            u64 m20;
            u64 v6 = (u64)ent0;
            f32 v13 = At<f32>((void*)v6, 0x22C);
            f32 v14 = At<f32>((void*)v6, 0x230);
            f32 v15 = At<f32>((void*)v6, 0x234);
            ret.mUnk00 = v13;
            ret.mUnk04 = v14;
            ret.mUnk08 = v15;
            ret.mUnk0C = 0x1;
            m20 = (u64)r0;
            m22 = m20;
            m24 = m22;
            m26 = m24;
        }
        m28 = m26;
        m65 = m28;
    } else {
        u64 m40;
        if ((u32)v1 == 0) {
            u64 m31;
            if ((u8*)v0 == (u8*)t0) {
                m31 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v16 = At<u64>(a1, 0xB0);
                u64 t11 = (u64)(v0 - v0);
                u64 t12 = (u64)(v16 + t11);
                m31 = t12;
            }
            m40 = m31;
        } else {
            u64 t13 = (u64)(v1 << 2);
            u64 m34;
            u64 l2 = v0;
            u64 l3 = t13;
            for (;;) {
                u32 v17 = At<u32>((void*)l2, 0x0);
                if (v17 == 0x23766EB1u) {
                    if ((u8*)l2 == (u8*)t0) {
                        m34 = (u64)(u64)G_71013CE3C0;  // cold
                        break;
                    } else {
                        u64 v18 = At<u64>(a1, 0xB0);
                        u64 t14 = (u64)(l2 - v0);
                        u64 t15 = (u64)(v18 + t14);
                        m34 = t15;
                        break;
                    }
                } else {
                    u64 t16 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t16;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m34 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m40 = m34;
        }
        u32 v19 = At<u32>((void*)m40, 0x0);
        u64 m62;
        u64 m60;
        EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)self, v19, 0x23766EB1u);
        if (!ent1) {
            m60 = r0;
        } else {
            u64 m58;
            u64 m56;
            u64 m54;
            u64 m48;
            u64 v20 = (u64)ent1;
            Floats3f r5 = Fn_7100059930(v20, self, (u64)(u32)a2);
            ret.mUnk00 = r5.f0;
            ret.mUnk04 = r5.f1;
            ret.mUnk08 = r5.f2;
            ret.mUnk0C = 0x1;
            m48 = 0x0;
            m54 = m48;
            m56 = m54;
            m58 = m56;
            m60 = m58;
        }
        m62 = m60;
        m65 = m62;
    }
    return ret;
}
