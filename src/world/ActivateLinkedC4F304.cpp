// A component starts: it looks up the object that it is linked to, passes the default value to it when it is there, and
// tells its own handler whether it is ready: active and linked. When it is active, a listener of its entity's scene
// hears of it. Names are guesses.
#include "game/ComponentTypes.h"
#include "world/FirstLinked.h"

static constexpr u32 kLinkType = 0x25D40AC3;
extern u32 g_7101967864;  // 0x7101967864, 0xD264B925, the kind of the link
extern u8 g_71013CB294;   // 0x71013CB294, the default value

struct ReadyHandler {
    virtual void Unk00();
    virtual void Unk08();
    virtual void OnReady(void* slot, bool isReady);  // +0x10
};

struct StartListener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void OnStarted(void* objects, void* component, s32 arg);  // +0x30
};

struct ListenerOwner {
    u8 _00[0x20];
    StartListener* mListener;  // 0x20
};
struct SceneData {
    u8 _00[0x38];
    ListenerOwner* mOwner;  // 0x38
};
struct SceneCalls {
    u8 _00[0x88];
    SceneData* mData;  // 0x88
};
struct EntityScene {
    u8 _00[0x90];
    SceneCalls* mCalls;  // 0x90
};

struct LinkedStarter : LinkEntityFL {
    void Start(EntityWorld* world) __asm__("_Z20ActivateLinkedC4F304P11OwnerC4F304P11LinkWorldFL");  // 0x7100C4F304

    bool IsActive() const { return (mFlags & 0xF8) == 0xD8; }

    u8 _1D[0x20 - 0x1D];
    EntityScene* mEntity;  // 0x20
    u8 _28[0x40 - 0x28];
    u8 mHandlerSlot[8];      // 0x40
    ReadyHandler* mHandler;  // 0x48
    u8 _50[0xA0 - 0x50];
    u32 mLinked;  // 0xA0, -1 for none
};

void ResolveHandles(LinkedStarter* self, EntityWorld* world)
    __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void PassValue(LinkEntityFL* target, EntityWorld* world, s32 mode, const void* value) __asm__("Fn_7100593DFC");

// 0x7100C4F304
void LinkedStarter::Start(EntityWorld* world) {
    ResolveHandles(this, world);
    u32 handle = FindFirstLinkedHandle(this, world, g_7101967864, kLinkType);
    mLinked = handle;
    if (handle != kNullHandle) {
        LinkEntityFL* linked = (LinkEntityFL*)world->mEntries[SlotOf(handle)].mEntity;
        if (linked && linked->mId == handle && IsAlive(linked) &&
            linked->GetTypeId() == kTypeCurveTargetDriver) {
            PassValue(linked, world, 1, &g_71013CB294);
            if (mHandler)
                mHandler->OnReady(mHandlerSlot, IsActive() & (mLinked != kNullHandle));
        }
    }
    if (!IsActive())
        return;
    StartListener* listener = mEntity->mCalls->mData->mOwner->mListener;
    TAIL_NEXT();
    listener->OnStarted(world->mObjectTable, this, 0);
}
