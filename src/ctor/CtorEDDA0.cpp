// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct ObjEDDA0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_71000EDDA0(ObjEDDA0* self, u8* a1) __asm__("Fn_71000EDDA0");

// 0x71000EDDA0
u32 Fn_71000EDDA0(ObjEDDA0* self, u8* a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m2;
    u64 m7;
    if ((u32)v2 == 0) {
        m2 = v1;  // cold
        goto tail0;  // cold
    }
    {
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0x387CD84Eu) {
                m2 = l0;
                goto tail0;
            } else {
                u64 t1 = l1 - 4;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t1;
            }
        }
        m7 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u8* t2 = (u8*)((u64)&((f32*)(v1))[v2]);
        u64 m3;
        if ((u8*)m2 == t2) {
            m3 = (u64)kNoParam;
        } else {
            m3 = At<u64>(v0, 0xB0) + (m2 - v1);
        }
        m7 = m3;
    }
    tail1:;
    u32 v5 = At<u32>(m7, 0);
    u32 m55;
    if ((u32)(v5 + 1) == 0) {
        goto tail2;
    }
    {
        u8* t6 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v5 & 0x1FFFFull)));
        u8* t7 = (u8*)((u64)(t6) + 0x570160ull);
        u64 v6 = At<u64>(t7, 0);
        if (v6 == 0) {
            goto tail2;
        }
        u32 v7 = At<u32>(v6, 0x18);
        if (v7 != v5) {
            goto tail2;
        }
        if ((At<u8>(v6, 0x1C) & 6) != 2) {
            goto tail2;
        }
        u64 v10 = (u64)VtableEntry(v6, 0x10);
        u32 r0 = ((u32 (*)(u64))v10)(v6);
        if ((u32)r0 != 0x387CD84Eu) {
            goto tail2;
        }
        u8* v11 = At<u8*>(v6, 0);
        u32 r1 = ((u32 (*)(u64))At<u64>(v11, 0x10))(v6);
        if ((u32)r1 != 0x387CD84Eu) {
            goto tail2;
        }
        if (At<u8>(v6, 0x1B4) != 0) {
            goto tail8;
        } else {
            u32 v14 = At<u32>(v6, 0x1B0);
            if ((u32)(v14 & 0xFFFFFFFDu) == 0) {
                goto tail8;
            } else {
                goto tail2;
            }
        }
        tail8:;
        {
        }
        m55 = 1;
        goto tail10;
    }
    tail2:;
    {
        u8* v15 = (u8*)self->mUnk20;
        u64 v16 = At<u64>(v15, 0xF0);
        u64 v17 = (u64)(s32)At<u32>(v15, 0xE8);
        u64 m21;
        u64 m26;
        if ((u32)v17 == 0) {
            m21 = v16;
            goto tail11;
        }
        {
            u64 l2 = v16;
            u64 l3 = v17 << 2;
            for (;;) {
                u32 v18 = At<u32>(l2, 0);
                if (v18 == 0x3FFFCCB4u) {
                    m21 = l2;
                    goto tail11;
                } else {
                    u64 t10 = l3 - 4;
                    if (l3 == 4) {
                        break;
                    }
                    l2 = (u64)l2 + 0x4;
                    l3 = t10;
                }
            }
            m26 = (u64)kNoParam;
            goto tail12;
        }
        tail11:;
        {
            u8* t11 = (u8*)((u64)&((f32*)(v16))[v17]);
            u64 m22;
            if ((u8*)m21 == t11) {
                m22 = (u64)kNoParam;
            } else {
                u64 v19 = At<u64>(v15, 0xB0);
                m22 = v19 + (m21 - v16);
            }
            m26 = m22;
        }
        tail12:;
        u32 v20 = At<u32>(m26, 0);
        u32 m47;
        if ((u32)(v20 + 1) == 0) {
            goto tail13;
        }
        {
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v20, 0x3FFFCCB4u);
            if (!ent0) {
                goto tail13;
            } else {
                u32 v26 = At<u8>((u8*)((u64)ent0), 0x71D);
                if (v26 == 0) {
                    goto tail13;
                }
                u8* t18 = (u8*)((u64)(a1) + 0x6F0298ull);
                u8* v27 = At<u8*>(t18, 0);
                u8* v29 = At<u8*>(At<u8*>(v27, 0x8), 0x188);
                if (v29 == 0) {
                    goto tail13;
                }
                u64 v30 = (u64)(s32)At<u32>(v29, 0x1D0);
                if ((u32)v30 == 0) {
                    goto tail13;
                }
                u64 v31 = At<u64>(v29, 0x1D8);
                u32 m30;
                u64 l4 = v31;
                u64 l5 = v30 << 4;
                for (;;) {
                    u8* v32 = At<u8*>(l4, 0);
                    if (At<u32>(v32, 0x8) == 0x4Eu) {
                        u32 v34 = At<u8>(v32, 0x1A8);
                        m30 = v34 == 0;
                        break;
                    } else {
                        u64 t21 = l5 - 0x10ull;
                        if (l5 == 0x10ull) {
                            m30 = 1;
                            break;
                        }
                        l4 = (u64)l4 + 0x10;
                        l5 = t21;
                    }
                }
                m47 = m30;
                goto tail14;
            }
        }
        tail13:;
        {
            m47 = 1;
        }
        tail14:;
        m55 = m47;
    }
    tail10:;
    return m55;
}
