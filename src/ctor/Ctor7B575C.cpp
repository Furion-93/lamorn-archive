// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_7100B4924C[] __asm__("g_7100B4924C");
extern u8 G_7100C1A724[] __asm__("g_7100C1A724");
extern u8 G_7100F8FAC4[] __asm__("g_7100F8FAC4");
extern u8 G_7100F8FB88[] __asm__("g_7100F8FB88");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017CB988[] __asm__("g_71017CB988");
u64 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_Params7B5B9C_Load(void*, u64) __asm__("_ZN12Params7B5B9C4LoadEv");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
Result Fn_SubscribeCallback5F55E0(void*, void*, u64, void*) __asm__("_Z23SubscribeCallback5F55E0P11EntityWorldPv12Handle5F55E0PK20InlineCallback463130");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj7B575C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x14];
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x8];
    u32 mUnkB0;  // 0xB0
};

void Init7B575C(Obj7B575C* self, u8* a1, f32 f0);

// 0x71007B575C
void Init7B575C(Obj7B575C* self, u8* a1, f32 f0) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0x8];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m10;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m5;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m2;
            u64 m3;
            u64 m1;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m2 = (u64)v5;
                m3 = v4;
                m1 = r0;
            } else {
                m2 = l3;
                m3 = l4;
                m1 = (u64)((u64)l2 + 0x30);
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);
            if (m1 == t0) {
                m5 = m1;
                break;
            } else {
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
        m10 = m5;
    } else {
        m10 = (u64)(u64)a1;
    }
    u64 r1 = Fn_Params7B5B9C_Load(self, m10);
    if ((((u32)r1 >> 0) & 1) == 0) {
        Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
        return;  // cold
    } else {
        u64 v6 = self->mUnk20;
        u64 v7 = At<u64>((void*)v6, 0xF0);
        u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m21;
        if ((u32)v8 == 0) {
            u64 t1 = (u64)(v7 + (v8 << 2));
            u64 m12;
            if (v7 == t1) {
                m12 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v9 = At<u64>((void*)v6, 0xB0);
                u64 t2 = (u64)(v7 - v7);
                u64 t3 = (u64)(v9 + t2);
                m12 = t3;
            }
            m21 = m12;
        } else {
            u64 t4 = (u64)(v8 << 2);
            u64 m15;
            u64 l5 = v7;
            u64 l6 = t4;
            for (;;) {
                u32 v10 = At<u32>((void*)l5, 0x0);
                if (v10 == 0x7DB10F4Cu) {
                    u64 t5 = (u64)&((f32*)(v7))[v8];
                    if (l5 == t5) {
                        m15 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v11 = At<u64>((void*)v6, 0xB0);
                        u64 t6 = (u64)(l5 - v7);
                        u64 t7 = (u64)(v11 + t6);
                        m15 = t7;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l6 - 0x4ull);
                    if (l6 != 0x4ull) {
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        u64 nl6 = t8;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m15 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m21 = m15;
        }
        u32 v12 = At<u32>((void*)m21, 0x0);
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v12, 0x7DB10F4Cu);
        if (ent0) {
            u64 v13 = (u64)ent0;
            At<void*>(loc0, 0x0) = self;
            At<void*>(loc0, 0x8) = G_7100F8FAC4;
            At<u64>(loc0, 0x10) = 0x0;
            At<u64>(loc0, 0x18) = 0x0;
            Fn_71003AFF20(v13, (loc0 + 0x0));
        }
        u32 v18 = self->mUnkB0;
        if (!((u32)(v18 + 0x1u) != 0)) {
            u32 v19 = self->mUnkA4;
            At<void*>(loc0, 0x0) = self;
            At<void*>(loc0, 0x8) = G_7100F8FB88;
            At<u64>(loc0, 0x10) = 0x0;
            At<u64>(loc0, 0x18) = 0x0;
            new ((loc38 + 0x0)) Result(Fn_SubscribeCallback5F55E0(a1, self, (u64)v19, (loc0 + 0x0)));
            u64 v20 = At<u64>(loc38, 0x0);
            u64 v21 = self->mUnk80;
            if (v21 != v20) {
                self->mUnk80 = v20;
                if (!(v21 == 0)) {
                    u64 v22 = At<u64>((void*)v21, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x8);
                    ((u64 (*)(u64))v23)(v21);
                }
            }
        }
        u64 v24 = At<u64>((void*)v6, 0xF0);
        u64 v25 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m51;
        if ((u32)v25 == 0) {
            u64 t13 = (u64)(v24 + (v25 << 2));
            u64 m42;
            if (v24 == t13) {
                m42 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v26 = At<u64>((void*)v6, 0xB0);
                u64 t14 = (u64)(v24 - v24);
                u64 t15 = (u64)(v26 + t14);
                m42 = t15;
            }
            m51 = m42;
        } else {
            u64 t16 = (u64)(v25 << 2);
            u64 m45;
            u64 l7 = v24;
            u64 l8 = t16;
            for (;;) {
                u32 v27 = At<u32>((void*)l7, 0x0);
                if (v27 == 0x8F6C4769u) {
                    u64 t17 = (u64)&((f32*)(v24))[v25];
                    if (l7 == t17) {
                        m45 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v28 = At<u64>((void*)v6, 0xB0);
                        u64 t18 = (u64)(l7 - v24);
                        u64 t19 = (u64)(v28 + t18);
                        m45 = t19;
                        break;
                    }
                } else {
                    u64 t20 = (u64)(l8 - 0x4ull);
                    if (l8 != 0x4ull) {
                        u64 nl7 = (u64)((u64)l7 + 0x4);
                        u64 nl8 = t20;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m45 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m51 = m45;
        }
        u32 v29 = At<u32>((void*)m51, 0x0);
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v29, 0x8F6C4769u);
        if (ent1) {
            u64 v30 = (u64)ent1;
            At<void*>(loc0, 0x0) = self;
            At<void*>(loc0, 0x8) = G_7100C1A724;
            At<u64>(loc0, 0x10) = 0x0;
            At<u64>(loc0, 0x18) = 0x0;
            Fn_IdCallbackOwner40DB38_Add(v30, (loc0 + 0x0), 0x1);
        }
        u64 v35 = At<u64>((void*)v6, 0xF0);
        u64 v36 = (u64)(s32)At<u32>((void*)v6, 0xE8);
        u64 m74;
        if ((u32)v36 == 0) {
            u64 t25 = (u64)(v35 + (v36 << 2));
            u64 m65;
            if (v35 == t25) {
                m65 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v37 = At<u64>((void*)v6, 0xB0);
                u64 t26 = (u64)(v35 - v35);
                u64 t27 = (u64)(v37 + t26);
                m65 = t27;
            }
            m74 = m65;
        } else {
            u64 t28 = (u64)(v36 << 2);
            u64 m68;
            u64 l9 = v35;
            u64 l10 = t28;
            for (;;) {
                u32 v38 = At<u32>((void*)l9, 0x0);
                if (v38 == 0xCDB24FADu) {
                    u64 t29 = (u64)&((f32*)(v35))[v36];
                    if (l9 == t29) {
                        m68 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v39 = At<u64>((void*)v6, 0xB0);
                        u64 t30 = (u64)(l9 - v35);
                        u64 t31 = (u64)(v39 + t30);
                        m68 = t31;
                        break;
                    }
                } else {
                    u64 t32 = (u64)(l10 - 0x4ull);
                    if (l10 != 0x4ull) {
                        u64 nl9 = (u64)((u64)l9 + 0x4);
                        u64 nl10 = t32;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m68 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m74 = m68;
        }
        u32 v40 = At<u32>((void*)m74, 0x0);
        EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v40, 0xCDB24FADu);
        if (ent2) {
            u64 v41 = (u64)ent2;
            u64 r10 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
            At<void*>((void*)r10, 0x0) = G_71017CB988;
            At<u64>((void*)r10, 0x8) = 0x0;
            At<u64>((void*)r10, 0x10) = 0x0;
            At<void*>((void*)r10, 0x18) = self;
            At<void*>((void*)r10, 0x20) = G_7100B4924C;
            At<u64>((void*)r10, 0x28) = 0x0;
            At<u64>((void*)r10, 0x30) = 0x0;
            At<void*>((void*)r10, 0x38) = (u8*)v41 + 0x5C0;
            u64 v46 = At<u64>((void*)v41, 0x5C8);
            if (v46 != 0) {
                At<u64>((void*)r10, 0x8) = v46;
                At<u64>((void*)r10, 0x10) = 0x0;
                At<u64>((void*)v46, 0x10) = r10;
            } else {
                At<u64>((void*)r10, 0x8) = 0x0;
                At<u64>((void*)r10, 0x10) = 0x0;
            }
            u64 v47 = At<u64>((void*)v41, 0x5D0);
            At<void*>((void*)v41, 0x5D0) = (u8*)v47 + 0x1;
            u64 v48 = At<u64>((void*)v41, 0x5C0);
            if (!(v48 != 0)) {
                At<u64>((void*)v41, 0x5C0) = r10;
            }
            u64 v49 = At<u64>((void*)v41, 0x5C8);
            if (!(v49 != v46)) {
                At<u64>((void*)v41, 0x5C8) = r10;
            }
            u64 v50 = self->mUnk88;
            if (v50 != r10) {
                self->mUnk88 = r10;
                if (!(v50 == 0)) {
                    u64 v51 = At<u64>((void*)v50, 0x0);
                    u64 v52 = At<u64>((void*)v51, 0x8);
                    ((u64 (*)(u64))v52)(v50);
                }
            }
        }
        return;
    }
}
