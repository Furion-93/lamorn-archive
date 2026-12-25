// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710030A084(u64, void*, void*, void*, f32) __asm__("Fn_710030A084") NOCAPTURE;
Result Fn_Source3D8CF0_Block(void*) __asm__("_ZN12Source3D8CF05BlockEv") NOCAPTURE;

struct Obj3D8AD8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get3D8AD8(Obj3D8AD8* self, u8* a1, u8* a2);

// 0x71003D8AD8
u32 Get3D8AD8(Obj3D8AD8* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u32 m100;
    if (r0 == 0) {
        goto tail0;  // cold
    }
    {
        u32 v2 = (u32)At<u8>((void*)r0, 0x68);
        f32 m1;
        f32 m2;
        f32 m0;
        u32 m56;
        if (v2 == 0) {
            goto tail0;
        } else {
            f32 v3 = At<f32>((void*)r0, 0x44);
            f32 v4 = At<f32>((void*)r0, 0x54);
            f32 v5 = At<f32>((void*)r0, 0x64);
            m1 = v3;
            m2 = v4;
            m0 = v5;
            goto tail1;
        }
        tail1:;
        {
            u64 v6 = self->mUnk08;
            u32 v7 = (u32)At<u8>((void*)v6, 0xC);
            u32 m44;
            if (v7 == 0) {
                goto tail3;
            }
            {
                u64 v8 = At<u64>(a2, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x20);
                u64 r1 = ((u64 (*)(void*))v9)(a2);
                if (r1 == 0) {
                    goto tail3;
                }
                u64 v10 = At<u64>((void*)r1, 0x18);
                if (!(v10 != 0)) {
                    goto tail3;
                }
                m44 = 0x1;
                goto tail5;
            }
            tail3:;
            {
                u64 t0 = (u64)(a1) + 0x6F0268ull;
                u64 v11 = At<u64>((void*)t0, 0x0);
                u32 v12 = At<u32>((void*)v11, 0x4C);
                u64 v13 = At<u64>(a2, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x18);
                u64 r2 = ((u64 (*)(void*))v14)(a2);
                u32 m20;
                if (r2 == 0) {
                    goto tail6;
                }
                {
                    u64 v15 = At<u64>((void*)r2, 0x0);
                    if (v15 == 0) {
                        goto tail6;
                    }
                    u64 v16 = At<u64>((void*)v15, 0xF0);
                    u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xE8);
                    u64 m11;
                    u64 m16;
                    if ((u32)v17 == 0) {
                        m11 = v16;
                        goto tail7;
                    }
                    {
                        u64 t1 = (u64)(v17 << 2);
                        u64 l0 = v16;
                        u64 l1 = t1;
                        for (;;) {
                            u32 v18 = At<u32>((void*)l0, 0x0);
                            if (v18 == 0xD5DCB013u) {
                                m11 = l0;
                                goto tail7;
                            } else {
                                u64 t2 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                    u64 nl1 = t2;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m16 = (u64)(u64)G_71013CE3C0;
                        goto tail8;
                    }
                    tail7:;
                    {
                        u64 t3 = (u64)&((f32*)(v16))[v17];
                        u64 m12;
                        if (m11 == t3) {
                            m12 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v19 = At<u64>((void*)v15, 0xB0);
                            u64 t4 = (u64)(m11 - v16);
                            u64 t5 = (u64)(v19 + t4);
                            m12 = t5;
                        }
                        m16 = m12;
                    }
                    tail8:;
                    u32 v20 = At<u32>((void*)m16, 0x0);
                    m20 = v20;
                    goto tail9;
                }
                tail6:;
                {
                    m20 = 0xFFFFFFFF;
                }
                tail9:;
                u32 m35;
                if ((u32)(v12 + 0x1u) == 0) {
                    goto tail10;
                }
                {
                    EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v12, 0x5BA03233u);
                    if (!ent0) {
                        goto tail10;
                    } else {
                        u64 v21 = (u64)ent0;
                        u64 v26 = self->mUnk08;
                        At<f32>(frame, 0x0) = m1;
                        At<f32>(frame, 0x4) = m2;
                        At<f32>(frame, 0x8) = m0;
                        f32 v27 = At<f32>((void*)v26, 0x8);
                        At<u32>(frame, 0xC) = 0x1;
                        At<u32>(frame, 0x10) = m20;
                        u32 r4 = Fn_710030A084(v21, a1, (frame + 0x0), (frame + 0xC), v27);
                        u64 v28 = self->mUnk08;
                        u32 v29 = (u32)At<u8>((void*)v28, 0xC);
                        u32 t10 = (u32)((v29 != 0x0u) ? 1 : 0);
                        u32 t11 = (u32)((u32)r4 ^ t10);
                        m35 = t11;
                        goto tail12;
                    }
                }
                tail10:;
                {
                    m35 = 0x0;
                }
                tail12:;
                m44 = m35;
            }
            tail5:;
            m56 = m44;
        }
        m100 = m56;
        goto tail13;
    }
    tail0:;
    {
        new ((frame + 0xC)) Result(Fn_Source3D8CF0_Block(a2));
        u32 v30 = (u32)At<u8>(frame, 0x3C);
        u32 m96;
        if (v30 == 0) {
            m96 = v30;
        } else {
            f32 v31 = At<f32>(frame, 0x18);
            f32 v32 = At<f32>(frame, 0x28);
            f32 v33 = At<f32>(frame, 0x38);
            u64 v34 = self->mUnk08;
            u32 v35 = (u32)At<u8>((void*)v34, 0xC);
            u32 m92;
            if (v35 == 0) {
                goto tail14;
            }
            {
                u64 v36 = At<u64>(a2, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x20);
                u64 r6 = ((u64 (*)(void*))v37)(a2);
                if (r6 == 0) {
                    goto tail14;
                }
                u64 v38 = At<u64>((void*)r6, 0x18);
                if (!(v38 != 0)) {
                    goto tail14;
                }
                m92 = 0x1;
                goto tail16;
            }
            tail14:;
            {
                u64 t12 = (u64)(a1) + 0x6F0268ull;
                u64 v39 = At<u64>((void*)t12, 0x0);
                u32 v40 = At<u32>((void*)v39, 0x4C);
                u64 v41 = At<u64>(a2, 0x0);
                u64 v42 = At<u64>((void*)v41, 0x18);
                u64 r7 = ((u64 (*)(void*))v42)(a2);
                u32 m68;
                if (r7 == 0) {
                    goto tail17;
                }
                {
                    u64 v43 = At<u64>((void*)r7, 0x0);
                    if (v43 == 0) {
                        goto tail17;
                    }
                    u64 v44 = At<u64>((void*)v43, 0xF0);
                    u64 v45 = (u64)(s32)At<u32>((void*)v43, 0xE8);
                    u64 m59;
                    u64 m64;
                    if ((u32)v45 == 0) {
                        m59 = v44;
                        goto tail18;
                    }
                    {
                        u64 t13 = (u64)(v45 << 2);
                        u64 l2 = v44;
                        u64 l3 = t13;
                        for (;;) {
                            u32 v46 = At<u32>((void*)l2, 0x0);
                            if (v46 == 0xD5DCB013u) {
                                m59 = l2;
                                goto tail18;
                            } else {
                                u64 t14 = (u64)(l3 - 0x4ull);
                                if (l3 != 0x4ull) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                    u64 nl3 = t14;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m64 = (u64)(u64)G_71013CE3C0;
                        goto tail19;
                    }
                    tail18:;
                    {
                        u64 t15 = (u64)&((f32*)(v44))[v45];
                        u64 m60;
                        if (m59 == t15) {
                            m60 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v47 = At<u64>((void*)v43, 0xB0);
                            u64 t16 = (u64)(m59 - v44);
                            u64 t17 = (u64)(v47 + t16);
                            m60 = t17;
                        }
                        m64 = m60;
                    }
                    tail19:;
                    u32 v48 = At<u32>((void*)m64, 0x0);
                    m68 = v48;
                    goto tail20;
                }
                tail17:;
                {
                    m68 = 0xFFFFFFFF;
                }
                tail20:;
                u32 m83;
                if ((u32)(v40 + 0x1u) == 0) {
                    goto tail21;
                }
                {
                    EntityBase* ent1 = FindAliveTypedEntity((EntityWorld*)a1, v40, 0x5BA03233u);
                    if (!ent1) {
                        goto tail21;
                    } else {
                        u64 v49 = (u64)ent1;
                        u64 v54 = self->mUnk08;
                        At<f32>(frame, 0x0) = v31;
                        At<f32>(frame, 0x4) = v32;
                        At<f32>(frame, 0x8) = v33;
                        f32 v55 = At<f32>((void*)v54, 0x8);
                        At<u32>(frame, 0xC) = 0x1;
                        At<u32>(frame, 0x10) = m68;
                        u64 r9 = Fn_710030A084(v49, a1, (frame + 0x0), (frame + 0xC), v55);
                        u64 v56 = self->mUnk08;
                        u32 v57 = (u32)At<u8>((void*)v56, 0xC);
                        u32 t22 = (u32)((v57 != 0x0u) ? 1 : 0);
                        u32 t23 = (u32)((u32)r9 ^ t22);
                        m83 = t23;
                        goto tail23;
                    }
                }
                tail21:;
                {
                    m83 = 0x0;
                }
                tail23:;
                m92 = m83;
            }
            tail16:;
            m96 = m92;
        }
        m100 = m96;
    }
    tail13:;
    u32 t24 = (u32)(m100 & 0x1u);
    return t24;
}
