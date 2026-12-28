// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Pair2 Fn_71008AC054(u64, void*) __asm__("Fn_71008AC054");
Floats4f CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void DelegateListPPP7279DC_Invoke(void*, void*, void*, void*) __asm__("_ZN21DelegateListPPP7279DC6InvokeEPvS0_S0_");

struct Obj8ABF30 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x64];
    u8 mUnk81;  // 0x81
    u8 mUnk82;  // 0x82
    u8 mPad83[0x35];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x9C];
    u64 mUnk158;  // 0x158
};

void Fn_71008ABF30(Obj8ABF30* self, u8* a1) __asm__("Fn_71008ABF30");

// 0x71008ABF30
void Fn_71008ABF30(Obj8ABF30* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    if ((self->mUnk1C & 0xF8) == 0xD8 && self->mUnk81 == 0) {
        At<u16>(locC, 0) = At<u16>(self, 0x80);
        At<u8>(locC, 0x2) = (u8)self->mUnk82;
        self->mUnk81 = 1;
        EntityEntry* table = ((EntityWorld*)a1)->mEntries;
        DelegateListPPP7279DC_Invoke((u8*)self + 0xA0, a1, locC, (u8*)self + 0x80);
        CEntityComponent_SendState(self, 0x4E773FB7, a1);
        u32* it = (u32*)self->mUnk158;
        for (u32* end = it + (s32)self->mUnkB8; it != end; ++it) {
            EntityBase* e = FindTypedEntityOnceIn(table, *it, 0x485DC435);  // count 20000
            if (e && (e->mFlags & 0xF8) == 0xD8)
            Fn_71008AC054((u64)e, a1);
        }
    }
}
