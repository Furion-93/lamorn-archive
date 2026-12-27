// build-flags: -fno-builtin-memcpy
// Looks for a place where a character can appear: it goes through the places of a list and takes the first one where
// the body fits. A place can be put on the ground and turned to the player; it counts only when it is far enough from
// others and nothing is in the way, and it can have to be in view of the camera or on one side of the player. Where the
// last search ended, the next one goes on. Names are guesses.
// Status M: registers, spills and block layout differ. Hand-made states (tools/synth/PlaceAtTargetFB1D9C.py,
// equiv --real --no-step-in, math helpers and the push native): REAL-EQUAL 95 %/97 % in 24 states; a wrong
// lift (DIFFERENT), a wrong probe height and swapped look-at points (differences) are caught. MP4_EQUIV_POINTEE_AT, see
// there, gives the sizes of the arguments on the stack.
#include "game/EntityLookup.h"
#include "game/MatrixOwner.h"
#include "ui/Component.h"
#include "world/GroundCast.h"
#include "world/PointVec2E0CA4.h"

extern const AudioVec3 kZero __asm__("g_71013BFA7C");  // 0x71013BFA7C
extern const f32 kAboveGround __asm__("g_71013BE530");  // 0x71013BE530, 0.002
extern const f32 kDegToRad __asm__("g_71013BEF24");     // 0x71013BEF24

// by its type or by its slope
bool IsFloor(const phys::Surface* surface, const AudioVec3* normal)
    __asm__("_Z22PassesThreshold8CDD40PKjPK11Value8CDD40");  // 0x71008CDD40

struct Dir2 {
    f32 x, y;
};
bool WithinAngle2D(const Dir2& a, const Dir2& b, const f32& angle);  // 0x71006CE0D4

Matrix34 LookAt(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up, f32 minLength)
    __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");  // 0x710012CDEC

static constexpr u32 kRedirectClass = 0xED02DE02;  // a component that names another entity to be taken instead

EntityBase* FindAlive(void* table, u64 handle) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");  // 0x710031DF70
EntityBase* CastToEntity(EntityBase* object) __asm__("Fn_71008E5654");
EntityBase* CastToRedirect(EntityBase* component) __asm__("Fn_7100FEE948");
u32 GetRedirectTarget(EntityBase* redirect, EntityWorld* world) __asm__("Fn_7100FEF008");
u32 GetComponent(const EntityBase* entity, void* table, u32 type)
    __asm__("_ZNK19KeyValueLists7036206LookupEPvj");  // 0x7100703620

phys::Body* FindBody(phys::World* physics, const u32* handle) __asm__("Fn_710070BB18");
bool CastSegment(phys::World* physics, const Segment* segment, u64 collidesWith, SegmentHit* hit)
    __asm__("Fn_71002E2680");

// goes through a list of handles, or gives a single one when there is no list
struct PlaceIterator {
    bool HasNext() const __asm__("Fn_7100AE5BA0");
    u32 Next() __asm__("Fn_7100AE5BB8");
    u64 CountLeft() __asm__("_Z9GetECB46CP9ObjECB46C");  // 0x7100ECB46C

    u32 mSingle;  // 0x00
    void* mNext;  // 0x08
    void* mEnd;   // 0x10
};

struct OptionalPlaces {
    [[gnu::always_inline]] OptionalPlaces& operator=(const OptionalPlaces& other) {
        if (this != &other) {
            if (other.mIsSet) {
                mPlaces = other.mPlaces;
                if (!mIsSet)
                    mIsSet = true;
            } else {
                mIsSet = false;
            }
        }
        return *this;
    }

    PlaceIterator mPlaces;  // 0x00
    bool mIsSet;            // 0x18
};

struct PlaceSourceProps {
    u8 _00[0x58];
    f32 mHeight;       // 0x58, above the place
    f32 mFacingAngle;  // 0x5C, degrees
    u8 _60;
    bool mTurnsToPlayer;    // 0x61
    u8 _62;
    bool mMustFacePlayer;  // 0x63, within mFacingAngle
};
// the component with the list of the places
struct PlaceSource {
    u8 _00[0x18];
    u32 mId;  // 0x18
    u8 _1C[0x30 - 0x1C];
    PlaceSourceProps* mProps;  // 0x30
    u8 _38[0x48 - 0x38];
    s32 mTries;  // 0x48, times that the list is gone through
    u8 _4C[0x5C - 0x4C];
    u32 mBody;  // 0x5C, handle of the body that has to fit
};
OptionalPlaces GetPlaces(PlaceSource* source, EntityWorld* world) __asm__("Fn_7100FB59C0");

struct PlaceSearchProps {
    u8 _00[0xC0];
    f32 mGroundReach;  // 0xC0, up and down
    u8 _C4[0xE2 - 0xC4];
    bool mPutsOnGround;  // 0xE2
    u8 _E3[2];
    bool mMustBeInView;  // 0xE5
};
struct PlaceSearch {
    u8 _000[0x30];
    PlaceSearchProps* mProps;  // 0x30
    u8 _038[0x100 - 0x38];
    PlaceSource* mSource;    // 0x100
    PlaceList mFound;        // 0x108
    u8 _430[0x450 - 0x430];
    OptionalPlaces mPlaces;  // 0x450
    u32 mPlacesSource;       // 0x470, id of the source they are from
};
OFFSET_ASSERT(PlaceSearch, mPlaces, 0x450);
OFFSET_ASSERT(PlaceSearch, mPlacesSource, 0x470);

bool IsInView(EntityWorld* world, phys::Shape* shape, const Matrix34* at) __asm__("Fn_7100FB32B4");
// true as well when the search does not ask for it
bool IsOnSideOfPlayer(PlaceSearch* self, EntityWorld* world, const AudioVec3* pos) __asm__("Fn_7100FB3328");
bool IsFarFromOthers(PlaceSearch* self, EntityWorld* world, phys::Body* body, const Matrix34* at)
    __asm__("Fn_7100FB33B0");
bool IsFree(PlaceSearch* self, EntityWorld* world, phys::Body* body, const Matrix34* at) __asm__("Fn_7100FB3454");

[[gnu::always_inline]] static inline void* GetTable(EntityWorld* world) { return (u8*)world + 0x38; }

// the active entity of the next place in the list, null when it has none
[[gnu::always_inline]] static inline EntityBase* GetNextPlace(PlaceSearch* self, EntityWorld* world) {
    EntityBase* entity = CastToEntity(FindAlive(GetTable(world), self->mPlaces.mPlaces.Next()));
    if (!entity)
        return nullptr;
    EntityBase* component = FindLiveEntity(world, GetComponent(entity, GetTable(world), kRedirectClass));
    if (EntityBase* redirect = CastToRedirect(component)) {
        entity = FindAlive(GetTable(world), GetRedirectTarget(redirect, world));
        if (!entity)
            return nullptr;
    }
    return (entity->mFlags & 0xF8) == 0xD8 ? entity : nullptr;
}

// false when what is below is no floor; without anything below the position stays where the line starts
[[gnu::always_inline]] static inline bool PutOnGround(AudioVec3* pos, f32 reach, EntityWorld* world,
                                                      const phys::Body* body) {
    pos->y = pos->y + reach;
    Segment segment;
    segment.Set(*pos, kDown, reach + reach);
    SegmentHit hit;
    if (!CastSegment(GetPhysics(world), &segment, body->mNow.mCollidesWith, &hit))
        return true;
    if (!IsFloor(&hit.mSurface, &hit.mNormal))
        return false;
    *pos = segment.At(hit.mDistance);
    return true;
}

[[gnu::always_inline]] static inline AudioVec3 GetPlayerPos(EntityWorld* world) {
    CEntityComponent* player = *(CEntityComponent**)((u8*)world + 0x6F0268);
    const MatrixOwner* entity = (const MatrixOwner*)player->mEntity;
    return entity ? *(const AudioVec3*)entity->mState->mTranslation : kZero;
}

// false when the place does not face the player although it has to
[[gnu::always_inline]] static inline bool TurnToPlayer(Matrix34* at, const AudioVec3& pos,
                                                       const PlaceSourceProps* props, EntityWorld* world) {
    bool turns = props->mTurnsToPlayer;
    bool mustFace = props->mMustFacePlayer;
    if (!turns && !mustFace)
        return true;
    AudioVec3 eye = pos;
    AudioVec3 player = GetPlayerPos(world);
    if (mustFace) {
        Dir2 toPlayer = {player.x - pos.x, player.z - pos.z};
        Dir2 forward = {at->m[0][2], at->m[2][2]};
        f32 angle = props->mFacingAngle * kDegToRad;
        if (!WithinAngle2D(forward, toPlayer, angle))
            return false;
    }
    if (turns) {
        Matrix34 look = LookAt(&eye, &player, &kUnitY, 1.9073486e-06f);
        memcpy(at, &look, sizeof(*at));
    }
    return true;
}

// adds the next place of the list to the found ones when the body fits there
[[gnu::always_inline]] static inline bool TryNextPlace(PlaceSearch* self, EntityWorld* world) {
    EntityBase* place = GetNextPlace(self, world);
    if (!place)
        return false;
    u32 handle = self->mSource->mBody;
    phys::Body* body = FindBody(GetPhysics(world), &handle);
    if (!body)
        return false;
    Matrix34 at;
    memcpy(&at, &((MatrixOwner*)((CEntityComponent*)place)->mEntity)->mState->mMatrix, sizeof(at));
    AudioVec3 pos = {at.m[0][3], at.m[1][3], at.m[2][3]};
    const PlaceSearchProps* props = self->mProps;
    if (props->mPutsOnGround && !PutOnGround(&pos, props->mGroundReach, world, body))
        return false;
    const PlaceSourceProps* sourceProps = self->mSource->mProps;
    pos.y = pos.y + sourceProps->mHeight + kAboveGround;
    at.m[0][3] = pos.x;
    at.m[1][3] = pos.y;
    at.m[2][3] = pos.z;
    if (!TurnToPlayer(&at, pos, sourceProps, world))
        return false;
    if (self->mProps->mMustBeInView && !IsInView(world, body->mNow.mShape, &at))
        return false;
    if (!IsOnSideOfPlayer(self, world, &pos) || !IsFarFromOthers(self, world, body, &at) ||
        !IsFree(self, world, body, &at))
        return false;
    AddPlace(&self->mFound, &at);
    return true;
}

// false when the body fits nowhere
bool FindPlace(PlaceSearch* self, EntityWorld* world)
    __asm__("_Z19PlaceAtTargetFB1D9CP10SelfFB1D9CP11WorldFB1D9C");  // 0x7100FB1D9C

// 0x7100FB1D9C
bool FindPlace(PlaceSearch* self, EntityWorld* world) {  // hot
    u64 tries = (s64)self->mSource->mTries;
    for (u64 i = 0; i < tries; i++) {
        u32 source = self->mSource->mId;
        if (!self->mPlaces.mIsSet || !self->mPlaces.mPlaces.HasNext() || source != self->mPlacesSource) {
            self->mPlaces = GetPlaces(self->mSource, world);
            self->mPlacesSource = source;
        }
        if (!self->mPlaces.mIsSet)
            continue;
        for (u64 left = self->mPlaces.mPlaces.CountLeft(); left != 0; left--) {
            if (TryNextPlace(self, world))
                return true;
        }
    }
    return false;
}
