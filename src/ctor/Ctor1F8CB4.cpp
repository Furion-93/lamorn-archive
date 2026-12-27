// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Pair2 Fn_71001F8E70(u64, void*, void*, u64, void*) __asm__("Fn_71001F8E70");
Pair2 FireConnection(void*, void*, u64, void*,
                     void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1F8CB4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void Fn_71001F8CB4(Obj1F8CB4* self, u8* a1, u64 a2) __asm__("Fn_71001F8CB4");

// 0x71001F8CB4
void Fn_71001F8CB4(Obj1F8CB4* self, u8* a1, u64 a2) {
    alignas(4) u8 loc4[0x4C];
    u32 v0 = self->mUnk1C;
    At<u32>(loc4, 0x38) = (u32)a2;
    if ((v0 & 0xF8u) == 0xD8u) {
        u8* v1 = (u8*)self->mUnk20;
        At<u32>(loc4, 0) = (u32)a2;
        u64 v2 = At<u64>(v1, 0x38);
        At<u8>(loc4, 0x34) = 1;
        Floats4f r0 = RawMemcpy(loc4 + 0x4, v2, 0x30);
        At<u64>(loc4, 0x3C) = 0;
        At<void*>(loc4, 0x44) = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        u8* v3 = (u8*)self->mUnk10;
        u64 v4 = (u64)(s32)At<u32>(v3, 0x30);
        u64 m17;
        if ((u32)v4 == 0) {
            m17 = 0;
        } else {
            u64 v5 = At<u64>(v3, 0x38);
            u64 m11;
            f32 l0 = r0.f0;
            f32 l1 = r0.f1;
            f32 l2 = r0.f2;
            f32 l3 = r0.f3;
            u64 l4 = 0;
            u64 l5 = v5;
            u64 l6 = v4 << 6;
            for (;;) {
                u32 v6 = At<u32>(l5, 0);
                u64 m6;
                if (v6 == 0x83446C43u) {
                    Pair2 p1 = FireConnection(self, a1, l5, loc4 + 0x3C, loc4);  // cold
                    u64 r1 = p1.x;  // cold
                    m6 = p1.y;  // cold
                } else {
                    m6 = l4;
                }
                u64 t6 = l6 - 0x40ull;
                if (l6 == 0x40ull) {
                    m11 = m6;
                    break;
                }
                l4 = m6;
                l5 = (u64)l5 + 0x40;
                l6 = t6;
            }
            m17 = m11;
        }
        u32 m19 = DROP_REF_COUNT(At<u64>(loc4, 0x44));
        u64 m24;
        if ((s32)m19 <= 0) {
            u64 v8 = At<u64>(loc4, 0x44);  // cold
            Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v8, 0x8))(v8);  // cold
            u64 r2 = p2.x;  // cold
            m24 = p2.y;  // cold
        } else {
            m24 = m17;
        }
        u64 v11 = (u64)(s32)self->mUnk38;
        if ((u32)v11 != 0) {
            u64 l7 = m24;
            u64 l8 = self->mUnk40;
            u64 l9 = v11 << 2;
            for (;;) {
                u32 v13 = At<u32>(l8, 0);
                u64 m34;
                u64 m33;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v13);
                if (!ent0) {
                    m33 = l7;
                } else {
                    u64 m32;
                    u64 m31;
                    u64 v14 = (u64)ent0;
                    Pair2 p3 = ((Pair2 (*)(u64))VtableEntry(v14, 0x10))(v14);
                    u64 y3 = p3.y;
                    u64 m30;
                    if ((u32)p3.x != 0xF0240D23u) {
                        m30 = y3;
                    } else {
                        Pair2 p4 = Fn_71001F8E70(v14, a1, (u8*)self + 0x18, v2, loc4 + 0x38);
                        u64 r4 = p4.x;
                        m30 = p4.y;
                    }
                    m31 = m30;
                    m32 = m31;
                    m33 = m32;
                }
                m34 = m33;
                u64 t16 = l9 - 4;
                if (l9 == 4) {
                    break;
                }
                l7 = m34;
                l8 = (u64)l8 + 0x4;
                l9 = t16;
            }
        }
    }
}
