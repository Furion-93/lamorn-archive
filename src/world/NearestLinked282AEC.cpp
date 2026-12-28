// The point that a component is linked to: where the first linked entity is that still exists. The link may ask for the
// point nearest to the player instead, if the entity has a line (from where it is along its z axis) or a component that
// knows such points (0xCD85A847); without an answer from that the next link is tried. Names are guesses.
// Status M: equiv --real --no-step-in --native 0x710028325C over tools/synth/NearestLinked282AEC.py: REAL-EQUAL in
// 64 states (the projection between the line's ends stays unseen).
#include "audio/AudioVec.h"
#include "game/EntityLookup.h"
#include "ui/LinkIterator.h"
#include "util/Product.h"
#include "world/ComponentTable.h"
#include "world/EntityPlace.h"

static constexpr u32 kLinkPoint = 0xAE028CFC;
static constexpr u32 kTypeLine = 0x392DCDF1;
static constexpr u32 kTypePoints = 0xCD85A847;

extern const f32 kEpsilon __asm__("g_71013BEEAC");  // 0x71013BEEAC, 1e-5

struct PointPayload {
    enum Mode : s32 { kNearestToPlayer = 1 };

    void* mVtable;
    Mode mMode;  // 0x08
};

struct OptionalPoint {
    // returned through x8 in the original, so not trivial
    OptionalPoint() {}
    OptionalPoint(const OptionalPoint& other) : mValue(other.mValue), mHasValue(other.mHasValue) {}
    ~OptionalPoint() {}
    OptionalPoint& operator=(const OptionalPoint& other) {
        if (this != &other) {
            if (other.mHasValue)
                Set(other.mValue);
            else
                mHasValue = false;
        }
        return *this;
    }

    void Set(const PlaceVec3& value) {
        mValue = value;
        if (!mHasValue)
            mHasValue = true;
    }

    PlaceVec3 mValue;
    bool mHasValue;  // 0x0C
};

struct LineComponent : CEntityComponent {
    u8 _28[0x31C - 0x28];
    f32 mLength;  // 0x31C
};
struct PointsComponent : CEntityComponent {
    OptionalPoint FindNearest(EntityWorld* world, f32 x, f32 y, f32 z)
        __asm__("_Z10Init2833E4P9Obj2833E4ffff");  // 0x71002833E4
};

[[gnu::always_inline]] static inline const EntityInfo* GetPlayer(EntityWorld* world) {
    return ((CEntityComponent*)world->mPlayer)->mEntity;
}

template <typename T>
[[gnu::always_inline]] static inline T* FindPart(EntityWorld* world, const EntityInfo* entity, u32 type) {
    EntityBase* e = FindLiveEntity(world, FindSibling(entity, type));
    if (!e || e->GetTypeId() != type || e->GetTypeId() != type)
        return nullptr;
    return (T*)e;
}

[[gnu::always_inline]] static inline PlaceVec3 GetNearestOnLine(const LineComponent* line, PlaceVec3 to) {
    const EntityPlace* place = GetPlace(line->mEntity);
    f32 length = line->mLength;
    PlaceVec3 a = place->mPosition;
    PlaceVec3 b = {a.x + Product(length, place->mToWorld[0][2]), a.y + Product(length, place->mToWorld[1][2]),
                   a.z + Product(length, place->mToWorld[2][2])};
    AudioVec3 d = {b.x - a.x, b.y - a.y, b.z - a.z};
    AudioVec3 n = CanNormalize(d) ? NormalizedInline(d) : AudioVec3{0.0f, 0.0f, 0.0f};
    f32 along = (to.x - a.x) * n.x + (to.y - a.y) * n.y + (to.z - a.z) * n.z;
    if (along < 0.0f)
        return a;
    if ((to.x - b.x) * n.x + (to.y - b.y) * n.y + (to.z - b.z) * n.z > 0.0f)
        return b;
    return {a.x + Product(n.x, along), a.y + Product(n.y, along), a.z + Product(n.z, along)};
}

OptionalPoint FindLinkedPoint(CEntityComponent* self, EntityWorld* world) __asm__("fn_7100282AEC");  // 0x7100282AEC

// 0x7100282AEC
OptionalPoint FindLinkedPoint(CEntityComponent* self, EntityWorld* world) {
    OptionalPoint point;
    point.mHasValue = false;
    ActiveFilter filter;
    LinkKindQuery query(self, (StateContext*)world, kLinkPoint, filter);
    for (LinkIterator it(LinkCursor::First(&query), LinkCursor::End(&query)); !it.IsAtEnd(); it.NextOfKind()) {
        if (CEntityComponent* component = FindComponent(world, it.mHandle)) {
            const EntityInfo* entity = component->mEntity;
            point.Set(GetPlace(entity)->mPosition);
            if (((const PointPayload*)it.GetPayload())->mMode != PointPayload::kNearestToPlayer)
                break;
            const EntityInfo* player = GetPlayer(world);
            if (!player)
                break;
            PlaceVec3 to = GetPlace(player)->mPosition;
            if (auto* line = FindPart<LineComponent>(world, entity, kTypeLine)) {
                if (!(__builtin_fabsf(line->mLength) < kEpsilon)) {
                    point.Set(GetNearestOnLine(line, to));
                    break;
                }
            } else if (auto* points = FindPart<PointsComponent>(world, entity, kTypePoints)) {
                point = points->FindNearest(world, to.x, to.y, to.z);
            }
        }
        if (point.mHasValue)
            break;
    }
    return point;
}
