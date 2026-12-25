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

void Fn_7100348264(u64, u64, u64) __asm__("Fn_7100348264");
void Fn_7100528440(u64) __asm__("Fn_7100528440");
void Fn_7100528454(u64) __asm__("Fn_7100528454");
void Fn_7100528E3C(u64, u64) __asm__("Fn_7100528E3C");
void Fn_710095B04C(void*, u64) __asm__("Fn_710095B04C");
u64 Fn_710095B0EC(void*, u64) __asm__("Fn_710095B0EC");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_CastEntity528D7C(u64) __asm__("_Z16CastEntity528D7CP10EntityBase");
void Fn_LinkedValueOwner_UpdateLinkedValue(u64, u64) __asm__("_ZN16LinkedValueOwner17UpdateLinkedValueEP11EntityWorld");

struct Obj95AD9C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x28];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x2C];
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0xCC];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x16];
    u8 mUnk182;  // 0x182
    u8 mPad183[0x5];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0xC];
    u32 mUnk198;  // 0x198
    u8 mPad19C[0xF];
    u8 mUnk1AB;  // 0x1AB
};

u64 Fn_710095AD9C(Obj95AD9C* self, u64 a1, u32 a2) __asm__("Fn_710095AD9C");

// 0x710095AD9C
u64 Fn_710095AD9C(Obj95AD9C* self, u64 a1, u32 a2) {
    u32 v0 = self->mUnk188;
    u64 m32;
    u64 m8;
    u64 m28;
    if ((u32)(v0 + 0x1u) == 0) {
        m8 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m8 = (u64)(u64)self;
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m8 = (u64)(u64)self;
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m8 = (u64)(u64)self;
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0x228A335Du) {
            m8 = r0;
            goto tail0;
        }
        m32 = v1;
        m28 = r0;
        goto tail2;
    }
    tail0:;
    {
        m32 = 0x0;
        m28 = m8;
    }
    tail2:;
    u64 m221;
    if ((u32)a2 != 0x1u) {
        u32 m94;
        if ((u32)a2 == 0x2u) {
            At<u32>((void*)m32, 0x484) = 0x0;  // count 400
            Fn_LinkedValueOwner_UpdateLinkedValue(m32, a1);  // count 400
            Fn_7100528E3C(m32, a1);  // count 400
            Fn_7100528440(m32);  // count 400
            u32 v6 = (u32)At<u8>((void*)m32, 0x553);  // count 400
            if (v6 == 0) {  // count 400
                goto tail5;
            }
            {
                u64 v7 = (u64)(s32)At<u32>((void*)m32, 0x100);
                u64 v8 = At<u64>((void*)m32, 0xF8);
                u64 t5 = (u64)&((Elem10*)((u8*)v8))[v7];
                u64 v9 = At<u64>((void*)t5, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x78);
                u64 r4 = ((u64 (*)(u64))v11)(v9);
                if (!((((u32)r4 >> 0) & 1) != 0)) {
                    goto tail5;
                }
                goto tail6;
            }
            tail5:;  // count 400
            {
                At<u8>((void*)m32, 0x3CC) = 0x0;
            }
            tail6:;  // count 400
            At<u8>((void*)m32, 0x553) = 0x1;  // count 400
            u32 v12 = self->mUnk198;  // count 400
            u64 m58;  // count 400
            if ((u32)(v12 + 0x1u) == 0) {  // count 400
                goto tail7;
            }
            {
                EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v12);
                if (!ent0) {
                    goto tail7;
                } else {
                    u64 v13 = (u64)ent0;
                    m58 = v13;
                    goto tail9;
                }
            }
            tail7:;  // count 400
            {
                m58 = 0x0;
            }
            tail9:;  // count 400
            u64 r5 = Fn_CastEntity528D7C(m58);  // count 400
            if (r5 != 0) {  // count 400
                Fn_7100528454(r5);
            }
            At<u8>(self, 0x1A8) = 0x0;  // count 400
            self->mUnk1AB = 0x0;  // count 400
            m94 = 0xCDCC0828;  // count 400
            goto tail4;  // count 400
        } else {
            if ((u32)a2 != 0) {
                m221 = m28;
                goto tail3;
            } else {
                At<u16>(self, 0x1A8) = 0x101;
                u64 v16 = self->mUnk30;
                f32 v17 = At<f32>((void*)v16, 0x98);
                At<f32>((void*)m32, 0x484) = v17;
                f32 t10 = v17 + 0.25f;
                At<f32>((void*)m32, 0x488) = t10;
                u64 v18 = self->mUnk30;
                u32 v19 = At<u32>((void*)v18, 0x9C);
                Fn_7100348264(m32, a1, (u64)v19);
                u32 v20 = At<u32>((void*)m32, 0x4C4);
                u32 t11 = (u32)(v20 + 0x1u);
                At<u32>((void*)m32, 0x4C4) = t11;
                Fn_710095B04C(self, a1);
                u32 v21 = (u32)self->mUnk1AB;
                if (!(v21 != 0)) {
                    u32 v22 = self->mUnk168;
                    if ((u32)(v22 + 0x1u) != 0) {
                        u32 v23 = (u32)self->mUnk182;
                        if (!(v23 == 0)) {
                            Fn_710095B0EC(self, a1);
                            self->mUnk1AB = 0x1;
                        }
                    }
                }
                m94 = 0xC13E163D;
                goto tail4;
            }
        }
        tail4:;
        {
            return Fn_CEntityComponent_SendState(self, (u64)m94, a1);
        }
    } else {
        u32 v24 = (u32)self->mUnk1AB;
        u64 m142;
        if (v24 != 0) {
            m142 = m28;
        } else {
            u32 v25 = self->mUnk168;
            u64 m123;
            if ((u32)(v25 + 0x1u) == 0) {
                m123 = m28;
            } else {
                u32 v26 = (u32)self->mUnk182;
                u64 m104;
                if (v26 != 0) {
                    u64 r11 = Fn_710095B0EC(self, a1);
                    self->mUnk1AB = 0x1;
                    m104 = r11;
                } else {
                    m104 = m28;
                }
                m123 = m104;
            }
            m142 = m123;
        }
        u64 v27 = self->mUnk30;
        u32 v28 = (u32)At<u8>((void*)v27, 0xBC);
        u64 m202;
        if (v28 != 0) {
            m202 = m142;
        } else {
            u32 v29 = (u32)At<u8>((void*)m32, 0x553);
            u64 m161;
            u64 m183;
            if (v29 == 0) {
                m161 = m142;
                goto tail11;
            }
            {
                u64 v30 = (u64)(s32)At<u32>((void*)m32, 0x100);
                u64 v31 = At<u64>((void*)m32, 0xF8);
                u64 t13 = (u64)&((Elem10*)((u8*)v31))[v30];
                u64 v32 = At<u64>((void*)t13, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x0);
                u64 v34 = At<u64>((void*)v33, 0x78);
                u64 r12 = ((u64 (*)(u64))v34)(v32);
                if (!((((u32)r12 >> 0) & 1) != 0)) {
                    m161 = r12;
                    goto tail11;
                }
                m183 = r12;
                goto tail12;
            }
            tail11:;
            {
                u32 v35 = self->mUnk60;
                u32 m172;
                if ((u32)(v35 + 0x1u) == 0) {
                    m172 = 0x0;
                    goto tail13;
                }
                {
                    u64 v36 = self->mUnk90;
                    u32 v37 = self->mUnk98;
                    At<u64>((void*)m32, 0x3C0) = v36;
                    u32 v38 = (u32)At<u8>((void*)m32, 0x3CC);
                    At<u32>((void*)m32, 0x3C8) = v37;
                    if (!(v38 != 0)) {
                        m172 = 0x1;
                        goto tail13;
                    }
                    goto tail14;
                }
                tail13:;
                {
                    At<u8>((void*)m32, 0x3CC) = (u8)m172;
                }
                tail14:;
                m183 = m161;
            }
            tail12:;
            m202 = m183;
        }
        m221 = m202;
        goto tail3;
    }
    tail3:;
    {
        return m221;
    }
}
