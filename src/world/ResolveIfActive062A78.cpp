// The camera entity of the main view, asked by an entity or component; nullptr while that is not active.
// Names are guesses.
#include "camera/View.h"

struct ObjectTable;
struct HashedObject;

struct HandleSource120764 {
    HashedObject* Resolve(ObjectTable* world) const;  // 0x7100120764
};

// mDirector of the view; its Resolve finds the camera entity
HandleSource120764* GetDirector(MainView* view) __asm__("Fn_71005DD790");  // 0x71005DD790

struct ViewUser {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C

    HashedObject* FindCamera(ObjectTable* world) const
        __asm__("_ZNK18ActiveObject062A7814ResolveCurrentEP11ObjectTable");  // 0x7100062A78
};

// 0x7100062A78
HashedObject* ViewUser::FindCamera(ObjectTable* world) const {
    if ((mFlags & 0xF8) != 0xD8)
        return nullptr;
    return GetDirector(MainViewOf(world))->Resolve(world);
}
