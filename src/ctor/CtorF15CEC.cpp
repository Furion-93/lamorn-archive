// Names are guesses.
#include "types.h"
#include "world/TaggedValue.h"

TaggedValue Get5D27A0(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");
TaggedValue Get7F2E38(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_Z14GetValue7F2E38P11Owner7F2E38P11EntityWorldP13ArgSlot7F2E38j");
TaggedValue Get7AB958(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_ZN11Owner7AB9584ModeEP11EntityWorldPK15ModeEntry7AB958j");
u32 GetKind(HandleOwner* owner, EntityWorld* world) __asm__("Fn_71002C6DC0");
u32 GetMode(HandleOwner* owner, EntityWorld* world) __asm__("Fn_7100F16DDC");
KeyedTaggedList Query(HandleOwner* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src)
    __asm__("_Z10InitF15CECP9ObjF15CECmjPh");

// 0x7100F15CEC
KeyedTaggedList Query(HandleOwner* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src) {
    TaggedList list(src->mList);
    u32 kind = list.mItems[2].mValue;
    if (kind == 5)
        kind = GetKind(owner, world);
    list.mItems[2] = TaggedValue(kind, 4);
    list.mItems[1] = Get7AB958(owner, world, (const Slot*)&list, 1);
    u32 mode = list.mItems[0].mValue;
    if (mode == 0)
        mode = GetMode(owner, world);
    list.mItems[0] = TaggedValue(mode, 4);
    list.mItems[3] = Get7F2E38(owner, world, (const Slot*)&list, 3);
    list.mItems[4] = Get5D27A0(owner, world, (const Slot*)&list, 4);
    return KeyedTaggedList(key, list);
}
