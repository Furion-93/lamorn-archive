// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_710050F010(void*, u64, u64) __asm__("Fn_710050F010");
void Fn_7100E733AC(u64) __asm__("Fn_7100E733AC");

struct Obj50EE4C {
    u8 mPad00[0xDC];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x4];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x20];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u8 mPad118[0xFC];
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
    u32 mUnk220;  // 0x220
    u8 mPad224[0x3C];
    u32 mUnk260;  // 0x260
    u8 mPad264[0x13E];
    u8 mUnk3A2;  // 0x3A2
    u8 mPad3A3[0x4];
    u8 mUnk3A7;  // 0x3A7
    u8 mPad3A8[0x8];
    u64 mUnk3B0;  // 0x3B0
    u32 mUnk3B8;  // 0x3B8
    u8 mUnk3BC;  // 0x3BC
    u8 mPad3BD[0x4B];
    u32 mUnk408;  // 0x408
    u8 mPad40C[0x10];
    u8 mUnk41C;  // 0x41C
    u8 mPad41D[0xD3];
    u32 mUnk4F0;  // 0x4F0
    u8 mPad4F4[0x20];
    u8 mUnk514;  // 0x514
    u8 mPad515[0x3F];
    u8 mUnk554;  // 0x554
    u8 mUnk555;  // 0x555
    u8 mPad556[0x2];
    u8 mUnk558;  // 0x558
};

u64 Init50EE4C(Obj50EE4C* self, u64 a1);

// 0x710050EE4C
u64 Init50EE4C(Obj50EE4C* self, u64 a1) {
    if (((u32)self->mUnk3BC) == 0) {
        return 3;  // cold
    } else {
        u32 v1 = self->mUnkDC;
        u64 m29;
        u64 m31;
        u64 m21;
        u64 m23;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v1, 0xD0368513u);
        if (!ent0) {
            m21 = (u64)self;  // warm 1
            m23 = 0;  // warm 1
        } else {
            u64 m13;
            u64 m15;
            u64 m5;
            u64 m7;
            u64 m0;
            m0 = (u64)ent0;
            m5 = (u64)self;
            m7 = m0;
            m13 = m5;
            m15 = m7;
            m21 = m13;
            m23 = m15;
        }
        m29 = m21;
        m31 = m23;
        u64 v7 = (u64)(s32)self->mUnk108;
        u64 m98;
        if ((u32)v7 != 0) {
            u64 v8 = self->mUnk110;  // warm 2
            u64 t4 = (u64)(v8 + (v7 << 5));  // warm 2
            u64 m65;  // warm 2
            u64 l0 = m29;  // warm 2
            u64 l1 = v8;  // warm 2
            for (;;) {  // warm 2
                u64 v9 = At<u64>((void*)l1, 0);  // warm 1
                u64 v10 = At<u64>((void*)l1, 0x8);  // warm 1
                u64 v11 = At<u64>((void*)l1, 0x10);  // warm 1
                u64 t5 = (u64)(v9 + (u64)((s64)v11 >> 1));  // warm 1
                u64 m33;  // warm 1
                if ((((u32)v11 >> 0) & 1) == 0) {  // warm 1
                    m33 = v10;  // warm 1
                } else {
                    u64 t6 = (u64)((u8*)At<u64>((void*)t5, 0)) + v10;  // warm 1
                    m33 = At<u64>((void*)t6, 0);  // warm 1
                }
                u64 r1 = ((u64 (*)(u64, u64))m33)(t5, a1);  // warm 1
                if ((((u32)r1 >> 0) & 1) == 0) {  // warm 1
                    Fn_7100E733AC(At<u64>((void*)m31, 0xA8));  // warm 1
                    m65 = 3;  // warm 1
                    break;  // warm 1
                } else {
                    if ((u8*)((u64)l1 + 0x20) == (u8*)t4) {  // warm 1
                        u32 v15 = self->mUnk408;  // warm 1
                        u64 v16 = self->mUnk3B0;  // warm 1
                        self->mUnk41C = 0;  // warm 1
                        self->mUnk260 = v15;  // warm 1
                        u32 v17 = self->mUnk3B8;  // warm 1
                        self->mUnk3A2 = (u8)((u32)self->mUnk558);  // warm 1
                        self->mUnk220 = v17;  // warm 1
                        self->mUnk214 = v17;  // warm 1
                        u32 v19 = self->mUnkE4;  // warm 1
                        self->mUnk218 = v16;  // warm 1
                        At<u64>(self, 0x20C) = v16;  // warm 1
                        if (!((u32)(v19 + 1) == 0)) {  // warm 1
                            u64 t7 = (u64)((u64)v19 & 0x1FFFFull);  // warm 1
                            u64 t8 = (u64)((Stride<16>*)(u64)a1 + t7);  // warm 1
                            u64 t9 = (u64)((u8*)t8) + 0x570160ull;  // warm 1
                            u64 v20 = At<u64>((void*)t9, 0);  // warm 1
                            if (v20 != 0) {  // warm 1
                                if (At<u32>((void*)v20, 0x18) == v19) {  // warm 1
                                    u32 t10 = (u32)(((u32)At<u8>((void*)v20, 0x1C)) & 6);  // warm 1
                                    if (t10 == 2) {  // warm 1
                                        u64 v24 = At<u64>((void*)At<u64>((void*)v20, 0), 0x10);  // warm 1
                                        u64 r3 = ((u64 (*)(u64))v24)(v20);  // warm 1
                                        if ((u32)r3 == 0x8BB84EB1u) {  // warm 1
                                            self->mUnk3A7 = (u8)((u32)At<u8>((void*)v20, 0x511));  // warm 1
                                        }
                                    }
                                }
                            }
                        }
                        u64 r4 = Fn_710050F010((u8*)self + 0x170, a1, m31);  // warm 1
                        self->mUnk4F0 = 0;  // warm 1
                        u32 t11 = (u32)(((u32)r4 == 0) ? 1 : 0);  // warm 1
                        self->mUnk514 = 0;  // warm 1
                        self->mUnk554 = (u8)t11;  // warm 1
                        self->mUnk555 = 1;  // warm 1
                        m65 = r4;  // warm 1
                        break;  // warm 1
                    } else {
                        l0 = r1;  // warm 1
                        l1 = (u64)((u64)l1 + 0x20);  // warm 1
                        continue;  // warm 1
                    }
                }
            }
            m98 = m65;  // warm 1
        } else {
            u32 v26 = self->mUnk408;
            u64 v27 = self->mUnk3B0;
            self->mUnk41C = 0;
            self->mUnk260 = v26;
            u32 v28 = self->mUnk3B8;
            self->mUnk3A2 = (u8)((u32)self->mUnk558);
            self->mUnk220 = v28;
            self->mUnk214 = v28;
            u32 v30 = self->mUnkE4;
            self->mUnk218 = v27;
            At<u64>(self, 0x20C) = v27;
            if (!((u32)(v30 + 1) == 0)) {
                u64 t12 = (u64)((u64)v30 & 0x1FFFFull);
                u64 t13 = (u64)((Stride<16>*)(u64)a1 + t12);
                u64 t14 = (u64)((u8*)t13) + 0x570160ull;
                u64 v31 = At<u64>((void*)t14, 0);
                if (v31 != 0) {
                    if (At<u32>((void*)v31, 0x18) == v30) {
                        u32 t15 = (u32)(((u32)At<u8>((void*)v31, 0x1C)) & 6);
                        if (t15 == 2) {
                            u64 r5 = ((u64 (*)(u64))(At<u64>((void*)At<u64>((void*)v31, 0), 0x10)))(v31);
                            if ((u32)r5 == 0x8BB84EB1u) {
                                self->mUnk3A7 = (u8)((u32)At<u8>((void*)v31, 0x511));
                            }
                        }
                    }
                }
            }
            u64 r6 = Fn_710050F010((u8*)self + 0x170, a1, m31);
            self->mUnk4F0 = 0;
            u32 t16 = (u32)(((u32)r6 == 0) ? 1 : 0);
            self->mUnk514 = 0;
            self->mUnk554 = (u8)t16;
            self->mUnk555 = 1;
            m98 = r6;
        }
        return m98;
    }
}
