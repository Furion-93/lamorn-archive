// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B31A0[] __asm__("g_71017B31A0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
void Fn_Handle3CEB2C_C2EPK10D(u64, u64) __asm__("_ZN12Handle3CEB2CC2EPK10Desc3CEB2C");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj3D0930 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 Fn_71003D0930(Obj3D0930* self, u64 a1) __asm__("Fn_71003D0930");

// 0x71003D0930
u64 Fn_71003D0930(Obj3D0930* self, u64 a1) {
    alignas(4) u8 loc1C[0x34];
    u32 v0 = (u32)self->mUnk29;
    At<u32>(loc1C, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
        u32 v1 = At<u32>(loc1C, 0x0);
        m6 = v1;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = self->mUnk38;
    u32 m7;
    if (v6 == 0) {
        u32 t1 = (u32)__builtin_bswap32(m6);
        m7 = t1;
    } else {
        m7 = m6;
    }
    u32 v7 = (u32)self->mUnk29;
    At<u32>(loc1C, 0x0) = 0x0;
    u32 m16;
    if (v7 == 0) {
        Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
        u32 v8 = At<u32>(loc1C, 0x0);
        u32 v9 = self->mUnk38;
        u32 m8;
        if (v9 != 0) {
            m8 = v8;
        } else {
            u32 t2 = (u32)__builtin_bswap32(v8);
            m8 = t2;
        }
        m16 = m8;
    } else {
        u64 v10 = self->mUnk20;
        u64 v11 = At<u64>(self, 0x8);
        u64 t3 = (u64)((u8*)v10) + v11;
        u32 v12 = At<u32>((void*)t3, 0x0);
        At<void*>(self, 0x8) = (u8*)v11 + 0x4;
        u64 v13 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v13 + 0x4;
        u32 m9;
        if (v6 == 0) {
            u32 t4 = (u32)__builtin_bswap32(v12);
            m9 = t4;
        } else {
            m9 = v12;
        }
        m16 = m9;
    }
    u64 r2 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
    Fn_Handle3CEB2C_C2EPK10D(r2, a1);
    At<u32>((void*)r2, 0x20) = m7;
    At<void*>((void*)r2, 0x0) = G_71017B31A0;
    u32 t5 = (u32)(m16 + (m7 << 3));
    u64 t6 = (u64)(s32)t5;
    At<u32>((void*)r2, 0x40) = 0x0;
    At<u32>((void*)r2, 0x44) = m16;
    At<u16>((void*)r2, 0x48) = 0x0;
    At<u64>((void*)r2, 0x28) = 0x0;
    At<u64>((void*)r2, 0x30) = 0x0;
    At<u64>((void*)r2, 0x38) = 0x0;
    u64 r4 = Fn_AllocTagged(t6, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u64>((void*)r2, 0x28) = r4;
    u32 v14 = (u32)self->mUnk29;
    At<u8>(loc1C, 0x0) = 0x0;
    u32 m24;
    u64 m22;
    if (v14 == 0) {
        u64 r5 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x1, 0x0);
        u32 v15 = (u32)At<u8>(loc1C, 0x0);
        m24 = v15;
        m22 = r5;
    } else {
        u64 v16 = self->mUnk20;
        u64 v17 = At<u64>(self, 0x8);
        u64 t7 = (u64)((u8*)v16) + v17;
        u32 v18 = (u32)At<u8>((void*)t7, 0x0);
        At<void*>(self, 0x8) = (u8*)v17 + 0x1;
        u64 v19 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v19 + 0x1;
        m24 = v18;
        m22 = r4;
    }
    At<u8>(loc1C, 0x0) = 0x0;
    u32 t8 = (u32)((m24 != 0x0u) ? 1 : 0);
    At<u8>((void*)r2, 0x48) = (u8)t8;
    u32 v20 = (u32)self->mUnk29;
    u32 m31;
    u64 m29;
    if (v20 == 0) {
        u64 r6 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x1, 0x0);
        u32 v21 = (u32)At<u8>(loc1C, 0x0);
        m31 = v21;
        m29 = r6;
    } else {
        u64 v22 = self->mUnk20;
        u64 v23 = At<u64>(self, 0x8);
        u64 t9 = (u64)((u8*)v22) + v23;
        u32 v24 = (u32)At<u8>((void*)t9, 0x0);
        At<void*>(self, 0x8) = (u8*)v23 + 0x1;
        u64 v25 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v25 + 0x1;
        m31 = v24;
        m29 = m22;
    }
    u32 t10 = (u32)((m31 != 0x0u) ? 1 : 0);
    At<u8>((void*)r2, 0x49) = (u8)t10;
    u32 v26 = At<u32>((void*)r2, 0x20);
    u64 m53;
    if ((s32)v26 < (s32)0x1u) {
        m53 = (u64)v26;
    } else {
        u64 m47;
        u64 l0 = m29;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u64 v27 = At<u64>((void*)r2, 0x28);
            u64 t11 = (u64)(v27 + l1);
            At<u16>((void*)t11, 0x0) = 0x0;
            At<u32>((void*)t11, 0x4) = 0x0;
            At<u8>(loc1C, 0x0) = 0x0;
            u32 v28 = (u32)self->mUnk29;
            u32 m33;
            u64 m32;
            if (v28 == 0) {
                u64 r7 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x1, 0x0);
                u32 v29 = (u32)At<u8>(loc1C, 0x0);
                m33 = v29;
                m32 = r7;
            } else {
                u64 v30 = self->mUnk20;
                u64 v31 = At<u64>(self, 0x8);
                u64 t12 = (u64)((u8*)v30) + v31;
                u32 v32 = (u32)At<u8>((void*)t12, 0x0);
                At<void*>(self, 0x8) = (u8*)v31 + 0x1;
                u64 v33 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v33 + 0x1;
                m33 = v32;
                m32 = l0;
            }
            u64 t13 = (u64)((u8*)v27) + l1;
            At<u8>((void*)t13, 0x0) = (u8)m33;
            u32 v34 = (u32)self->mUnk29;
            At<u8>(loc1C, 0x0) = 0x0;
            u32 m35;
            u64 m34;
            if (v34 == 0) {
                u64 r8 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x1, 0x0);
                u32 v35 = (u32)At<u8>(loc1C, 0x0);
                m35 = v35;
                m34 = r8;
            } else {
                u64 v36 = self->mUnk20;
                u64 v37 = At<u64>(self, 0x8);
                u64 t14 = (u64)((u8*)v36) + v37;
                u32 v38 = (u32)At<u8>((void*)t14, 0x0);
                At<void*>(self, 0x8) = (u8*)v37 + 0x1;
                u64 v39 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v39 + 0x1;
                m35 = v38;
                m34 = m32;
            }
            u32 v40 = (u32)At<u8>((void*)t11, 0x1);
            u32 t15 = (u32)((v40 & ~(u32)0x7F) | ((m35 >> 0) & 0x7F));
            At<u8>((void*)t11, 0x1) = (u8)t15;
            At<u8>(loc1C, 0x0) = 0x0;
            u32 v41 = (u32)self->mUnk29;
            u32 m37;
            u64 m36;
            if (v41 == 0) {
                u64 r9 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x1, 0x0);
                u32 v42 = (u32)At<u8>(loc1C, 0x0);
                m37 = v42;
                m36 = r9;
            } else {
                u64 v43 = self->mUnk20;
                u64 v44 = At<u64>(self, 0x8);
                u64 t16 = (u64)((u8*)v43) + v44;
                u32 v45 = (u32)At<u8>((void*)t16, 0x0);
                At<void*>(self, 0x8) = (u8*)v44 + 0x1;
                u64 v46 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v46 + 0x1;
                m37 = v45;
                m36 = m34;
            }
            u32 v47 = (u32)At<u8>((void*)t11, 0x1);
            u32 t17 = (u32)((m37 != 0x0u) ? 1 : 0);
            u32 t18 = (u32)((v47 & ~((u32)0x1 << 7)) | ((t17 & 0x1) << 7));
            At<u8>((void*)t11, 0x1) = (u8)t18;
            At<u16>(loc1C, 0x0) = 0x0;
            u32 v48 = (u32)self->mUnk29;
            u32 m39;
            u64 m38;
            if (v48 == 0) {
                u64 r10 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x2, 0x0);
                u32 v49 = (u32)At<u16>(loc1C, 0x0);
                m39 = v49;
                m38 = r10;
            } else {
                u64 v50 = self->mUnk20;
                u64 v51 = At<u64>(self, 0x8);
                u64 t19 = (u64)((u8*)v50) + v51;
                u32 v52 = (u32)At<u16>((void*)t19, 0x0);
                At<void*>(self, 0x8) = (u8*)v51 + 0x2;
                u64 v53 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v53 + 0x2;
                m39 = v52;
                m38 = m36;
            }
            u32 v54 = self->mUnk38;
            u32 m40;
            if (v54 == 0) {
                u32 t20 = (u32)(u32)(((m39 >> 8) & 0x00FF00FF) | ((m39 & 0x00FF00FF) << 8));
                m40 = t20;
            } else {
                m40 = m39;
            }
            At<u16>((void*)t11, 0x2) = (u16)m40;
            u32 v55 = (u32)self->mUnk29;
            At<u32>(loc1C, 0x0) = 0x0;
            u32 m42;
            u64 m41;
            if (v55 == 0) {
                u64 r11 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
                u32 v56 = At<u32>(loc1C, 0x0);
                m42 = v56;
                m41 = r11;
            } else {
                u64 v57 = self->mUnk20;
                u64 v58 = At<u64>(self, 0x8);
                u64 t21 = (u64)((u8*)v57) + v58;
                u32 v59 = At<u32>((void*)t21, 0x0);
                At<void*>(self, 0x8) = (u8*)v58 + 0x4;
                u64 v60 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v60 + 0x4;
                m42 = v59;
                m41 = m38;
            }
            u32 v61 = self->mUnk38;
            u32 m43;
            if (v61 == 0) {
                u32 t22 = (u32)__builtin_bswap32(m42);
                m43 = t22;
            } else {
                m43 = m42;
            }
            At<u32>((void*)t11, 0x4) = m43;
            u64 v62 = (u64)(s32)At<u32>((void*)r2, 0x20);
            if ((s64)(u64)(u64)((u8*)l2 + 0x1) < (s64)v62) {
                u64 nl0 = m41;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m47 = v62;
                break;
            }
        }
        m53 = m47;
    }
    u64 v63 = (u64)(s32)At<u32>((void*)r2, 0x44);
    if (!((u32)v63 == 0)) {
        u64 v64 = At<u64>((void*)r2, 0x28);
        u64 t23 = (u64)(v64 + ((u64)(s32)(u32)m53 << 3));
        Fn_CInputStream_ReadBuffered(self, t23, v63);
    }
    u32 v65 = (u32)self->mUnk29;
    At<u32>(loc1C, 0x0) = 0x0;
    u32 m56;
    if (v65 == 0) {
        Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
        u32 v66 = At<u32>(loc1C, 0x0);
        m56 = v66;
    } else {
        u64 v67 = self->mUnk20;
        u64 v68 = At<u64>(self, 0x8);
        u64 t24 = (u64)((u8*)v67) + v68;
        u32 v69 = At<u32>((void*)t24, 0x0);
        At<void*>(self, 0x8) = (u8*)v68 + 0x4;
        u64 v70 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v70 + 0x4;
        m56 = v69;
    }
    u32 v71 = self->mUnk38;
    u32 m57;
    if (v71 == 0) {
        u32 t25 = (u32)__builtin_bswap32(m56);
        m57 = t25;
    } else {
        m57 = m56;
    }
    At<u32>((void*)r2, 0x40) = m57;
    u64 v72 = At<u64>((void*)r2, 0x8);
    if (!(v72 == 0)) {
        u32 v73 = At<u32>((void*)v72, 0x18);
        if (!(v73 != 0xE622C771u)) {
            u64 v74 = At<u64>((void*)r2, 0x28);
            if (!(v74 == 0)) {
                u32 v75 = At<u32>((void*)r2, 0x20);
                if (!(v75 != 0x4u)) {
                    u64 v76 = At<u64>((void*)v74, 0x8);
                    u64 v77 = At<u64>((void*)v74, 0x10);
                    At<u64>((void*)v74, 0x8) = v77;
                    At<u64>((void*)v74, 0x10) = v76;
                }
            }
        }
    }
    return r2;
}
