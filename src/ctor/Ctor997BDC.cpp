// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

Pair2 Fn_7100997CFC(u64, void*) __asm__("Fn_7100997CFC");
void CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void DelegateListPPP7279DC_Invoke(void*, void*, void*, void*) __asm__("_ZN21DelegateListPPP7279DC6InvokeEPvS0_S0_");

struct Obj997BDC {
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

void Fn_7100997BDC(Obj997BDC* self, u8* a1) __asm__("Fn_7100997BDC");

// 0x7100997BDC
[[gnu::cold]] void Fn_7100997BDC(Obj997BDC* self, u8* a1) {
    if ((self->mUnk1C & 0xF8) != 0xD8 || self->mUnk81 == 0)
        return;
    u8 state[3];
    u32 kind = At<u16>(self, 0x80);
    self->mUnk81 = 0;
    At<u16>(state, 0) = (u16)kind;
    At<u8>(state, 0x2) = self->mUnk82;
    DelegateListPPP7279DC_Invoke((u8*)self + 0xA0, a1, state, (u8*)self + 0x80);
    CEntityComponent_SendState(self, 0xB065C7FA, a1);
    s32 count = self->mUnkB8;
    u32* it = (u32*)self->mUnk158;
    for (u32* end = it + count; it != end; ++it) {
        EntityBase* e = FindTypedEntityOnceIn(((EntityWorld*)a1)->mEntries, *it, 0x485DC435);
        if (e && (e->mFlags & 0xF8) == 0xD8)
            Fn_7100997CFC((u64)e, a1);
    }
}
