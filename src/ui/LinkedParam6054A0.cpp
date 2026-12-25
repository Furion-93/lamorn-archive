// The 0x7AA90231 parameter of the entity a component is linked to for one of two states (mode 0 or 1,
// FindLinkedTarget0A6F8C); -1 without a state, the handle itself when the linked entity has no
// parameters. Names are guesses.
#include "game/EntityWorld.h"
#include "ui/Component.h"

extern u32 g_71013D16CC;  // 0x71013D16CC, state of mode 0
extern u32 g_71013D16C8;  // 0x71013D16C8, state of mode 1

struct World0A6F8C;
s32 FindLinkedTarget0A6F8C(CEntityComponent* self, World0A6F8C* w, u32 state);  // 0x71000A6F8C

struct KeyValueLists703620 {
    u32 Lookup(void* unused, u32 key) const;  // 0x7100703620
};

struct LinkedEntity6054A0 {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C
    u8 _1D[3];
    const KeyValueLists703620* mParams;  // 0x20
};

u32 LinkedParam6054A0(CEntityComponent* self, EntityWorld* world, s32 mode);  // 0x71006054A0

// m: block order (the original puts the -1 block after the Lookup tail call)
// 0x71006054A0
u32 LinkedParam6054A0(CEntityComponent* self, EntityWorld* world, s32 mode) {  // hot 1
    u32 state;
    if (mode == 0)
        state = g_71013D16CC;
    else if (mode == 1)
        state = g_71013D16C8;  // warm 10
    else
        return 0xFFFFFFFF;  // cold
    if (state == 0)
        return 0xFFFFFFFF;  // cold
    World0A6F8C* w = (World0A6F8C*)((u8*)world + 0x38);
    s32 target = FindLinkedTarget0A6F8C(self, w, state);
    if (target == -1)
        return target;
    LinkedEntity6054A0* e = (LinkedEntity6054A0*)world->mEntries[(u32)target & 0x1FFFF].mEntity;
    if (e == nullptr || e->mHandle != (u32)target || (e->mFlags & 6) != 2)
        return target;
    const KeyValueLists703620* params = e->mParams;
    if (params == nullptr)
        return target;
    return params->Lookup(w, 0x7AA90231);  // cold
}
