// Fills an empty optional record from the object at +0x80 when the state at +0xCE0 is 5: the record
// holds an optional Object301C94 and three flags. Names are guesses.
#include "FillOptional12361A0.h"

struct Source12361A0 {
    void Fill(void* a, void* b, OptRecord12361A0* out);

    u8 unk00[0x80];
    b5::Object301C94 mObject;  // 0x80
    u8 unk528[0xCE0 - 0x528];
    s32 mState;  // 0xCE0
};

// Status M: the cold blocks of the optional operations are placed in another order. Hand-made states
// (tools/synth/FillOptional12361A0.py, equiv --real --no-step-in): REAL-EQUAL, 100 % covered (the stubbed
// copy constructor sets the flags the original reloads); a wrong flag or a wrong assignment path is caught.
// 0x71012361A0
void Source12361A0::Fill(void* a, void* b, OptRecord12361A0* out) {
    if (!out->mHas && mState == 5) {
        Record12361A0 record{OptObject12361A0(mObject), {true, false, true}};
        *out = record;
    }
}
