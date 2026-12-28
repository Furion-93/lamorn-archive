// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern f32 G_7101AA0248 __asm__("g_7101AA0248");
void SetSliderValue(u64, u64, u64, f32, f32, f32) __asm__("Fn_71008F98B8");
u64 Pos8F98A4_SetPosition(u64, f32, f32, f32) __asm__("_ZN9Pos8F98A411SetPositionEfff");

struct Obj75A8C4 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x12F];
    u32 mUnk14C;  // 0x14C
    u8 mPad150[0xC];
    u32 mUnk15C;  // 0x15C
    u8 mPad160[0x4];
    u32 mUnk164;  // 0x164
};

void Init75A8C4(Obj75A8C4* self, u64 a1);

// 0x710075A8C4
void Init75A8C4(Obj75A8C4* self, u64 a1) {
    if ((self->mUnk1C & 0xF8) == 0xD8) {
        if (self->mUnk164 == 2) {
            EntityBase* slider = FindTypedEntityOnce((EntityWorld*)a1, self->mUnk14C, 0xAD2098FA);  // warm 10
            if (slider) {  // warm 10
                f32 zero = G_7101AA0248;  // warm 10
                SetSliderValue((u64)slider, a1, 1, 0.0f, zero, zero);  // warm 10
                zero = G_7101AA0248;  // warm 10
                Pos8F98A4_SetPosition((u64)slider, (f32)((s32)self->mUnk15C % 100), zero, zero);  // warm 10
            }
            self->mUnk164 = 0;  // warm 10
        }
    }
}
