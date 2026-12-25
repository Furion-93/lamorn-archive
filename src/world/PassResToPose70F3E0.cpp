// Hands a pending shared resource (0xD0) to the pose entity its target points at: the target (handle at
// 0x88, type 0x21C57D2B) names an entity (handle at 0x140) in the world's entity table; when it is
// there and a resource is pending, the entity takes it (Holder56B2AC::SetRes) and the pending one is
// dropped. Lookup as in AttachToPose859E4C. Names are guesses.
#include "util/SharedPtr.h"

struct Res56B2AC;
extern RefCounted gNullResourceDirect __asm__("gNullResource");  // addressed directly here

struct Holder56B2AC {
    void SetRes(const TSharedPtr<Res56B2AC>& res);  // 0x710056B2AC
};

class Target70F3E0 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();  // 0x10

    u8 _08[0x18 - 0x08];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[0x140 - 0x1D];
    u32 mEntity;  // 0x140
};

struct Entity70F3E0 {
    u32 mId;  // 0x00
};

struct EntityTable70F3E0 {
    u8 _00[0x10];
    Entity70F3E0* mSlots[0x800];  // 0x10, indexed by handle & 0x7FF
};

struct Slot70F3E0 {
    Target70F3E0* mObject;
    u64 _08;
};

struct World70F3E0 {
    u8 _000000[0x570160];
    Slot70F3E0 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
    u8 _570170[0x6F02B8 - 0x570170];
    EntityTable70F3E0* mEntities;  // 0x6F02B8
};

struct Self70F3E0 {
    u8 _00[0x88];
    u32 mHandle;  // 0x88
    u8 _8C[0xD0 - 0x8C];
    TSharedPtr<Res56B2AC> mPending;  // 0xD0
};

void PassResToPose70F3E0(Self70F3E0* self, World70F3E0* world) __asm__("fn_710070F3E0");

// 0x710070F3E0
void PassResToPose70F3E0(Self70F3E0* self, World70F3E0* world) {  // hot
    u32 handle = self->mHandle;
    Target70F3E0* target;
    if (handle == 0xFFFFFFFF)
        goto none;
    target = world->mSlots[handle & 0x1FFFF].mObject;
    if (!target || target->mId != handle || (target->mFlags & 6) != 2)
        goto none;
    if (target->TypeId() != 0x21C57D2B)
        goto none;
    goto found;
none:
    target = nullptr;  // cold
found:
    EntityTable70F3E0* table = world->mEntities;
    if (table == nullptr)
        return;
    u32 id = target->mEntity;
    if (id == 0xFFFFFFFF)
        return;
    Entity70F3E0* pose = table->mSlots[id & 0x7FF];
    if (pose == nullptr || pose->mId != id)
        return;
    if (self->mPending.mPtr) {
        ((Holder56B2AC*)pose)->SetRes(self->mPending);  // warm 10
        // TSharedPtr::Reset, spelled out for the markers
        if (__atomic_sub_fetch(&self->mPending.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 10
            self->mPending.mOwner->Destroy();  // cold
        RefCounted* null = &gNullResourceDirect;  // warm 10
        asm("" : "+r"(null));  // warm 10
        self->mPending.mPtr = nullptr;  // warm 10
        self->mPending.mOwner = null;  // warm 10
        null->AddRef();  // warm 10
    }
}
