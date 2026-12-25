// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71001B6F30(u64, u64, f32) __asm__("Fn_71001B6F30");
void Fn_71003B48DC(u64, u64, u64) __asm__("Fn_71003B48DC");
void Fn_71003B6318(u64, u64, void*) __asm__("Fn_71003B6318");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj3B45F4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u8 mUnk58;  // 0x58
};

void Fn_71003B45F4(Obj3B45F4* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71003B45F4");

// 0x71003B45F4
void Fn_71003B45F4(Obj3B45F4* self, u64 a1, u64 a2, u64 a3) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u8* l0 = (u8*)(v1);
        u8* e1 = (u8*)((u64)(l0 + (t3)));
        for (;;) {
            u32 v4 = At<u32>(l0, 0x0);
            if (v4 == 0x97EE0FEAu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if ((u64)l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);  // cold
                    u64 t5 = (u64)((u64)l0 - v1);  // cold
                    u64 t6 = (u64)(v5 + t5);  // cold
                    m4 = t6;  // cold
                    break;  // cold
                }
            } else {
                u8* nl0 = l0 + 0x4;
                if (nl0 != e1) {
                    l0 = nl0;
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
        Fn_71003B48DC(v7, a1, a2);
    }
    u64 v12 = self->mUnk20;
    u64 v13 = At<u64>((void*)v12, 0xF0);
    u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
    u64 m56;
    if ((u32)v14 == 0) {
        u64 t12 = (u64)(v13 + (v14 << 2));
        u64 m45;
        if (v13 == t12) {
            m45 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v15 = At<u64>((void*)v12, 0xB0);
            u64 t13 = (u64)(v13 - v13);
            u64 t14 = (u64)(v15 + t13);
            m45 = t14;
        }
        m56 = m45;
    } else {
        u64 t15 = (u64)(v14 << 2);
        u64 m49;
        u8* l2 = (u8*)(v13);
        u8* e3 = (u8*)((u64)(l2 + (t15)));
        for (;;) {
            u32 v16 = At<u32>(l2, 0x0);
            if (v16 == 0x7DB10F4Cu) {
                u64 t16 = (u64)(v13 + (v14 << 2));
                if ((u64)l2 == t16) {
                    m49 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v17 = At<u64>((void*)v12, 0xB0);
                    u64 t17 = (u64)((u64)l2 - v13);
                    u64 t18 = (u64)(v17 + t17);
                    m49 = t18;
                    break;
                }
            } else {
                u8* nl2 = l2 + 0x4;
                if (nl2 != e3) {
                    l2 = nl2;
                    continue;
                } else {
                    m49 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m56 = m49;
    }
    u32 v18 = At<u32>((void*)m56, 0x0);
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v18, 0x7DB10F4Cu);
    if (ent1) {
        u64 v19 = (u64)ent1;
        At<u8>(loc8, 0x0) = (u8)(u32)a3;
        Fn_71003B6318(v19, a1, (loc8 + 0x0));
    }
    if ((((u32)a3 >> 0) & 1) != 0) {
        u64 v24 = self->mUnk20;  // cold
        u64 r4 = Fn_FindEntity4EA1F0(v24, a1);  // cold
        if (!(r4 == 0)) {  // cold
            Fn_71001B6F30(r4, a1, 0.0f);  // cold
        }
    }
    u32 v25 = (u32)self->mUnk58;
    if (!(v25 != 0)) {
        u64 v26 = self->mUnk20;
        u32 v27 = self->mUnk18;
        At<u32>(loc8, 0x0) = v27;
        u64 v28 = At<u64>((void*)v26, 0x38);
        At<u8>(loc8, 0x34) = 0x1;
        Floats4f r6 = Fn_memcpy((loc8 + 0x4), v28, 0x30);
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v29 = self->mUnk10;
        u64 v30 = (u64)(s32)At<u32>((void*)v29, 0x30);
        if (!((u32)v30 == 0)) {
            u64 v31 = At<u64>((void*)v29, 0x38);
            u64 t28 = (u64)(v30 << 6);
            f32 l4 = r6.f0;
            f32 l5 = r6.f1;
            f32 l6 = r6.f2;
            f32 l7 = r6.f3;
            u64 l8 = 0x0;
            u64 l9 = v31;
            u64 l10 = t28;
            for (;;) {
                u32 v32 = At<u32>((void*)l9, 0x0);
                u64 m101;
                if (v32 == 0x3EED3070u) {
                    Pair2 p7 = Fn_FireConnection(self, a1, l9, (loc8 + 0x38), (loc8 + 0x0));
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    m101 = y7;
                } else {
                    m101 = l8;
                }
                u64 t29 = (u64)(l10 - 0x40ull);
                if (l10 != 0x40ull) {
                    u64 nl8 = m101;
                    u64 nl9 = (u64)((u64)l9 + 0x40);
                    u64 nl10 = t29;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    break;
                }
            }
        }
        ReleaseRefAtCold((u8*)loc8 + 0x40);
    }
}
