// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710045E728(u64) __asm__("Fn_710045E728");
u64 Fn_71007A6A60(u64) __asm__("Fn_71007A6A60");
u64 Fn_71007A6A6C(u64) __asm__("Fn_71007A6A6C");
u64 Fn_71007A6AA8(void*, void*) __asm__("Fn_71007A6AA8");
u64 Fn_71007A6B0C(void*, u64) __asm__("Fn_71007A6B0C");
u64 Fn_71007A6B98(void*, u64) __asm__("Fn_71007A6B98");
u64 Fn_KeySlots818094_Find(u64, u64) __asm__("_ZNK14KeySlots8180944FindEPK9Key818094");
u64 Fn_SetSlotFloat7A6A78(u64, u64, f32) __asm__("_Z18SetSlotFloat7A6A78P16SlotValues7A6A78PKsf");

struct Obj7A6808 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
};

void Fn_71007A6808(Obj7A6808* self, u64 a1, u64 a2) __asm__("Fn_71007A6808");

// 0x71007A6808
void Fn_71007A6808(Obj7A6808* self, u64 a1, u64 a2) {
    alignas(4) u8 loc1C[0x4];
    u32 t0 = (u32)(((s32)(u32)a2 < (s32)0x3u) ? (u32)a2 : 0x3u);
    self->mUnkA0 = t0;
    u32 v0 = self->mUnk88;
    u64 m28;
    u64 m21;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m21 = 0x0;
    } else {
        u64 m14;
        u64 m7;
        u64 v1 = (u64)ent0;
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        Pair2 p0 = ((Pair2 (*)(u64))v5)(v1);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 m0;
        if ((u32)r0 != 0xB692D28Bu) {
            m0 = 0x0;
        } else {
            m0 = v1;
        }
        m7 = m0;
        m14 = m7;
        m21 = m14;
    }
    m28 = m21;
    u32 v6 = At<u32>((void*)m28, 0x918);
    if (!((s32)v6 < (s32)0x2u)) {
        u64 l2 = 0x1;
        u64 l3 = 0x10;
        u64 l4 = (u64)v6;
        for (;;) {
            u64 v7 = At<u64>((void*)m28, 0x920);
            u64 t5 = (u64)((u8*)v7) + l3;
            u64 v8 = At<u64>((void*)t5, 0x0);
            u64 v9 = (u64)(s32)self->mUnkA0;
            u64 m31;
            if ((v8 != 0x0ull) ? (s64)l2 > (s64)v9 : 0) {
                Pair2 p1 = Fn_710045E728(v8);
                u64 y1 = p1.y;
                u32 v10 = At<u32>((void*)m28, 0x918);
                m31 = (u64)v10;
            } else {
                m31 = l4;
            }
            if ((s64)(u64)(u64)((u8*)l2 + 0x1) < (s64)(u64)(s32)(u32)m31) {
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                u64 nl4 = m31;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v11 = self->mUnk30;
    u32 v12 = At<u32>((void*)v11, 0x78);
    if (!(v12 == 0)) {
        u32 v13 = self->mUnk88;
        u64 m50;
        u64 m47;
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v13, 0xB692D28Bu);
        if (!ent1) {
            m47 = 0x0;
        } else {
            u64 m44;
            u64 m41;
            u64 m38;
            u64 v14 = (u64)ent1;
            m38 = v14;
            m41 = m38;
            m44 = m41;
            m47 = m44;
        }
        m50 = m47;
        u64 v19 = At<u64>((void*)m50, 0x878);
        if (!(v19 == 0)) {
            u64 v20 = At<u64>((void*)v19, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x10);
            u64 r3 = ((u64 (*)(u64))v21)(v19);
            if (!((u32)r3 != 0xBA0B192Cu)) {
                u64 v22 = At<u64>((void*)m50, 0x878);
                u64 v23 = At<u64>((void*)v22, 0x120);
                if (!(v23 == 0)) {
                    u32 v24 = self->mUnk90;
                    u32 m77;
                    if (v24 != 0) {
                        m77 = v24;
                    } else {
                        u64 r4 = Fn_71007A6A6C(v23);
                        u64 v25 = At<u64>((void*)r4, 0xF8);
                        if (!(v25 == 0)) {
                            u64 v26 = self->mUnk30;
                            u64 v27 = (u64)(s32)At<u32>((void*)v26, 0x78);
                            Fn_71007A6B0C((u8*)self + 0x90, v27);
                            u64 v28 = self->mUnk30;
                            u64 v29 = (u64)(s32)At<u32>((void*)v28, 0x78);
                            if (!((u32)v29 == 0)) {
                                u64 v30 = At<u64>((void*)v28, 0x80);
                                u64 t10 = (u64)(v29 << 4);
                                u64 l5 = v30;
                                u64 l6 = t10;
                                for (;;) {
                                    u64 r6 = Fn_KeySlots818094_Find(v25, l5);
                                    At<u16>(loc1C, 0x0) = (u16)(u32)r6;
                                    Fn_71007A6AA8((u8*)self + 0x90, (loc1C + 0x0));
                                    u64 t11 = (u64)(l6 - 0x10ull);
                                    if (l6 != 0x10ull) {
                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                                        u64 nl6 = t11;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        u32 v31 = self->mUnk90;
                        m77 = v31;
                    }
                    if (!((s32)m77 < (s32)0x1u)) {
                        u64 l8 = 0x0;
                        u64 l9 = 0x0;
                        u64 l10 = (u64)m77;
                        for (;;) {
                            u64 v32 = (u64)(s32)self->mUnkA0;
                            u64 m79;
                            if ((s64)(u64)(u64)((u8*)l8 + 0x1) > (s64)v32) {
                                u64 v33 = At<u64>((void*)v22, 0x120);
                                u64 r8 = Fn_71007A6A60(v33);
                                u64 v34 = self->mUnk98;
                                u64 t12 = (u64)(v34 + l9);
                                Fn_SetSlotFloat7A6A78(r8, t12, 0.0f);
                                u32 v35 = self->mUnk90;
                                m79 = (u64)v35;
                            } else {
                                m79 = l10;
                            }
                            if ((s64)(u64)(u64)((u8*)l8 + 0x1) < (s64)(u64)(s32)(u32)m79) {
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                                u64 nl9 = (u64)(u64)(u8*)l9 + 0x2;
                                u64 nl10 = m79;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    Fn_71007A6B98(self, a1);
}
