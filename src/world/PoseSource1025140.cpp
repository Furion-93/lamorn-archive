// Where a message comes from, as an entity's handle with its matrix (DamagePlace in game/DamageInfo.h has the same
// form): from the component's own entity, from another entity as long as it is alive, or as it was written down in the
// source. Names are guesses.
#include "math/Transform.h"

void* CopyBytes(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0") NOCAPTURE;  // memcpy (PLT)

struct EntityTable;

struct EntityPlace {
    u8 unk00[0x38];
    const Matrix34* mMatrix;  // 0x38
};

struct PlacedEntity {
    u8 unk00[0x18];
    u32 mId;              // 0x18
    EntityPlace* mPlace;  // 0x20
};

PlacedEntity* FindAliveEntity(EntityTable* table,
                              u64 handle) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");  // 0x710031DF70

struct PlaceProps {
    enum Mode : s32 { kOwn = 1, kOther = 2 };  // else: as written down

    u8 unk00[0x10];
    s32 mMode;  // 0x10
};

struct PlaceComponent : PlacedEntity {
    u8 unk28[0x30 - 0x28];
    PlaceProps* mProps;  // 0x30
};

struct PlaceSource {
    u32 mHandle;  // 0x00
    u8 unk04[4];
    u32 mId;                   // 0x08
    OptionalMatrix34 mMatrix;  // 0x0C, valid at 0x3C
};

struct EntityPlacement {
    u32 mId;                   // 0x00
    OptionalMatrix34 mMatrix;  // 0x04, valid at 0x34
};

EntityPlacement ResolvePlace(
    const PlaceComponent* self, u8* world,
    const PlaceSource*
        src) __asm__("_Z18ResolvePose1025140PK16PoseOwner1025140PhPK17PoseSource1025140");  // 0x7101025140

// M: scheduling only: the original sets up the memcpy destination before storing the valid flag
// (and the source before the destination on the stored-matrix path)
// 0x7101025140
EntityPlacement ResolvePlace(const PlaceComponent* self, u8* world,
                             const PlaceSource* src) {  // hot
    EntityPlacement r;
    u32 id;
    const PlacedEntity* obj;
    switch (self->mProps->mMode) {
    case PlaceProps::kOwn:
        id = self->mId;
        __asm__("" : "+r"(id));
        obj = self;
        break;
    case PlaceProps::kOther:
        obj = FindAliveEntity((EntityTable*)(world + 0x38), src->mHandle);  // cold
        if (obj == nullptr)
            goto fallback;
        id = src->mHandle;       // cold
        __asm__("" : "+r"(id));  // cold
        break;                   // cold
    default:
        goto fallback;
    }
    {
        const EntityPlace* h = obj->mPlace;
        r.mId = id;
        r.mMatrix.mValid = 1;
        CopyBytes(&r.mMatrix.mMatrix, h->mMatrix, sizeof(Matrix34));
    }
    return r;
fallback:
    r.mId = src->mId;                                                            // cold
    r.mMatrix.mValid = src->mMatrix.mValid;                                      // cold
    if (r.mMatrix.mValid)                                                        // cold
        CopyBytes(&r.mMatrix.mMatrix, &src->mMatrix.mMatrix, sizeof(Matrix34));  // cold
    return r;                                                                    // cold
}
