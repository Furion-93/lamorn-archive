// build-flags: -fno-jump-tables
// Places all entities that a component is linked to, starting from a given transform: each is turned and moved as the
// component's properties say, and switched on before that when they ask for it. This is how one component moves a group
// of others, for example the parts of something that opens (the example is a guess, the game has no name for it).
// Names are guesses.
// Status M: MP4_EQUIV_STRICT_BYTES=1 equiv --real --no-step-in --native 0x7100F786C8,0x71000895C0 over
// tools/synth/PlaceLinked6E8970.py: 0 different at 88 % / 87 %, only notes on stack words behind the link iterator's
// arguments. With an earlier form of the source all 22 executed mutants (of 24) were caught.
// Jump tables are off so the compiled code has no data without an original address.
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "game/MatrixOwner.h"
#include "math/Transform.h"
#include "ui/LinkIterator.h"
#include "unk/ParamSet.h"
#include "util/RefCounted.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);
void* CopyBytes(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");  // 0x710138EDC0, memcpy

static constexpr u32 kLinkPlaced = 0xF0B8A4E8;
static constexpr u32 kEventActivate = 0x41435456;  // 'ACTV'
static constexpr u32 kAttachmentClass = 0xA60A6693;
static constexpr u32 kPlacedPartClass = 0xC3718879;
extern const f32 kDegreesToRadians __asm__("g_71013BEF24");  // 0x71013BEF24
extern const AudioVec3 kZeroVec __asm__("g_71013BFA7C");     // 0x71013BFA7C

struct EulerAngles {
    f32 mX, mZ, mY;
    s32 mOrder;
};

Matrix34 Multiply(const Matrix34& a, const Matrix34& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");  // 0x71005712F8
AudioVec3 RotateBack(const Matrix34* m, const AudioVec3* v)
    __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");  // 0x7100598838
AudioVec3 RotateVector(const Matrix34* m, const AudioVec3* v) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
Matrix34 MakeMatrix(const EulerAngles* angles, const AudioVec3* pos) __asm__("Fn_710052F448");  // 0x710052F448

struct Attachment;
struct World;
struct Mtx;
struct OptF32 {
    f32 value;
    bool has;
};
void SetAttachTransform(Attachment* self, World* world, const Mtx* src, u32 mode,
                        u32 addOffset, OptF32 param)
    // 0x7100216650
    __asm__("_Z24SetAttachTransform216650P16Attachment216650P11World216650PK9Mtx216650jj13OptF32_216650");

struct PlacedEntity;
PlacedEntity* FindEntity(u32 handle, EntityWorld* world) __asm__("fn_71000895C0");  // 0x71000895C0
void* FindBody(EntityWorld* world, PlacedEntity* entity, s32 index) __asm__("Fn_71000F4770");
void PlaceBody(void* body, const Matrix34* matrix, u32 mode) __asm__("Fn_7100092874");
EntityBase* FindEntity65B068(const ParamSet& params, EntityWorld* world);  // 0x710065B068
EntityBase* FindEntity4EA1F0(const ParamSet& params, EntityWorld* world);  // 0x71004EA1F0
EntityBase* FindEntity4758B0(const ParamSet& params, EntityWorld* world);  // 0x71004758B0
struct Obj6E94C8;
u64 Init6E94C8(Obj6E94C8* self, u64 world);  // 0x71006E94C8
void Update(EntityBase* component, EntityWorld* world) __asm__("Fn_71006E9908");
void SetPartMatrix(EntityBase* part, EntityWorld* world, const Matrix34* matrix, u64 unk) __asm__("Fn_71003B45F4");
struct PlacedNote {
    u32 mKind;
    u64 mUnk08;
};
void SendNote(EntityBase* component, EntityWorld* world, PlacedNote* note) __asm__("Fn_710086BCB4");

struct EventSender566;
struct EventPayload {
    void* mPtr;
    RefCounted* mOwner;
};
void PostSharedEvent(EventSender566* sender, u32 kind, const EventPayload& payload)
    __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE");  // 0x7100566998

struct GroupPlacerProps {
    // how far an entity is moved from the given place
    enum : u8 {
        kMoveTurned = 0,     // by mOffset, in the entity's new directions
        kMoveAsIs = 1,       // by mOffset, in the world's directions
        kMoveKeepsWay = 2,   // by the way that it had to the component's entity at the start
        kMoveWithGiven = 3,  // by mOffset, in the directions of the given transform
    };
    // how it is turned
    enum : s32 {
        kTurnFromOwn = 0,    // by mAngles from its present direction
        kTurnFromStart = 1,  // as it was turned to the component's entity at the start
        kTurnGiven = 4,      // as given, then by mAngles
        kTurnBeforeGiven = 5,  // by mAngles, then as given
    };

    u8 _00[8];
    AudioVec3 mOffset;      // 0x08
    AudioVec3 mAngles;      // 0x14, degrees
    u8 mMoveMode;           // 0x20
    u8 _21[3];
    s32 mTurnMode;          // 0x24
    bool mActivates;        // 0x28
    bool mUpdatesParts;     // 0x29
    bool mRestartsParts;    // 0x2A
    bool mSendsNote;        // 0x2B
};

struct PlacedEntity : MatrixOwner {
    bool IsActive() const { return (*((const u8*)this + 0x1C) & 0xF8) == 0xD8; }
};

struct GroupPlacer {
    void Place(EntityWorld* world, const Matrix34* given) __asm__("fn_71006E8970");  // 0x71006E8970

    [[gnu::always_inline]] void PlaceOne(EntityWorld* world, const Matrix34* given, PlacedEntity* entity);
    [[gnu::always_inline]] void Turn(Matrix34* matrix, const Matrix34* given, const PlacedEntity* entity) const;
    [[gnu::always_inline]] AudioVec3 GetMove(const Matrix34& matrix, const Matrix34* given,
                                             const PlacedEntity* entity) const;

    u8 _00[0x20];
    PlacedEntity* mEntity;  // 0x20
    u8 _28[8];
    GroupPlacerProps* mProps;  // 0x30
    Matrix34 mFromStart;       // 0x38, undoes how the component's entity was turned at the start (a guess)
};

// the rotation matrix of the angles a, b, c around x, y, z (order 0), rows
[[gnu::always_inline]] inline void EulerRows(f32 a, f32 b, f32 c, f32 r[3][3]) {
    f32 ca = cosf(a), sa = sinf(a);
    f32 cb = cosf(b), sb = sinf(b);
    f32 cc = cosf(c), sc = sinf(c);
    f32 sasb = sa * sb, casb = ca * sb;
    r[0][0] = cb * cc;
    r[0][1] = cc * sasb + -(sc * ca);
    r[0][2] = cc * casb + sa * sc;
    r[1][0] = cb * sc;
    r[1][1] = sc * sasb + ca * cc;
    r[1][2] = sc * casb + -(cc * sa);
    r[2][0] = -sb;
    r[2][1] = sa * cb;
    r[2][2] = ca * cb;
}

// the rotation part of m becomes p's rotation times r
[[gnu::always_inline]] inline void SetRotationProduct(Matrix34* m, const Matrix34* p, const f32 r[3][3]) {
    float32x4_t zero = vdupq_n_f32(0.0f);
    float32x4_t r0 = {r[0][0], r[0][1], r[0][2], 0.0f};
    float32x4_t r1 = {r[1][0], r[1][1], r[1][2], 0.0f};
    float32x4_t r2 = {r[2][0], r[2][1], r[2][2], 0.0f};
    float32x4_t p0 = vld1q_f32(p->m[0]), p1 = vld1q_f32(p->m[1]), p2 = vld1q_f32(p->m[2]);
    float32x4_t rows[3];
    const float32x4_t* ps[3] = {&p0, &p1, &p2};
    for (s32 i = 0; i < 3; i++) {
        float32x4_t v = vmulq_laneq_f32(r0, *ps[i], 0);
        v = vfmaq_laneq_f32(v, r1, *ps[i], 1);
        v = vfmaq_laneq_f32(v, r2, *ps[i], 2);
        rows[i] = vaddq_f32(v, zero);
    }
    for (s32 i = 0; i < 3; i++) {
        m->m[i][0] = vgetq_lane_f32(rows[i], 0);
        m->m[i][1] = vgetq_lane_f32(rows[i], 1);
        m->m[i][2] = vgetq_lane_f32(rows[i], 2);
    }
}

[[gnu::always_inline]] inline void CopyRotation(Matrix34* to, const Matrix34& from) {
    for (s32 i = 0; i < 3; i++)
        for (s32 j = 0; j < 3; j++)
            to->m[i][j] = from.m[i][j];
}

[[gnu::always_inline]] inline AudioVec3 RotateInline(const Matrix34& m, const AudioVec3& v) {
    return {m.m[0][2] * v.z + (m.m[0][0] * v.x + v.y * m.m[0][1]),
            m.m[1][2] * v.z + (m.m[1][0] * v.x + v.y * m.m[1][1]),
            m.m[2][2] * v.z + (m.m[2][0] * v.x + v.y * m.m[2][1])};
}

[[gnu::always_inline]] static inline void Activate(PlacedEntity* entity) {
    EventPayload nothing;
    nothing.mPtr = nullptr;
    nothing.mOwner = &gNullResourceDirect;
    nothing.mOwner->AddRef();
    PostSharedEvent((EventSender566*)entity, kEventActivate, nothing);
    nothing.mOwner->Release();
}

inline void GroupPlacer::Turn(Matrix34* matrix, const Matrix34* given, const PlacedEntity* entity) const {
    f32 x = mProps->mAngles.x * kDegreesToRadians;
    f32 y = mProps->mAngles.y * kDegreesToRadians;
    f32 z = mProps->mAngles.z * kDegreesToRadians;
    EulerAngles angles = {x, z, y, 0};
    s32 mode = mProps->mTurnMode;
    if (mode == GroupPlacerProps::kTurnFromOwn) {
        f32 rotation[3][3];
        EulerRows(x, y, z, rotation);
        SetRotationProduct(matrix, &entity->mState->mMatrix, rotation);
    } else if (mode == GroupPlacerProps::kTurnFromStart) {
        Matrix34 change = Multiply(*given, mFromStart);
        CopyRotation(matrix, Multiply(change, entity->mStart));
    } else if (mode == GroupPlacerProps::kTurnGiven) {
        f32 rotation[3][3];
        EulerRows(x, y, z, rotation);
        SetRotationProduct(matrix, matrix, rotation);
    } else if (mode == GroupPlacerProps::kTurnBeforeGiven) {
        Matrix34 rotation = MakeMatrix(&angles, &kZeroVec);
        CopyRotation(matrix, Multiply(rotation, *matrix));
    }
}

inline AudioVec3 GroupPlacer::GetMove(const Matrix34& matrix, const Matrix34* given,
                                      const PlacedEntity* entity) const {
    const GroupPlacerProps* props = mProps;
    u8 mode = props->mMoveMode;
    if (mode == GroupPlacerProps::kMoveTurned)
        return RotateInline(matrix, props->mOffset);
    if (mode == GroupPlacerProps::kMoveAsIs)
        return props->mOffset;
    if (mode == GroupPlacerProps::kMoveKeepsWay) {
        const Matrix34& to = entity->mStart;
        const Matrix34& from = mEntity->mStart;
        AudioVec3 way = {to.m[0][3] - from.m[0][3], to.m[1][3] - from.m[1][3], to.m[2][3] - from.m[2][3]};
        return RotateInline(matrix, RotateBack(&mFromStart, &way));
    }
    if (mode == GroupPlacerProps::kMoveWithGiven)
        return RotateVector(given, &props->mOffset);
    return {0.0f, 0.0f, 0.0f};
}

inline void GroupPlacer::PlaceOne(EntityWorld* world, const Matrix34* given, PlacedEntity* entity) {
    if (mProps->mActivates && !entity->IsActive())
        Activate(entity);

    Matrix34 matrix;
    CopyBytes(&matrix, given, sizeof(matrix));
    Turn(&matrix, given, entity);
    AudioVec3 move = GetMove(matrix, given, entity);
    matrix.m[0][3] = move.x + matrix.m[0][3];
    matrix.m[1][3] = move.y + matrix.m[1][3];
    matrix.m[2][3] = move.z + matrix.m[2][3];

    // an attachment or a part places the entity itself
    const ParamSet* params = (const ParamSet*)entity;
    u32 handle = params->GetCounted(kAttachmentClass);
    EntityBase* attachment;
    if (handle != 0xFFFFFFFF &&
        (attachment = FindTypedEntityOnceIn(world->mEntries, handle, kAttachmentClass))) {
        SetAttachTransform((Attachment*)attachment, (World*)world, (const Mtx*)&matrix,
                           !mProps->mRestartsParts, 0, {});
    } else if (params->GetCounted(kPlacedPartClass) != 0xFFFFFFFF) {
        if (EntityBase* part = FindEntity65B068(*params, world)) {
            if (EntityBase* other = FindEntity4EA1F0(*params, world)) {
                if (mProps->mRestartsParts)
                    Init6E94C8((Obj6E94C8*)other, (u64)world);
                if (mProps->mUpdatesParts)
                    Update(other, world);
            }
            SetPartMatrix(part, world, &matrix, 0);
        }
    } else {
        if (void* body = FindBody(world, entity, -1))
            PlaceBody(body, &matrix, 0);
        entity->ChangeMatrix(&matrix);
    }
    if (mProps->mSendsNote) {
        if (EntityBase* receiver = FindEntity4758B0(*params, world)) {
            PlacedNote note;
            note.mKind = 2;
            note.mUnk08 = 0;
            SendNote(receiver, world, &note);
        }
    }
}

// 0x71006E8970
void GroupPlacer::Place(EntityWorld* world, const Matrix34* given) {  // hot
    PlainLinkQuery query((CEntityComponent*)this, (StateContext*)world, kLinkPlaced);
    for (PlainLinkCursor it(&query); !it.IsAtEnd(); it.Next()) {
        if (PlacedEntity* entity = FindEntity(it.mTargets.mHandle, world))
            PlaceOne(world, given, entity);
    }
}
