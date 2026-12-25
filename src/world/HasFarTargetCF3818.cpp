// True when one of the component's linked objects (+0xF0 count, +0xF8 handles) is a live object of type
// 0x0340E196 in state 0xD8 that belongs to another group, whose owner reports a positive value, and the
// component's linked target (FindLinkedTarget0A6F8C, state from g_7101A67700) is more than 6 units away
// in the horizontal plane. Names are guesses.
// Status U: generated equiv 47 %; synth states (tools/synth/HasFarTargetCF3818.py, --real --no-step-in
// --real-x0 340E196) 96 %, 0 different, broken group/state/distance checks caught.
#include "world/ObjectTable.h"

struct World0A6F8C;
struct CEntityComponent;
s32 FindLinkedTarget0A6F8C(CEntityComponent* self, World0A6F8C* w, u32 state);  // 0x71000A6F8C
extern const u32 gTargetStateCF3818 __asm__("g_7101A67700");

struct PosCF3818 {
    u8 unk00[0x3C];
    f32 x;  // 0x3C
    f32 y;
    f32 z;  // 0x44
};

struct InfoCF3818 {
    u8 unk00[0x38];
    PosCF3818* mPos;  // 0x38
};

struct GroupCF3818 {
    u8 unk00[0x44];
    u32 mGroup;  // 0x44
};

struct ValueSourceCF3818 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual f32 GetValue(ObjectTable* world);  // 0x78
};

struct LinkedCF3818 : WorldObject {
    u8 unk1D[0x20 - 0x1D];
    InfoCF3818* mInfo;     // 0x20
    u8 unk28[0x30 - 0x28];
    GroupCF3818* mGroup;   // 0x30
    u8 unk38[0x88 - 0x38];
    ValueSourceCF3818* mSource;  // 0x88
    u8 unk90[0xA0 - 0x90];
    u32 mOwner;            // 0xA0
};

struct OwnerGroupCF3818 {
    u8 unk00[0x494];
    u32 mGroup;  // 0x494
};

struct CompCF3818 {
    u8 unk00[0x20];
    InfoCF3818* mInfo;          // 0x20
    u8 unk28[0x30 - 0x28];
    OwnerGroupCF3818* mGroup;   // 0x30
    u8 unk38[0xF0 - 0x38];
    s32 mLinkCount;             // 0xF0
    u32* mLinks;                // 0xF8
};

bool HasFarTargetCF3818(CompCF3818* self, ObjectTable* world) __asm__("Fn_7100CF3818");

// 0x7100CF3818
bool HasFarTargetCF3818(CompCF3818* self, ObjectTable* world) {
    s64 n = self->mLinkCount;
    if (n == 0)
        return false;
    World0A6F8C* links = (World0A6F8C*)((u8*)world + 0x38);
    ObjectSlot* slots = world->mSlots;
    for (u32* it = self->mLinks, *end = it + n; it != end; it++) {
        u32 h = *it;  // warm 300
        if (h == 0xFFFFFFFF)  // warm 300
            continue;
        LinkedCF3818* e = (LinkedCF3818*)slots[h & 0x1FFFF].mObject;  // warm 300
        if (!e || e->mId != h || (e->mFlags & 6) != 2)  // warm 300
            continue;
        if (e->GetTypeHash() != 0x0340E196)  // warm 300
            continue;
        if ((e->mFlags & 0xF8) != 0xD8)  // warm 300
            continue;
        if (e->mGroup->mGroup == self->mGroup->mGroup)  // warm 300
            continue;
        LinkedCF3818* owner = (LinkedCF3818*)slots[e->mOwner & 0x1FFFF].mObject;  // warm 300
        owner->GetTypeHash();  // warm 300
        if (!(owner->mSource->GetValue(world) > 0.0f))  // warm 300
            continue;
        s32 t = FindLinkedTarget0A6F8C((CEntityComponent*)self, links, gTargetStateCF3818);  // warm 300
        if (t == -1)  // warm 300
            return false;
        LinkedCF3818* target = (LinkedCF3818*)slots[(u32)t & 0x1FFFF].mObject;  // warm 300
        if (!target || target->mId != (u32)t || (target->mFlags & 6) != 2 || !target->mInfo)  // warm 300
            return false;
        PosCF3818* a = target->mInfo->mPos;  // warm 300
        PosCF3818* b = self->mInfo->mPos;  // warm 300
        f32 dx = a->x - b->x;  // warm 300
        f32 dz = a->z - b->z;  // warm 300
        return dz * dz + (dx * dx + 0.0f) > 36.0f;  // warm 300
    }
    return false;
}
