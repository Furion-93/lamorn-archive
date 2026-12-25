// Stores an enabled flag (+0x38) and, when it changed on an active object (+0x1C & 0xF8 == 0xD8),
// applies it to the handles of its list (+0x40). Names are guesses.
#include "types.h"

struct HandleList755CE8;
struct World755CE8;
void ApplyToHandles755CE8(HandleList755CE8* list, World755CE8* world, bool flag);  // 0x7100755CE8

struct Obj755CAC {
    u8 _00[0x1C];
    u8 mKind;  // 0x1C
    u8 _1D[0x1B];
    bool mEnabled;  // 0x38
    u8 _39[7];
    u8 mHandles[0x10];  // 0x40, HandleList755CE8

    void SetEnabled(World755CE8* world, s32 enabled);  // 0x7100755CAC
};

// 0x7100755CAC
void Obj755CAC::SetEnabled(World755CE8* world, s32 enabled) {
    bool old = mEnabled;
    mEnabled = enabled == 1;
    if (old != (enabled == 1) && (mKind & 0xF8) == 0xD8)
        ApplyToHandles755CE8((HandleList755CE8*)mHandles, world, enabled == 1);
}
