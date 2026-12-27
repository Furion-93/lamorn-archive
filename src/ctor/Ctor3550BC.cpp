// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

void Fn_710035521C(void*, u64, void*, void*, u64, f32) __asm__("Fn_710035521C");
Result Fn_7100355898(void*, u64, f32) __asm__("Fn_7100355898");

struct Obj3550BC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB4];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x18];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x2B8];
    u8 mUnk3BC;  // 0x3BC
    u8 mPad3BD[0x196];
    u8 mUnk553;  // 0x553
};

struct Ret3550BC {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret3550BC Fn_71003550BC(Obj3550BC* self, u64 a1, f32 f0) __asm__("Fn_71003550BC");

// 0x71003550BC
Ret3550BC Fn_71003550BC(Obj3550BC* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    Ret3550BC ret;
    if (self->mUnk553 == 0) {
        new (&ret) Result(Fn_7100355898(self, a1, f0));  // warm 10
        return ret;  // warm 10
    }
    u64 v1 = (u64)(s32)self->mUnk100;
    u64 t1 = (u64)&((Elem10*)((u8*)self->mUnkF8))[v1];
    u64 v3 = At<u64>(t1, 0);
    u64 r1 = ((u64 (*)(u64))VtableEntry(v3, 0x70))(v3);
    if ((((u32)r1 >> 0) & 1) == 0) {
        new (&ret) Result(Fn_7100355898(self, a1, f0));  // cold
        return ret;  // cold
    }
    u32 v6 = self->mUnkDC;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0xD0368513u);
    if (!ent0) {
        m23 = 0;  // cold
    } else {
        u64 m7 = (u64)ent0;
        m23 = m7;  // warm 1
    }
    m31 = m23;
    u32 v12 = self->mUnk3BC;
    void* m34;
    u64 m33;
    if (v12 != 0) {
        m34 = (u8*)self + 0x3B0;  // cold
        u64 v14 = At<u64>(self->mUnk20, 0x38);  // cold
        m33 = v14;  // cold
    } else {
        u64 v16 = At<u64>(self->mUnk20, 0x38);
        m34 = (u8*)v16 + 0x3C;
        m33 = v16;
    }
    u64 v17 = At<u64>(m34, 0);
    u32 v18 = At<u32>(m34, 0x8);
    At<u64>(frame, 0) = v17;
    At<u32>(frame, 0x8) = v18;
    Fn_710035521C((u8*)self + 0x170, m31, frame, (u8*)m33 + 0x3C, 1, f0);
    u64 v19 = At<u64>(frame, 0);
    ret.mUnk0C = 1;
    ret.mUnk00 = v19;
    ret.mUnk08 = At<u32>(frame, 0x8);
    return ret;
}
