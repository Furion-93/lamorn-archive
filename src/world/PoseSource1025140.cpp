// Who a message comes from: the component's own entity, another entity as long as it is alive, or the sender that is
// written down in the source. Names are guesses.
#include "game/EntityComponent.h"
#include "game/SenderInfo.h"
#include "world/Entity.h"
#include "world/EntityPlace.h"

void* CopyBytesPlt(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0") NOCAPTURE;  // memcpy (PLT)

struct PlaceProps {
    enum Mode : s32 { kOwn = 1, kOther = 2 };  // else: as written down

    u8 unk00[0x10];
    s32 mMode;  // 0x10
};

struct PlaceSource {
    u32 mHandle;  // 0x00
    u8 unk04[4];
    SenderInfo mSender;  // 0x08
};

SenderInfo ResolvePlace(
    const ComponentWith<PlaceProps>* self, u8* world,
    const PlaceSource*
        src) __asm__("_Z18ResolvePose1025140PK16PoseOwner1025140PhPK17PoseSource1025140");  // 0x7101025140

// M: scheduling only: the original sets up the memcpy destination before storing the valid flag
// (and the source before the destination on the stored-matrix path)
// 0x7101025140
SenderInfo ResolvePlace(const ComponentWith<PlaceProps>* self, u8* world,
                             const PlaceSource* src) {  // hot
    SenderInfo r;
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
        const Entity* entity = obj->mEntity;
        r.sender = id;
        r.mPlace.mValid = 1;
        CopyBytesPlt(&r.mPlace.mMatrix, &entity->mPlace->mToWorld, sizeof(Matrix34));
        return r;
    }
    r.sender = src->mSender.sender;                                                            // cold
    r.mPlace.mValid = src->mSender.mPlace.mValid;                                      // cold
    if (r.mPlace.mValid)                                                        // cold
        CopyBytesPlt(&r.mPlace.mMatrix, &src->mSender.mPlace.mMatrix, sizeof(Matrix34));  // cold
    return r;                                                                    // cold
}
