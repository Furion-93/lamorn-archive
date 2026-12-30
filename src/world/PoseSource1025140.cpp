// Where a message comes from, as an entity's handle with its matrix (DamagePlace in game/DamageInfo.h has the same
// form): from the component's own entity, from another entity as long as it is alive, or as it was written down in the
// source. Names are guesses.
#include "game/EntityComponent.h"
#include "math/Transform.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

void* CopyBytes(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0") NOCAPTURE;  // memcpy (PLT)

struct PlaceProps {
    enum Mode : s32 { kOwn = 1, kOther = 2 };  // else: as written down

    u8 unk00[0x10];
    s32 mMode;  // 0x10
};

struct PlaceSource {
    u32 mHandle;  // 0x00
    u8 unk04[4];
    u32 mId;                   // 0x08
    OptionalMatrix34 mMatrix;  // 0x0C, valid at 0x3C
};

struct SourcePlace {
    u32 mId;                   // 0x00
    OptionalMatrix34 mMatrix;  // 0x04, valid at 0x34
};

SourcePlace ResolvePlace(
    const ComponentWith<PlaceProps>* self, u8* world,
    const PlaceSource*
        src) __asm__("_Z18ResolvePose1025140PK16PoseOwner1025140PhPK17PoseSource1025140");  // 0x7101025140

// M: scheduling only: the original sets up the memcpy destination before storing the valid flag
// (and the source before the destination on the stored-matrix path)
// 0x7101025140
SourcePlace ResolvePlace(const ComponentWith<PlaceProps>* self, u8* world,
                             const PlaceSource* src) {  // hot
    SourcePlace r;
    u32 id;
    const EntityComponent* obj = nullptr;
    switch (self->mProps->mMode) {
    case PlaceProps::kOwn:
        id = self->mHandle;
        __asm__("" : "+r"(id));
        obj = self;
        break;
    case PlaceProps::kOther:
        obj = (const EntityComponent*)FindAliveEntity((EntityTable*)(world + 0x38), src->mHandle);  // cold
        id = src->mHandle;  // cold
        __asm__("" : "+r"(id));  // cold
        break;  // cold
    default:
        break;
    }
    if (obj) {
        const ParamSet* entity = obj->mEntity;
        r.mId = id;
        r.mMatrix.mValid = 1;
        CopyBytes(&r.mMatrix.mMatrix, &entity->mPlace->mToWorld, sizeof(Matrix34));
        return r;
    }
    r.mId = src->mId;                                                            // cold
    r.mMatrix.mValid = src->mMatrix.mValid;                                      // cold
    if (r.mMatrix.mValid)                                                        // cold
        CopyBytes(&r.mMatrix.mMatrix, &src->mMatrix.mMatrix, sizeof(Matrix34));  // cold
    return r;                                                                    // cold
}
