// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71003BF084[] __asm__("g_71003BF084");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71001ECBA0(u64, u64, u32, f32) __asm__("Fn_71001ECBA0");
void Fn_71004EAE50(void*, u64) __asm__("Fn_71004EAE50");
void Fn_71004EAFFC(void*, u64) __asm__("Fn_71004EAFFC");
void Fn_FunctorSmallVecPush4EA358(void*, void*) __asm__("_Z25FunctorSmallVecPush4EA358P15FunctorSmallVecPK12ShapeFunctor");

struct ObjCB5654 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100CB5654(ObjCB5654* self, u64 a1, u32 a2, f32 f0) __asm__("Fn_7100CB5654");

// 0x7100CB5654
void Fn_7100CB5654(ObjCB5654* self, u64 a1, u32 a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    void* m119;
    if ((u32)a2 == 0x2u) {
        u64 v0 = self->mUnk20;
        u64 v1 = At<u64>((void*)v0, 0xF0);
        u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m11;
        if ((u32)v2 == 0) {
            u64 t0 = (u64)(v1 + (v2 << 2));  // count 400
            u64 m0;  // count 400
            if ((u8*)v1 == (u8*)t0) {  // count 400
                m0 = (u64)(u64)G_71013CE3C0;
            } else {  // count 400
                u64 v3 = At<u64>((void*)v0, 0xB0);
                u64 t1 = (u64)(v1 - v1);
                u64 t2 = (u64)(v3 + t1);
                m0 = t2;
            }
            m11 = m0;  // count 400
        } else {
            u64 t3 = (u64)(v2 << 2);
            u64 m4;
            u64 l0 = v1;
            u64 l1 = t3;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x97EE0FEAu) {
                    u64 t4 = (u64)(v1 + (v2 << 2));
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v5 = At<u64>((void*)v0, 0xB0);
                        u64 t5 = (u64)(l0 - v1);
                        u64 t6 = (u64)(v5 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v6 = At<u32>((void*)m11, 0x0);
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0x97EE0FEAu);
        if (ent0) {
            u64 v7 = (u64)ent0;
            u32 v12 = At<u32>((void*)v7, 0x38);
            u32 t12 = (u32)(v12 - 0x1u);
            At<u32>((void*)v7, 0x38) = t12;
            u32 v13 = (u32)At<u8>((void*)v7, 0x3C);
            u64 rt0 = v7 + 0x40;
            u64 t13 = (u64)((v13 == 0x0u) ? rt0 : (u64)(u64)((u8*)v7 + 0x188));
            u32 v14 = At<u32>((void*)t13, 0x0);
            u32 t14 = (u32)(v14 - 0x1u);
            At<u32>((void*)t13, 0x0) = t14;
        }
        m119 = self;
    } else {
        void* m112;
        if ((u32)a2 == 0) {
            u64 v15 = self->mUnk20;
            u64 v16 = At<u64>((void*)v15, 0xF0);
            u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xE8);
            u64 m50;
            if ((u32)v17 == 0) {
                u64 t15 = (u64)(v16 + (v17 << 2));
                u64 m39;
                if (v16 == t15) {
                    m39 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v18 = At<u64>((void*)v15, 0xB0);
                    u64 t16 = (u64)(v16 - v16);
                    u64 t17 = (u64)(v18 + t16);
                    m39 = t17;
                }
                m50 = m39;
            } else {
                u64 t18 = (u64)(v17 << 2);
                u64 m43;
                u64 l2 = v16;
                u64 l3 = t18;
                for (;;) {
                    u32 v19 = At<u32>((void*)l2, 0x0);
                    if (v19 == 0x97EE0FEAu) {
                        u64 t19 = (u64)(v16 + (v17 << 2));
                        if (l2 == t19) {
                            m43 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v20 = At<u64>((void*)v15, 0xB0);
                            u64 t20 = (u64)(l2 - v16);
                            u64 t21 = (u64)(v20 + t20);
                            m43 = t21;
                            break;
                        }
                    } else {
                        u64 t22 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = t22;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m43 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m50 = m43;
            }
            u32 v21 = At<u32>((void*)m50, 0x0);
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v21, 0x97EE0FEAu);
            if (ent1) {
                u64 v22 = (u64)ent1;
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_71003BF084;
                u32 v27 = (u32)At<u8>((void*)v22, 0x3C);
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                if (v27 != 0) {
                    Fn_71004EAE50((u8*)v22 + 0x188, 0x1);
                    u64 v28 = At<u64>((void*)v22, 0x190);
                    At<u64>((void*)v22, 0x198) = v28;
                } else {
                    u32 v29 = At<u32>((void*)v22, 0x38);
                    if (v29 == 0xAu) {
                        Fn_71004EAFFC((u8*)v22 + 0x38, 0x14);
                    }
                }
                Fn_FunctorSmallVecPush4EA358((u8*)v22 + 0x38, (frame + 0x0));
            }
            m112 = self;
        } else {
            m112 = self;
        }
        m119 = m112;
    }
    u64 v30 = At<u64>((void*)m119, 0x20);
    Fn_71001ECBA0(a1, v30, (u64)(u32)a2, f0);
}
