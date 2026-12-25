// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D5FD8[] __asm__("g_71013D5FD8");

struct Obj2F8B58 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xEC0];
    u32 mUnkEF8;  // 0xEF8
};

Floats3f Fn_71002F8B58(Obj2F8B58* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_71002F8B58");

// 0x71002F8B58
Floats3f Fn_71002F8B58(Obj2F8B58* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    u32 v0 = self->mUnkEF8;
    u64 t0 = (u64)(self) + 0x266Eull;
    u32 v1 = (u32)At<u8>((void*)t0, 0x0);
    u32 m3;
    if (v1 != 0) {
        u32 m2;  // cold
        if (v0 == 0x6u) {  // cold
            m2 = 0x5;  // cold
        } else {
            u32 m1;  // cold
            if (v0 == 0x1u) {  // cold
                m1 = 0x0;  // cold
            } else {
                u32 m0;  // cold
                if (v0 != 0x3u) {  // cold
                    m0 = v0;  // cold
                } else {
                    m0 = 0x2;  // cold
                }
                m1 = m0;  // cold
            }
            m2 = m1;  // cold
        }
        m3 = m2;  // cold
    } else {
        m3 = v0;
    }
    u64 v2 = At<u64>(a1, 0x10);
    u64 v3 = self->mUnk30;
    u64 v4 = At<u64>((void*)v2, 0x8);
    u32 v5 = At<u32>((void*)v3, 0x7C0);
    u64 t1 = (u64)((u8*)v4) + 0x7F5F0ull;
    u64 v6 = At<u64>((void*)t1, 0x0);
    u64 m17;
    u64 m28;
    u64 m23;
    u64 m34;
    u32 m30;
    if (v5 == 0x1344B4AAu) {
        m17 = (u64)(u64)self;
        m23 = 0x0;
        goto tail0;
    }
    {
        u64 v7 = At<u64>((void*)v6, 0x50);
        u64 v8 = (u64)(s32)At<u32>((void*)v6, 0x48);
        u64 t2 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x14u);
        u64 m12;
        u64 m10;
        u64 m13;
        if ((s32)(u32)v8 < (s32)0x1u) {
            m12 = v7;  // cold
            m10 = (u64)(u64)self;  // cold
            m13 = 0x0;  // cold
        } else {
            u64 t3 = (u64)&((f32*)(v8))[v8];
            u64 t4 = (u64)(t3 << 2);
            u64 t5 = (u64)(((unsigned __int128)(u64)t4 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t6 = (u64)(t5 >> 4);
            u64 m6;
            u64 m4;
            u64 l0 = t6;
            u64 l1 = (u64)(u64)a1;
            u64 l2 = v7;
            for (;;) {
                u64 t7 = (u64)(l0 >> 1);
                u64 t8 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
                u64 t9 = (u64)(l0 + t8);
                u64 t10 = (u64)(l2 + t7 * 0x14ull);
                u32 v9 = At<u32>((void*)t10, 0x0);
                u64 t11 = (u64)((v9 < v5) ? t9 : t7);
                u64 t12 = (u64)((v9 < v5) ? (u64)((u64)t10 + 0x14) : l2);
                if ((s64)t11 > (s64)0x0ull) {
                    u64 nl0 = t11;
                    u64 nl1 = t7;
                    u64 nl2 = t12;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m6 = t12;
                    m4 = t11;
                    break;
                }
            }
            m12 = m6;
            m10 = m4;
            m13 = 0x14;
        }
        if (t2 == m12) {
            m17 = m10;
            m23 = m13;
            goto tail0;
        }
        u32 v10 = At<u32>((void*)m12, 0x0);
        if (!(v5 >= v10)) {
            m17 = m10;
            m23 = m13;
            goto tail0;
        }
        u64 v11 = At<u64>((void*)v6, 0x60);
        if (v11 == 0) {
            m17 = m10;
            m23 = m13;
            goto tail0;
        }
        u64 t13 = (u64)(m12 - v7);
        u64 t14 = (u64)((s64)t13 >> 2);
        u64 t15 = (u64)(t14 * 0x3333333333333338ull);
        u64 t16 = (u64)((u8*)v11) + t15;
        f32 v12 = At<f32>((void*)t16, 0x0);
        u32 t17 = (u32)((v12 > 0.0f) ? 1 : 0);
        m28 = m10;
        m34 = m13;
        m30 = t17;
        goto tail1;
    }
    tail0:;
    {
        m28 = m17;
        m34 = m23;
        m30 = 0x0;
    }
    tail1:;
    u32 v13 = At<u32>((void*)v3, 0x7AC);
    u64 m55;
    u64 m66;
    u64 m76;
    if (v13 == 0x1344B4AAu) {
        m55 = m28;
        goto tail2;
    }
    {
        u64 v14 = At<u64>((void*)v6, 0x50);
        u64 v15 = (u64)(s32)At<u32>((void*)v6, 0x48);
        u64 t18 = (u64)(v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x14u);
        u64 m46;
        u64 m44;
        if ((s32)(u32)v15 < (s32)0x1u) {
            m46 = v14;  // cold
            m44 = m28;  // cold
        } else {
            u64 t19 = (u64)&((f32*)(v15))[v15];
            u64 t20 = (u64)(t19 << 2);
            u64 t21 = (u64)(((unsigned __int128)(u64)t20 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t22 = (u64)(t21 >> 4);
            u64 m40;
            void* m38;
            u64 l3 = m28;
            u64 l4 = v14;
            u64 l5 = t22;
            u64 l6 = m34;
            for (;;) {
                u64 t23 = (u64)(l5 >> 1);
                u64 t24 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                u64 t25 = (u64)(l5 + t24);
                u64 t26 = (u64)(l4 + t23 * 0x14ull);
                u32 v16 = At<u32>((void*)t26, 0x0);
                u64 t27 = (u64)((v16 < v13) ? t25 : t23);
                u64 t28 = (u64)((v16 < v13) ? (u64)((u64)t26 + 0x14) : l4);
                if ((s64)t27 > (s64)0x0ull) {
                    u64 nl3 = (u64)((u64)t26 + 0x14);
                    u64 nl4 = t28;
                    u64 nl5 = t27;
                    u64 nl6 = t23;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m40 = t28;
                    m38 = (u8*)t26 + 0x14;
                    break;
                }
            }
            m46 = m40;
            m44 = (u64)(u64)m38;
        }
        if (t18 == m46) {
            m55 = m44;
            goto tail2;
        }
        u32 v17 = At<u32>((void*)m46, 0x0);
        if (!(v13 >= v17)) {
            m55 = m44;
            goto tail2;
        }
        u64 v18 = At<u64>((void*)v6, 0x60);
        u64 m54;
        if (v18 == 0) {
            m54 = v18;
        } else {
            u64 t29 = (u64)(m46 - v14);
            u64 t30 = (u64)((s64)t29 >> 2);
            u64 t31 = (u64)(t30 * 0x3333333333333338ull);
            u64 t32 = (u64)((u8*)v18) + t31;
            f32 v19 = At<f32>((void*)t32, 0x0);
            u32 t33 = (u32)((v19 > 0.0f) ? 1 : 0);
            m54 = (u64)t33;
        }
        m66 = m44;
        m76 = m54;
        goto tail3;
    }
    tail2:;
    {
        m66 = m55;
        m76 = 0x0;
    }
    tail3:;
    if (m3 != 0x5u) {
        f32 m77;  // cold
        if (m3 > 0x6u) {  // cold
            m77 = 0.0f;  // cold
            goto tail4;  // cold
        } else {
            switch (m3) {  // cold
            case 6:
                {
                    f32 v20 = At<f32>(a2, 0x4);  // cold
                    return Floats3f{v20, f1, f2};  // cold
                }
            case 4:
                {
                    f32 v21 = At<f32>(a2, 0x8);  // cold
                    m77 = v21;  // cold
                    goto tail4;  // cold
                }
            case 5:
                {
                    m77 = 0.0f;  // cold
                    goto tail4;  // cold
                }
            case 1:
                {
                    u64 t34 = (u64)(((u32)m76 == 0x0u) ? (u64)((u64)a2 + 0x24) : (u64)((u64)a2 + 0x28));  // cold
                    f32 v22 = At<f32>((void*)t34, 0x0);  // cold
                    return Floats3f{v22, f1, f2};  // cold
                }
            case 0:
                {
                    u64 t35 = (u64)(((u32)m76 != 0x0u) ? 0x20ull : 0x1Cull);  // cold
                    u64 t36 = (u64)(a2) + t35;  // cold
                    f32 v23 = At<f32>((void*)t36, 0x0);  // cold
                    return Floats3f{v23, f1, f2};  // cold
                }
            case 2:
                {
                    u64 t37 = (u64)((m30 != 0x0u) ? 0x10ull : 0xCull);  // cold
                    u64 t38 = (u64)(a2) + t37;  // cold
                    f32 v24 = At<f32>((void*)t38, 0x0);  // cold
                    return Floats3f{v24, f1, f2};  // cold
                }
            case 3:
                {
                    u64 t39 = (u64)((m30 != 0x0u) ? 0x18ull : 0x14ull);  // cold
                    u64 t40 = (u64)(a2) + t39;  // cold
                    f32 v25 = At<f32>((void*)t40, 0x0);  // cold
                    return Floats3f{v25, f1, f2};  // cold
                }
            }
        }
        tail4:;
        {
            return Floats3f{m77, f1, f2};  // cold
        }
    } else {
        f32 v26 = At<f32>(a2, 0x0);
        return Floats3f{v26, f1, f2};
    }
}
