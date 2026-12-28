// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

u64 Fn_71000C3ED4(u64, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
u64 ActiveList43F518_SetActive(u64, u64, void*, u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
f32 Obj58F28C_Ratio(void*, u64) __asm__("_ZN9Obj58F28C5RatioEPv");

struct ObjBE2CE4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
};

u64 InitBE2CE4(ObjBE2CE4* self, u64 a1);

// 0x7100BE2CE4
u64 InitBE2CE4(ObjBE2CE4* self, u64 a1) {  // hot
    alignas(4) u8 source[0x38];
    u32 active;
    if ((self->mUnk1C & 0xF8) != 0xD8)
        active = Opaque(0);  // count 20
    else
        active = ((u32 (*)(u64))VtableEntry(self->mUnk88, 0x38))(self->mUnk88);
    if (u64 slot = self->mUnk48)
        ((void (*)(u64, void*, u64))VtableEntry(slot, 0x10))(slot, (u8*)self + 0x40, (u64)(active & 1));
    u64 list = self->mUnk90;
    if (list == 0)
        return list;
    u64 result = ActiveList43F518_SetActive(list, a1, self, (u64)((self->mUnk1C & 0xF8) == 0xD8));  // cold
    if ((self->mUnk1C & 0xF8) != 0xD8)  // cold
        return result;  // cold
    list = self->mUnk90;  // cold
    f32 ratio = Obj58F28C_Ratio(self, a1);  // cold
    new (source) SourceTransform(self->mUnk18, At<u64>((u8*)self->mUnk20, 0x38));  // cold
    return Fn_71000C3ED4(list, a1, self, source, ratio);  // cold
}
