// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710100AE38[] __asm__("g_710100AE38");
extern u8 G_710100AE70[] __asm__("g_710100AE70");
extern u8 G_71013BFC70[] __asm__("g_71013BFC70");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_710075EB74(u64) __asm__("Fn_710075EB74");
Result Fn_71008E34E4(u64, void*, u64, u64, f32) __asm__("Fn_71008E34E4") NOCAPTURE;
Result Fn_71010153C0(u64, void*, u64, f32) __asm__("Fn_71010153C0") NOCAPTURE;
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
u32 KeyValueLists703620_Lookup(u64, void*, u64) __asm__("_ZNK19KeyValueLists7036206LookupEPvj");

struct Obj100ABDC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

u64 Init100ABDC(Obj100ABDC* self, u8* a1);

// 0x710100ABDC
u64 Init100ABDC(Obj100ABDC* self, u8* a1) {
    alignas(8) u8 loc8[0x88];
    GuidRefOwner_ResolveHandles(self, a1);
    u8* v0 = (u8*)self->mUnk30;
    self->mUnk38 = (u64)a1;
    u64 v1 = (u64)(s32)At<u32>(v0, 0x38);
    u64 m0;
    if ((u32)v1 > 3) {
        m0 = 1;
    } else {
        u8* t0 = (u8*)((u64)(G_71013BFC70) + (v1 << 3));
        m0 = At<u64>(t0, 0);
    }
    u32 r1 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x4240804);
    u8* v3 = (u8*)self->mUnk30;
    f32 v4 = At<f32>(v3, 0x3C);
    f32 t1 = -At<f32>(v3, 0x40);
    f32 t2 = -v4;
    u64 m34;
    if ((u32)(r1 + 1) == 0) {
        u32 v6 = At<u32>(v3, 0x44);
        u8* t3 = (u8*)((u64)(a1) + 0x6F0268ull);
        u64 v7 = At<u64>(t3, 0);
        At<void*>(loc8, 0x20) = self;
        At<void*>(loc8, 0x28) = G_710100AE38;
        At<u64>(loc8, 0x30) = 0;
        At<u64>(loc8, 0x38) = 0;
        new (loc8 + 0x80) Result(Fn_71008E34E4(v7, loc8 + 0x20, (u64)v6, m0, t2));
        u64 v8 = At<u64>(loc8, 0x80);
        At<u64>(loc8, 0x80) = 0;
        u64 v9 = self->mUnk48;
        if (v9 != v8) {
            self->mUnk48 = v8;
            if (v9 != 0) {
                ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
                u64 v12 = At<u64>(loc8, 0x80);
                if (v12 != 0) {
                    At<u64>(loc8, 0x80) = 0;
                    ((void (*)(u64))VtableEntry(v12, 0x8))(v12);
                }
            }
        }
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_710100AE70;
        u8* v15 = (u8*)self->mUnk30;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x80) Result(Fn_71008E34E4(v7, loc8, (u64)At<u32>(v15, 0x44), m0, t1));
        u64 v17 = At<u64>(loc8, 0x80);
        At<u64>(loc8, 0x80) = 0;
        u64 v18 = self->mUnk50;
        u64 m11;
        if (v18 != v17) {
            self->mUnk50 = v17;
            u64 m9;
            if (v18 == 0) {
                m9 = v18;
            } else {
                ((void (*)(u64))VtableEntry(v18, 0x8))(v18);
                u64 v21 = At<u64>(loc8, 0x80);
                u64 m7;
                if (v21 == 0) {
                    m7 = v21;
                } else {
                    At<u64>(loc8, 0x80) = 0;
                    u64 r7 = ((u64 (*)(u64))VtableEntry(v21, 0x8))(v21);
                    m7 = r7;
                }
                m9 = m7;
            }
            m11 = m9;
        } else {
            m11 = v18;
        }
        m34 = m11;
    } else {
        u64 r8 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r1);
        u64 m31;
        if (r8 == 0) {
            m31 = r8;
        } else {
            u64 v24 = At<u64>(r8, 0x20);
            u64 m28;
            if (v24 == 0) {
                m28 = v24;
            } else {
                u32 r9 = KeyValueLists703620_Lookup(v24, (u8*)a1 + 0x38, 0xFDD83489);
                self->mUnk40 = r9;
                u64 r10 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)r9);
                u64 r11 = Fn_710075EB74(r10);
                u64 m25;
                if (r11 == 0) {
                    m25 = r11;
                } else {
                    At<void*>(loc8, 0x60) = self;
                    At<void*>(loc8, 0x68) = G_710100AE38;
                    At<u64>(loc8, 0x70) = 0;
                    At<u64>(loc8, 0x78) = 0;
                    new (loc8 + 0x80) Result(Fn_71010153C0(r11, loc8 + 0x60, m0, t2));
                    u64 v25 = At<u64>(loc8, 0x80);
                    At<u64>(loc8, 0x80) = 0;
                    u64 v26 = self->mUnk48;
                    if (v26 != v25) {
                        self->mUnk48 = v25;
                        if (v26 != 0) {
                            ((void (*)(u64))VtableEntry(v26, 0x8))(v26);
                            u64 v29 = At<u64>(loc8, 0x80);
                            if (v29 != 0) {
                                At<u64>(loc8, 0x80) = 0;
                                ((void (*)(u64))VtableEntry(v29, 0x8))(v29);
                            }
                        }
                    }
                    At<void*>(loc8, 0x40) = self;
                    At<void*>(loc8, 0x48) = G_710100AE70;
                    At<u64>(loc8, 0x50) = 0;
                    At<u64>(loc8, 0x58) = 0;
                    new (loc8 + 0x80) Result(Fn_71010153C0(r11, loc8 + 0x40, m0, t1));
                    u64 v32 = At<u64>(loc8, 0x80);
                    At<u64>(loc8, 0x80) = 0;
                    u64 v33 = self->mUnk50;
                    u64 m23;
                    if ((u8*)v33 != (u8*)v32) {
                        self->mUnk50 = v32;
                        u64 m21;
                        if (v33 == 0) {
                            m21 = v33;
                        } else {
                            ((void (*)(u64))VtableEntry(v33, 0x8))(v33);
                            u64 v36 = At<u64>(loc8, 0x80);
                            u64 m19;
                            if (v36 == 0) {
                                m19 = v36;
                            } else {
                                At<u64>(loc8, 0x80) = 0;
                                u64 r17 = ((u64 (*)(u64))VtableEntry(v36, 0x8))(v36);
                                m19 = r17;
                            }
                            m21 = m19;
                        }
                        m23 = m21;
                    } else {
                        m23 = v33;
                    }
                    m25 = m23;
                }
                m28 = m25;
            }
            m31 = m28;
        }
        m34 = m31;
    }
    return m34;
}
