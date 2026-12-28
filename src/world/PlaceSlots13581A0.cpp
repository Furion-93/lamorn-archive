// Shows marks for positions in the world on the HUD: every mark has a sprite of a pool, which lies on the plane z = 0
// of the HUD's space where the line from the eye to the marked position crosses it. What is outside of the visible part
// can be shown at its edge; the sprite has further frames for that. Marks that are gone or not to be shown are switched
// off. Names are guesses.
// Status M: hand-made states (tools/synth/PlaceSlots13581A0.py): 0 differences, 91 % / 91 % covered; weak notes on what
// the slots of returned values held before.
#include <arm_neon.h>

#include "game/ComponentTypes.h"
#include "game/EntityLookup.h"
#include "game/MatrixOwner.h"
#include "math/Vectors.h"
#include "ui/Component.h"
#include "ui/ComponentLinks.h"
#include "ui/MessageRecord.h"
#include "util/FastTrig.h"

extern u32 gDeactivate __asm__("g_7101AB6078");                // 0x7101AB6078, 'ICTV'
extern u32 gActivate __asm__("g_7101AB6074");                  // 0x7101AB6074, 'ACTV'
extern const f32 kSmallCosine __asm__("g_71013BEEAC");         // 0x71013BEEAC, 1e-5

extern "C" float acosf(float);

struct HudMark {
    u32 mType;  // 0x00, one bit
    u8 _04[4];
    u32 mId;         // 0x08
    u32 mTarget;     // 0x0C, handle
    AudioVec3 mPos;  // 0x10
    u8 _1C[0x10];
};
static_assert(sizeof(HudMark) == 0x2C);

struct HudMarks {
    HudMark* begin() const { return mData; }
    HudMark* end() const { return mData + mCount; }

    HudMark* mData;
    u64 mCount;
};

struct SpritePool {
    static constexpr u32 kUnused = 0xFFFFFFFF;

    s32 mCount;     // 0x00
    u32* mSprites;  // 0x08, handles
    s32 mNumIds;    // 0x10, same as mCount
    u32* mIds;      // 0x18, of the mark that a sprite shows
    s32 mNext;      // 0x20, is taken for the next new mark
};

// the types of marks in the order of the frames of their sprites; the frames for the edge follow in the same order
struct MarkTypes {
    s32 mCount;
    u32* mTypes;
};

// the state of the aim system, see also ui/AimTargets133337C.cpp
struct HudTargets {
    u8 _0000[0x20F0];
    u32 mCurrent[3];  // 0x20F0, handles, the first one that is set counts
};

// at 0x7F5D0 of the game's state
struct HudView {
    u8 _000[0xA0];
    Matrix34 mEye;          // 0x0A0
    Matrix34 mEyeOffset;    // 0x0D0, moves the eye for some marks
    AudioVec3 mVisibleMin;  // 0x100
    AudioVec3 mVisibleMax;  // 0x10C
    u8 _118[0x1A0 - 0x118];
    HudTargets* mTargets;  // 0x1A0
};
OFFSET_ASSERT(HudView, mTargets, 0x1A0);

struct HudMarksProps {
    u8 _00[0xE8];
    f32 mFarScale;   // 0xE8
    f32 mNearScale;  // 0xEC, for what is as near as the plane or nearer
};
struct HudMarksComponent {
    u8 _000[0x20];
    EntityInfo* mEntity;  // 0x020
    u8 _028[8];
    HudMarksProps* mProps;  // 0x030
    u8 _038[0x1D0 - 0x38];
    u32 mHiddenWhenTargeted;  // 0x1D0, types of marks
};

struct HudSprite {
    static constexpr u32 kClass = kTypeSpriteComponent;  // CSpriteComponent
    static constexpr s32 kNoFrame = -1;

    MatrixOwner* GetPlace() const { return (MatrixOwner*)mEntity; }
    bool IsShown() const { return (((const EntityBase*)mEntity)->mFlags & 0xF8) == 0xD8; }
    void Send(u32 message) const {
        PostMessage(mEntity->self->calls, mEntity->id, mEntity->self->id, message, ConnectionArgs());
    }

    u8 _00[0x20];
    EntityInfo* mEntity;  // 0x20
    u8 _28[0x90 - 0x28];
    s32 mFrame;  // 0x90
};

enum HudMarkFlags : u32 {
    kScaleByDistance = 1,
    kUseEyeOffset = 2,
    kKeepInView = 4,
};

struct HudPos {
    HudPos(const HudPos&);
    HudPos() = default;

    AudioVec3 mPos;
    bool mIsValid;  // 0x0C
};

Matrix34 PlaceInHudSpace(EntityWorld* world, const Matrix34* at, bool usesEyeOffset)
    __asm__("_Z10Init1B8368P9Obj1B8368Phj");  // 0x71001B8368
// where the line crosses the plane z = 0
HudPos CrossHudPlane(const AudioVec3* from, const AudioVec3* to)
    __asm__("_Z12RayGroundHitPK11Vec3_1B8168S1_");  // 0x71001B8168
void SetFrame(HudSprite* sprite, u32 sender, s32 frame) __asm__("Fn_71008F3CF4");  // 0x71008F3CF4

struct GameTables {
    u8 _00[0x7F5D0];
    const HudView* mHudView;  // 0x7F5D0
};
struct SharedTables {
    u8 _00[0x8];
    GameTables* mTables;  // 0x08
};

[[gnu::always_inline]] static inline const HudView* GetHudView(EntityWorld* world) {
    return ((SharedTables*)world->mShared)->mTables->mHudView;
}

[[gnu::always_inline]] static inline HudSprite* FindSprite(EntityWorld* world, u32 handle) {
    return (HudSprite*)FindTypedEntityEven(world, handle, HudSprite::kClass);
}

[[gnu::always_inline]] static inline u32 GetCurrentTarget(const HudTargets* targets) {
    u32 target = targets->mCurrent[0];
    if (target == kNullHandle)
        target = targets->mCurrent[1];
    if (target == kNullHandle)
        target = targets->mCurrent[2];
    return target;
}

[[gnu::always_inline]] static inline bool HasMark(const HudMarks* marks, u32 id) {
    for (const HudMark& mark : *marks)
        if (mark.mId == id)
            return true;
    return false;
}

[[gnu::always_inline]] static inline void ReleaseSprites(SpritePool* pool, const HudMarks* marks, EntityWorld* world) {
    for (s64 i = 0; i < pool->mCount; i++) {
        u32 id = pool->mIds[i];
        if (id == SpritePool::kUnused || HasMark(marks, id))
            continue;
        if (HudSprite* sprite = FindSprite(world, pool->mSprites[i]))
            sprite->Send(gDeactivate);
        pool->mIds[i] = SpritePool::kUnused;
    }
}

// the sprite that shows the mark, or the next one of the pool, which can still show another one
[[gnu::always_inline]] static inline HudSprite* GetSprite(SpritePool* pool, u32 id, EntityWorld* world, bool* isNew) {
    *isNew = false;
    for (s32 i = 0; i < pool->mNumIds; i++) {
        if (pool->mIds[i] == id) {
            if (HudSprite* sprite = FindSprite(world, pool->mSprites[i]))
                return sprite;
            break;
        }
    }
    s32 i = pool->mNext;
    if (i >= pool->mCount)
        return nullptr;
    pool->mIds[i] = id;
    pool->mNext = (i + 1) % pool->mCount;
    *isNew = true;
    return FindSprite(world, pool->mSprites[i]);
}

[[gnu::always_inline]] static inline s32 GetFrame(const MarkTypes* types, u32 type) {
    for (s32 i = 0; i < types->mCount; i++)
        if (types->mTypes[i] == type)
            return i;
    return HudSprite::kNoFrame;
}

[[gnu::always_inline]] static inline AudioVec3 GetTranslation(const Matrix34& m) {
    return {m.m[0][3], m.m[1][3], m.m[2][3]};
}

[[gnu::always_inline]] static inline AudioVec3 GetEye(const HudView* view, bool usesOffset) {
    const Matrix34& eye = view->mEye;
    float32x4_t offset = vdupq_n_f32(0.0f);
    if (usesOffset)
        offset = float32x4_t{view->mEyeOffset.m[0][3], view->mEyeOffset.m[1][3], view->mEyeOffset.m[2][3], 0.0f};
    float32x4_t x = {eye.m[0][0], eye.m[1][0], eye.m[2][0], 0.0f};
    float32x4_t y = {eye.m[0][1], eye.m[1][1], eye.m[2][1], 0.0f};
    float32x4_t z = {eye.m[0][2], eye.m[1][2], eye.m[2][2], 0.0f};
    float32x4_t pos = {eye.m[0][3], eye.m[1][3], eye.m[2][3], 0.0f};
    float32x4_t r = pos + (x * offset[0] + y * offset[1] + z * offset[2]);
    return {r[0], r[1], r[2]};
}

// the visible part of the plane without a border
struct VisibleArea {
    explicit VisibleArea(const HudView* view)
        : mMinX(view->mVisibleMin.x + 0.5f), mMinY(view->mVisibleMin.y + 0.5f), mMaxX(view->mVisibleMax.x - 0.5f),
          mMaxY(view->mVisibleMax.y - 0.5f), mMinZ(view->mVisibleMin.z), mMaxZ(view->mVisibleMax.z + 0.0f) {}

    bool Contains(const AudioVec3& pos) const {
        return pos.x >= mMinX && pos.x <= mMaxX && pos.y >= mMinY && pos.y <= mMaxY && pos.z >= mMinZ && pos.z <= mMaxZ;
    }
    // onto the edge, in the direction from the middle
    [[gnu::always_inline]] void MoveToEdge(AudioVec3* pos) const {
        f32 width = mMaxX - mMinX;
        f32 height = mMaxY - mMinY;
        AudioVec3 dir = NormalizedInline(*pos);
        f32 angle = acosf(vec::Clamp(dir.x, -1.0f, 1.0f));
        f32 length;
        if (__builtin_fabsf(dir.x) >= kSmallCosine && __builtin_fabsf(dir.y / dir.x) < height / width)
            length = width * 0.5f / FastCos(angle);  // at the left or right
        else
            length = height * 0.5f / FastSin(angle);  // at the top or bottom
        length = __builtin_fabsf(length);
        pos->x = dir.x * length;
        pos->y = dir.y * length;
    }

    f32 mMinX, mMinY, mMaxX, mMaxY, mMinZ, mMaxZ;
};

[[gnu::always_inline]] static inline bool IsAlmost(const f32* values, f32 x, f32 y, f32 z) {
    return __builtin_fabsf(x - values[0]) < __FLT_EPSILON__ && __builtin_fabsf(y - values[1]) < __FLT_EPSILON__ &&
           __builtin_fabsf(z - values[2]) < __FLT_EPSILON__;
}

[[gnu::always_inline]] static inline void MoveTo(MatrixOwner* entity, const AudioVec3& pos) {
    MatrixState* state = entity->mState;
    if (IsAlmost(state->mTranslation, pos.x, pos.y, pos.z))
        return;
    state->mMatrix.m[0][3] = pos.x;
    state->mMatrix.m[1][3] = pos.y;
    state->mMatrix.m[2][3] = pos.z;
    state = entity->mState;
    state->mTranslation[0] = pos.x;
    state->mTranslation[1] = pos.y;
    state->mTranslation[2] = pos.z;
    entity->NotifyListeners();
}

[[gnu::always_inline]] static inline void SetScale(MatrixOwner* entity, f32 scale) {
    MatrixState* state = entity->mState;
    if (IsAlmost(state->mScale, scale, scale, 1.0f))
        return;
    state->mScale[0] = scale;
    state->mScale[1] = scale;
    state->mScale[2] = 1.0f;
    entity->NotifyListeners();
}

// by the distance from the eye, compared with that of the plane
[[gnu::always_inline]] static inline f32 GetScale(const HudMarksProps* props, const AudioVec3& pos,
                                                  const AudioVec3& eye) {
    f32 dx = pos.x - eye.x, dy = pos.y - eye.y, dz = pos.z - eye.z;
    f32 nearness = __builtin_fminf(eye.z * eye.z * FastRecip(dz * dz + (dx * dx + dy * dy)), 1.0f);
    return nearness * (props->mNearScale - props->mFarScale) + props->mFarScale;
}

// puts the sprite where the mark is seen; false when that is behind the eye. For the edge *frame becomes the other one.
[[gnu::always_inline]] static inline bool PlaceSprite(const HudMarksComponent* self, HudSprite* sprite,
                                                      const HudMark* mark, const VisibleArea& area, s32 numFrames,
                                                      u32 flags, EntityWorld* world, s32* frame) {
    MatrixOwner* entity = sprite->GetPlace();
    const Matrix34& start = entity->mStart;
    f32 depth = start.m[2][3];
    Matrix34 at = {{{1.0f, 0.0f, 0.0f, start.m[0][3] + mark->mPos.x},
                    {0.0f, 1.0f, 0.0f, start.m[1][3] + mark->mPos.y},
                    {0.0f, 0.0f, 1.0f, depth + mark->mPos.z}}};
    Matrix34 placed = PlaceInHudSpace(world, &at, (flags & kUseEyeOffset) != 0);
    AudioVec3 pos = GetTranslation(placed);
    const HudView* view = GetHudView(world);
    AudioVec3 eye = GetEye(view, (flags & kUseEyeOffset) != 0);
    HudPos seen = CrossHudPlane(&eye, &pos);
    if (!seen.mIsValid)
        return false;
    if ((flags & kKeepInView) && !area.Contains(seen.mPos)) {
        area.MoveToEdge(&seen.mPos);
        *frame += numFrames;
    }
    seen.mPos.z = depth;
    MoveTo(entity, seen.mPos);
    if (flags & kScaleByDistance)
        SetScale(sprite->GetPlace(), GetScale(self->mProps, pos, GetTranslation(view->mEye)));
    return true;
}

// whether a mark is shown that was not shown before
bool ShowMarks(HudMarksComponent* self, EntityWorld* world, HudMarks* marks, SpritePool* pool, MarkTypes* types,
               u32 flags) __asm__("fn_71013581A0");  // 0x71013581A0

// 0x71013581A0
bool ShowMarks(HudMarksComponent* self, EntityWorld* world, HudMarks* marks, SpritePool* pool, MarkTypes* types,
               u32 flags) {
    const HudView* view = GetHudView(world);
    u32 target = GetCurrentTarget(view->mTargets);
    const VisibleArea area(view);
    ReleaseSprites(pool, marks, world);

    bool hasNew = false;
    for (const HudMark& mark : *marks) {
        bool isNew;
        HudSprite* sprite = GetSprite(pool, mark.mId, world, &isNew);
        if (!sprite)
            continue;
        s32 frame = HudSprite::kNoFrame;
        if (!((self->mHiddenWhenTargeted & mark.mType) && mark.mTarget == target))
            frame = GetFrame(types, mark.mType);
        if (frame != HudSprite::kNoFrame &&
            PlaceSprite(self, sprite, &mark, area, types->mCount, flags, world, &frame)) {
            if (sprite->mFrame != frame || !sprite->IsShown()) {
                SetFrame(sprite, self->mEntity ? self->mEntity->id : kNoComponent, frame);
                sprite->Send(gActivate);
                hasNew = hasNew || isNew;
            }
        } else if (sprite->IsShown() && sprite->mFrame != HudSprite::kNoFrame) {
            sprite->Send(gDeactivate);
        }
    }
    return hasNew;
}
