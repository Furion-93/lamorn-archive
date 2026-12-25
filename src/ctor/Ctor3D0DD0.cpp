// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B4A58[] __asm__("g_71017B4A58");
extern u8 G_71017B4A80[] __asm__("g_71017B4A80");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_ReadIndexBlock(void*) __asm__("_Z14ReadIndexBlockR12CInputStream");

struct Obj3D0DD0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

u64 Fn_71003D0DD0(Obj3D0DD0* self, u8* a1) __asm__("Fn_71003D0DD0");

// 0x71003D0DD0
u64 Fn_71003D0DD0(Obj3D0DD0* self, u8* a1) {
    alignas(4) u8 locC[0x54];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u8>(locC, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (locC + 0x0), 0x1, 0x0);
        u32 v1 = (u32)At<u8>(locC, 0x0);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u8>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x1;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x1;
        m6 = v4;
    }
    u64 m60;
    if (m6 != 0x1u) {
        u64 m37;
        if (m6 != 0x2u) {
            m37 = 0x0;
        } else {
            u64 r1 = Fn_ReadIndexBlock(a1);
            u32 v6 = (u32)At<u8>(a1, 0x29);
            At<u8>(locC, 0x0) = 0x0;
            u32 m30;
            u32 m28;
            u32 m29;
            if (v6 == 0) {
                Fn_CInputStream_Read(a1, (locC + 0x0), 0x1, 0x0);
                u32 v7 = (u32)At<u8>(locC, 0x0);
                At<u8>(locC, 0x0) = 0x0;
                u32 v8 = (u32)At<u8>(a1, 0x29);
                u32 m21;
                u32 m20;
                if (v8 != 0) {
                    u64 v9 = At<u64>(a1, 0x20);
                    u64 v10 = At<u64>(a1, 0x8);
                    u64 v11 = At<u64>(a1, 0x30);
                    u64 t1 = (u64)((u8*)v9) + v10;
                    u32 v12 = (u32)At<u8>((void*)t1, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v10 + 0x1;
                    At<void*>(a1, 0x30) = (u8*)v11 + 0x1;
                    u64 t2 = (u64)((u8*)v9) + (u64)(u64)((u8*)v10 + 0x1);
                    u32 v13 = (u32)At<u8>((void*)t2, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v10 + 0x2;
                    At<void*>(a1, 0x30) = (u8*)v11 + 0x2;
                    m21 = v13;
                    m20 = v12;
                } else {
                    Fn_CInputStream_Read(a1, (locC + 0x0), 0x1, 0x0);
                    u32 v14 = (u32)At<u8>(locC, 0x0);
                    At<u8>(locC, 0x0) = 0x0;
                    u32 v15 = (u32)At<u8>(a1, 0x29);
                    u32 m13;
                    if (v15 != 0) {
                        u64 v16 = At<u64>(a1, 0x20);
                        u64 v17 = At<u64>(a1, 0x8);
                        u64 v18 = At<u64>(a1, 0x30);
                        u64 t3 = (u64)((u8*)v16) + v17;
                        u32 v19 = (u32)At<u8>((void*)t3, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v17 + 0x1;
                        At<void*>(a1, 0x30) = (u8*)v18 + 0x1;
                        m13 = v19;
                    } else {
                        Fn_CInputStream_Read(a1, (locC + 0x0), 0x1, 0x0);
                        u32 v20 = (u32)At<u8>(locC, 0x0);
                        m13 = v20;
                    }
                    m21 = m13;
                    m20 = v14;
                }
                m30 = m21;
                m28 = v7;
                m29 = m20;
            } else {
                u64 v21 = At<u64>(a1, 0x20);
                u64 v22 = At<u64>(a1, 0x8);
                u64 v23 = At<u64>(a1, 0x30);
                u64 t4 = (u64)((u8*)v21) + v22;
                u32 v24 = (u32)At<u8>((void*)t4, 0x0);
                At<void*>(a1, 0x8) = (u8*)v22 + 0x1;
                At<void*>(a1, 0x30) = (u8*)v23 + 0x1;
                u64 t5 = (u64)((u8*)v21) + (u64)(u64)((u8*)v22 + 0x1);
                u32 v25 = (u32)At<u8>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v22 + 0x2;
                At<void*>(a1, 0x30) = (u8*)v23 + 0x2;
                u64 t6 = (u64)((u8*)v21) + (u64)(u64)((u8*)v22 + 0x2);
                u32 v26 = (u32)At<u8>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v22 + 0x3;
                At<void*>(a1, 0x30) = (u8*)v23 + 0x3;
                m30 = v26;
                m28 = v24;
                m29 = v25;
            }
            u64 t7 = (u64)((u64)m30 + (u64)(u32)m28);
            u64 t8 = (u64)(t7 << 2);
            u64 t9 = (u64)(t8 + ((u64)(u32)m29 << 3));
            u64 t10 = (u64)(t9 + 0x28ull);
            u64 r5 = Fn_AllocTagged(t10, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
            At<u64>((void*)r5, 0x18) = 0x0;
            At<void*>((void*)r5, 0x0) = G_71017B4A80;
            At<u64>((void*)r5, 0x8) = 0x0;
            u32 t11 = (u32)(m28 << 2);
            u32 t12 = (u32)(t11 + 0x28u);
            At<u16>((void*)r5, 0x20) = (u16)t12;
            u32 t13 = (u32)(t12 + (m29 << 3));
            At<u64>((void*)r5, 0x10) = 0x0;
            At<u8>((void*)r5, 0x26) = (u8)m30;
            At<u8>((void*)r5, 0x24) = (u8)m28;
            At<u8>((void*)r5, 0x25) = (u8)m29;
            At<u8>((void*)r5, 0x27) = 0x0;
            At<u16>((void*)r5, 0x22) = (u16)t13;
            if (!(r1 == 0)) {
                At<u64>((void*)r5, 0x8) = r1;
            }
            Fn_CInputStream_ReadBuffered(a1, (u64)(u64)(u8*)r5 + 0x10, 0x8);
            Fn_CInputStream_ReadBuffered(a1, (u64)(u64)(u8*)r5 + 0x18, 0x8);
            u32 v27 = (u32)At<u8>((void*)r5, 0x24);
            u64 t14 = (u64)((u64)v27 << 2);
            Fn_CInputStream_ReadBuffered(a1, (u64)(u64)(u8*)r5 + 0x28, t14);
            u32 v28 = (u32)At<u16>((void*)r5, 0x20);
            u64 t15 = (u64)(r5 + (u64)v28);
            u32 v29 = (u32)At<u8>((void*)r5, 0x25);
            u64 t16 = (u64)((u64)v29 << 3);
            Fn_CInputStream_ReadBuffered(a1, t15, t16);
            u32 v30 = (u32)At<u16>((void*)r5, 0x22);
            u64 t17 = (u64)(r5 + (u64)v30);
            u32 v31 = (u32)At<u8>((void*)r5, 0x26);
            u64 t18 = (u64)((u64)v31 << 2);
            Fn_CInputStream_ReadBuffered(a1, t17, t18);
            m37 = r5;
        }
        m60 = m37;
    } else {
        u64 r11 = Fn_ReadIndexBlock(a1);
        u32 v32 = (u32)At<u8>((void*)r11, 0x0);
        u64 t19 = (u64)((u64)v32 << 2);
        u64 t20 = (u64)(t19 + 0x18ull);
        u64 r12 = Fn_AllocTagged(t20, 0x0, 0x1, 0x8, G_71013B3A56, G_710139F555);
        At<u32>(locC, 0x0) = 0x0;
        At<u64>((void*)r12, 0x8) = r11;
        At<u64>((void*)r12, 0x10) = 0x0;
        At<void*>((void*)r12, 0x0) = G_71017B4A58;
        u32 v33 = (u32)At<u8>(a1, 0x29);
        u32 m44;
        if (v33 == 0) {
            Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
            u32 v34 = At<u32>(locC, 0x0);
            m44 = v34;
        } else {
            u64 v35 = At<u64>(a1, 0x20);
            u64 v36 = At<u64>(a1, 0x8);
            u64 t21 = (u64)((u8*)v35) + v36;
            u32 v37 = At<u32>((void*)t21, 0x0);
            At<void*>(a1, 0x8) = (u8*)v36 + 0x4;
            u64 v38 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v38 + 0x4;
            m44 = v37;
        }
        u32 v39 = At<u32>(a1, 0x38);
        u32 m45;
        if (v39 == 0) {
            u32 t22 = (u32)__builtin_bswap32(m44);
            m45 = t22;
        } else {
            m45 = m44;
        }
        At<u32>((void*)r12, 0x10) = m45;
        u32 v40 = (u32)At<u8>(a1, 0x29);
        At<u32>(locC, 0x0) = 0x0;
        u32 m52;
        if (v40 == 0) {
            Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
            u32 v41 = At<u32>(locC, 0x0);
            m52 = v41;
        } else {
            u64 v42 = At<u64>(a1, 0x20);
            u64 v43 = At<u64>(a1, 0x8);
            u64 t23 = (u64)((u8*)v42) + v43;
            u32 v44 = At<u32>((void*)t23, 0x0);
            At<void*>(a1, 0x8) = (u8*)v43 + 0x4;
            u64 v45 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v45 + 0x4;
            m52 = v44;
        }
        u32 v46 = At<u32>(a1, 0x38);
        u32 m53;
        if (v46 == 0) {
            u32 t24 = (u32)__builtin_bswap32(m52);
            m53 = t24;
        } else {
            m53 = m52;
        }
        u64 v47 = At<u64>((void*)r12, 0x8);
        At<u32>((void*)r12, 0x14) = m53;
        u32 v48 = (u32)At<u8>((void*)v47, 0x0);
        u64 t25 = (u64)((u64)v48 << 2);
        Fn_CInputStream_ReadBuffered(a1, (u64)(u64)(u8*)r12 + 0x18, t25);
        m60 = r12;
    }
    u64 v49 = self->mUnk20;
    u64 m71;
    if ((u8*)v49 == (u8*)m60) {
        m71 = v49;
    } else {
        self->mUnk20 = m60;
        u64 m65;
        if (v49 == 0) {
            m65 = v49;
        } else {
            u64 v50 = At<u64>((void*)v49, 0x0);
            u64 v51 = At<u64>((void*)v50, 0x8);
            u64 r16 = ((u64 (*)(u64))v51)(v49);
            m65 = r16;
        }
        m71 = m65;
    }
    u32 v52 = (u32)At<u8>(a1, 0x29);
    At<u32>(locC, 0x0) = 0x0;
    u32 m79;
    u64 m77;
    if (v52 == 0) {
        u64 r17 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
        u32 v53 = At<u32>(locC, 0x0);
        m79 = v53;
        m77 = r17;
    } else {
        u64 v54 = At<u64>(a1, 0x20);
        u64 v55 = At<u64>(a1, 0x8);
        u64 t26 = (u64)((u8*)v54) + v55;
        u32 v56 = At<u32>((void*)t26, 0x0);
        At<void*>(a1, 0x8) = (u8*)v55 + 0x4;
        u64 v57 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v57 + 0x4;
        m79 = v56;
        m77 = m71;
    }
    u32 v58 = At<u32>(a1, 0x38);
    u32 m80;
    if (v58 == 0) {
        u32 t27 = (u32)__builtin_bswap32(m79);
        m80 = t27;
    } else {
        m80 = m79;
    }
    self->mUnk2C = m80;
    u64 m87;
    if ((s32)m80 < (s32)0x1u) {
        m87 = m77;
    } else {
        u64 m84;
        u64 l0 = m77;
        u64 l1 = 0x0;
        for (;;) {
            u32 v59 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m82;
            u64 m81;
            if (v59 == 0) {
                u64 r18 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                u32 v60 = At<u32>(locC, 0x0);
                m82 = v60;
                m81 = r18;
            } else {
                u64 v61 = At<u64>(a1, 0x20);
                u64 v62 = At<u64>(a1, 0x8);
                u64 t28 = (u64)((u8*)v61) + v62;
                u32 v63 = At<u32>((void*)t28, 0x0);
                At<void*>(a1, 0x8) = (u8*)v62 + 0x4;
                u64 v64 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v64 + 0x4;
                m82 = v63;
                m81 = l0;
            }
            u32 v65 = At<u32>(a1, 0x38);
            u32 m83;
            if (v65 == 0) {
                u32 t29 = (u32)__builtin_bswap32(m82);
                m83 = t29;
            } else {
                m83 = m82;
            }
            u64 t30 = (u64)((u8*)self + 0x30) + (l1 << 2);
            At<u32>((void*)t30, 0x0) = m83;
            u64 v66 = (u64)(s32)self->mUnk2C;
            if ((s64)(u64)(u64)((u8*)l1 + 0x1) < (s64)v66) {
                u64 nl0 = m81;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m84 = m81;
                break;
            }
        }
        m87 = m84;
    }
    u32 v67 = self->mUnk28;
    u64 m97;
    if ((s32)v67 < (s32)0x1u) {
        m97 = m87;
    } else {
        u64 m94;
        u64 l2 = m87;
        u64 l3 = 0x0;
        for (;;) {
            u32 v68 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m92;
            u64 m91;
            if (v68 == 0) {
                u64 r19 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                u32 v69 = At<u32>(locC, 0x0);
                m92 = v69;
                m91 = r19;
            } else {
                u64 v70 = At<u64>(a1, 0x20);
                u64 v71 = At<u64>(a1, 0x8);
                u64 t31 = (u64)((u8*)v70) + v71;
                u32 v72 = At<u32>((void*)t31, 0x0);
                At<void*>(a1, 0x8) = (u8*)v71 + 0x4;
                u64 v73 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v73 + 0x4;
                m92 = v72;
                m91 = l2;
            }
            u32 v74 = At<u32>(a1, 0x38);
            u32 m93;
            if (v74 == 0) {
                u32 t32 = (u32)__builtin_bswap32(m92);
                m93 = t32;
            } else {
                m93 = m92;
            }
            u64 t33 = (u64)((u8*)self + 0x48) + (l3 << 2);
            At<u32>((void*)t33, 0x0) = m93;
            u64 v75 = (u64)(s32)self->mUnk28;
            if ((s64)(u64)(u64)((u8*)l3 + 0x1) < (s64)v75) {
                u64 nl2 = m91;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m94 = m91;
                break;
            }
        }
        m97 = m94;
    }
    return m97;
}
