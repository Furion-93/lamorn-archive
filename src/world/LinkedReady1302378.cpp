// mReady, unless the live object behind mTarget (type kPointClass) is not active or does not
// accept the handle of the owner's entity: then false. Names are guesses.
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "game/ParamDefault.h"
#include "world/Entity.h"

struct TargetComponent : EntityHead {
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual bool Accepts(u32 id);  // 0x68
};

struct Self {
    u8 unk00[0x90];
    bool mReady;     // 0x90
    u8 unk91[0xDC - 0x91];
    u32 mOwner;      // 0xDC
    u8 unkE0[0x108 - 0xE0];
    u32 mTarget;     // 0x108
};

bool LinkedReady(Self* self, EntityWorld* world)
    __asm__("_Z18LinkedReady1302378P11Self1302378P12World1302378");

// 0x7101302378
bool LinkedReady(Self* self, EntityWorld* world) {  // hot
    EntityEntry* entries = world->mEntries;
    TargetComponent* e = LiveOfClass<TargetComponent>(entries, self->mTarget, kPointClass);
    if (e) {
        if (!IsActiveState(e->mFlags))
            return false;
        Entity* entity = GetEntityAt(entries, self->mOwner)->mEntity;
        const u32* id = entity ? &entity->mHandle : &kParamDefault;
        if (!e->Accepts(*id))
            return false;
    }
    return self->mReady;
}
