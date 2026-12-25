// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

u64 Fn_7100901560(void*, u32) __asm__("Fn_7100901560");
void Fn_nn_os(void*) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_2(void*) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");

struct Obj90123C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u8 mPad88[0xB8];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x64];
    u32 mUnk1A8;  // 0x1A8
    u8 mPad1AC[0x64];
    u32 mUnk210;  // 0x210
    u8 mPad214[0x64];
    u32 mUnk278;  // 0x278
    u8 mPad27C[0x64];
    u32 mUnk2E0;  // 0x2E0
    u8 mPad2E4[0x64];
    u32 mUnk348;  // 0x348
    u8 mPad34C[0x64];
    u32 mUnk3B0;  // 0x3B0
    u8 mPad3B4[0x64];
    u32 mUnk418;  // 0x418
    u8 mPad41C[0x64];
    u32 mUnk480;  // 0x480
    u8 mPad484[0x64];
    u32 mUnk4E8;  // 0x4E8
    u8 mPad4EC[0x64];
    u32 mUnk550;  // 0x550
    u8 mPad554[0x48C];
    u32 mUnk9E0;  // 0x9E0
    u8 mPad9E4[0x14];
    u32 mUnk9F8;  // 0x9F8
    u8 mPad9FC[0x14];
    u32 mUnkA10;  // 0xA10
    u8 mPadA14[0x14];
    u32 mUnkA28;  // 0xA28
    u8 mPadA2C[0x14];
    u32 mUnkA40;  // 0xA40
    u8 mPadA44[0x14];
    u32 mUnkA58;  // 0xA58
    u8 mPadA5C[0x14];
    u32 mUnkA70;  // 0xA70
    u8 mPadA74[0x14];
    u32 mUnkA88;  // 0xA88
    u8 mPadA8C[0x14];
    u32 mUnkAA0;  // 0xAA0
    u8 mPadAA4[0x14];
    u32 mUnkAB8;  // 0xAB8
    u8 mPadABC[0x14];
    u32 mUnkAD0;  // 0xAD0
    u8 mPadAD4[0x11C];
    u32 mUnkBF0;  // 0xBF0
    u8 mPadBF4[0x14];
    u32 mUnkC08;  // 0xC08
    u8 mPadC0C[0x14];
    u32 mUnkC20;  // 0xC20
    u8 mPadC24[0x14];
    u32 mUnkC38;  // 0xC38
    u8 mPadC3C[0x14];
    u32 mUnkC50;  // 0xC50
    u8 mPadC54[0x14];
    u32 mUnkC68;  // 0xC68
    u8 mPadC6C[0x14];
    u32 mUnkC80;  // 0xC80
    u8 mPadC84[0x14];
    u32 mUnkC98;  // 0xC98
    u8 mPadC9C[0x14];
    u32 mUnkCB0;  // 0xCB0
    u8 mPadCB4[0x14];
    u32 mUnkCC8;  // 0xCC8
    u8 mPadCCC[0x14];
    u32 mUnkCE0;  // 0xCE0
};

u64 Fn_710090123C(Obj90123C* self, u64 a1, u64 a2) __asm__("Fn_710090123C");

// 0x710090123C
u64 Fn_710090123C(Obj90123C* self, u64 a1, u64 a2) {
    Fn_nn_os((u8*)self + 0xD00);
    u64 m4;
    u32 m3;
    if ((((u32)a1 >> 0) & 1) != 0) {
        u32 v0 = self->mUnk140;
        u32 v1 = self->mUnkBF0;
        u32 t0 = (u32)(v1 + v0);
        u32 v2 = self->mUnk9E0;
        u64 m1;
        u32 m0;
        if ((u32)(t0 + v2) == 0) {
            m1 = 0xFFFFFFFFFFFFFFFF;
            m0 = 0xFF;
        } else {
            u64 v3 = self->mUnk30;
            u32 t1 = (u32)(((v3 >= (u64)a2) ? (u64)(v3 + 0x1ull) == 0 : 1) ? 1 : 0);
            u64 t2 = (u64)(((v3 >= (u64)a2) ? (u64)(v3 + 0x1ull) != 0 : 0) ? v3 : ~0x0ull);
            u32 t3 = (u32)((s32)(u32)(t1 << 31) >> 31);
            m1 = t2;
            m0 = t3;
        }
        m4 = m1;
        m3 = m0;
    } else {
        m4 = 0xFFFFFFFFFFFFFFFF;
        m3 = 0xFF;
    }
    u64 m11;
    u32 m10;
    if ((((u32)a1 >> 1) & 1) != 0) {
        u32 v4 = self->mUnk1A8;
        u32 v5 = self->mUnkC08;
        u32 t4 = (u32)(v5 + v4);
        u32 v6 = self->mUnk9F8;
        u64 m8;
        u32 m5;
        if ((u32)(t4 + v6) == 0) {
            m8 = m4;
            m5 = m3;
        } else {
            u64 v7 = self->mUnk38;
            u32 t5 = (u32)((v7 >= (u64)a2) ? 1 : 0);
            u32 t6 = (u32)((v7 < m4) ? 1 : 0);
            u32 t7 = (u32)(((u32)(t5 & t6) == 0) ? m3 : 0x0u + 1);
            u64 t8 = (u64)(((u32)(t5 & t6) != 0) ? v7 : m4);
            m8 = t8;
            m5 = t7;
        }
        m11 = m8;
        m10 = m5;
    } else {
        m11 = m4;
        m10 = m3;
    }
    u64 m18;
    u32 m17;
    if ((((u32)a1 >> 2) & 1) != 0) {
        u32 v8 = self->mUnk210;
        u32 v9 = self->mUnkC20;
        u32 t9 = (u32)(v9 + v8);
        u32 v10 = self->mUnkA10;
        u64 m15;
        u32 m12;
        if ((u32)(t9 + v10) == 0) {
            m15 = m11;
            m12 = m10;
        } else {
            u64 v11 = self->mUnk40;
            u32 t10 = (u32)((v11 >= (u64)a2) ? 1 : 0);
            u32 t11 = (u32)((v11 < m11) ? 1 : 0);
            u32 t12 = (u32)(((u32)(t10 & t11) != 0) ? 0x2u : m10);
            u64 t13 = (u64)(((u32)(t10 & t11) != 0) ? v11 : m11);
            m15 = t13;
            m12 = t12;
        }
        m18 = m15;
        m17 = m12;
    } else {
        m18 = m11;
        m17 = m10;
    }
    u64 m25;
    u32 m24;
    if ((((u32)a1 >> 3) & 1) != 0) {
        u32 v12 = self->mUnk278;
        u32 v13 = self->mUnkC38;
        u32 t14 = (u32)(v13 + v12);
        u32 v14 = self->mUnkA28;
        u64 m22;
        u32 m19;
        if ((u32)(t14 + v14) == 0) {
            m22 = m18;
            m19 = m17;
        } else {
            u64 v15 = self->mUnk48;
            u32 t15 = (u32)((v15 >= (u64)a2) ? 1 : 0);
            u32 t16 = (u32)((v15 < m18) ? 1 : 0);
            u32 t17 = (u32)(((u32)(t15 & t16) != 0) ? 0x3u : m17);
            u64 t18 = (u64)(((u32)(t15 & t16) != 0) ? v15 : m18);
            m22 = t18;
            m19 = t17;
        }
        m25 = m22;
        m24 = m19;
    } else {
        m25 = m18;
        m24 = m17;
    }
    u64 m32;
    u32 m31;
    if ((((u32)a1 >> 4) & 1) != 0) {
        u32 v16 = self->mUnk2E0;
        u32 v17 = self->mUnkC50;
        u32 t19 = (u32)(v17 + v16);
        u32 v18 = self->mUnkA40;
        u64 m29;
        u32 m26;
        if ((u32)(t19 + v18) == 0) {
            m29 = m25;
            m26 = m24;
        } else {
            u64 v19 = self->mUnk50;
            u32 t20 = (u32)((v19 >= (u64)a2) ? 1 : 0);
            u32 t21 = (u32)((v19 < m25) ? 1 : 0);
            u32 t22 = (u32)(((u32)(t20 & t21) != 0) ? 0x4u : m24);
            u64 t23 = (u64)(((u32)(t20 & t21) != 0) ? v19 : m25);
            m29 = t23;
            m26 = t22;
        }
        m32 = m29;
        m31 = m26;
    } else {
        m32 = m25;
        m31 = m24;
    }
    u64 m39;
    u32 m38;
    if ((((u32)a1 >> 5) & 1) != 0) {
        u32 v20 = self->mUnk348;
        u32 v21 = self->mUnkC68;
        u32 t24 = (u32)(v21 + v20);
        u32 v22 = self->mUnkA58;
        u64 m36;
        u32 m33;
        if ((u32)(t24 + v22) == 0) {
            m36 = m32;
            m33 = m31;
        } else {
            u64 v23 = self->mUnk58;
            u32 t25 = (u32)((v23 >= (u64)a2) ? 1 : 0);
            u32 t26 = (u32)((v23 < m32) ? 1 : 0);
            u32 t27 = (u32)(((u32)(t25 & t26) != 0) ? 0x5u : m31);
            u64 t28 = (u64)(((u32)(t25 & t26) != 0) ? v23 : m32);
            m36 = t28;
            m33 = t27;
        }
        m39 = m36;
        m38 = m33;
    } else {
        m39 = m32;
        m38 = m31;
    }
    u64 m46;
    u32 m45;
    if ((((u32)a1 >> 6) & 1) != 0) {
        u32 v24 = self->mUnk3B0;
        u32 v25 = self->mUnkC80;
        u32 t29 = (u32)(v25 + v24);
        u32 v26 = self->mUnkA70;
        u64 m43;
        u32 m40;
        if ((u32)(t29 + v26) == 0) {
            m43 = m39;
            m40 = m38;
        } else {
            u64 v27 = self->mUnk60;
            u32 t30 = (u32)((v27 >= (u64)a2) ? 1 : 0);
            u32 t31 = (u32)((v27 < m39) ? 1 : 0);
            u32 t32 = (u32)(((u32)(t30 & t31) != 0) ? 0x6u : m38);
            u64 t33 = (u64)(((u32)(t30 & t31) != 0) ? v27 : m39);
            m43 = t33;
            m40 = t32;
        }
        m46 = m43;
        m45 = m40;
    } else {
        m46 = m39;
        m45 = m38;
    }
    u64 m53;
    u32 m52;
    if ((((u32)a1 >> 7) & 1) != 0) {
        u32 v28 = self->mUnk418;
        u32 v29 = self->mUnkC98;
        u32 t34 = (u32)(v29 + v28);
        u32 v30 = self->mUnkA88;
        u64 m50;
        u32 m47;
        if ((u32)(t34 + v30) == 0) {
            m50 = m46;
            m47 = m45;
        } else {
            u64 v31 = self->mUnk68;
            u32 t35 = (u32)((v31 >= (u64)a2) ? 1 : 0);
            u32 t36 = (u32)((v31 < m46) ? 1 : 0);
            u32 t37 = (u32)(((u32)(t35 & t36) != 0) ? 0x7u : m45);
            u64 t38 = (u64)(((u32)(t35 & t36) != 0) ? v31 : m46);
            m50 = t38;
            m47 = t37;
        }
        m53 = m50;
        m52 = m47;
    } else {
        m53 = m46;
        m52 = m45;
    }
    u64 m60;
    u32 m59;
    if ((((u32)a1 >> 8) & 1) != 0) {
        u32 v32 = self->mUnk480;
        u32 v33 = self->mUnkCB0;
        u32 t39 = (u32)(v33 + v32);
        u32 v34 = self->mUnkAA0;
        u64 m57;
        u32 m54;
        if ((u32)(t39 + v34) == 0) {
            m57 = m53;
            m54 = m52;
        } else {
            u64 v35 = self->mUnk70;
            u32 t40 = (u32)((v35 >= (u64)a2) ? 1 : 0);
            u32 t41 = (u32)((v35 < m53) ? 1 : 0);
            u32 t42 = (u32)(((u32)(t40 & t41) != 0) ? 0x8u : m52);
            u64 t43 = (u64)(((u32)(t40 & t41) != 0) ? v35 : m53);
            m57 = t43;
            m54 = t42;
        }
        m60 = m57;
        m59 = m54;
    } else {
        m60 = m53;
        m59 = m52;
    }
    u64 m67;
    u32 m66;
    if ((((u32)a1 >> 9) & 1) != 0) {
        u32 v36 = self->mUnk4E8;
        u32 v37 = self->mUnkCC8;
        u32 t44 = (u32)(v37 + v36);
        u32 v38 = self->mUnkAB8;
        u64 m64;
        u32 m61;
        if ((u32)(t44 + v38) == 0) {
            m64 = m60;
            m61 = m59;
        } else {
            u64 v39 = self->mUnk78;
            u32 t45 = (u32)((v39 >= (u64)a2) ? 1 : 0);
            u32 t46 = (u32)((v39 < m60) ? 1 : 0);
            u32 t47 = (u32)(((u32)(t45 & t46) != 0) ? 0x9u : m59);
            u64 t48 = (u64)(((u32)(t45 & t46) != 0) ? v39 : m60);
            m64 = t48;
            m61 = t47;
        }
        m67 = m64;
        m66 = m61;
    } else {
        m67 = m60;
        m66 = m59;
    }
    u32 m71;
    if ((((u32)a1 >> 10) & 1) != 0) {
        u32 v40 = self->mUnk550;
        u32 v41 = self->mUnkCE0;
        u32 t49 = (u32)(v41 + v40);
        u32 v42 = self->mUnkAD0;
        u32 m68;
        if ((u32)(t49 + v42) == 0) {
            m68 = m66;
        } else {
            u64 v43 = self->mUnk80;
            u32 t50 = (u32)(((v43 < m67) ? v43 >= (u64)a2 : 0) ? 0xAu : m66);
            m68 = t50;
        }
        m71 = m68;
    } else {
        m71 = m66;
    }
    u64 r1 = Fn_7100901560(self, (u64)m71);
    Fn_nn_os_2((u8*)self + 0xD00);
    return r1;
}
