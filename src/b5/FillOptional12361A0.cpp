// A component answers what damage it does (CtorCC6074.cpp registers this for it): its damage and three flags, but only
// in the state 5 and when nobody has answered yet. Names are guesses.
#include "FillOptional12361A0.h"

#include "game/HitPair.h"

struct DamageDealer {
    void AnswerDamage(void* unk1, void* unk2, OptionalAnswer* answer)
        __asm__("_ZN13Source12361A04FillEPvS0_P16OptRecord12361A0");

    u8 _000[0x80];
    HitDamage mDamage;  // 0x080
    u8 _C38[0xCE0 - 0xC38];
    s32 mState;  // 0xCE0
};
OFFSET_ASSERT(DamageDealer, mState, 0xCE0);

// Status M: the cold blocks of the optional operations are placed in another order. Hand-made states
// (tools/synth/FillOptional12361A0.py, equiv --real --no-step-in): REAL-EQUAL, 100 % covered (the stubbed
// copy constructor sets the flags the original reloads); a wrong flag or a wrong assignment path is caught.
// 0x71012361A0
void DamageDealer::AnswerDamage(void* unk1, void* unk2, OptionalAnswer* answer) {
    if (!answer->mValid && mState == 5) {
        DamageAnswer own{OptionalDamage(mDamage.mInfo), {true, false, true}};
        *answer = own;
    }
}
