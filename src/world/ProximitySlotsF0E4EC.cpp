// Switches the components of entities on and off by the distance of the camera. Each frame looks at one fifth of the
// places. An entity that comes near gets all its components switched on, but only if it was active when the camera left
// it; one that is left gets them switched off. The image widget of an entity that stays near is placed anew each time.
// Names are guesses.
// equiv (tools/synth/ProximitySlotsF0E4EC.py, the handler a natively run copy): 0 differences at 100 % / 100 %; weak
// notes on the stack behind the message.
#include "camera/View.h"
#include "game/EntityLookup.h"
#include "game/MatrixOwner.h"
#include "ui/ComponentLinks.h"
#include "ui/MessageRecord.h"
#include "world/RoomManager.h"

static constexpr u32 kNoHandle = 0xFFFFFFFF;
static constexpr u32 kEntityClass = 0x749749F1;
static constexpr u32 kImageWidgetClass = 0xDF31EC16;
static constexpr u32 kAlwaysOnClass = 0x351763D9;  // is left as it is; it has a distance limit of its own
static constexpr s32 kActivateComponent = 0x41434D50;    // 'ACMP'
static constexpr s32 kDeactivateComponent = 0x49434D50;  // 'ICMP'

struct NearPlace {
    u32 mEntity;       // 0x00, handle
    f32 mPos[3];       // 0x04
    f32 mRadiusSq;     // 0x10
    bool mWasActive;   // 0x14, when the camera was near for the last time
    bool mIsNear;      // 0x15
};
static_assert(sizeof(NearPlace) == 0x18);

struct NearPlaces {
    static constexpr u64 kCount = 0x1000;
    static constexpr u64 kFrames = 5;  // to look at all of them

    u8 _00[0x98];
    NearPlace mPlaces[kCount];  // 0x98
};

struct ImageWidgetFlags {
    u8 _000[0x1E0];
    u8 mFlags;  // 0x1E0, 4: it is not placed
};
void TickPlacement(EntityBase* widget, EntityWorld* world)
    __asm__("_ZN12CImageWidget13TickPlacementEP12StateContextf");  // 0x7100082DF8, the time is not used for images

[[gnu::always_inline]] static inline bool IsRoomRunning(const EntityInfo* entity) {
    return ((const Room*)entity->calls)->mState == Room::kRunning;
}

[[gnu::always_inline]] static inline bool WasActive(const EntityBase* entity) {
    return (entity->mFlags & 0x98) == 0x98;
}

// the position of the camera that is used now
[[gnu::always_inline]] static inline const Matrix34& GetCameraMatrix(EntityWorld* world) {
    CameraDirector* director = MainViewOf(world)->mDirector;
    u32 camera = director->mOverride          ? director->mOverride->mHandle
                 : director->mCinematicCamera ? director->mCinematicCamera->mHandle
                                              : director->mHandle;
    return ((MatrixOwner*)world->mEntries[camera & 0x1FFFF].mEntity)->mState->mMatrix;
}

[[gnu::always_inline]] static inline void SendToComponents(EntityWorld* world, const EntityInfo* entity, s32 message) {
    const EntityComponents* components = (const EntityComponents*)entity;
    for (const u32 *it = components->mHandles, *end = it + components->mNumHandles; it != end; ++it) {
        EntityBase* component = FindLiveEntity(world, *it);
        if (!component || component->GetTypeId() == kAlwaysOnClass)
            continue;
        u32 id = component->mHandle;
        PostMessage(((CEntityComponent*)component)->mEntity->calls, id, id, message, ConnectionArgs());
    }
}

[[gnu::always_inline]] static inline void PlaceImageWidget(EntityWorld* world, const EntityInfo* entity) {
    EntityBase* widget = FindTypedEntityEven(world, FindSibling(entity, kImageWidgetClass), kImageWidgetClass);
    if (widget && !(((const ImageWidgetFlags*)widget)->mFlags & 4))
        TickPlacement(widget, world);
}

void UpdateNearPlaces(NearPlaces* self, EntityWorld* world) __asm__("fn_7100F0E4EC");  // 0x7100F0E4EC

// 0x7100F0E4EC
void UpdateNearPlaces(NearPlaces* self, EntityWorld* world) {
    const Matrix34& camera = GetCameraMatrix(world);
    f32 x = camera.m[0][3], y = camera.m[1][3], z = camera.m[2][3];
    u32 frame = *(u32*)((u8*)world + 0x6F0924);
    for (u64 i = frame % NearPlaces::kFrames; i < NearPlaces::kCount; i += NearPlaces::kFrames) {
        NearPlace* place = &self->mPlaces[i];
        if (place->mEntity == kNoHandle)
            continue;
        f32 dx = place->mPos[0] - x, dy = place->mPos[1] - y, dz = place->mPos[2] - z;
        bool isNear = dx * dx + dy * dy + dz * dz <= place->mRadiusSq;
        if (!isNear && !place->mIsNear)
            continue;
        EntityBase* object = FindTypedEntityEven(world, place->mEntity, kEntityClass);
        if (!object)
            continue;
        const EntityInfo* entity = (const EntityInfo*)object;
        if (isNear && place->mIsNear) {
            PlaceImageWidget(world, entity);
            continue;
        }
        if (!IsRoomRunning(entity))
            continue;
        place->mIsNear = isNear;
        if (!isNear)
            place->mWasActive = WasActive(object);
        if (place->mWasActive)
            SendToComponents(world, entity, isNear ? kActivateComponent : kDeactivateComponent);
    }
}
