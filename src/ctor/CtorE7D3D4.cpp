// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE7D3D4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

u64 InitE7D3D4(ObjE7D3D4* self, u64 a1, u64 a2);

// 0x7100E7D3D4
u64 InitE7D3D4(ObjE7D3D4* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk50;
    u64 m45;
    if (v0 == 0) {
        u64 v1 = self->mUnk28;  // cold
        u64 v2 = self->mUnk30;  // cold
        u64 v3 = self->mUnk08;  // cold
        u64 t0 = (u64)((u64)a1 + v2);  // cold
        u64 t1 = -v2;  // cold
        u64 t2 = t0 - 1;  // cold
        u64 t3 = (u64)((v1 > (u64)a2) ? v1 : (u64)a2);  // cold
        u64 t4 = t2 & t1;  // cold
        u8* v4 = At<u8*>((void*)v3, 0);  // cold
        u64 v5 = At<u64>(v4, 0x28);  // cold
        u64 r0 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v5)(v3, t4, t3, 1, 0xFF, 0);  // cold
        u64 m3;  // cold
        if (r0 == 0) {  // cold
            m3 = r0;  // cold
        } else {
            u64 t5 = t4 + r0;  // warm 1
            self->mUnk60 = t5;  // warm 1
            self->mUnk50 = r0;  // warm 1
            self->mUnk58 = t4;  // warm 1
            u64 t6 = (u64)(-(u64)a2);  // warm 1
            u64 t7 = (u64)(t5 - (u64)a1);  // warm 1
            u64 t8 = t7 & t6;  // warm 1
            u64 m1;  // warm 1
            if (r0 > t8) {  // warm 1
                m1 = 0;  // warm 1
            } else {
                self->mUnk60 = t8;  // warm 1
                if (t8 != 0) {  // warm 1
                    u8* v6 = (u8*)self->mUnk68;  // warm 1
                    At<void*>(self, 0x68) = v6 + 0x1;  // warm 1
                }
                m1 = t8;  // warm 1
            }
            m3 = m1;  // warm 1
        }
        m45 = m3;  // warm 1
    } else {
        u64 v7 = self->mUnk60;
        u64 t9 = (u64)(-(u64)a2);
        u64 t10 = (u64)(v7 - (u64)a1);
        u64 t11 = t10 & t9;
        u64 m38;
        if (v0 > t11) {
            u64 m13;
            if (v0 <= t11) {
                m13 = 0;  // warm 1
            } else {
                u64 v8 = self->mUnk28;
                u64 v9 = self->mUnk30;
                u64 v10 = self->mUnk58;
                u64 t12 = v0 + v10;
                u64 t13 = (u64)((v9 > v8) ? v9 : v8);
                u64 t14 = ~t11;
                u64 v11 = self->mUnk08;
                u64 t16 = -t13;
                u64 t17 = t14 + (t12 + t13);
                u64 t18 = t17 & t16;
                u8* v12 = At<u8*>((void*)v11, 0);
                u64 v13 = At<u64>(v12, 0x50);
                u64 r1 = ((u64 (*)(u64, u64, u64, u32))v13)(v11, v0, t18, 0);
                u64 m8;
                if (r1 == 0) {
                    m8 = r1;
                } else {
                    u64 v14 = self->mUnk60;
                    self->mUnk50 = r1;
                    self->mUnk58 = t18;
                    u64 t19 = (u64)(v14 - (u64)a1);
                    u64 t20 = t19 & t9;
                    u64 m6;
                    if (r1 > t20) {
                        m6 = 0;  // warm 1
                    } else {
                        self->mUnk60 = t20;
                        if (t20 != 0) {
                            At<void*>(self, 0x68) = ((u8*)self->mUnk68) + 0x1;
                        }
                        m6 = t20;
                    }
                    m8 = m6;
                }
                m13 = m8;
            }
            m38 = m13;
        } else {
            self->mUnk60 = t11;
            u64 m31;
            if (t11 != 0) {
                u8* v16 = (u8*)self->mUnk68;
                At<void*>(self, 0x68) = v16 + 0x1;
                m31 = t11;
            } else {
                u64 t21 = (u64)(-(u64)a1);
                u64 t22 = t9 & t21;
                u64 m24;
                if (v0 <= t22) {
                    m24 = 0;  // warm 1
                } else {
                    u64 v17 = self->mUnk28;
                    u64 v18 = self->mUnk30;
                    u64 v19 = self->mUnk58;
                    u64 t24 = (u64)((v18 > v17) ? v18 : v17);
                    u64 t25 = ~t22;
                    u64 v20 = self->mUnk08;
                    u64 t26 = (v0 + v19) + t24;
                    u64 t28 = t25 + t26;
                    u64 t29 = t28 & -t24;
                    u8* v21 = At<u8*>((void*)v20, 0);
                    u64 v22 = At<u64>(v21, 0x50);
                    u64 r2 = ((u64 (*)(u64, u64, u64, u64))v22)(v20, v0, t29, 0);
                    u64 m19;
                    if (r2 == 0) {
                        m19 = r2;
                    } else {
                        u64 v23 = self->mUnk60;
                        self->mUnk50 = r2;
                        self->mUnk58 = t29;
                        u64 t30 = (u64)(v23 - (u64)a1);
                        u64 t31 = t30 & t9;
                        u64 m17;
                        if (r2 > t31) {
                            m17 = 0;  // warm 1
                        } else {
                            self->mUnk60 = t31;
                            if (t31 != 0) {
                                u8* v24 = (u8*)self->mUnk68;
                                At<void*>(self, 0x68) = v24 + 0x1;
                            }
                            m17 = t31;
                        }
                        m19 = m17;
                    }
                    m24 = m19;
                }
                m31 = m24;
            }
            m38 = m31;
        }
        m45 = m38;
    }
    return m45;
}
