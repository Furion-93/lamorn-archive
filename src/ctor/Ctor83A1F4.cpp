// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71018C7274[] __asm__("g_71018C7274") __attribute__((aligned(4)));
extern u8 G_71018C7288[] __asm__("g_71018C7288") __attribute__((aligned(8)));
extern u8 G_71018C8F50[] __asm__("g_71018C8F50") __attribute__((aligned(8)));
Pair2 MakeQuery(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 QueryEnd(void*) __asm__("Fn_71005C4954");
void EventPoster_Post(void*, u64, void*) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
Pair2 FireConnection(void*, u64, u64, void*,
                     void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u32 Tracker8635A4_HasChanged(void*) __asm__("_ZN13Tracker8635A410HasChangedEv");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj83A1F4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x118];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x1C];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x8];
    u32 mUnk194;  // 0x194
    u8 mUnk198;  // 0x198
};

void Fn_710083A1F4(Obj83A1F4* self, u64 a1, u32 a2) __asm__("Fn_710083A1F4");

// 0x710083A1F4
void Fn_710083A1F4(Obj83A1F4* self, u64 a1, u32 a2) {
    alignas(4) u8 loc4[0x4];
    alignas(8) u8 loc8[0xB8];
    if (!(self->mUnk168 == (u32)a2)) {
        self->mUnk168 = (u32)a2;
        Pair2 p0 = MakeQuery(self, (u64)At<u32>(G_71018C8F50, 0), 0x322BFEB1);
        At<u64>(loc8, 0x48) = p0.x;
        At<u64>(loc8, 0x50) = p0.y;
        Pair2 p1 = FindEntry50B01C(loc8 + 0x48);
        u8* r1 = (u8*)(p1.x);
        u64 y1 = p1.y;
        Pair2 p2 = QueryEnd(loc8 + 0x48);
        u64 y2 = p2.y;
        u64 v2 = At<u64>(gNullOwner, 0);
        if (!((u8*)y1 == (u8*)y2)) {
            u64 l1 = 1;
            u64 l2 = y1;
            for (;;) {
                u32 v4 = At<u32>(At<u8*>(l2, 0x20), 0x8);  // cold
                u64 m11;  // cold
                if (v4 == (u32)a2) {  // cold
                    At<u64>(loc8, 0x38) = 0;
                    At<u64>(loc8, 0x40) = v2;
                    ADD_REF_COUNT(v2);
                    u8* v5 = (u8*)self->mUnk20;
                    u32 v6 = self->mUnk18;
                    At<u8>(loc8, 0x34) = (u8)(u32)l1;
                    At<u32>(loc8, 0) = v6;
                    RawMemcpy(loc8 + 0x4, At<u64>(v5, 0x38), 0x30);
                    Pair2 p4 = FireConnection(self, a1, l2, loc8 + 0x38, loc8);
                    u64 y4 = p4.y;
                    if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x40)) <= 0) {
                        u64 v9 = At<u64>(loc8, 0x40);
                        Pair2 p5 = ((Pair2 (*)(u64))VtableEntry(v9, 0x8))(v9);
                        u64 y5 = p5.y;
                    }
                    m11 = 1;
                } else {  // cold
                    m11 = l1;
                }
                u8* v12 = At<u8*>(r1, 0);  // cold
                u64 v13 = At<u64>(v12, 0x18);  // cold
                u64 v14 = (u64)(s32)At<u32>(v12, 0x10);  // cold
                u64 t8 = v13 + (v14 << 6);  // cold
                u32 v15 = At<u32>(r1, 0x8);  // cold
                u32 v16 = At<u32>(G_71018C7274, 0);  // cold
                u64 m27;  // cold
                u64 m26;  // cold
                if (v15 == v16) {  // cold
                    u64 m19;  // cold
                    if ((u8*)((u64)l2 + 0x40) == (u8*)t8) {  // cold
                        m19 = (u64)((u64)l2 + 0x40);  // cold
                    } else {
                        At<u32>(loc4, 0) = At<u32>(r1, 0xC);  // warm 1
                        u64 m16;  // warm 1
                        u64 l4 = (u64)l2 + 0x40;  // warm 1
                        for (;;) {  // warm 1
                            u64 v18 = At<u64>(l4, 0x20);  // warm 1
                            u64 m12;  // warm 1
                            if (v18 == 0) {  // warm 1
                                m12 = v18;  // warm 1
                            } else {
                                Pair2 p6 = ((Pair2 (*)(u64))VtableEntry(v18, 0x10))(v18);  // warm 1
                                u64 y6 = p6.y;  // warm 1
                                m12 = p6.x;  // warm 1
                            }
                            if (At<u32>(loc4, 0) != (u32)m12) {  // warm 1
                                if ((u8*)((u64)l4 + 0x40) != (u8*)t8) {  // warm 1
                                    l4 = (u64)l4 + 0x40;  // warm 1
                                    continue;
                                }
                                m16 = t8;  // warm 1
                                break;
                            }
                            m16 = l4;  // warm 1
                            break;
                        }
                        m19 = m16;  // warm 1
                    }
                    m27 = m19;  // warm 1
                    m26 = 1;  // warm 1
                } else {  // cold
                    u64 m23;
                    if ((u8*)((u64)l2 + 0x40) == (u8*)t8) {
                        m23 = (u64)((u64)l2 + 0x40);
                    } else {
                        u64 m21;
                        u64 l5 = (u64)l2 + 0x40;
                        for (;;) {
                            if (v15 == At<u32>(l5, 0)) {
                                m21 = l5;
                                break;
                            }
                            if ((u8*)((u64)l5 + 0x40) != (u8*)t8) {
                                l5 = (u64)((u64)l5 + 0x40);
                                continue;
                            }
                            m21 = t8;
                            break;
                        }
                        m23 = m21;
                    }
                    m27 = m23;
                    m26 = m11;
                }
                if ((u8*)m27 != (u8*)y2) {  // cold
                    l1 = m26;
                    l2 = m27;
                    continue;
                }  // cold
                break;
            }
        }
        if (self->mUnk168 == 5) {
            if (At<u8>((u8*)self->mUnk30, 0xF8) != 0) {  // warm 1
                At<u64>(loc8, 0) = 0;  // warm 1
                At<u64>(loc8, 0x8) = v2;  // warm 1
                u32 v26 = At<u32>(G_71018C7288, 0);  // warm 1
                ADD_REF_COUNT(v2);  // warm 1
                EventPoster_Post(self, (u64)v26, loc8);  // warm 1
                if ((s32)DROP_REF_COUNT(At<u64>(loc8, 0x8)) <= 0) {  // warm 1
                    u64 v28 = At<u64>(loc8, 0x8);  // warm 1
                    ((void (*)(u64))VtableEntry(v28, 0x8))(v28);  // warm 1
                }
            }
            u32 v31 = self->mUnk18;  // warm 1
            self->mUnk194 = 0;  // warm 1
            At<u64>(self, 0x18C) = 0;  // warm 1
            self->mUnk188 = v31;  // warm 1
            if (self->mUnk198 == 0) {  // warm 1
                self->mUnk198 = 1;  // warm 1
            }
            u64 v33 = self->mUnk48;  // warm 1
            if (v33 != 0) {  // warm 1
                u32 r9 = Tracker8635A4_HasChanged(self);  // warm 1
                u8* v34 = At<u8*>(v33, 0);  // warm 1
                u32 t17 = r9 & 1;  // warm 1
                ((void (*)(u64, void*, u64))At<u64>(v34, 0x10))(v33, (u8*)self + 0x40, (u64)t17);  // warm 1
            }
        }
    }
}
