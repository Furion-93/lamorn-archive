// Posts the event built from a member (Fn_7100E7EF84) to the owner's input system. Names are guesses.
#include "main/Event.h"

struct SourceE7E1DC {
    u8 _00[4];
    Event MakeEvent() const __asm__("Fn_7100E7EF84");
};

struct PosterE7E1DC {
    u8 _00[0xC];
    SourceE7E1DC mSource;  // 0x0C
    InputSystem* mSys;     // 0x10

    void PostEvent();  // 0x7100E7E1DC
};

// m: the two argument setups before the Fn_7100E7EF84 call are swapped
// 0x7100E7E1DC
void PosterE7E1DC::PostEvent() {  // hot
    mSys->Post(mSource.MakeEvent());
}
