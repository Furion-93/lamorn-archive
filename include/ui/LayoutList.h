#pragma once
// The LayoutList component (type 2c4f2d31) as far as CListController uses it: it places entities one behind the other
// and moves them along when it scrolls. Names are guesses.
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "ui/Ticker.h"
#include "util/OwnedObject.h"


// a function that may change where an entity goes to while the list moves
struct Vector3 {
    f32 x, y, z;
};
struct MoveModifier;
typedef TListBase<MoveModifier> MoveModifierList;
struct MoveModifier {
    struct Target;

    void Delete() { ((OwnedObject*)this)->Delete(); }

    void* vtable;
    MoveModifier* mPrev;                                         // 0x08
    MoveModifier* mNext;                                         // 0x10
    Target* mTarget;                                             // 0x18
    void (Target::*mFunction)(const Vector3* from, Vector3* to);  // 0x20
    void* mUnk30;
    MoveModifierList* mOwner;                                    // 0x38
};
SIZE_ASSERT(MoveModifier, 0x40);
extern u8 vt_MoveModifier[] __asm__("g_71017DB598");

struct LayoutListProps {
    u8 _00[0x70];
    bool mUnk70;  // 0x70, with mUnk71: update all the time
    bool mUnk71;  // 0x71
};

struct LayoutList : CEntityComponent {
    [[gnu::always_inline]] bool IsActive() const { return IsActiveState(mFlags); }

    u8 _028[0x30 - 0x28];
    LayoutListProps* mProps;      // 0x030
    u8 _038[0x40 - 0x38];
    Ticker mTickers[3];           // 0x040, only one of the first two is added
    MoveModifierList mModifiers;  // 0x100
    u8 _118[0x148 - 0x118];
    s32 mNumEntries;              // 0x148
    u8 _14C[0x170 - 0x14C];
    f32 mOffset;                  // 0x170, how far it is moved, 0 to mMaxOffset
    f32 mTargetOffset;            // 0x174, where an animation leads to
    f32 mMaxOffset;               // 0x178
    u8 _17C[0x184 - 0x17C];
    bool mUnk184;                 // 0x184, also keeps the tickers on
    bool mMoving;                 // 0x185
    u8 _186[2];
    bool mUpdateRequested;        // 0x188, keeps the tickers on
    u8 _189[2];
    bool mUnk18B;                 // 0x18B
};
OFFSET_ASSERT(LayoutList, mNumEntries, 0x148);
OFFSET_ASSERT(LayoutList, mMoving, 0x185);

void RequestUpdate(LayoutList* list, StateContext* ctx, bool requested)
    __asm__("_Z18SetRequested187F88P11Owner187F88Pvb");  // 0x7100187F88
void UpdateLayout(LayoutList* list, StateContext* ctx, bool now) __asm__("Fn_7100443B38");  // 0x7100443B38
void CollectEntries(LayoutList* list, StateContext* ctx) __asm__("Fn_71005EEABC");          // 0x71005EEABC
void FinishMove(LayoutList* list, StateContext* ctx) __asm__("Fn_71005EEAF8");              // 0x71005EEAF8
// moves with an animation, for the component `sender`
void MoveTo(LayoutList* list, u32 sender, f32 offset) __asm__("Fn_71005EEB40");             // 0x71005EEB40
void SetOffset(LayoutList* list, StateContext* ctx, bool now, f32 offset) __asm__("Fn_7100067A8C");  // 0x7100067A8C
void PlaceEntries(LayoutList* list, StateContext* ctx, f32 dt) __asm__("Fn_71000BC8FC");    // 0x71000BC8FC
// SetOffset, then PlaceEntries if `place`; the offset as a fraction of mMaxOffset or as it is
void JumpToFraction(LayoutList* list, StateContext* ctx, u32 direction, bool place, f32 fraction)
    __asm__("Fn_710087F7C4");  // 0x710087F7C4
void JumpTo(LayoutList* list, StateContext* ctx, u32 direction, bool place, f32 offset)
    __asm__("Fn_7100ACDA94");  // 0x7100ACDA94
f32 GetFraction(LayoutList* list) __asm__("Fn_7100ADA220");  // 0x7100ADA220, of mOffset; the inverse of JumpToFraction
// links the entity to the list if it is not yet, and updates the layout
void AddEntry(LayoutList* list, StateContext* ctx, EntityInfo* entity)
    __asm__("_Z10Init5ED868P9Obj5ED868mPh");  // 0x71005ED868

[[gnu::always_inline]] inline LayoutList* FindLayoutList(StateContext* ctx, u32 handle) {
    return (LayoutList*)FindTypedEntityOnce((EntityWorld*)ctx, handle, kTypeLayoutList);
}
