// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj252DE8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100252DE8(Obj252DE8* self, u8* a1) __asm__("Fn_7100252DE8");

// 0x7100252DE8
u32 Fn_7100252DE8(Obj252DE8* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xAC126D56u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m7;
        if (m3 == t2) {
            m7 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m7 = t4;
        }
        m10 = m7;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    u64 m83;
    void* m74;
    u32 m174;
    if ((u32)(v5 + 0x1u) == 0) {
        m83 = v0;
        m74 = a1;
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            m83 = v0;
            m74 = a1;
            goto tail2;
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            m83 = v0;
            m74 = a1;
            goto tail2;
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            m83 = v0;
            m74 = a1;
            goto tail2;
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u32 r0 = ((u32 (*)(u64))v10)(v6);
        if (r0 != 0xAC126D56u) {
            u64 v11 = self->mUnk20;
            m83 = v11;
            m74 = a1;
            goto tail2;
        }
        u64 v12 = At<u64>((void*)v6, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        u32 r1 = ((u32 (*)(u64))v13)(v6);
        u64 v14 = self->mUnk20;
        if (r1 != 0xAC126D56u) {
            m83 = v14;
            m74 = a1;
            goto tail2;
        }
        u32 v15 = At<u32>((void*)v6, 0x138);
        if (!((s32)v15 >= (s32)0x1u)) {
            m83 = v14;
            m74 = a1;
            goto tail2;
        }
        u64 v16 = At<u64>((void*)v14, 0xF0);
        u64 v17 = (u64)(s32)At<u32>((void*)v14, 0xE8);
        u64 m18;
        u64 m25;
        u64 m30;
        if ((u32)v17 == 0) {
            m18 = v16;
            goto tail8;
        }
        {
            u64 t9 = (u64)(v17 << 2);
            u64 l2 = v16;
            u64 l3 = t9;
            for (;;) {
                u32 v18 = At<u32>((void*)l2, 0x0);
                if (v18 == 0xAC126D56u) {
                    m18 = l2;
                    goto tail8;
                } else {
                    u64 t10 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t10;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m25 = (u64)(u64)G_71013CE3C0;
            m30 = v16;
            goto tail9;
        }
        tail8:;
        {
            u64 t11 = (u64)&((f32*)(v16))[v17];
            u64 m21;
            u64 m23;
            if (m18 == t11) {
                m21 = (u64)(u64)G_71013CE3C0;
                m23 = v16;
            } else {
                u64 v19 = At<u64>((void*)v14, 0xB0);
                u64 t12 = (u64)(m18 - v16);
                u64 t13 = (u64)(v19 + t12);
                m21 = t13;
                m23 = t12;
            }
            m25 = m21;
            m30 = m23;
        }
        tail9:;
        u32 v20 = At<u32>((void*)m25, 0x0);
        u32 m57;
        u64 m44;
        u64 m58;
        if ((u32)(v20 + 0x1u) == 0) {
            m44 = m30;
            goto tail10;
        }
        {
            u64 t14 = (u64)((u64)v20 & 0x1FFFFull);
            u64 t15 = (u64)(t14 << 4);
            u64 t16 = (u64)((u8*)a1 + 0x570160) + t15;
            u64 v21 = At<u64>((void*)t16, 0x0);
            if (v21 == 0) {
                m44 = t15;
                goto tail10;
            }
            u32 v22 = At<u32>((void*)v21, 0x18);
            if (v22 != v20) {
                m44 = (u64)v22;
                goto tail10;
            }
            u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
            u32 t17 = (u32)(v23 & 0x6u);
            if (t17 != 0x2u) {
                m44 = (u64)v22;
                goto tail10;
            }
            u64 v24 = At<u64>((void*)v21, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x10);
            u32 r2 = ((u32 (*)(u64))v25)(v21);
            if (r2 != 0xAC126D56u) {
                m44 = 0x0;
                goto tail10;
            }
            u64 v26 = At<u64>((void*)v21, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x10);
            u32 r3 = ((u32 (*)(u64))v27)(v21);
            if (r3 != 0xAC126D56u) {
                m44 = 0x0;
                goto tail10;
            }
            u32 v28 = (u32)At<u8>((void*)v21, 0x13D);
            u32 t18 = (u32)((v28 != 0x0u) ? 1 : 0);
            m57 = 0x0;
            m58 = (u64)t18;
            goto tail12;
        }
        tail10:;
        {
            m57 = 0x1;
            m58 = m44;
        }
        tail12:;
        u32 t19 = (u32)(m57 | (u32)m58);
        m174 = t19;
        goto tail13;
    }
    tail2:;
    {
        u64 v29 = At<u64>((void*)m83, 0xF0);
        u64 v30 = (u64)(s32)At<u32>((void*)m83, 0xE8);
        u64 m88;
        u64 m95;
        if ((u32)v30 == 0) {
            m88 = v29;
            goto tail14;
        }
        {
            u64 t20 = (u64)(v30 << 2);
            u64 l4 = v29;
            u64 l5 = t20;
            for (;;) {
                u32 v31 = At<u32>((void*)l4, 0x0);
                if (v31 == 0x21C57D2Bu) {
                    m88 = l4;
                    goto tail14;
                } else {
                    u64 t21 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t21;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m95 = (u64)(u64)G_71013CE3C0;
            goto tail15;
        }
        tail14:;
        {
            u64 t22 = (u64)&((f32*)(v29))[v30];
            u64 m91;
            if ((u8*)m88 == (u8*)t22) {
                m91 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v32 = At<u64>((void*)m83, 0xB0);
                u64 t23 = (u64)(m88 - v29);
                u64 t24 = (u64)(v32 + t23);
                m91 = t24;
            }
            m95 = m91;
        }
        tail15:;
        u32 v33 = At<u32>((void*)m95, 0x0);
        u32 m147;
        if ((u32)(v33 + 0x1u) == 0) {
            goto tail16;
        }
        {
            u64 t25 = (u64)((u64)v33 & 0x1FFFFull);
            u64 t26 = (u64)((u64)(u64)m74 + (t25 << 4));
            u64 t27 = (u64)((u8*)t26) + 0x570160ull;
            u64 v34 = At<u64>((void*)t27, 0x0);
            if (v34 == 0) {
                goto tail16;
            }
            u32 v35 = At<u32>((void*)v34, 0x18);
            if (v35 != v33) {
                goto tail16;
            }
            u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
            u32 t28 = (u32)(v36 & 0x6u);
            if (t28 != 0x2u) {
                goto tail16;
            }
            u64 v37 = At<u64>((void*)v34, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x10);
            u32 r4 = ((u32 (*)(u64))v38)(v34);
            if (r4 != 0x21C57D2Bu) {
                goto tail16;
            }
            u64 v39 = At<u64>((void*)v34, 0x0);
            u64 v40 = At<u64>((void*)v39, 0x10);
            u32 r5 = ((u32 (*)(u64))v40)(v34);
            if (r5 != 0x21C57D2Bu) {
                goto tail16;
            }
            u64 t29 = (u64)((u8*)m74) + 0x6F02B8ull;
            u64 v41 = At<u64>((void*)t29, 0x0);
            if (v41 == 0) {
                goto tail16;
            }
            u32 v42 = At<u32>((void*)v34, 0x140);
            if ((u32)(v42 + 0x1u) == 0) {
                goto tail16;
            }
            u32* rec0 = FindUsedRecord((RecordTable*)v41, v42);
            if (!rec0) {
                goto tail16;
            } else {
                u64 v43 = (u64)rec0;
                u32 v45 = At<u32>((void*)v43, 0x14C);
                u32 t32 = (u32)((v45 == 0x1u) ? 1 : 0);
                m147 = t32;
                goto tail18;
            }
        }
        tail16:;
        {
            m147 = 0x0;
        }
        tail18:;
        m174 = m147;
    }
    tail13:;
    u32 t33 = (u32)(m174 & 0x1u);
    return t33;
}
