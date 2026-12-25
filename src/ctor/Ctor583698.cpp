// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71005838D4(void*, void*, u64) __asm__("Fn_71005838D4");
u64 Fn_71005FB89C(void*, void*, u32) __asm__("Fn_71005FB89C");
void Fn_710078296C(u64) __asm__("Fn_710078296C");
u64 Fn_CastEntity5FB774(u64) __asm__("_Z16CastEntity5FB774P10EntityBase");
void Fn_Get583A44(void*, void*, u32) __asm__("_Z9Get583A44P9Obj583A44mm");

struct Obj583698 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xA4];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x190];
    u32 mUnk254;  // 0x254
    u8 mPad258[0x8];
    u32 mUnk260;  // 0x260
    u8 mPad264[0x10];
    u32 mUnk274;  // 0x274
    u8 mPad278[0xC];
    u8 mUnk284;  // 0x284
    u8 mPad285[0x7];
    u8 mUnk28C;  // 0x28C
    u8 mPad28D[0x3];
    u32 mUnk290;  // 0x290
    u32 mUnk294;  // 0x294
    u32 mUnk298;  // 0x298
    u32 mUnk29C;  // 0x29C
    u8 mUnk2A0;  // 0x2A0
};

void Init583698(Obj583698* self, u8* a1);

// 0x7100583698
void Init583698(Obj583698* self, u8* a1) {
    u32 v0 = self->mUnk254;
    u64 m66;
    if (v0 == 0) {
        m66 = (u64)(u64)self;
    } else {
        u32 v1 = At<u32>(self, 0x258);
        Fn_Get583A44(self, a1, (u64)v1);
        u32 v2 = self->mUnk18;
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v3 = At<u64>((void*)t0, 0x0);
        u32 v4 = At<u32>(self, 0x258);
        u32 v5 = At<u32>((void*)v3, 0xA4);
        u32 v6 = (u32)self->mUnk2A0;
        self->mUnk290 = v2;
        self->mUnk294 = v4;
        self->mUnk29C = 0x0;
        self->mUnk298 = v5;
        if (!(v6 != 0)) {
            self->mUnk2A0 = 0x1;
        }
        u64 v7 = At<u64>(G_71013CB294, 0);
        u64 v8 = At<u64>(G_71013CB294, 0x8);
        u32 v9 = At<u32>(G_71013CB294, 0x10);
        self->mUnk274 = v9;
        u32 v10 = At<u32>(self, 0x278);
        At<u64>(self, 0x264) = v7;
        At<u64>(self, 0x26C) = v8;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v10);
        if (ent0) {
            u64 v11 = (u64)ent0;
            u64 v14 = At<u64>((void*)v11, 0x20);
            if (!(v14 == 0)) {
                Fn_71005838D4(self, a1, v14);
                u64 v15 = At<u64>((void*)v14, 0x20);
                u64 v16 = At<u64>((void*)v15, 0xD0);
                u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xC8);
                u64 m12;
                if ((u32)v17 == 0) {
                    u64 t5 = (u64)(v16 + (v17 << 2));
                    u64 m1;
                    if ((u8*)v16 != (u8*)t5) {
                        u64 v18 = At<u64>((void*)v15, 0xB0);
                        u64 t6 = (u64)(v16 - v16);
                        u64 t7 = (u64)(v18 + t6);
                        m1 = t7;
                    } else {
                        m1 = (u64)(u64)G_71013CE3C0;
                    }
                    m12 = m1;
                } else {
                    u64 t8 = (u64)(v17 << 2);
                    u64 m5;
                    u64 l0 = v16;
                    u64 l1 = t8;
                    for (;;) {
                        u32 v19 = At<u32>((void*)l0, 0x0);
                        if (v19 == 0x931B692Fu) {
                            u64 t9 = (u64)(v16 + (v17 << 2));
                            if ((u8*)l0 != (u8*)t9) {
                                u64 v20 = At<u64>((void*)v15, 0xB0);
                                u64 t10 = (u64)(l0 - v16);
                                u64 t11 = (u64)(v20 + t10);
                                m5 = t11;
                                break;
                            } else {
                                m5 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        } else {
                            u64 t12 = (u64)(l1 - 0x4ull);  // cold
                            if (l1 != 0x4ull) {  // cold
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = t12;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {  // cold
                                m5 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m12 = m5;
                }
                u32 v21 = At<u32>((void*)m12, 0x0);
                EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v21);
                if (ent1) {
                    u64 v22 = (u64)ent1;
                    u32 v25 = (u32)At<u8>((void*)v22, 0x2A0);
                    At<u32>((void*)v22, 0x290) = v2;
                    At<u32>((void*)v22, 0x294) = v4;
                    At<u32>((void*)v22, 0x298) = v5;
                    At<u32>((void*)v22, 0x29C) = 0x0;
                    if (!(v25 != 0)) {
                        At<u8>((void*)v22, 0x2A0) = 0x1;
                    }
                }
            }
        }
        u32 v26 = self->mUnkC0;
        u64 m60;
        u64 m57;
        EntityBase* ent2 = FindLiveEntityRare((EntityWorld*)a1, v26);
        if (!ent2) {
            m57 = 0x0;
        } else {
            u64 m55;
            u64 m54;
            u64 v27 = (u64)ent2;
            m54 = v27;
            m55 = m54;
            m57 = m55;
        }
        m60 = m57;
        u64 r2 = Fn_CastEntity5FB774(m60);
        if (r2 != 0) {
            Fn_710078296C(r2);
        }
        u64 r4 = Fn_71005FB89C(self, a1, 0x0);
        self->mUnk260 = 0x0;
        At<u64>(self, 0x258) = 0xFFFFFFFF;
        self->mUnk284 = 0x0;
        At<u64>(self, 0x278) = 0xFFFFFFFFFFFFFFFF;
        self->mUnk28C = 0x0;
        m66 = r4;
    }

}
