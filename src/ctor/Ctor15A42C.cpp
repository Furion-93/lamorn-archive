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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_71018238A8[];  // GOT entry 0x71018238A8
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_7100128E9C(void*, u64) __asm__("Fn_7100128E9C");
void Fn_7100129190(u64, u64, u64) __asm__("Fn_7100129190");
void Fn_710015A99C(void*, u32, u32, u32) __asm__("Fn_710015A99C");
Result Fn_710015AC00(void*, void*, void*) __asm__("Fn_710015AC00");
void Fn_OptionalRecordBuilder_End(void*, u64) __asm__("_ZN21OptionalRecordBuilder3EndEv");
u64 Fn__ZnamPKcPv(u32, void*, u64) __asm__("_ZnamPKcPv");

struct Obj15A42C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0xEC];
    u32 mUnk104;  // 0x104
    u8 mPad108[0x4];
    u32 mUnk10C;  // 0x10C
};

struct Ret15A42C {
    u8 mPad0[0x60];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
};

Ret15A42C Fn_710015A42C(Obj15A42C* self, u64 a1) __asm__("Fn_710015A42C");

// 0x710015A42C
Ret15A42C Fn_710015A42C(Obj15A42C* self, u64 a1) {
    alignas(16) u8 loc20[0x140];
    alignas(1) u8 locF[0x11];
    Ret15A42C ret;
    u32 v0 = self->mUnk04;
    if (!(v0 == 0)) {
        Fn_OptionalRecordBuilder_End(self, a1);
    }
    u32 v1 = self->mUnk00;
    if (v1 == 0) {
        ret.mUnk60 = 0x0;  // cold
    } else {
        u64 t0 = (u64)((u64)v1 & 0x5555555555555555ull);
        u64 t1 = (u64)((u64)v1 >> 1);
        At<u32>(loc20, 0x30) = 0x0;
        u64 t2 = (u64)(t1 & 0x5555555555555555ull);
        At<u8>(loc20, 0x34) = 0x0;
        u64 t3 = (u64)(t2 + t0);
        At<u32>(loc20, 0x38) = 0x0;
        u64 t4 = (u64)(t3 & 0x3333333333333333ull);
        u64 t5 = (u64)(t3 >> 2);
        u64 t6 = (u64)(t5 & 0x3333333333333333ull);
        At<u64>(loc20, 0x120) = 0x0;
        At<u64>(loc20, 0x128) = 0x0;
        u64 t7 = (u64)(t6 + t4);
        u64 t8 = (u64)(t7 & 0xF0F0F0F0F0F0F0Full);
        u64 t9 = (u64)(t7 >> 4);
        u64 t10 = (u64)(t9 & 0xF0F0F0F0F0F0F0Full);
        u64 t11 = (u64)(t10 + t8);
        u64 t12 = (u64)(t11 & 0xFF00FF00FF00FFull);
        u64 t13 = (u64)(t11 >> 8);
        u64 t14 = (u64)(t13 & 0xFFFFFFFFFFFF00FFull);
        u64 t15 = (u64)(t14 + t12);
        u64 t16 = (u64)(t15 & 0x1Full);
        u64 t17 = (u64)(t16 + (t15 >> 16));
        At<void*>(loc20, 0x130) = (loc20 + 0x3C);
        Fn_7100128E9C((loc20 + 0x30), t17);
        u32 v2 = self->mUnk00;
        At<u64>(loc20, 0x138) = 0x0;
        u32 m12;
        if (((v2 >> 0) & 1) == 0) {
            m12 = v2;
        } else {
            Fn_710015A99C((loc20 + 0x30), 0x0, 0x0, 0x25);
            u32 v3 = self->mUnk00;
            m12 = v3;
        }
        u32 m19;
        if (((m12 >> 1) & 1) != 0) {
            Fn_710015A99C((loc20 + 0x30), 0x0, 0x1, 0x25);  // cold
            u32 v4 = self->mUnk00;  // cold
            m19 = v4;  // cold
        } else {
            m19 = m12;
        }
        u32 m26;
        if (((m19 >> 2) & 1) != 0) {
            Fn_710015A99C((loc20 + 0x30), 0x0, 0x2, 0x28);  // cold
            u32 v5 = self->mUnk00;  // cold
            m26 = v5;  // cold
        } else {
            m26 = m19;
        }
        u32 m33;
        if (((m26 >> 5) & 1) != 0) {
            u32 v6 = self->mUnk104;  // cold
            u32 t18 = (u32)((v6 == 0x28u) ? v6 : 0x1Du);  // cold
            Fn_710015A99C((loc20 + 0x30), 0x0, 0x5, (u64)t18);  // cold
            u32 v7 = self->mUnk00;  // cold
            m33 = v7;  // cold
        } else {
            m33 = m26;
        }
        u32 m40;
        if (((m33 >> 6) & 1) != 0) {
            u32 v8 = self->mUnk104;  // cold
            u32 t19 = (u32)((v8 == 0x28u) ? v8 : 0x1Du);  // cold
            Fn_710015A99C((loc20 + 0x30), 0x0, 0x6, (u64)t19);  // cold
            u32 v9 = self->mUnk00;  // cold
            m40 = v9;  // cold
        } else {
            m40 = m33;
        }
        u32 m47;
        if (((m40 >> 7) & 1) != 0) {
            u32 v10 = self->mUnk104;  // cold
            u32 t20 = (u32)((v10 == 0x28u) ? v10 : 0x1Du);  // cold
            Fn_710015A99C((loc20 + 0x30), 0x0, 0x7, (u64)t20);  // cold
            u32 v11 = self->mUnk00;  // cold
            m47 = v11;  // cold
        } else {
            m47 = m40;
        }
        u32 m54;
        if (((m47 >> 8) & 1) != 0) {
            u32 v12 = self->mUnk104;  // cold
            u32 t21 = (u32)((v12 == 0x28u) ? v12 : 0x1Du);  // cold
            Fn_710015A99C((loc20 + 0x30), 0x0, 0x8, (u64)t21);  // cold
            u32 v13 = self->mUnk00;  // cold
            m54 = v13;  // cold
        } else {
            m54 = m47;
        }
        u32 m61;
        if (((m54 >> 9) & 1) != 0) {
            u32 v14 = self->mUnk10C;  // cold
            u32 t22 = (u32)((v14 == 0x15u) ? v14 : 0x28u);  // cold
            Fn_710015A99C((loc20 + 0x30), 0x0, 0x9, (u64)t22);  // cold
            u32 v15 = self->mUnk00;  // cold
            m61 = v15;  // cold
        } else {
            m61 = m54;
        }
        u32 m68;
        if (((m61 >> 15) & 1) != 0) {
            u32 v16 = self->mUnk10C;  // cold
            u32 t23 = (u32)((v16 == 0x15u) ? v16 : 0x28u);  // cold
            Fn_710015A99C((loc20 + 0x30), 0x0, 0xF, (u64)t23);  // cold
            u32 v17 = self->mUnk00;  // cold
            m68 = v17;  // cold
        } else {
            m68 = m61;
        }
        if (((m68 >> 21) & 1) != 0) {
            u32 v18 = self->mUnk10C;  // cold
            u32 t24 = (u32)((v18 == 0x15u) ? v18 : 0x28u);  // cold
            Fn_710015A99C((loc20 + 0x30), 0x0, 0x15, (u64)t24);  // cold
        }
        u64 v19 = At<u64>(loc20, 0x130);
        u64 v20 = (u64)(s32)At<u32>(loc20, 0x30);
        u64 t25 = (u64)(v19 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x1Cu);
        u64 v21 = (u64)Got_71018238A8;
        Fn_7100129190(v19, t25, v21);
        u64 v22 = (u64)(s32)At<u32>(loc20, 0x30);
        if (!((u32)v22 == 0)) {
            u64 v23 = At<u64>(loc20, 0x130);
            u64 t26 = (u64)(v23 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x1Cu);
            u64 l0 = v23;
            for (;;) {
                u32 v24 = At<u32>((void*)l0, 0x0);
                u64 t27 = (u64)((loc20 + 0x138)) + ((u64)v24 << 2);
                u32 v25 = At<u32>((void*)t27, 0x0);
                At<u32>((void*)l0, 0x8) = v25;
                if ((u64)((u64)l0 + 0x1C) != t26) {
                    l0 = (u64)((u64)l0 + 0x1C);
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v26 = At<u32>(loc20, 0x138);
        u32 v27 = self->mUnk08;
        u32 t28 = (u32)(v27 * v26);
        u64 r13 = Fn__ZnamPKcPv((u64)t28, G_71013B3A56, 0x0);
        u64 v28 = (u64)(s32)self->mUnk08;
        if (!((u32)v28 == 0)) {
            u64 v29 = self->mUnk10;
            u64 t29 = (u64)((u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0xD8u);
            u64 l1 = r13;
            u64 l2 = 0x0;
            for (;;) {
                u64 t30 = (u64)(v29 + l2);
                u32 v30 = (u32)At<u8>((void*)t30, 0xC);
                u64 m77;
                if (v30 == 0) {
                    m77 = l1;
                } else {
                    u64 v31 = At<u64>((void*)t30, 0x0);
                    u32 v32 = At<u32>((void*)t30, 0x8);
                    At<u32>((void*)l1, 0x8) = v32;
                    At<u64>((void*)l1, 0x0) = v31;
                    m77 = (u64)((u64)l1 + 0xC);
                }
                u32 v33 = (u32)At<u8>((void*)t30, 0x1C);
                u64 m79;
                if (v33 != 0) {
                    u64 v34 = At<u64>((void*)t30, 0x10);  // cold
                    u32 v35 = At<u32>((void*)t30, 0x18);  // cold
                    At<u32>((void*)m77, 0x8) = v35;  // cold
                    At<u64>((void*)m77, 0x0) = v34;  // cold
                    m79 = (u64)((u64)m77 + 0xC);  // cold
                } else {
                    m79 = m77;
                }
                u32 v36 = (u32)At<u8>((void*)t30, 0x30);
                u64 m81;
                if (v36 != 0) {
                    u64 v37 = At<u64>((void*)t30, 0x20);  // cold
                    u64 v38 = At<u64>((void*)t30, 0x28);  // cold
                    At<u64>((void*)m79, 0x0) = v37;  // cold
                    At<u64>((void*)m79, 0x8) = v38;  // cold
                    m81 = (u64)((u64)m79 + 0x10);  // cold
                } else {
                    m81 = m79;
                }
                u32 v39 = (u32)At<u8>((void*)t30, 0x44);
                u64 m86;
                if (v39 != 0) {
                    u32 v40 = self->mUnk104;
                    u64 t31 = (u64)(t30 + 0x34ull);
                    void* m83;
                    if (v40 == 0x28u) {
                        u64 v41 = At<u64>((void*)t31, 0x0);
                        u64 v42 = At<u64>((void*)t31, 0x8);
                        At<u64>((void*)m81, 0x0) = v41;
                        At<u64>((void*)m81, 0x8) = v42;
                        m83 = (u8*)m81 + 0x10;
                    } else {
                        u64 v43 = At<u64>((void*)t31, 0x0);
                        At<u64>((void*)m81, 0x0) = v43;
                        m83 = (u8*)m81 + 0x8;
                    }
                    m86 = (u64)(u64)m83;
                } else {
                    m86 = m81;
                }
                u32 v44 = (u32)At<u8>((void*)t30, 0x58);
                u64 m91;
                if (v44 != 0) {
                    u32 v45 = self->mUnk104;
                    u64 t32 = (u64)(t30 + 0x48ull);
                    void* m88;
                    if (v45 == 0x28u) {
                        u64 v46 = At<u64>((void*)t32, 0x0);
                        u64 v47 = At<u64>((void*)t32, 0x8);
                        At<u64>((void*)m86, 0x0) = v46;
                        At<u64>((void*)m86, 0x8) = v47;
                        m88 = (u8*)m86 + 0x10;
                    } else {
                        u64 v48 = At<u64>((void*)t32, 0x0);
                        At<u64>((void*)m86, 0x0) = v48;
                        m88 = (u8*)m86 + 0x8;
                    }
                    m91 = (u64)(u64)m88;
                } else {
                    m91 = m86;
                }
                u32 v49 = (u32)At<u8>((void*)t30, 0x6C);
                u64 m96;
                if (v49 != 0) {
                    u32 v50 = self->mUnk104;
                    u64 t33 = (u64)(t30 + 0x5Cull);
                    void* m93;
                    if (v50 == 0x28u) {
                        u64 v51 = At<u64>((void*)t33, 0x0);
                        u64 v52 = At<u64>((void*)t33, 0x8);
                        At<u64>((void*)m91, 0x0) = v51;
                        At<u64>((void*)m91, 0x8) = v52;
                        m93 = (u8*)m91 + 0x10;
                    } else {
                        u64 v53 = At<u64>((void*)t33, 0x0);
                        At<u64>((void*)m91, 0x0) = v53;
                        m93 = (u8*)m91 + 0x8;
                    }
                    m96 = (u64)(u64)m93;
                } else {
                    m96 = m91;
                }
                u32 v54 = (u32)At<u8>((void*)t30, 0x80);
                u64 m101;
                if (v54 != 0) {
                    u32 v55 = self->mUnk104;
                    u64 t34 = (u64)(t30 + 0x70ull);
                    void* m98;
                    if (v55 == 0x28u) {
                        u64 v56 = At<u64>((void*)t34, 0x0);
                        u64 v57 = At<u64>((void*)t34, 0x8);
                        At<u64>((void*)m96, 0x0) = v56;
                        At<u64>((void*)m96, 0x8) = v57;
                        m98 = (u8*)m96 + 0x10;
                    } else {
                        u64 v58 = At<u64>((void*)t34, 0x0);
                        At<u64>((void*)m96, 0x0) = v58;
                        m98 = (u8*)m96 + 0x8;
                    }
                    m101 = (u64)(u64)m98;
                } else {
                    m101 = m96;
                }
                u32 v59 = (u32)At<u8>((void*)t30, 0x94);
                u64 m105;
                if (v59 != 0) {
                    u64 v60 = At<u64>((void*)t30, 0x84);
                    u64 v61 = At<u64>((void*)t30, 0x8C);
                    At<u64>((void*)m101, 0x0) = v60;
                    At<u64>((void*)m101, 0x8) = v61;
                    m105 = (u64)((u64)m101 + 0x10);
                } else {
                    u32 v62 = (u32)At<u8>((void*)t30, 0xC4);
                    u64 m103;
                    if (v62 != 0) {
                        u32 v63 = At<u32>((void*)t30, 0xC0);  // cold
                        At<u32>((void*)m101, 0x0) = v63;  // cold
                        m103 = (u64)((u64)m101 + 0x4);  // cold
                    } else {
                        m103 = m101;
                    }
                    m105 = m103;
                }
                u32 v64 = (u32)At<u8>((void*)t30, 0xA8);
                u64 m109;
                if (v64 != 0) {
                    u64 v65 = At<u64>((void*)t30, 0x98);
                    u64 v66 = At<u64>((void*)t30, 0xA0);
                    At<u64>((void*)m105, 0x0) = v65;
                    At<u64>((void*)m105, 0x8) = v66;
                    m109 = (u64)((u64)m105 + 0x10);
                } else {
                    u32 v67 = (u32)At<u8>((void*)t30, 0xCC);
                    u64 m107;
                    if (v67 != 0) {
                        u32 v68 = At<u32>((void*)t30, 0xC8);  // cold
                        At<u32>((void*)m105, 0x0) = v68;  // cold
                        m107 = (u64)((u64)m105 + 0x4);  // cold
                    } else {
                        m107 = m105;
                    }
                    m109 = m107;
                }
                u32 v69 = (u32)At<u8>((void*)t30, 0xBC);
                u64 m113;
                if (v69 != 0) {
                    u64 v70 = At<u64>((void*)t30, 0xAC);
                    u64 v71 = At<u64>((void*)t30, 0xB4);
                    At<u64>((void*)m109, 0x0) = v70;
                    At<u64>((void*)m109, 0x8) = v71;
                    m113 = (u64)((u64)m109 + 0x10);
                } else {
                    u32 v72 = (u32)At<u8>((void*)t30, 0xD4);
                    u64 m111;
                    if (v72 != 0) {
                        u32 v73 = At<u32>((void*)t30, 0xD0);  // cold
                        At<u32>((void*)m109, 0x0) = v73;  // cold
                        m111 = (u64)((u64)m109 + 0x4);  // cold
                    } else {
                        m111 = m109;
                    }
                    m113 = m111;
                }
                if (t29 != (u64)((u64)l2 + 0xD8)) {
                    u64 nl1 = m113;
                    u64 nl2 = (u64)((u64)l2 + 0xD8);
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        At<u8>(loc20, 0x0) = (u8)(u32)a1;
        u32 t35 = (u32)((r13 != 0x0ull) ? 1 : 0);
        At<u16>(loc20, 0x1) = 0x100;
        At<u8>(loc20, 0x8) = (u8)t35;
        u64 v74 = (u64)(s32)At<u32>(loc20, 0x30);
        At<u8>(loc20, 0x24) = 0xFF;
        u64 v75 = At<u64>(loc20, 0x130);
        At<u64>(loc20, 0x10) = r13;
        At<u64>(loc20, 0x18) = 0x0;
        At<u32>(loc20, 0x20) = t28;
        At<u32>(loc20, 0x28) = 0x0;
        At<u64>(locF, 0x1) = v75;
        At<u64>(locF, 0x9) = v74;
        new (&ret) Result(Fn_710015AC00((locF + 0x1), (loc20 + 0x0), (locF + 0x0)));
        u32 v76 = (u32)At<u8>(loc20, 0x8);
        if (!(v76 == 0)) {
            u64 v77 = At<u64>(loc20, 0x10);
            if (!(v77 == 0)) {
                u64 v78 = At<u64>(G_710182C348, 0x10);
                u64 v79 = At<u64>(G_710182C348, 0);
                u64 t36 = (u64)(v77 - v79);
                u64 t37 = (u64)(t36 >> 17);
                u64 t38 = (u64)(t37 & 0x7FFFFFFFFFF8ull);
                u64 t39 = (u64)((u8*)v78) + t38;
                u64 v80 = At<u64>((void*)t39, 0x0);
                u64 v81 = At<u64>(G_710182C368, 0);
                u64 t40 = (u64)((v80 == 0x0ull) ? v81 : v80);
                if (!(t40 == 0)) {
                    u64 v82 = At<u64>((void*)t40, 0x0);
                    u64 v83 = At<u64>((void*)v82, 0x30);
                    ((void (*)(u64, u64))v83)(t40, v77);
                }
            }
        }
        u64 v84 = At<u64>(loc20, 0x128);
        if (v84 != 0) {
            u64 v85 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v86 = At<u64>(G_710182C348, 0);  // cold
            u64 t41 = (u64)(v84 - v86);  // cold
            u64 t42 = (u64)(t41 >> 17);  // cold
            u64 t43 = (u64)(t42 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t44 = (u64)((u8*)v85) + t43;  // cold
            u64 v87 = At<u64>((void*)t44, 0x0);  // cold
            u64 v88 = At<u64>(G_710182C368, 0);  // cold
            u64 t45 = (u64)((v87 == 0x0ull) ? v88 : v87);  // cold
            if (!(t45 == 0)) {  // cold
                u64 v89 = At<u64>((void*)t45, 0x0);  // cold
                u64 v90 = At<u64>((void*)v89, 0x30);  // cold
                ((void (*)(u64, u64))v90)(t45, v84);  // cold
            }
        }
    }
    return ret;
}
