// CarvexCore_ShouldOpen, CarvexVine_ShouldRevive: whether all vines of the Carvex are down, that is, all active
// entities that are linked to the core as kLinkVine: the health of the vine's part must have its flag at +0x194C set
// (the test for an empty health reads it too), or, for one without that health, its damage handler must report a
// certain key as flagged. The links are walked as in CollectLinked083558.cpp. Names are guesses.
// M: registers and instruction order; REAL-EQUAL on 12 hand-made states (tools/synth/AllLinked424290.py, --real
// --no-step-in), 95 % covered.
#include "ai/AiEntity.h"
#include "game/ComponentTypes.h"
#include "game/ParamDefault.h"
#include "ui/LinkIterator.h"

EntityBase* CastPartHealth(EntityBase* e) __asm__("_Z16CastEntity714480P10EntityBase");  // 0x7100714480

static constexpr u32 kLinkVine = 0xD04D6737;

struct FlaggedKeyTable {
    bool IsFlagged(const u32& key) const;  // 0x7100082D3C
};

struct ComponentList {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0xB0 - 0x1D];
    u32* mValues;  // 0xB0
    u8 _B8[0xE8 - 0xB8];
    s32 mCount;  // 0xE8
    u32* mKeys;  // 0xF0

    const u32& Get(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* end = mKeys + mCount;
        const u32* it = mKeys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &mValues[it - mKeys];
        return *result;
    }
};

static inline EntityBase* FindLive(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (!e || e->mHandle != handle || !IsAlive(e))
        return nullptr;
    return e;
}

static inline ComponentList* GetComponents(EntityBase* e) { return (ComponentList*)e->mParams; }

struct PartHealth {
    u8 _00[0x194C];
    bool mIsGone;  // 0x194C
};
struct HandlerProps {
    u8 _00[0xA4];
    u32 mGoneFlag;  // 0xA4
};

bool AreAllVinesDown(CEntityComponent* core, EntityWorld* world) __asm__("fn_7100424290");

// 0x7100424290
bool AreAllVinesDown(CEntityComponent* core, EntityWorld* world) {
    PlainLinkQuery query(core, (ComponentTable*)world->GetTable(), kLinkVine);
    for (PlainLinkCursor it(&query); !it.IsAtEnd(); it.Next()) {
        EntityBase* vine = FindLive(world, it.mTargets.mHandle);
        ComponentList* components;
        if (vine && (components = GetComponents(vine)) && IsActive(components)) {
            u32 healthHandle = components->Get(kTypeOwnHealth);
            EntityBase* health;
            if (healthHandle != kNullHandle && (health = CastPartHealth(FindLive(world, healthHandle))) &&
                health->GetTypeId() == kTypeOwnHealth) {
                if (!((PartHealth*)health)->mIsGone)
                    return false;
            } else {
                u32 handlerHandle = components->Get(kTypeLife);
                if (handlerHandle != kNullHandle) {
                    EntityBase* handler = FindLive(world, handlerHandle);
                    if (!handler || handler->GetTypeId() != kTypeLife)
                        return false;
                    const HandlerProps* props = (const HandlerProps*)handler->mProps;
                    if (!((FlaggedKeyTable*)handler)->IsFlagged(props->mGoneFlag))
                        return false;
                }
            }
        }
    }
    return true;
}
