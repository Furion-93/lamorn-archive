// Names are guesses.
#include "types.h"
#include "world/TaggedValue.h"

TaggedValue Get5D2848(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index)
    __asm__("_ZN11Owner5D28487GetModeEP11World5D2848PK11Entry5D2848j");
TaggedValue Get79C028(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index) __asm__("Fn_710079C028");
TaggedValue GetA9AB6C(HandleOwner* owner, EntityWorld* world, const Slot* slots, u32 index) __asm__("Fn_7100A9AB6C");
TaggedValue MakeName(u32 name) __asm__("Fn_71005212D4");
struct KeyedCopy {
    u32 mKey;          // 0x00
    TaggedList mList;  // 0x04
    KeyedCopy(u32 key, const TaggedList& list) __asm__("_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");
};
struct Owner1336DA0 {
    u8 mPad00[0x20];
    const void* mParams;  // 0x20
};
u8* FindEntity(const void* params, EntityWorld* world) __asm__("_Z16FindEntity360C68RK8ParamSetP11EntityWorld");
const u32* GetNameRef(Owner1336DA0* owner, EntityWorld* world) __asm__("Fn_7101337F00");
KeyedCopy Query(Owner1336DA0* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src)
    __asm__("_Z11Init1336DA0P10Obj1336DA0mmPh");

// 0x7101336DA0
KeyedCopy Query(Owner1336DA0* owner, EntityWorld* world, u32 key, const KeyedTaggedList* src) {
    TaggedList list(src->mList);
    u8* found = FindEntity(owner->mParams, world);
    if (found != nullptr) {
        HandleOwner* values = (HandleOwner*)(found + 0x280);
        list.mItems[0] = Get5D2848(values, world, (const Slot*)&list, 0);
        list.mItems[1] = GetA9AB6C(values, world, (const Slot*)&list, 1);
        list.mItems[2] = Get79C028(values, world, (const Slot*)&list, 2);
    }
    list.mItems[3] = MakeName(*GetNameRef(owner, world));
    return KeyedCopy(key, list);
}
