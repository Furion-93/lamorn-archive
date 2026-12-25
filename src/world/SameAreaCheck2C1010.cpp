// Whether an entity is in the same area as the one a ParamSet names (or the current level / the
// params' own level when the flag says so or the entity is not found). Names are guesses.
#include "game/AssetRef.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/RefCounted.h"

EntityBase* FindEntity5B4E08(const ParamSet& params, EntityWorld* world);  // 0x71005B4E08

struct AreaInfo2C1010 {
    u8 unk00[0x10];
    u32 mAreaId;  // 0x10
    u8 unk14[0xD11 - 0x14];
    u8 mAnyArea;  // 0xD11
};

struct AreaEntity2C1010 {
    u8 unk00[0xA8];
    AreaInfo2C1010* mInfo;  // 0xA8
};

struct AreaObj2C1010 {
    u8 unk00[0x23624];
    u32 mAreaId;  // 0x23624
};

struct AreaData2C1010 {
    u64 mUnk00;
    AreaObj2C1010* mArea;  // 0x08
};

struct Level2C1010 {
    u8 unk00[0x3E60];
    AssetRef mAreaRef;  // 0x3E60
    u8 unk3E70[8];
    u8 mHasArea;        // 0x3E78
};

struct LevelRef2C1010 {
    Level2C1010* mPtr;
    RefCounted* mOwner;
};

struct World2C1010 {
    u8 unk00[0x6F0260];
    LevelRef2C1010* mLevel;  // 0x6F0260
};

struct AreaParams2C1010 {
    u8 unk00[0x8C];
    u16 mFlags;           // 0x8C
    Level2C1010* mLevel;  // 0x90
};

bool InSameArea2C1010(World2C1010* world, AreaEntity2C1010* self, AreaParams2C1010* params);  // 0x71002C1010

// M: the area id load is sunk into the shared compare and params/world get other registers
// 0x71002C1010
bool InSameArea2C1010(World2C1010* world, AreaEntity2C1010* self, AreaParams2C1010* params) {
    AreaInfo2C1010* info = self->mInfo;
    if (info->mAnyArea)
        return true;
    u32 id = info->mAreaId;  // warm 500
    AreaObj2C1010* area = nullptr;  // warm 500
    if (params->mFlags & 0x80) {  // warm 500
        LevelRef2C1010* ref = world->mLevel;  // warm 3
        Level2C1010* level = ref->mPtr;  // warm 3
        RefCounted* owner = ref->mOwner;  // warm 3
        owner->AddRef();  // warm 3
        if (level->mHasArea)  // warm 3
            area = ((AreaData2C1010*)level->mAreaRef.Get())->mArea;  // warm 1
        if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 3
            owner->Destroy();  // cold
    }  // warm 3
    if (!area) {  // warm 500
        if (AreaEntity2C1010* e = (AreaEntity2C1010*)FindEntity5B4E08(*(const ParamSet*)params, (EntityWorld*)world))  // cold
            return id == e->mInfo->mAreaId;  // warm 500
        Level2C1010* level = params->mLevel;  // cold
        if (!level->mHasArea)  // cold
            return true;  // warm 100
        area = ((AreaData2C1010*)level->mAreaRef.Get())->mArea;  // cold
        if (!area)  // cold
            return true;  // cold
    }  // warm 100
    return id == area->mAreaId;  // warm 100
}
