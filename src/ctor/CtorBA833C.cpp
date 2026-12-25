// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_710034DBB8(void*) __asm__("Fn_710034DBB8");
void Fn_71003CE8C0(void*, void*) __asm__("Fn_71003CE8C0");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_Crc32Block16(void*) __asm__("_Z12Crc32Block16PKh");
u64 Fn_ReleaseSectionBlob(u64) __asm__("_Z18ReleaseSectionBlobP11SectionBlob");

struct ObjBA833C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 InitBA833C(ObjBA833C* self);

// 0x7100BA833C
u64 InitBA833C(ObjBA833C* self) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc0, 0x0) = 0x0;
    u32 m18;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc0 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc0, 0x0);  // cold
        m18 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m18 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t2 = (u32)(m18);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m18 >> 8) & 0x00FF00FF) | ((m18 & 0x00FF00FF) << 8))));  // cold
    u32 t3 = (u32)(t2 << 2);
    u32 t4 = (u32)(t3 + 0xFu);
    u64 t5 = (u64)((u64)t4 & 0x7FFF0ull);
    u8* vla0 = (u8*)__builtin_alloca(t5);
    u32 m65;
    if (t2 == 0) {
        m65 = 0x4;  // cold
    } else {
        u64 l0 = m8;
        u64 l1 = (u64)(u64)vla0;
        u64 l2 = (u64)t2;
        u64 l3 = (u64)v6;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc0, 0x0) = 0x0;
            u32 m27;
            u64 m26;
            u64 m23;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc0 + 0x0), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc0, 0x0);  // cold
                u32 v9 = self->mUnk38;  // cold
                m27 = v8;  // cold
                m26 = (u64)v9;  // cold
                m23 = r1;  // cold
            } else {
                u64 v10 = self->mUnk20;
                u64 v11 = At<u64>(self, 0x8);
                u64 t6 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t6, 0x0);
                At<void*>(self, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v13 + 0x4;
                m27 = v12;
                m26 = l3;
                m23 = l0;
            }
            u32 t8 = (u32)(m27);
            if (!(((u32)m26 != 0x0u)))  // cold
                t8 = (u32)((u32)((u32)__builtin_bswap32(m27)));  // cold
            u64 t9 = (u64)(l2 - 0x1ull);
            At<u32>((void*)l1, 0x0) = t8;
            if (l2 != 0x1ull) {
                u64 nl0 = m23;
                u64 nl1 = (u64)((u64)l1 + 0x4);
                u64 nl2 = t9;
                u64 nl3 = m26;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
        u32 t10 = (u32)((u32)((s32)(u32)(t2 << 16) >> 16) << 5);
        u32 t11 = (u32)(s16)t2;
        u32 t12 = (u32)(t10 + ((u32)(s16)t2 << 3));
        u32 t13 = (u32)(t12 | 0x4u);
        u32 m43;
        if ((s32)t11 < (s32)0x1u) {
            m43 = t13;
        } else {
            u32 m39;
            u64 l4 = (u64)(u64)vla0;
            u64 l5 = (u64)t13;
            u64 l6 = (u64)t11;
            for (;;) {
                u32 v14 = At<u32>((void*)l4, 0x0);
                u64 t14 = (u64)(l6 - 0x1ull);
                u32 t15 = (u32)(v14 + (u32)l5);
                if (l6 != 0x1ull) {
                    u64 nl4 = (u64)((u64)l4 + 0x4);
                    u64 nl5 = (u64)t15;
                    u64 nl6 = t14;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m39 = t15;
                    break;
                }
            }
            m43 = m39;
        }
        m65 = m43;
    }
    u64 t16 = (u64)(s32)m65;
    u64 r2 = Fn_AllocTagged(t16, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u16>((void*)r2, 0x0) = (u16)t2;
    At<u16>((void*)r2, 0x2) = 0x0;
    if (!(t2 == 0)) {
        u64 t17 = (u64)((u64)((u64)r2 + 0x4) + ((u64)t2 << 3));
        u64 l7 = (u64)(u64)vla0;
        u64 l8 = (u64)t2;
        u64 l9 = t17;
        u64 l10 = (u64)((u64)r2 + 0x4);
        for (;;) {
            u64 v15 = (u64)(s32)At<u32>((void*)l7, 0x0);
            u64 t18 = (u64)(l8 - 0x1ull);
            At<u64>((void*)l10, 0x0) = l9;
            u64 t19 = (u64)(v15 + l9);
            u64 t20 = (u64)(t19 + 0x20ull);
            if (l8 != 0x1ull) {
                u64 nl7 = (u64)((u64)l7 + 0x4);
                u64 nl8 = t18;
                u64 nl9 = t20;
                u64 nl10 = (u64)((u64)l10 + 0x8);
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v16 = (u32)self->mUnk29;
    At<u16>(loc0, 0x0) = 0x0;
    u32 m83;
    u64 m79;
    if (v16 == 0) {
        u64 r3 = Fn_CInputStream_Read(self, (loc0 + 0x0), 0x2, 0x0);  // cold
        u32 v17 = (u32)At<u16>(loc0, 0x0);  // cold
        m83 = v17;  // cold
        m79 = r3;  // cold
    } else {
        u64 v18 = self->mUnk20;
        u64 v19 = At<u64>(self, 0x8);
        u64 t21 = (u64)((u8*)v18) + v19;
        u32 v20 = (u32)At<u16>((void*)t21, 0x0);
        At<void*>(self, 0x8) = (u8*)v19 + 0x2;
        u64 v21 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v21 + 0x2;
        m83 = v20;
        m79 = r2;
    }
    u32 v22 = self->mUnk38;
    u32 t23 = (u32)(m83);
    if (!((v22 != 0x0u)))  // cold
        t23 = (u32)((u32)((u32)(u32)(((m83 >> 8) & 0x00FF00FF) | ((m83 & 0x00FF00FF) << 8))));  // cold
    At<u16>((void*)r2, 0x2) = (u16)t23;
    u32 v23 = (u32)At<u16>((void*)r2, 0x0);
    if (!(v23 == 0)) {
        u64 l11 = m79;
        u64 l12 = 0x0;
        for (;;) {
            u64 t24 = (u64)((u8*)r2 + 0x4) + (l12 << 3);
            u64 v24 = At<u64>((void*)t24, 0x0);
            u64 t25 = (u64)(vla0) + (l12 << 2);
            u32 v25 = At<u32>((void*)t25, 0x0);
            At<u64>(loc10, 0x0) = 0x0;
            Fn_71003CE8C0((loc10 + 0x0), self);
            Pair2 p5 = Fn_710034DBB8(self);
            u64 r5 = p5.x;
            u64 y5 = p5.y;
            u32 v26 = (u32)self->mUnk29;
            At<u64>(loc0, 0x0) = r5;
            At<u64>(loc0, 0x8) = y5;
            At<u8>(loc10, 0xC) = 0x0;
            u32 m91;
            if (v26 == 0) {
                Fn_CInputStream_Read(self, (loc10 + 0xC), 0x1, 0x0);  // cold
                u32 v27 = (u32)At<u8>(loc10, 0xC);  // cold
                m91 = v27;  // cold
            } else {
                u64 v28 = self->mUnk20;
                u64 v29 = At<u64>(self, 0x8);
                u64 t26 = (u64)((u8*)v28) + v29;
                u32 v30 = (u32)At<u8>((void*)t26, 0x0);
                At<void*>(self, 0x8) = (u8*)v29 + 0x1;
                u64 v31 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v31 + 0x1;
                m91 = v30;
            }
            u64 v32 = At<u64>(loc10, 0x0);
            At<u64>((void*)v24, 0x0) = 0x0;
            if (!(v32 == 0)) {
                At<u64>((void*)v24, 0x0) = v32;
                u64 v33 = (u64)(s32)At<u32>((void*)v32, 0x20);
                u64 t27 = (u64)(v32 + v33);
                u64 v34 = (u64)(s32)At<u32>((void*)t27, 0x4);
                u64 t28 = (u64)(t27 + v34);
                u64 t29 = (u64)(((u32)v34 == 0x0u) ? 0x0ull : t28);
                __atomic_add_fetch((u32*)((u8*)t29), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 v35 = At<u64>(loc0, 0x0);
            u64 v36 = At<u64>(loc0, 0x8);
            At<u64>((void*)v24, 0x8) = v35;
            At<u64>((void*)v24, 0x10) = v36;
            u64 r7 = Fn_Crc32Block16((loc0 + 0x0));
            u32 t34 = (u32)(m91 * 0xFFFFFFF4u);
            At<u32>((void*)v24, 0x18) = (u32)r7;
            At<u8>((void*)v24, 0x1C) = 0x0;
            u32 t35 = (u32)(t34 + (u32)(s16)v25);
            At<u8>((void*)v24, 0x1D) = (u8)m91;
            if (!((u32)(t34 + (u32)(s16)v25) == 0)) {
                At<u8>((void*)v24, 0x1C) = 0x1;
            }
            u32 t36 = (u32)(t35 + 0x20u);
            u64 t37 = (u64)((u64)(u64)(u32)m91 * (u64)(u64)(u32)0xCu);
            u64 t38 = (u64)(s16)t36;
            At<u16>((void*)v24, 0x1E) = (u16)t36;
            u64 t39 = (u64)(t38 - 0x20ull);
            u64 t40 = (u64)((t35 == 0x0u) ? 0x0ull : (u64)((u64)v24 + 0x20));
            Fn_CInputStream_ReadBuffered(self, t40, t39);
            u64 v37 = (u64)(s16)At<u16>((void*)v24, 0x1E);
            u64 t41 = (u64)(v24 + v37);
            u64 r9 = Fn_CInputStream_ReadBuffered(self, t41, t37);
            u64 v38 = At<u64>(loc10, 0x0);
            u64 m104;
            if (v38 == 0) {
                m104 = r9;
            } else {
                u64 v39 = (u64)(s32)At<u32>((void*)v38, 0x20);
                u64 t42 = (u64)(v38 + v39);
                u64 v40 = (u64)(s32)At<u32>((void*)t42, 0x4);
                u64 t43 = (u64)(t42 + v40);
                u64 t44 = (u64)(((u32)v40 == 0x0u) ? 0x0ull : t43);
                u64 r10 = Fn_ReleaseSectionBlob(t44);
                m104 = r10;
            }
            u32 v41 = (u32)At<u16>((void*)r2, 0x0);
            if ((u64)((u64)l12 + 0x1) < (u64)v41) {
                u64 nl11 = m104;
                u64 nl12 = (u64)((u64)l12 + 0x1);
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                break;
            }
        }
    }
    return r2;
}
