// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71001DAE18(void*, void*) __asm__("Fn_71001DAE18");

struct Obj1DABC0 {
    u8 mPad00[0x20];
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
    if ((s32)v0 > 0) {
        goto tail0;
    } else {
        u32 v1 = self->mUnk22E;
        u32 v2 = self->mUnk280;
        u64 m25;
        void* m27;
        if ((v1 | v2) != 0) {
            m25 = (u64)self;
            m27 = a1;
            goto tail1;
        } else {
            u64 v3 = self->mUnk20;
            u64 v4 = At<u64>(v3, 0xF0);
            u64 v5 = (u64)(s32)At<u32>(v3, 0xE8);
            u64 m2;
            u64 m7;
            if ((u32)v5 == 0) {
                m2 = v4;
                goto tail2;
            }
            {
                u64 l0 = v4;
                u64 l1 = v5 << 2;
                for (;;) {
                    u32 v6 = At<u32>(l0, 0);
                    if (v6 == 0x4F1C9890u) {
                        m2 = l0;
                        goto tail2;
                    } else {
                        u64 t2 = l1 - 4;  // warm 300
                        if (l1 == 4) {  // warm 300
                            break;
                        }
                        l0 = (u64)l0 + 0x4;
                        l1 = t2;
                    }
                }
                m7 = (u64)kNoParam;
                goto tail3;
            }
            tail2:;
            {
                u64 t3 = (u64)&((f32*)(v4))[v5];
                u64 m3;
                if ((u8*)m2 == (u8*)t3) {
                    m3 = (u64)kNoParam;
                } else {
                    m3 = At<u64>(v3, 0xB0) + (m2 - v4);
                }
                m7 = m3;
            }
            tail3:;
            u32 v8 = At<u32>(m7, 0);
            EntityBase* ent0 = FindTypedEntity((EntityWorld*)a1, v8, 0x4F1C9890u);
            if (!ent0) {
                m25 = (u64)self;
                m27 = a1;
                goto tail1;
            } else {
                u64 v9 = (u64)ent0;
                u64 r1 = 0x4F1C9890u;
                u32 v16 = At<u32>(v9, 0xF0);
                u64 m16;
                if ((u32)(v16 + 1) == 0) {
                    m16 = r1;
                    goto tail10;
                } else {
                    u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v16 & 0x1FFFFull)];
                    u64 v17 = At<u64>(t12, 0);
                    if (v17 == 0) {
                        m16 = r1;
                        goto tail10;
                    } else {
                        u32 v18 = At<u32>(v17, 0x18);
                        if (v18 != v16) {
                            m16 = r1;
                            goto tail10;
                        } else {
                            if ((At<u8>(v17, 0x1C) & 6) != 2) {
                                m16 = r1;
                                goto tail10;
                            } else {
                                u64 v20 = At<u64>(v17, 0);
                                u64 r2 = ((u64 (*)(u64))At<u64>(v20, 0x10))(v17);
                                if ((u32)r2 != 0xCEA32A41u) {
                                    m16 = r2;
                                    goto tail10;
                                } else {
                                    goto tail14;
                                }
                                tail14:;
                                {
                                    u32 v22 = At<u8>(v9, 0x129);
                                    void* m11;
                                    if (v22 != 0) {
                                        m11 = (u8*)v9 + 0x128;
                                    } else {
                                        m11 = (u8*)At<u64>(v17, 0x30) + 0x100;
                                    }
                                    u32 v24 = At<u8>(m11, 0);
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
                    EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, At<u32>(v9, 0xEC), 0xCEA32A41u);
                    if (!ent1) {
                        m25 = m16;
                        m27 = a1;
                        goto tail1;
                    } else {
                        u64 v26 = (u64)ent1;
                        u64 r3 = 0xCEA32A41u;
                        u32 v31 = At<u8>(v9, 0x129);
                        void* m20;
                        if (v31 != 0) {
                            m20 = (u8*)v9 + 0x128;
                        } else {
                            u64 v32 = At<u64>(v26, 0x30);
                            m20 = (u8*)v32 + 0x100;
                        }
                        if (At<u8>(m20, 0) != 0) {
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
            u32 v34 = self->mUnk23B;
            u64 l2 = m25;
            u64 l3 = self->mUnk140;
            for (;;) {
                if (l3 != 0) {
                    u64 v36 = At<u64>(l3, 0x18);
                    u64 v37 = At<u64>(l3, 0x20);
                    u64 v38 = At<u64>(l3, 0x28);
                    u64 t18 = (u64)(v36 + (u64)((s64)v38 >> 1));
                    u64 m28;
                    if ((((u32)v38 >> 0) & 1) == 0) {
                        m28 = v37;
                    } else {
                        u64 t19 = (u64)((u8*)At<u64>(t18, 0)) + v37;
                        u64 v40 = At<u64>(t19, 0);
                        m28 = v40;
                    }
                    u64 v41 = At<u64>(l3, 0x10);
                    u64 r4 = ((u64 (*)(u64, void*, u64))m28)(t18, m27, (u64)(v34 != 0));
                    if ((((u32)r4 >> 0) & 1) == 0) {
                        l2 = r4;
                        l3 = v41;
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
        return 1;
    }
}
