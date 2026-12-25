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
u64 Fn_71001DAE18(void*, void*) __asm__("Fn_71001DAE18");

struct Obj1DABC0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x118];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x68];
    u32 mUnk1B0;  // 0x1B0
    u8 mPad1B4[0x7A];
    u8 mUnk22E;  // 0x22E
    u8 mPad22F[0xC];
    u8 mUnk23B;  // 0x23B
    u8 mPad23C[0x44];
    u8 mUnk280;  // 0x280
};

u64 Fn_71001DABC0(Obj1DABC0* self, u8* a1) __asm__("Fn_71001DABC0");

// 0x71001DABC0
u64 Fn_71001DABC0(Obj1DABC0* self, u8* a1) {
    u32 v0 = self->mUnk1B0;
    if ((s32)v0 > (s32)0x0u) {
        goto tail0;
    } else {
        u32 v1 = (u32)self->mUnk22E;
        u32 v2 = (u32)self->mUnk280;
        u32 t0 = (u32)(v1 | v2);
        u64 m25;
        void* m27;
        if (t0 != 0) {
            m25 = (u64)(u64)self;
            m27 = a1;
            goto tail1;
        } else {
            u64 v3 = self->mUnk20;
            u64 v4 = At<u64>((void*)v3, 0xF0);
            u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
            u64 m2;
            u64 m7;
            if ((u32)v5 == 0) {
                m2 = v4;
                goto tail2;
            }
            {
                u64 t1 = (u64)(v5 << 2);
                u64 l0 = v4;
                u64 l1 = t1;
                for (;;) {
                    u32 v6 = At<u32>((void*)l0, 0x0);
                    if (v6 == 0x4F1C9890u) {
                        m2 = l0;
                        goto tail2;
                    } else {
                        u64 t2 = (u64)(l1 - 0x4ull);  // warm 300
                        if (l1 != 0x4ull) {  // warm 300
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t2;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {  // warm 300
                            break;
                        }
                    }
                }
                m7 = (u64)(u64)G_71013CE3C0;
                goto tail3;
            }
            tail2:;
            {
                u64 t3 = (u64)&((f32*)(v4))[v5];
                u64 m3;
                if ((u8*)m2 == (u8*)t3) {
                    m3 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v7 = At<u64>((void*)v3, 0xB0);
                    u64 t4 = (u64)(m2 - v4);
                    u64 t5 = (u64)(v7 + t4);
                    m3 = t5;
                }
                m7 = m3;
            }
            tail3:;
            u32 v8 = At<u32>((void*)m7, 0x0);
            EntityBase* ent0 = FindTypedEntity((EntityWorld*)a1, v8, 0x4F1C9890u);
            if (!ent0) {
                m25 = (u64)(u64)self;
                m27 = a1;
                goto tail1;
            } else {
                u64 v9 = (u64)ent0;
                u64 r1 = 0x4F1C9890u;
                u32 v16 = At<u32>((void*)v9, 0xF0);
                u64 m16;
                if ((u32)(v16 + 0x1u) == 0) {
                    m16 = r1;
                    goto tail10;
                } else {
                    u64 t10 = (u64)((u64)v16 & 0x1FFFFull);
                    u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
                    u64 v17 = At<u64>((void*)t12, 0x0);
                    if (v17 == 0) {
                        m16 = r1;
                        goto tail10;
                    } else {
                        u32 v18 = At<u32>((void*)v17, 0x18);
                        if (v18 != v16) {
                            m16 = r1;
                            goto tail10;
                        } else {
                            u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                            u32 t13 = (u32)(v19 & 0x6u);
                            if (t13 != 0x2u) {
                                m16 = r1;
                                goto tail10;
                            } else {
                                u64 v20 = At<u64>((void*)v17, 0x0);
                                u64 v21 = At<u64>((void*)v20, 0x10);
                                u64 r2 = ((u64 (*)(u64))v21)(v17);
                                if ((u32)r2 != 0xCEA32A41u) {
                                    m16 = r2;
                                    goto tail10;
                                } else {
                                    goto tail14;
                                }
                                tail14:;
                                {
                                    u32 v22 = (u32)At<u8>((void*)v9, 0x129);
                                    void* m11;
                                    if (v22 != 0) {
                                        m11 = (u8*)v9 + 0x128;
                                    } else {
                                        u64 v23 = At<u64>((void*)v17, 0x30);
                                        m11 = (u8*)v23 + 0x100;
                                    }
                                    u32 v24 = (u32)At<u8>((void*)m11, 0x0);
                                    if (v24 != 0) {
                                        goto tail0;
                                    } else {
                                        m25 = r2;
                                        m27 = a1;
                                        goto tail1;
                                    }
                                }
                            }
                        }
                    }
                }
                tail10:;
                {
                    u32 v25 = At<u32>((void*)v9, 0xEC);
                    EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v25, 0xCEA32A41u);
                    if (!ent1) {
                        m25 = m16;
                        m27 = a1;
                        goto tail1;
                    } else {
                        u64 v26 = (u64)ent1;
                        u64 r3 = 0xCEA32A41u;
                        u32 v31 = (u32)At<u8>((void*)v9, 0x129);
                        void* m20;
                        if (v31 != 0) {
                            m20 = (u8*)v9 + 0x128;
                        } else {
                            u64 v32 = At<u64>((void*)v26, 0x30);
                            m20 = (u8*)v32 + 0x100;
                        }
                        u32 v33 = (u32)At<u8>((void*)m20, 0x0);
                        if (v33 != 0) {
                            goto tail0;
                        } else {
                            m25 = r3;
                            m27 = a1;
                            goto tail1;
                        }
                    }
                }
            }
        }
        tail1:;
        {
            u32 v34 = (u32)self->mUnk23B;
            u64 v35 = self->mUnk140;
            u64 l2 = m25;
            u64 l3 = v35;
            for (;;) {
                if (l3 != 0) {
                    u64 v36 = At<u64>((void*)l3, 0x18);
                    u64 v37 = At<u64>((void*)l3, 0x20);
                    u64 v38 = At<u64>((void*)l3, 0x28);
                    u64 t18 = (u64)(v36 + (u64)((s64)v38 >> 1));
                    u64 m28;
                    if ((((u32)v38 >> 0) & 1) == 0) {
                        m28 = v37;
                    } else {
                        u64 v39 = At<u64>((void*)t18, 0x0);
                        u64 t19 = (u64)((u8*)v39) + v37;
                        u64 v40 = At<u64>((void*)t19, 0x0);
                        m28 = v40;
                    }
                    u64 v41 = At<u64>((void*)l3, 0x10);
                    u32 t20 = (u32)((v34 != 0x0u) ? 1 : 0);
                    u64 r4 = ((u64 (*)(u64, void*, u64))m28)(t18, m27, (u64)t20);
                    if ((((u32)r4 >> 0) & 1) == 0) {
                        u64 nl2 = r4;
                        u64 nl3 = v41;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        goto tail0;
                    }
                } else {
                    return Fn_71001DAE18(self, m27);
                }
            }
        }
    }
    tail0:;
    {
        return 0x1;
    }
}
