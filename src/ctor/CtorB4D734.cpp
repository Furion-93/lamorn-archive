// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kMajorAxisTable[] __asm__("g_71013BFC50");
extern u8 G_71013D401C[] __asm__("g_71013D401C");
u64 Fn_7100B4D8CC(u64) __asm__("Fn_7100B4D8CC");
Floats3f GetAxis(u64, u64) __asm__("Fn_7100B4D8E8");

struct ObjB4D734 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 InitB4D734(ObjB4D734* self, u64 a1, u8* a2, u64 a3);

// 0x7100B4D734
u32 InitB4D734(ObjB4D734* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x10];
    u32 v1 = At<u8>((u8*)self->mUnk08, 0x10);
    f32 m9;
    f32 m10;
    f32 m11;
    u64 m15;
    if ((v1 != 0) ? (u64)a3 != 0 : 0) {
        u64 r0 = Fn_7100B4D8CC(a3);  // cold
        u64 v2 = self->mUnk08;  // cold
        Floats3f r1 = GetAxis(r0, (u64)At<u32>(v2, 0x8));  // cold
        m9 = r1.f0;  // cold
        m10 = r1.f1;  // cold
        m11 = r1.f2;  // cold
        m15 = v2;  // cold
    } else {
        u8* r2 = (u8*)(((u64 (*)(void*))VtableEntry(a2, 0x18))(a2));
        u64 v6 = self->mUnk08;
        u32 v7 = At<u32>(v6, 0x8);
        f32 m6;
        f32 m7;
        f32 m8;
        if (v7 != 4) {
            f32 m3;  // cold
            f32 m4;  // cold
            f32 m5;  // cold
            if (v7 > 5) {  // cold
                m3 = 0.0f;  // cold
                m4 = 0.0f;  // cold
                m5 = 0.0f;  // cold
            } else {
                f32 m0;  // cold
                f32 m1;  // cold
                f32 m2;  // cold
                switch (v7) {  // cold
                case 4:
                    {
                        m0 = 0.0f;  // cold
                        m1 = 0.0f;  // cold
                        m2 = 0.0f;  // cold
                    }
                    break;
                case 0:
                    {
                        f32 v8 = At<f32>(r2, 0x8);  // cold
                        f32 v9 = At<f32>(r2, 0x18);  // cold
                        f32 v10 = At<f32>(r2, 0x28);  // cold
                        m0 = v8;  // cold
                        m1 = v9;  // cold
                        m2 = v10;  // cold
                    }
                    break;
                case 1:
                    {
                        f32 t0 = -At<f32>(r2, 0x8);  // cold
                        f32 v12 = At<f32>(r2, 0x18);  // cold
                        f32 v13 = At<f32>(r2, 0x28);  // cold
                        m0 = t0;  // cold
                        m1 = -v12;  // cold
                        m2 = -v13;  // cold
                    }
                    break;
                case 2:
                    {
                        f32 v14 = At<f32>(r2, 0);  // cold
                        f32 v15 = At<f32>(r2, 0x10);  // cold
                        f32 v16 = At<f32>(r2, 0x20);  // cold
                        m0 = v14;  // cold
                        m1 = v15;  // cold
                        m2 = v16;  // cold
                    }
                    break;
                case 3:
                    {
                        f32 t3 = -At<f32>(r2, 0);  // cold
                        f32 v18 = At<f32>(r2, 0x10);  // cold
                        f32 v19 = At<f32>(r2, 0x20);  // cold
                        m0 = t3;  // cold
                        m1 = -v18;  // cold
                        m2 = -v19;  // cold
                    }
                    break;
                case 5:
                    {
                        f32 t6 = -At<f32>(r2, 0x4);  // cold
                        f32 v21 = At<f32>(r2, 0x14);  // cold
                        f32 v22 = At<f32>(r2, 0x24);  // cold
                        m0 = t6;  // cold
                        m1 = -v21;  // cold
                        m2 = -v22;  // cold
                    }
                    break;
                }
                m3 = m0;  // cold
                m4 = m1;  // cold
                m5 = m2;  // cold
            }
            m6 = m3;  // cold
            m7 = m4;  // cold
            m8 = m5;  // cold
        } else {
            f32 v23 = At<f32>(r2, 0x4);
            f32 v24 = At<f32>(r2, 0x14);
            f32 v25 = At<f32>(r2, 0x24);
            m6 = v23;
            m7 = v24;
            m8 = v25;
        }
        m9 = m6;
        m10 = m7;
        m11 = m8;
        m15 = v6;
    }
    At<f32>(frame, 0x4) = m9;
    At<f32>(frame, 0x8) = m10;
    f32 t9 = __builtin_fabsf(m9);
    f32 t10 = __builtin_fabsf(m10);
    At<f32>(frame, 0xC) = m11;
    f32 t11 = __builtin_fabsf(m11);
    u64 t15 = (u64)(((u64)(t9 < t10) & 0xFFFFFFFF) << 2);
    u64 t16 = (u64)(t15 | ((u64)(t10 < t11) << 3));
    u64 t17 = (u64)(t16 | ((u64)(t9 < t11) << 4));
    u8* t18 = (u8*)((u64)(kMajorAxisTable) + t17);
    u64 v26 = (u64)(s32)At<u32>(t18, 0);
    u8* t19 = (u8*)((u64)(frame + 0x4) + (v26 << 2));
    u32 t21 = (u32)((At<f32>(t19, 0) < 0.0f) | ((u32)v26 << 1));
    u32 m16;
    if (t21 > 5) {
        m16 = 0xFFFFFFFF;
    } else {
        u8* t22 = (u8*)((u64)(G_71013D401C) + ((u64)(s32)t21 << 2));
        m16 = At<u32>(t22, 0);
    }
    return m16 == At<u32>(m15, 0xC);
}
