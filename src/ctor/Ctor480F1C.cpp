// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 gRefValueBaseVtbl[] __asm__("g_7101776380");
extern u8 gRefValueVtbl[] __asm__("g_71017763C0");
void Fn_71000F01F0(void*, void*) __asm__("Fn_71000F01F0");
Floats4f RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj480F1C {
    u8 mPad00[0x40];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x5C];
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0x7];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x7];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x38];
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u8 mPad128[0x60];
    u16 mUnk188;  // 0x188
    u8 mPad18A[0x2];
    u32 mUnk18C;  // 0x18C
};

struct Arg1_480F1C {
    u8 mPad00[0xA0];
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0xF];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x7];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x38];
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u8 mPad128[0x60];
    u16 mUnk188;  // 0x188
    u8 mPad18A[0x2];
    u32 mUnk18C;  // 0x18C
};

Obj480F1C* Fn_7100480F1C(Obj480F1C* self, Arg1_480F1C* a1) __asm__("Fn_7100480F1C");

// 0x7100480F1C
// Returns self like the original (x0 = this before ret); reached through a pointer, so tools/voidret.py
// found it only by its taken address.
Obj480F1C* Fn_7100480F1C(Obj480F1C* self, Arg1_480F1C* a1) {
    Floats4f r0 = RawMemcpy((u64)((u64)self + 0x8), (u64)((u64)a1 + 0x8), 0x31);
    if (!((u64)self == (u64)a1)) {
        u32 v0 = (u32)a1->mUnkA0;
        if (v0 == 0) {
            if (((u32)self->mUnkA0) != 0) {
                u32 v2 = self->mUnk40;
                if (!((s32)v2 < (s32)1)) {
                    f32 l0 = r0.f0;
                    f32 l1 = r0.f1;
                    f32 l2 = r0.f2;
                    f32 l3 = r0.f3;
                    u64 l4 = (u64)((u64)self + 0x48);
                    u64 l5 = 0;
                    u64 l6 = 0;
                    u64 l7 = (u64)((u64)self + 0x48);
                    for (;;) {
                        u8* v3 = At<u8*>((void*)l7, 0);
                        u64 v4 = At<u64>(v3, 0);
                        Floats4f r1 = ((Floats4f (*)(u64))v4)(l4);
                        u64 v5 = (u64)(s32)self->mUnk40;
                        if ((s64)(u64)((u64)l6 + 0x1) < (s64)v5) {
                            f32 nl0 = r1.f0;
                            f32 nl2 = r1.f2;
                            f32 nl3 = r1.f3;
                            u64 nl4 = (u64)((u64)l7 + 0x28);
                            u64 nl6 = (u64)((u64)l6 + 0x1);
                            u64 nl7 = (u64)((u64)l7 + 0x28);
                            l0 = nl0;
                            l1 = r1.f1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = 0;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            self->mUnkA0 = 0;
        } else {
            Fn_71000F01F0((u8*)self + 0x40, (u8*)a1 + 0x40);
        }
        u32 v6 = (u32)a1->mUnkD0;
        u32 v7 = (u32)self->mUnkD0;
        if (v6 == 0) {
            if (v7 != 0) {
                u8* v8 = (u8*)self->mUnkA8;
                ((void (*)(void*))At<u64>(v8, 0))((u8*)self + 0xA8);
            }
            self->mUnkD0 = 0;
        } else {
            if (v7 != 0) {
                u64 v10 = self->mUnkB0;
                u64 v11 = a1->mUnkB0;
                if (v10 != v11) {
                    u64 v12 = self->mUnkB8;
                    if ((s32)DROP_REF_COUNT(v12) <= 0) {
                        u64 v13 = self->mUnkB8;
                        u8* v14 = At<u8*>((void*)v13, 0);
                        u64 v15 = At<u64>(v14, 0x8);
                        ((void (*)(u64))v15)(v13);
                    }
                    u64 v16 = a1->mUnkB0;
                    self->mUnkB0 = v16;
                    u64 v17 = a1->mUnkB8;
                    self->mUnkB8 = v17;
                    ADD_REF_COUNT(v17);
                }
                u64 v18 = a1->mUnkC0;
                self->mUnkC0 = v18;
                u32 v19 = a1->mUnkC8;
                self->mUnkC8 = v19;
            } else {
                At<void*>(self, 0xA8) = gRefValueBaseVtbl;
                u64 v20 = a1->mUnkB0;
                self->mUnkB0 = v20;
                u64 v21 = a1->mUnkB8;
                self->mUnkB8 = v21;
                ADD_REF_COUNT(v21);
                u64 v22 = a1->mUnkC0;
                At<void*>(self, 0xA8) = gRefValueVtbl;
                self->mUnkC0 = v22;
                u32 v23 = a1->mUnkC8;
                self->mUnkC8 = v23;
                self->mUnkD0 = 1;
            }
        }
    }
    u64 v24 = self->mUnkD8;
    u64 v25 = a1->mUnkD8;
    if (v24 != v25) {
        u64 v26 = self->mUnkE0;
        if ((s32)DROP_REF_COUNT(v26) <= 0) {
            u64 v27 = self->mUnkE0;
            u8* v28 = At<u8*>((void*)v27, 0);
            ((void (*)(u64))At<u64>(v28, 0x8))(v27);
        }
        u64 v30 = a1->mUnkD8;
        self->mUnkD8 = v30;
        u64 v31 = a1->mUnkE0;
        self->mUnkE0 = v31;
        ADD_REF_COUNT(v31);
    }
    RawMemcpy((u64)((u64)self + 0xE8), (u64)((u64)a1 + 0xE8), 0x38);
    u32 v32 = a1->mUnk120;
    self->mUnk120 = v32;
    if (!((u64)self == (u64)a1)) {
        u64 v33 = (u64)(s32)a1->mUnk124;
        u64 m103;
        if ((u32)v33 == 0) {
            m103 = v33;
        } else {
            u64 t20 = (u64)(v33 + (v33 << 1));
            u64 t21 = (u64)(t20 << 4);
            u8 (*l8)[0x30] = (u8 (*)[0x30])((u64)((u64)a1 + 0x128));
            u64 l9 = (u64)((u64)self + 0x128);
            u8 (*e8)[0x30] = (u8 (*)[0x30])((u8*)l8 + (t21));
            for (; l8 != e8; ++l8) {
                RawMemcpy(l9, ((u64)l8), 0x30);
                u64 nl9 = (u64)((u64)l9 + 0x30);
                l9 = nl9;
            }
            u32 v34 = a1->mUnk124;
            m103 = (u64)v34;
        }
        self->mUnk124 = (u32)m103;
        u32 v35 = (u32)a1->mUnk188;
        self->mUnk188 = (u16)v35;
        u64 v36 = (u64)(s32)a1->mUnk18C;
        u32 m108;
        if ((u32)v36 != 0) {
            u64 t23 = (u64)(v36 << 4);
            u64 l11 = t23;
            u64 l12 = (u64)((u64)a1 + 0x190);
            u64 l13 = (u64)((u64)self + 0x190);
            for (;;) {
                u64 v37 = At<u64>((void*)l12, 0);
                u64 v38 = At<u64>((void*)l12, 0x8);
                u64 t24 = (u64)(l11 - 0x10ull);
                At<u64>((void*)l13, 0) = v37;
                At<u64>((void*)l13, 0x8) = v38;
                if (l11 == 0x10ull) {
                    break;
                }
                u64 nl11 = t24;
                u64 nl12 = (u64)((u64)l12 + 0x10);
                u64 nl13 = (u64)((u64)l13 + 0x10);
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
            }
            u32 v39 = a1->mUnk18C;
            m108 = v39;
        } else {
            m108 = 0;
        }
        self->mUnk18C = m108;
    }
    RawMemcpy((u64)((u64)self + 0x1D0), (u64)((u64)a1 + 0x1D0), 0x2C);
    RawMemcpy((u64)((u64)self + 0x1FC), (u64)((u64)a1 + 0x1FC), 0x25);
    return self;
}
