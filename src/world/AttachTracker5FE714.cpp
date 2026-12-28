// A component gets hold of the collider that it is linked to: it listens to four of its events, whose listeners replace
// those of the last time, and puts the collider where the entity is, with the entity's scale. Before that the links
// without the keep flag are dropped. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "ui/LinkIterator.h"
#include "ui/ValueComponent.h"
#include "world/EntityPlace.h"

static constexpr u32 kLinkCollider = 0xB445928C;

// vtables of listeners, for functions with different arguments
extern u8 vt_ColliderListenerA[] __asm__("g_71017DCE68");  // 0x71017DCE68
extern u8 vt_ColliderListenerB[] __asm__("g_71017DCE90");  // 0x71017DCE90
extern u8 vt_ColliderListenerC[] __asm__("g_71017D6D50");  // 0x71017D6D50

struct ColliderPlacement {
    f32 mPlace[3][4];
    Vec3 mScale;  // 0x30
};
extern const f32 kIdentityPlace[3][4] __asm__("g_71013C0168");  // 0x71013C0168

struct WatchedCollider : CEntityComponent {
    enum : u32 { kClass = kColliderClass };

    void SetPlacement(const ColliderPlacement* placement) __asm__("_Z10Init5FEB24P9Obj5FEB24Ph");  // 0x71005FEB24

    u8 _28[0x150 - 0x28];
    ValueListenerListBase mEvents[4];  // 0x150
};
OFFSET_ASSERT(WatchedCollider, mEvents, 0x150);

// a listener that is deleted when another one takes its place
class OwnedListener {
public:
    void Set(ValueListener* listener) {
        ValueListener* old = mListener;
        if (old != listener) {
            mListener = listener;  // cold
            if (old)
                (*(void (**)(ValueListener*))(*(u8**)old + 8))(old);  // cold
        }
    }

private:
    ValueListener* mListener;
};

// it keeps a list of the entities in the collider (+0x38, a guess)
struct ColliderUser : CEntityComponent {
    void OnEvent0() __asm__("_Z10InitB6CCE4P9ObjB6CCE4mPh");    // 0x7100B6CCE4
    void OnEvent1() __asm__("Fn_7100C2F28C");                   // 0x7100C2F28C
    void OnEvent2() __asm__("_Z10Init38E1B4P9Obj38E1B4mPhS1_");  // 0x710038E1B4
    void OnReplaced() __asm__("Fn_7100FCEF3C");  // 0x7100FCEF3C, puts another handle in the place of one in the list

    void Attach(EntityWorld* world) __asm__("fn_71005FE714");  // 0x71005FE714

    u8 _28[0x48 - 0x28];
    OwnedListener mListeners[4];  // 0x48
};
OFFSET_ASSERT(ColliderUser, mListeners, 0x48);

[[gnu::always_inline]] static inline WatchedCollider* FindLinkedCollider(CEntityComponent* self, EntityWorld* world) {
    LinkQuery query(self, (StateContext*)world, kLinkCollider, WatchedCollider::kClass);
    LinkCursor it = LinkCursor::First(&query);
    return it.IsAtEnd() ? nullptr : (WatchedCollider*)FindLiveEntity(world, it.mTargets.mHandle);
}

// 0x71005FE714
void ColliderUser::Attach(EntityWorld* world) {  // hot
    DropUnkeptLinks(mDef);
    WatchedCollider* collider = FindLinkedCollider(this, world);

    // as in the original not tested: there has to be a collider
    mListeners[0].Set(collider->mEvents[0].Listen(vt_ColliderListenerA, this, &ColliderUser::OnEvent0));
    mListeners[1].Set(collider->mEvents[1].Listen(vt_ColliderListenerA, this, &ColliderUser::OnEvent1));
    mListeners[2].Set(collider->mEvents[2].Listen(vt_ColliderListenerB, this, &ColliderUser::OnEvent2));
    mListeners[3].Set(collider->mEvents[3].Listen(vt_ColliderListenerC, this, &ColliderUser::OnReplaced));

    ColliderPlacement placement;
    __builtin_memcpy(placement.mPlace, kIdentityPlace, sizeof(placement.mPlace));
    placement.mScale = GetPlace(mEntity)->mScale;
    collider->SetPlacement(&placement);
}
