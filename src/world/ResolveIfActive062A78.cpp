// For an active object ((flags & 0xF8) == 0xD8): resolves the handle source of the world's current
// entry (+0x6F0298). Names are guesses.
#include "types.h"

struct ObjectTable;
struct HashedObject;

struct HandleSource120764 {
    HashedObject* Resolve(ObjectTable* world) const;  // 0x7100120764
};

struct HandleSourceOwner5DD790;
HandleSource120764* GetHandleSource5DD790(HandleSourceOwner5DD790* owner) __asm__("Fn_71005DD790");  // --- 0x71005DD790

struct ActiveObject062A78 {
    u8 unk00[0x1C];
    u8 mFlags;  // 0x1C

    HashedObject* ResolveCurrent(ObjectTable* world) const;  // 0x7100062A78
};

// 0x7100062A78
HashedObject* ActiveObject062A78::ResolveCurrent(ObjectTable* world) const {
    if ((mFlags & 0xF8) != 0xD8)
        return nullptr;
    HandleSourceOwner5DD790* owner = *(HandleSourceOwner5DD790**)((u8*)world + 0x6F0298);
    return GetHandleSource5DD790(owner)->Resolve(world);
}
