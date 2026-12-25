// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A3F75[] __asm__("g_71013A3F75");  // ".enable"
void Fn_710041D920(void*) __asm__("Fn_710041D920");
void Fn_AppendString4BA644(void*, void*) __asm__("_Z18AppendString4BA644R6StringRKS_");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_LookupByKind64DB7C(void*, void*, u64) __asm__("_Z18LookupByKind64DB7CPK11Owner64DB7CPK10Item64DB7Ci");
void Fn_String_C1EPKcm(void*, u64, u64, void*) __asm__("_ZN6StringC1EPKcm");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjAD2CDC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x68];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
};

u32 Fn_7100AD2CDC(ObjAD2CDC* self, u8* a1) __asm__("Fn_7100AD2CDC");

// 0x7100AD2CDC
u32 Fn_7100AD2CDC(ObjAD2CDC* self, u8* a1) {
    alignas(16) u8 loc50[0x20];
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc20[0x18];
    alignas(1) u8 loc1F[0x1];
    alignas(16) u8 loc0[0x18];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    Fn_memcpy((u8*)self + 0x60, v1, 0x30);
    u64 v2 = self->mUnk30;
    u64 v3 = At<u64>((void*)v2, 0x20);
    u64 l0 = 0x0;
    for (;;) {
        u64 t0 = (u64)((u8*)v3) + l0;
        u32 v4 = (u32)At<u8>((void*)t0, 0x0);
        if (v4 != 0) {
            l0 = (u64)((u64)l0 + 0x1);
            continue;
        } else {
            break;
        }
    }
    u64 t1 = (u64)((u64)(u64)((u8*)l0) & 0xFFFFFFFFull);
    At<u64>(loc50, 0x0) = v3;
    At<u64>(loc50, 0x8) = 0x0;
    At<u64>(loc50, 0x10) = t1;
    u32 m4;
    if ((s32)(u32)(u64)(u64)(u8*)l0 < (s32)0x1u) {
        m4 = 0x811C9DC5;
    } else {
        u32 m1;
        u64 l1 = 0x811C9DC5;
        u64 l2 = v3;
        u64 l3 = (u64)(u64)(u8*)l0;
        for (;;) {
            u32 v5 = (u32)At<u8>((void*)l2, 0x0);
            u32 t2 = (u32)((u32)l3 - 0x1u);
            u32 t3 = (u32)((u32)l1 ^ v5);
            u32 t4 = (u32)(t3 * 0x1000193u);
            if ((u32)l3 != 0x1u) {
                u64 nl1 = (u64)t4;
                u64 nl2 = (u64)((u64)l2 + 0x1);
                u64 nl3 = (u64)t2;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m1 = t4;
                break;
            }
        }
        m4 = m1;
    }
    At<u32>(loc50, 0x18) = m4;
    u64 r1 = Fn_LookupByKind64DB7C(a1, (loc50 + 0x0), 0x3);
    self->mUnkA0 = (u32)r1;
    Fn_710041D920((loc50 + 0x0));
    u64 v6 = self->mUnk30;
    u64 v7 = At<u64>((void*)v6, 0x38);
    Fn_String_C1EPKcm((loc20 + 0x0), v7, 0xFFFFFFFFFFFFFFFF, (loc1F + 0x0));
    At<void*>(loc0, 0x0) = G_71013A3F75;
    At<u64>(loc0, 0x8) = 0x0;
    At<u64>(loc0, 0x10) = 0x7;
    u64 v8 = At<u64>(loc20, 0x0);
    u64 v9 = At<u64>(loc20, 0x8);
    u64 v10 = At<u64>(loc20, 0x10);
    At<u64>(loc38, 0x0) = v8;
    At<u64>(loc38, 0x8) = v9;
    At<u64>(loc38, 0x10) = v10;
    if (v9 != 0) {
        __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    }
    Fn_AppendString4BA644((loc38 + 0x0), (loc0 + 0x0));
    u64 v11 = At<u64>(loc38, 0x0);
    u64 v12 = At<u64>(loc38, 0x8);
    u64 v13 = At<u64>(loc38, 0x10);
    At<u64>(loc50, 0x0) = v11;
    At<u64>(loc50, 0x8) = v12;
    At<u64>(loc50, 0x10) = v13;
    u64 m16;
    u64 m15;
    if (v12 != 0) {
        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        u64 v14 = At<u64>(loc38, 0x0);  // cold
        u64 v15 = At<u64>(loc38, 0x10);  // cold
        m16 = v15;  // cold
        m15 = v14;  // cold
    } else {
        m16 = v13;
        m15 = v11;
    }
    u32 m20;
    if ((s32)(u32)m16 < (s32)0x1u) {
        m20 = 0x811C9DC5;
    } else {
        u32 m17;
        u64 l4 = 0x811C9DC5;
        u64 l5 = m15;
        u64 l6 = m16;
        for (;;) {
            u32 v16 = (u32)At<u8>((void*)l5, 0x0);
            u32 t13 = (u32)((u32)l6 - 0x1u);
            u32 t14 = (u32)((u32)l4 ^ v16);
            u32 t15 = (u32)(t14 * 0x1000193u);
            if ((u32)l6 != 0x1u) {
                u64 nl4 = (u64)t15;
                u64 nl5 = (u64)((u64)l5 + 0x1);
                u64 nl6 = (u64)t13;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m17 = t15;
                break;
            }
        }
        m20 = m17;
    }
    At<u32>(loc50, 0x18) = m20;
    u64 r5 = Fn_LookupByKind64DB7C(a1, (loc50 + 0x0), 0x6);
    self->mUnkA4 = (u32)r5;
    Fn_710041D920((loc50 + 0x0));
    u64 v17 = At<u64>(loc38, 0x8);
    if (v17 != 0) {
        u32 m25;  // cold
        u32 t16 = __atomic_fetch_sub((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m25 = (u32)(t16 != 0x1u);  // cold
        if (!(m25 != 0)) {  // cold
            u64 v18 = At<u64>(loc38, 0x8);  // cold
            Fn_Free(v18);  // cold
        }
    }
    u64 v19 = At<u64>(loc0, 0x8);
    if (v19 != 0) {
        u32 m40;  // cold
        u32 t20 = __atomic_fetch_sub((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m40 = (u32)(t20 != 0x1u);  // cold
        if (!(m40 != 0)) {  // cold
            u64 v20 = At<u64>(loc0, 0x8);  // cold
            Fn_Free(v20);  // cold
        }
    }
    u64 v21 = At<u64>(loc20, 0x8);
    if (v21 != 0) {
        u32 m55;  // cold
        u32 t24 = __atomic_fetch_sub((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m55 = (u32)(t24 != 0x1u);  // cold
        if (!(m55 != 0)) {  // cold
            u64 v22 = At<u64>(loc20, 0x8);  // cold
            Fn_Free(v22);  // cold
        }
    }
    u64 v23 = self->mUnk30;
    u64 v24 = At<u64>((void*)v23, 0x38);
    u64 l7 = 0x0;
    for (;;) {
        u64 t28 = (u64)((u8*)v24) + l7;
        u32 v25 = (u32)At<u8>((void*)t28, 0x0);
        if (v25 != 0) {
            l7 = (u64)((u64)l7 + 0x1);
            continue;
        } else {
            break;
        }
    }
    At<u64>(loc50, 0x0) = v24;
    At<u64>(loc50, 0x8) = 0x0;
    u64 t29 = (u64)((u64)(u64)((u8*)l7) & 0xFFFFFFFFull);
    At<u64>(loc50, 0x10) = t29;
    u32 m73;
    if ((s32)(u32)(u64)(u64)(u8*)l7 < (s32)0x1u) {
        m73 = 0x811C9DC5;
    } else {
        u32 m70;
        u64 l8 = 0x811C9DC5;
        u64 l9 = v24;
        u64 l10 = (u64)(u64)(u8*)l7;
        for (;;) {
            u32 v26 = (u32)At<u8>((void*)l9, 0x0);
            u32 t30 = (u32)((u32)l10 - 0x1u);
            u32 t31 = (u32)((u32)l8 ^ v26);
            u32 t32 = (u32)(t31 * 0x1000193u);
            if ((u32)l10 != 0x1u) {
                u64 nl8 = (u64)t32;
                u64 nl9 = (u64)((u64)l9 + 0x1);
                u64 nl10 = (u64)t30;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                m70 = t32;
                break;
            }
        }
        m73 = m70;
    }
    u32 v27 = (u32)At<u16>(a1, 0x16);
    At<u32>(loc50, 0x18) = m73;
    u64 t33 = (u64)((u64)(u64)a1 + (u64)v27);
    u64 v28 = (u64)(s16)At<u16>((void*)t33, 0x28);
    u64 t34 = (u64)(t33 + v28);
    u64 v29 = At<u64>((void*)t34, 0x20);
    u64 m83;
    if (v29 == 0) {
        m83 = v29;
    } else {
        u64 m79;
        u64 l11 = v29;
        for (;;) {
            u32 v30 = At<u32>((void*)l11, 0x20);
            if (v30 == m73) {
                __atomic_add_fetch((u32*)((u8*)l11 + 0x28), 0x1u, __ATOMIC_ACQ_REL);
                m79 = l11;
                break;
            } else {
                u64 v31 = At<u64>((void*)l11, 0x38);
                if (v31 != 0) {
                    l11 = v31;
                    continue;
                } else {
                    m79 = v31;
                    break;
                }
            }
        }
        m83 = m79;
    }
    Fn_710041D920((loc50 + 0x0));
    u32 v32 = self->mUnkA0;
    u32 v33 = self->mUnkA4;
    if (!(m83 == 0)) {
        u32 m88;
        u32 t39 = __atomic_fetch_sub((u32*)((u8*)m83 + 0x28), 0x1u, __ATOMIC_ACQ_REL);
        m88 = (u32)(t39 == 0x1u);
        if (m88 != 0) {
            u64 v34 = At<u64>((void*)m83, 0x0);  // cold
            u64 v35 = At<u64>((void*)v34, 0x8);  // cold
            ((void (*)(u64))v35)(m83);  // cold
        }
    }
    u32 t43 = (u32)(((((u32)(v33 + 0x1u) != 0) ? (u32)(v32 + 0x1u) != 0 : 0) ? m83 != 0x0ull : 0) ? 1 : 0);
    return t43;
}
