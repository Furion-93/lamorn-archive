// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 EvaluateNormalized1310EF0(u64, f32) __asm__("_Z25EvaluateNormalized1310EF0PK12Curve1310EF0f");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj130F88C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA8];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x8];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x8];
    u64 mUnk110;  // 0x110
};

struct Ret130F88C {
    u8 mPad0[0xC];
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0xC];
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0xC];
    f32 mUnk2C;  // 0x2C
};

Ret130F88C Init130F88C(Obj130F88C* self, u64 a1, u8* a2);

// 0x710130F88C
Ret130F88C Init130F88C(Obj130F88C* self, u64 a1, u8* a2) {
    Ret130F88C ret;
    u8* v0 = (u8*)self->mUnk100;
    u64 t0 = (u64)a1 & 0xFFFFull;
    u8* t1 = (u8*)((u64)(v0) + (t0 << 2));
    f32 v1 = At<f32>(t1, 0);
    if (v1 > 0.0f) {
        u8* v2 = (u8*)self->mUnkE0;  // cold
        u8* t2 = (u8*)((u64)(v2) + (t0 << 2));  // cold
        f32 v3 = At<f32>(t2, 0);  // cold
        f32 m20;  // cold
        f32 m14;  // cold
        if (!(v3 < 1.0f)) {  // cold
            u8* v4 = (u8*)self->mUnk30;  // cold
            f32 v5 = At<f32>(a2, 0x4);  // cold
            f32 v6 = At<f32>(a2, 0x14);  // cold
            f32 v7 = At<f32>(a2, 0x24);  // cold
            f32 v8 = At<f32>(v4, 0x454);  // cold
            u64 r0 = RawMemcpy(&ret, a2, 0x30);  // cold
            f32 v9 = ret.mUnk0C;  // cold
            f32 t3 = v5 * v8;  // cold
            f32 t4 = v6 * v8;  // cold
            f32 v10 = ret.mUnk1C;  // cold
            f32 t5 = v9 - t3;  // cold
            f32 v11 = ret.mUnk2C;  // cold
            f32 t6 = v10 - t4;  // cold
            ret.mUnk0C = t5;  // cold
            f32 t7 = v7 * v8;  // cold
            ret.mUnk1C = t6;  // cold
            m20 = v11;  // cold
            m14 = t7;  // cold
        } else {
            u8* v12 = (u8*)self->mUnkF0;  // cold
            u8* t8 = (u8*)((u64)(v12) + (t0 << 2));  // cold
            f32 v13 = At<f32>(t8, 0);  // cold
            f32 m2;  // cold
            if (!(v3 < 1.0f)) {  // cold
                m2 = 0.0f;  // cold
            } else {
                u8* v14 = (u8*)self->mUnk110;  // cold
                u8* t9 = (u8*)((u64)(v14) + t0);  // cold
                u32 v15 = At<u8>(t9, 0);  // cold
                u64 v16 = self->mUnk30;  // cold
                u64 t10 = (u64)((v15 == 0) ? (u64)((u64)v16 + 0x3C0) : (u64)((u64)v16 + 0x420));  // cold
                f32 r1 = EvaluateNormalized1310EF0(t10, v3);  // cold
                f32 t11 = r1 + 0.0f;  // cold
                m2 = t11;  // cold
            }
            f32 m9;  // cold
            if (!(v13 < 1.0f)) {  // cold
                m9 = m2;  // cold
            } else {
                u64 v17 = self->mUnk30;  // cold
                f32 r2 = EvaluateNormalized1310EF0((u64)((u64)v17 + 0x3F0), v13);  // cold
                f32 t12 = 1.0f - r2;  // cold
                f32 t13 = m2 + t12;  // cold
                m9 = t13;  // cold
            }
            u8* v18 = (u8*)self->mUnk30;  // cold
            f32 v19 = At<f32>(a2, 0x24);  // cold
            f32 t14 = 0.0f - m9;  // cold
            f32 t15 = (t14 >= 0.0f) ? 0.0f : m9;  // cold
            f32 v20 = At<f32>(a2, 0x14);  // cold
            f32 t16 = t15 + -1.0f;  // cold
            f32 v21 = At<f32>(v18, 0x454);  // cold
            f32 t17 = (t16 >= 0.0f) ? 1.0f : t15;  // cold
            f32 v22 = At<f32>(a2, 0x4);  // cold
            f32 t18 = v21 * t17;  // cold
            u64 r3 = RawMemcpy(&ret, a2, 0x30);  // cold
            f32 v23 = ret.mUnk0C;  // cold
            f32 t19 = v22 * t18;  // cold
            f32 t20 = v20 * t18;  // cold
            f32 v24 = ret.mUnk1C;  // cold
            f32 t21 = v23 - t19;  // cold
            f32 t22 = v24 - t20;  // cold
            f32 v25 = ret.mUnk2C;  // cold
            ret.mUnk0C = t21;  // cold
            ret.mUnk1C = t22;  // cold
            f32 t23 = v19 * t18;  // cold
            m20 = v25;  // cold
            m14 = t23;  // cold
        }
        f32 t24 = m20 - m14;  // cold
        ret.mUnk2C = t24;  // cold
        return ret;  // cold
    }
    u8* v26 = (u8*)self->mUnkF0;
    u8* t25 = (u8*)((u64)(v26) + (t0 << 2));
    f32 v27 = At<f32>(t25, 0);
    if (!(v27 < 1.0f)) {
        RawMemcpy(&ret, a2, 0x30);  // warm 1
        return ret;  // warm 1
    }
    u8* v28 = (u8*)self->mUnkE0;
    u8* t26 = (u8*)((u64)(v28) + (t0 << 2));
    f32 v29 = At<f32>(t26, 0);
    f32 m27;
    if (!(v29 < 1.0f)) {
        m27 = 0.0f;
    } else {
        u8* v30 = (u8*)self->mUnk110;
        u8* t27 = (u8*)((u64)(v30) + t0);
        u32 v31 = At<u8>(t27, 0);
        u64 v32 = self->mUnk30;
        u64 t28 = (u64)((v31 == 0) ? (u64)((u64)v32 + 0x3C0) : (u64)((u64)v32 + 0x420));
        f32 r5 = EvaluateNormalized1310EF0(t28, v29);
        f32 t29 = r5 + 0.0f;
        m27 = t29;
    }
    f32 m34;
    if (!(v27 < 1.0f)) {
        m34 = m27;
    } else {
        u64 v33 = self->mUnk30;
        f32 r6 = EvaluateNormalized1310EF0((u64)((u64)v33 + 0x3F0), v27);
        f32 t30 = 1.0f - r6;
        f32 t31 = m27 + t30;
        m34 = t31;
    }
    u8* v34 = (u8*)self->mUnk30;
    f32 v35 = At<f32>(a2, 0x24);
    f32 t32 = 0.0f - m34;
    f32 t33 = (t32 >= 0.0f) ? 0.0f : m34;
    f32 v36 = At<f32>(a2, 0x14);
    f32 t34 = t33 + -1.0f;
    f32 v37 = At<f32>(v34, 0x454);
    f32 t35 = (t34 >= 0.0f) ? 1.0f : t33;
    f32 v38 = At<f32>(a2, 0x4);
    f32 t36 = v37 * t35;
    RawMemcpy(&ret, a2, 0x30);
    f32 v39 = ret.mUnk0C;
    f32 t37 = v38 * t36;
    f32 t38 = v36 * t36;
    f32 v40 = ret.mUnk1C;
    f32 t39 = v39 - t37;
    f32 t40 = v40 - t38;
    f32 v41 = ret.mUnk2C;
    ret.mUnk0C = t39;
    ret.mUnk1C = t40;
    f32 t41 = v35 * t36;
    f32 t42 = v41 - t41;
    ret.mUnk2C = t42;
    return ret;
}
