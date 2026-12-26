// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

void Fn_71004D1564(u64, void*, u32, u32) __asm__("Fn_71004D1564");
void Fn_710080A938(u64, void*) __asm__("Fn_710080A938");
f32 CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct ObjC05594 {
    u8 mPad00[0x20];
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
    u8 mPad7ED[0x3];
    u32 mUnk7F0;  // 0x7F0
};

f32 Fn_7100C05594(ObjC05594* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100C05594");

// 0x7100C05594
f32 Fn_7100C05594(ObjC05594* self, u8* a1, u64 a2, f32 f0) {
    f32 m352;
    void* m354;
    if ((u32)a2 != 1) {
        void* m339;
        u32 m337;
        if ((u32)a2 == 2) {
            u8* v0 = (u8*)self->mUnk30;
            self->mUnk7EC = 0;
            if (At<u8>(v0, 0x1EB) != 0) {
                u32 v2 = self->mUnk94;  // warm 300
                EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v2, 0x21C57D2Bu);  // warm 300
                if (ent0) {  // warm 300
                    Fn_710080A938((u64)ent0, a1);
                }
            }
            u32 v8 = self->mUnk94;
            void* m315;
            if ((u32)(v8 + 1) == 0) {
                m315 = a1;
            } else {
                u64 t4 = (u64)v8 & 0x1FFFFull;
                u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
                u64 v9 = At<u64>(t6, 0);
                if (v9 != 0) {
                    if (At<u32>(v9, 0x18) == v8) {
                        if ((At<u8>(v9, 0x1C) & 6) == 2) {
                            u8* v12 = At<u8*>(v9, 0);
                            u64 r2 = ((u64 (*)(u64))At<u64>(v12, 0x10))(v9);
                            if ((u32)r2 == 0x21C57D2Bu) {
                                u32 v14 = At<u32>(v9, 0x1C0);
                                if (v14 == 5) {
                                    goto tail2;
                                }
                                {
                                    if (v14 == 2) {
                                        goto tail2;
                                    }
                                    goto tail3;
                                }
                                tail2:;
                                {
                                    u32 v16 = At<u8>(At<u8*>(v9, 0x30), 0x220);
                                    u32 v17 = self->mUnkA0;
                                    if ((u32)(v17 + 1) == 0) {
                                        goto tail4;
                                    }
                                    {
                                        u64 t8 = (u64)v17 & 0x1FFFFull;
                                        u8* t10 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t8]);
                                        u64 v18 = At<u64>(t10, 0);
                                        if (v18 == 0) {
                                            goto tail4;
                                        }
                                        if (At<u32>(v18, 0x18) != v17) {
                                            goto tail4;
                                        }
                                        {
                                            u32 v20 = At<u8>(v18, 0x1C);
                                            if ((v20 & 6) != 2) {
                                                goto tail4;
                                            }
                                            u64 r3 = ((u64 (*)(u64))VtableEntry(v18, 0x10))(v18);
                                            if ((u32)r3 != 0xD0368513u) {
                                                goto tail4;
                                            }
                                            u32 v24 = At<u8>(At<u8*>(v18, 0xA8), 0xD13);
                                            if (v24 == 0) {
                                                goto tail6;
                                            }
                                            goto tail9;
                                        }
                                        tail6:;
                                        {
                                            u8* t12 = (u8*)((u64)(a1) + 0x6F02B8ull);
                                            u64 v25 = At<u64>(t12, 0);
                                            if (v25 != 0) {
                                                u32 v26 = At<u32>(v9, 0x140);
                                                if (!((u32)(v26 + 1) == 0)) {
                                                    u8* t14 = (u8*)((u64)&((u64*)(v25))[((u64)v26 & 0x7FFull)]);
                                                    u8* v27 = At<u8*>(t14, 0x10);
                                                    if (v27 != 0) {
                                                        u32 v28 = At<u32>(v27, 0);
                                                        if (v28 == v26) {
                                                            u32 t15 = At<u32>(v27, 0x14C) != 1;
                                                            Fn_71004D1564(v9, a1, (u64)t15, 0);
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
                                        if (v16 != 0) {
                                            u8* t16 = (u8*)((u64)(a1) + 0x6F02B8ull);
                                            u64 v30 = At<u64>(t16, 0);
                                            if (v30 != 0) {
                                                u32 v31 = At<u32>(v9, 0x140);
                                                if (!((u32)(v31 + 1) == 0)) {
                                                    u8* t18 = (u8*)((u64)&((u64*)(v30))[((u64)v31 & 0x7FFull)]);
                                                    u8* v32 = At<u8*>(t18, 0x10);
                                                    if (v32 != 0) {
                                                        if (At<u32>(v32, 0) == v31) {
                                                            u32 t19 = At<u32>(v32, 0x14C) != 1;
                                                            Fn_71004D1564(v9, a1, (u64)t19, 0);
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
                u8* v35 = (u8*)self->mUnk20;
                self->mUnk628 = 0;
                self->mUnk7F0 = 0;
                u8* v36 = At<u8*>(v35, 0x38);
                u32 v37 = At<u32>(v36, 0x44);
                self->mUnk630 = At<u64>(v36, 0x3C);
                self->mUnk638 = v37;
                m339 = a1;
                m337 = 0xA79B3945;
                goto tail1;
            }
        }
        tail1:;
        {
            return CEntityComponent_SendState(self, (u64)m337, m339);
        }
    } else {
        f32 t20 = At<f32>(self, 0x7F0) + f0;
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
