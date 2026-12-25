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

void Fn_71004D1564(u64, void*, u32, u32) __asm__("Fn_71004D1564");
void Fn_710080A938(u64, void*) __asm__("Fn_710080A938");
f32 Fn_CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct ObjC05594 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x8];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x584];
    u32 mUnk628;  // 0x628
    u8 mPad62C[0x4];
    u64 mUnk630;  // 0x630
    u32 mUnk638;  // 0x638
    u8 mPad63C[0x144];
    u32 mUnk780;  // 0x780
    u8 mPad784[0x68];
    u8 mUnk7EC;  // 0x7EC
};

f32 Fn_7100C05594(ObjC05594* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100C05594");

// 0x7100C05594
f32 Fn_7100C05594(ObjC05594* self, u8* a1, u64 a2, f32 f0) {
    f32 m352;
    void* m354;
    if ((u32)a2 != 0x1u) {
        void* m339;
        u32 m337;
        if ((u32)a2 == 0x2u) {
            u64 v0 = self->mUnk30;
            self->mUnk7EC = 0x0;
            u32 v1 = (u32)At<u8>((void*)v0, 0x1EB);
            if (v1 != 0) {
                u32 v2 = self->mUnk94;  // warm 300
                EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v2, 0x21C57D2Bu);  // warm 300
                if (ent0) {  // warm 300
                    u64 v3 = (u64)ent0;
                    Fn_710080A938(v3, a1);
                }
            }
            u32 v8 = self->mUnk94;
            void* m315;
            if ((u32)(v8 + 0x1u) == 0) {
                m315 = a1;
            } else {
                u64 t4 = (u64)((u64)v8 & 0x1FFFFull);
                u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                u64 v9 = At<u64>((void*)t6, 0x0);
                if (!(v9 == 0)) {
                    u32 v10 = At<u32>((void*)v9, 0x18);
                    if (!(v10 != v8)) {
                        u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                        u32 t7 = (u32)(v11 & 0x6u);
                        if (!(t7 != 0x2u)) {
                            u64 v12 = At<u64>((void*)v9, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x10);
                            u64 r2 = ((u64 (*)(u64))v13)(v9);
                            if (!((u32)r2 != 0x21C57D2Bu)) {
                                u32 v14 = At<u32>((void*)v9, 0x1C0);
                                if (v14 == 0x5u) {
                                    goto tail2;
                                }
                                {
                                    if (!(v14 != 0x2u)) {
                                        goto tail2;
                                    }
                                    goto tail3;
                                }
                                tail2:;
                                {
                                    u64 v15 = At<u64>((void*)v9, 0x30);
                                    u32 v16 = (u32)At<u8>((void*)v15, 0x220);
                                    u32 v17 = self->mUnkA0;
                                    if ((u32)(v17 + 0x1u) == 0) {
                                        goto tail4;
                                    }
                                    {
                                        u64 t8 = (u64)((u64)v17 & 0x1FFFFull);
                                        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
                                        u64 v18 = At<u64>((void*)t10, 0x0);
                                        if (v18 == 0) {
                                            goto tail4;
                                        }
                                        u32 v19 = At<u32>((void*)v18, 0x18);
                                        if (v19 != v17) {
                                            goto tail4;
                                        }
                                        {
                                            u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                                            u32 t11 = (u32)(v20 & 0x6u);
                                            if (t11 != 0x2u) {
                                                goto tail4;
                                            }
                                            u64 v21 = At<u64>((void*)v18, 0x0);
                                            u64 v22 = At<u64>((void*)v21, 0x10);
                                            u64 r3 = ((u64 (*)(u64))v22)(v18);
                                            if ((u32)r3 != 0xD0368513u) {
                                                goto tail4;
                                            }
                                            u64 v23 = At<u64>((void*)v18, 0xA8);
                                            u32 v24 = (u32)At<u8>((void*)v23, 0xD13);
                                            if (!(v24 != 0)) {
                                                goto tail6;
                                            }
                                            goto tail9;
                                        }
                                        tail6:;
                                        {
                                            u64 t12 = (u64)(a1) + 0x6F02B8ull;
                                            u64 v25 = At<u64>((void*)t12, 0x0);
                                            if (!(v25 == 0)) {
                                                u32 v26 = At<u32>((void*)v9, 0x140);
                                                if (!((u32)(v26 + 0x1u) == 0)) {
                                                    u64 t13 = (u64)((u64)v26 & 0x7FFull);
                                                    u64 t14 = (u64)&((u64*)(v25))[t13];
                                                    u64 v27 = At<u64>((void*)t14, 0x10);
                                                    if (!(v27 == 0)) {
                                                        u32 v28 = At<u32>((void*)v27, 0x0);
                                                        if (!(v28 != v26)) {
                                                            u32 v29 = At<u32>((void*)v27, 0x14C);
                                                            u32 t15 = (u32)((v29 != 0x1u) ? 1 : 0);
                                                            Fn_71004D1564(v9, a1, (u64)t15, 0x0);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        tail9:;
                                        goto tail10;
                                    }
                                    tail4:;
                                    {
                                        if (!(v16 == 0)) {
                                            u64 t16 = (u64)(a1) + 0x6F02B8ull;
                                            u64 v30 = At<u64>((void*)t16, 0x0);
                                            if (!(v30 == 0)) {
                                                u32 v31 = At<u32>((void*)v9, 0x140);
                                                if (!((u32)(v31 + 0x1u) == 0)) {
                                                    u64 t17 = (u64)((u64)v31 & 0x7FFull);
                                                    u64 t18 = (u64)&((u64*)(v30))[t17];
                                                    u64 v32 = At<u64>((void*)t18, 0x10);
                                                    if (!(v32 == 0)) {
                                                        u32 v33 = At<u32>((void*)v32, 0x0);
                                                        if (!(v33 != v31)) {
                                                            u32 v34 = At<u32>((void*)v32, 0x14C);
                                                            u32 t19 = (u32)((v34 != 0x1u) ? 1 : 0);
                                                            Fn_71004D1564(v9, a1, (u64)t19, 0x0);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail10:;
                                }
                                tail3:;
                            }
                        }
                    }
                }
                m315 = a1;
            }
            self->mUnk780 = 0xFFFFFFFF;
            m339 = m315;
            m337 = 0xA4520B3E;
            goto tail1;
        } else {
            if ((u32)a2 != 0) {
                m352 = f0;
                m354 = self;
                goto tail0;
            } else {
                u64 v35 = self->mUnk20;
                self->mUnk628 = 0x0;
                At<u32>(self, 0x7F0) = 0x0;
                u64 v36 = At<u64>((void*)v35, 0x38);
                u32 v37 = At<u32>((void*)v36, 0x44);
                u64 v38 = At<u64>((void*)v36, 0x3C);
                self->mUnk630 = v38;
                self->mUnk638 = v37;
                m339 = a1;
                m337 = 0xA79B3945;
                goto tail1;
            }
        }
        tail1:;
        {
            return Fn_CEntityComponent_SendState(self, (u64)m337, m339);
        }
    } else {
        f32 v39 = At<f32>(self, 0x7F0);
        f32 t20 = v39 + f0;
        At<f32>(self, 0x7F0) = t20;
        m352 = t20;
        m354 = self;
        goto tail0;
    }
    tail0:;
    {
        return m352;
    }
}
