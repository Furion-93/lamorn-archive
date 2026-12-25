// Sends a configured state once and remembers the 20-byte payload. Names are guesses.
#include "ui/Component.h"

extern u32 gFireState11FC080 __asm__("g_71019D93FC");

struct Payload11FC080 {
    u32 mWords[5];
};

class FireOnce11FC080 : public CEntityComponent {
public:
    void Fire(StateContext* ctx, const Payload11FC080* payload);  // 0x71011FC080

    u8 _28[0x5C0 - 0x28];
    u8 mFired;                // 0x5C0
    u8 _5C1[3];
    Payload11FC080 mPayload;  // 0x5C4
};

// 0x71011FC080
void FireOnce11FC080::Fire(StateContext* ctx, const Payload11FC080* payload) {
    if (mFired)
        return;  // hot
    SendState(gFireState11FC080, ctx);  // warm 400
    mFired = 1;  // warm 400
    mPayload = *payload;  // warm 400
}
