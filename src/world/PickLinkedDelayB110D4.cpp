// Picks a new delay for the linked object when it is of the delay type. Names are guesses.
// Separate from RandomDelayB11178.cpp so the callee is not inlined.
#include "world/ObjectTable.h"

struct DelayObjectB11178;
void PickDelayB11178(DelayObjectB11178* self, ObjectTable* world, f32* out);  // 0x7100B11178

struct DelayLinkB110D4 {
    u8 unk00[0x104];
    u32 mTarget;  // 0x104
    u8 unk108[0xF4];
    f32 mDelay;   // 0x1FC
};

void PickLinkedDelayB110D4(DelayLinkB110D4* self, ObjectTable* world);  // 0x7100B110D4

// m: the original keeps world in x19 and the object in x21
// 0x7100B110D4
void PickLinkedDelayB110D4(DelayLinkB110D4* self, ObjectTable* world) {
    u32 h = self->mTarget;
    if (h == 0xFFFFFFFF)
        return;
    WorldObject* obj = world->mSlots[h & 0x1FFFF].mObject;
    if (!obj || obj->mId != h || (obj->mFlags & 6) != 2)
        return;
    if (obj->GetTypeHash() != 0xA1C91362)
        return;
    PickDelayB11178((DelayObjectB11178*)obj, world, &self->mDelay);
}
