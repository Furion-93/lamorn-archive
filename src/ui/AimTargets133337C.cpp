// The aim marker component: by its mode it follows one of the aim system's targets (the locked one, the hovered
// one, the stick-driven point on the view plane, the list of marked points) by casting a ground ray from the
// view through the point (Init1B8368 places it, the view offset only with settings flag +0x15). The marker body
// moves there (smoothly along a quarter sine over the settings' time unless told to jump), its listeners run, the
// marked-point entities are shown, moved or hidden, and changes of the aim state, the lock and the hover flag
// fire the component's connections. Names are guesses.
#include <arm_neon.h>

#include "camera/View.h"
#include "game/ComponentState.h"
#include "game/EntityWorld.h"
#include "game/GameSession.h"
#include "game/MovableEntity.h"
#include "math/MatrixMath.h"
#include "math/MatrixRows.h"
#include "math/MinMax.h"
#include "math/Near.h"
#include "math/Numbers.h"
#include "math/Types.h"
#include "math/VectorMath.h"
#include "ui/Component.h"
#include "util/FastMath.h"
#include "util/FastTrig.h"
#include "util/Heap.h"
#include "util/KeyedSharedPtr.h"
#include "util/StaticGuard.h"

static constexpr u32 kNoPart = 0xFFFFFFFF;

extern const u32 gEventExtra __asm__("g_71013CFA08");
extern u32 gShowKind __asm__("g_7101AA0350");
extern u32 gHideKind __asm__("g_7101AA0354");
extern u32 gLockOn __asm__("g_7101AA1FD0");
extern u32 gLockOff __asm__("g_7101AA1FD4");
extern u32 gHoverOn __asm__("g_7101AA1FD8");
extern u32 gHoverOff __asm__("g_7101AA1FDC");
extern u32 gStateIds[9] __asm__("g_7101AA1FAC");

using OptPoint = PlayerState::OptionalPoint;
struct HitResult {
    Vec3 mPos;
    bool mValid;  // 0x0C
    HitResult(const HitResult&);
    HitResult() = default;
};

struct PointList : PlayerState::PointList {
    PointList() : PlayerState::PointList{0, 0, nullptr} {}
    ~PointList() { HeapFree(mData); }
};
void ReservePoints(PointList* list, s64 n) __asm__("Fn_71008FBEA4");

class EventHandler;
struct EntityEvent {
    EntityEvent(u32 source, u32 owner, u32 kind, const TKeyedPtr<void>& payload)
        : mSourceId(source), mOwnerId(owner), mTargetId(source), mHandled(0), mValue(kind),
          mExtra(gEventExtra), mPayload(payload) {}

    u32 mSourceId;   // 0x00
    u32 mOwnerId;    // 0x04
    u32 mTargetId;   // 0x08
    u8 _0C[0x30];
    u8 mHandled;     // 0x3C
    u8 _3D[3];
    u32 mValue;      // 0x40
    u32 mExtra;      // 0x44
    TKeyedPtr<void> mPayload;  // 0x48
};
struct EventHandlerSlot {
    u8 _0000[0x3FF0];
    EventHandler* mObject;                               // 0x3FF0
    void (EventHandler::*mHandler)(const EntityEvent&);  // 0x3FF8
};

struct BodyEntity {
    u8 _000[0x18];
    u32 mHandle;                   // 0x018
    u8 mFlags;                     // 0x01C
    u8 _01D[3];
    BodyEntity* mOwner;            // 0x020
    u8 _028[0x38 - 0x28];
    EntityPlace* mPlace;           // 0x038
    u8 _040[0x90 - 0x40];
    EventHandlerSlot* mHandler;    // 0x090
    u8 _098[0x138 - 0x98];
    Matrix34 mWorld;               // 0x138
    u8 _168[0x178 - 0x168];
    MoveListenerNode* mListeners;  // 0x178
};

struct Marker {
    u8 _00[0x20];
    BodyEntity* mBody;  // 0x20
};

struct AimMarkerProps {
    enum Mode : s32 {
        kFollowAim = 0,     // where the player aims, else where the entity stands
        kFollowPick = 1,    // the picked target
        kFollowLock = 2,    // the locked target with its marked points, else the hovered one
        kFollowStick = 3,   // where the stick points; two marks to its sides
        kFollowTarget = 4,  // like kFollowLock without points, with states of its own
    };

    u8 _00[8];
    s32 mMode;        // 0x08
    f32 mTime;        // 0x0C
    f32 mEdge;        // 0x10
    bool mSmooth;     // 0x14
    bool mViewOffset; // 0x15
};

struct AimMarkerCallback {
    virtual void V00();
    virtual void V08();
    virtual void Call(void* arg, s32 mode);  // +0x10
};

struct AimMarker : CEntityComponent {
    u8 _28[0x30 - 0x28];
    AimMarkerProps* mSettings;     // 0x30
    u8 _38[0x40 - 0x38];
    u8 mCallbackArg[8];            // 0x40
    AimMarkerCallback* mCallback;  // 0x48
    u8 _50[0x88 - 0x50];
    s32 mMarkerCount;              // 0x88
    u32* mMarkers;                 // 0x90
    s32 mPointCount;               // 0x98
    OptPoint* mPoints;             // 0xA0
    s32 mState;                    // 0xA8
    bool mHover;                   // 0xAC
    bool mLock;                    // 0xAD
    u32 mTargetId;                 // 0xB0
    u32 mTargetPart;               // 0xB4
    f32 mMoveTime;                 // 0xB8
    Vec3 mMoveStart;               // 0xBC
    f32 mStep;                     // 0xC8
};

Matrix34 PlaceInView(EntityWorld* ctx, const Matrix34* m, u32 flag) __asm__("_Z10Init1B8368P9Obj1B8368Phj");
HitResult RayGroundHit(const Vec3* from, const Vec3* to)
    __asm__("_Z12RayGroundHitPK11Vec3_1B8168S1_");

static inline const float32x4_t* RowsOf(const Matrix34& m) {
    return (const float32x4_t*)m.m;
}

// rows times point, through a NEON transpose (Mtx34MulPoint)
static inline Vec3 MulPoint(const float32x4_t* rows, float32x4_t v) {
    float32x4_t r = MovePoint(ColumnsOf(rows[0], rows[1], rows[2]), v);
    return {vgetq_lane_f32(r, 0), vgetq_lane_f32(r, 1), vgetq_lane_f32(r, 2)};
}

// the ground under a point as seen from the view
static inline HitResult Probe(EntityWorld* ctx, const AimMarkerProps* set, f32 x, f32 y, f32 z) {
    bool offset = set->mViewOffset;
    Matrix34 at = {{{1.0f, 0.0f, 0.0f, x}, {0.0f, 1.0f, 0.0f, y}, {0.0f, 0.0f, 1.0f, z}}};
    Matrix34 m = PlaceInView(ctx, &at, offset);
    Vec3 to = {m.m[0][3], m.m[1][3], m.m[2][3]};
    const GameSession* game = GetState(ctx)->mSession;
    float32x4_t d = vdupq_n_f32(0.0f);
    if (offset)
        d = float32x4_t{game->mHudEyeOffset.m[0][3], game->mHudEyeOffset.m[1][3], game->mHudEyeOffset.m[2][3], 0.0f};
    Vec3 targetId = MulPoint(RowsOf(game->mHudEye), d);
    return RayGroundHit(&targetId, &to);
}

static inline void Send(BodyEntity* o, u32 kind) {
    TKeyedPtr<void> empty;
    EntityEvent e(o->mHandle, o->mOwner->mHandle, kind, empty);
    EventHandlerSlot* hs = o->mOwner->mHandler;
    (hs->mObject->*hs->mHandler)(e);
}

static inline void Notify(BodyEntity* o) {
    for (MoveListenerNode* n = o->mListeners; n;) {
        MoveListenerNode* next = n->mNext;
        (n->mObj->*n->mFn)((MovableEntity*)o);
        n = next;
    }
}

// moves the body (its matrix translation and position) unless it is already there
static inline void MoveTo(BodyEntity* o, const Vec3& p) {
    EntityPlace* t = o->mPlace;
    if (IsNear(p, t->mPosition, kFloatEpsilon))
        return;
    t->mToWorld.m[0][3] = p.x;
    t->mToWorld.m[1][3] = p.y;
    t->mToWorld.m[2][3] = p.z;
    o->mPlace->mPosition = p;
    Notify(o);
}

static inline void SendState(AimMarker* self, StateContext* ctx, u32 state) {
    SenderInfo sender;
    sender.sender = self->mId;
    sender.valid = true;
    memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));
    ConnectionArgs args(ConnectionArgs::Direct{});
    ComponentDef* def = self->mDef;
    for (Connection *c = def->connections, *end = c + def->numConnections; c != end; ++c)
        if (c->state == state)
            FireConnection(self, ctx, c, &args, &sender);
}

extern u32 gStateIdTable[9] __asm__("g_7101AA1FE4");
extern u64 gStateIdGuard __asm__("g_7101AA2008");

static inline const u32* GetStateIds() {
    if (!IsInitialized(&gStateIdGuard)) {
        if (__cxa_guard_acquire(&gStateIdGuard)) {
            for (s32 i = 0; i < 9; i++)
                gStateIdTable[i] = gStateIds[i];
            __cxa_guard_release(&gStateIdGuard);
        }
    }
    return gStateIdTable;
}

void UpdateAimMarker(AimMarker* self, EntityWorld* ctx, bool jump, f32 dt)
    __asm__("_Z16UpdateAim133337CP16AimMarker133337CP10Ctx133337Cbf");  // 0x710133337C

// M: equiv.py --real --no-step-in on tools/synth/AimTargets133337C.py (MP4_EQUIV_VOIDRET=0: both callers tail-call
// it; MP4_EQUIV_POINTEE_AT=0x7100C00A68=12,0x71001B8168=12): no difference at 93 % / 93 %, weak notes only on the
// old contents of a hit result slot; 19 of 24 mutants caught. Registers, scheduling and block order differ.
// 0x710133337C
__attribute__((no_builtin("memcpy"))) void UpdateAimMarker(AimMarker* self, EntityWorld* ctx, bool jump,
                                                             f32 dt) {
    const PlayerState* aim = GetState(ctx)->mSession->mPlayer;
    if (!aim)
        return;
    AimMarkerProps* set = self->mSettings;
    s32 state = 0;
    bool lock = false;
    u32 targetId = kNullHandle;
    u32 targetPart = kNoPart;
    Vec3 target;
    bool move = false;   // a target was found: move the body
    switch (set->mMode) {
    case AimMarkerProps::kFollowAim: {
        bool locked;
        if (aim->mPicked != kNullHandle) {
            targetId = aim->mPicked;
            locked = aim->mIsLocked;
            state = 3;
            targetPart = aim->mTargetPart;
        } else if (aim->mTarget != kNullHandle) {
            targetId = aim->mTarget;
            locked = aim->mIsLocked;
            state = 2;
            targetPart = aim->mTargetPart;
        } else {
            locked = false;
            targetId = kNullHandle;
            targetPart = kNoPart;
            state = aim->mHovered != kNullHandle ? 2 : 1;
        }
        lock = locked;
        if (aim->mAimAt.mValid) {
            HitResult h = Probe(ctx, set, aim->mAimAt.mPos.x, aim->mAimAt.mPos.y, aim->mAimAt.mPos.z);
            if (h.mValid) {
                target = h.mPos;
                move = true;
                break;
            }
        }
        BodyEntity* b = (BodyEntity*)self->mEntity;
        target = PositionOf(b->mWorld);
        move = true;
        break;
    }
    case AimMarkerProps::kFollowPick: {
        if (aim->mPicked == kNullHandle || !aim->mPickedAt.mValid)
            break;
        HitResult h = Probe(ctx, set, aim->mPickedAt.mPos.x, aim->mPickedAt.mPos.y, aim->mPickedAt.mPos.z);
        if (!h.mValid)
            break;
        target = h.mPos;
        lock = false;
        state = 1;
        targetId = aim->mPicked;
        targetPart = aim->mPickedPart;
        move = true;
        break;
    }
    case AimMarkerProps::kFollowLock: {
        PointList points;
        bool ok = false;
        f32 x = 0.0f, y = 0.0f, z = 0.0f;
        if (aim->mTarget != kNullHandle) {
            targetId = aim->mTarget;
            bool has = aim->mTargetAt.mValid;
            if (has) {
                x = aim->mTargetAt.mPos.x;
                y = aim->mTargetAt.mPos.y;
                z = aim->mTargetAt.mPos.z;
            }
            targetPart = aim->mTargetPart;
            if (&points != &aim->mPoints) {
                if (aim->mPoints.mCount != 0) {
                    ReservePoints(&points, aim->mPoints.mCount);
                    OptPoint* dst = points.mData;
                    OptPoint* src = aim->mPoints.mData;
                    for (s32 i = aim->mPoints.mCount; i != 0; i--, dst++, src++) {
                        dst->mValid = src->mValid;
                        if (src->mValid)
                            dst->mPos = src->mPos;
                    }
                    points.mCount = aim->mPoints.mCount;
                } else {
                    points.mCount = 0;
                    points.mCapacity = 0;
                    points.mData = nullptr;
                }
            }
            lock = aim->mIsLocked;
            if (has) {
                state = aim->mIsMulti ? 4 : 3;
                ok = true;
            }
        } else if (aim->mHovered != kNullHandle) {
            targetId = aim->mHovered;
            targetPart = aim->mHoveredPart;
            lock = false;
            if (aim->mHoveredAt.mValid) {
                x = aim->mHoveredAt.mPos.x;
                y = aim->mHoveredAt.mPos.y;
                z = aim->mHoveredAt.mPos.z;
                state = 2;
                ok = true;
            }
        }
        if (ok) {
            HitResult h = Probe(ctx, set, x, y, z);
            if (h.mValid) {
                target = h.mPos;
                move = true;
            }
        }
        if (move && points.mCount != 0) {
            for (s32 i = 0; i < self->mPointCount; i++) {
                if (i < points.mCount && points.mData[i].mValid) {
                    HitResult p = Probe(ctx, self->mSettings, points.mData[i].mPos.x, points.mData[i].mPos.y,
                                               points.mData[i].mPos.z);
                    OptPoint* t = &self->mPoints[i];
                    if (p.mValid) {
                        t->mPos = p.mPos;
                        if (!t->mValid)
                            t->mValid = true;
                    } else {
                        t->mValid = false;
                    }
                } else {
                    self->mPoints[i].mValid = false;
                }
            }
        } else {
            for (s32 i = 0; i < self->mPointCount; i++)
                self->mPoints[i].mValid = false;
        }
        if (!move)
            state = 0;
        break;
    }
    case AimMarkerProps::kFollowStick: {
        if (self->mPointCount != 2) {
            if (self->mCallback)
                self->mCallback->Call(self->mCallbackArg, 0);
            break;
        }
        if (!aim->mStickOn)
            break;
        f32 sx = aim->mStickX;
        f32 sy = aim->mStickY;
        s32 cx = sx >= 1.0f ? 5 : 4;
        cx = sx > -1.0f ? cx : 3;
        s32 cy = sy >= 1.0f ? 3 : 0;
        cy = sy > -1.0f ? cy : -3;
        s32 dir = cy + cx;
        state = dir != 4 ? 5 : 1;
        f32 edge = set->mEdge;
        f32 aspect = MainViewOf(ctx)->mCamera->mAspect;
        f32 lim = 1.0f - (1.0f - edge) / aspect;
        f32 x = Max(-lim, sx);
        x = Min(x, lim);
        f32 y = Max(-edge, sy);
        y = Min(y, edge);
        const GameSession* game = GetState(ctx)->mSession;
        if (set->mViewOffset) {
            float32x4_t prod[3];
            for (s32 r = 0; r < 3; r++)
                prod[r] = MultiplyRow(RowsOf(game->mHudEye)[r], RowsOf(game->mHudEyeOffset));
            Vec3 q = MulPoint(RowsOf(game->mHudPlane), float32x4_t{-x, y, -0.0f, 0.0f});
            Vec3 eye = {game->mHudEye.m[0][3], game->mHudEye.m[1][3], game->mHudEye.m[2][3]};
            float32x4_t at = {eye.x + q.x, eye.y + q.y, eye.z + q.z, 0.0f};
            Vec3 to = MulPoint(prod, at);
            HitResult h = RayGroundHit(&eye, &to);
            if (!h.mValid) {
                self->mPoints[0].mValid = false;
                self->mPoints[1].mValid = false;
                state = 0;
                break;
            }
            target = h.mPos;
        } else {
            Vec3 q = MulPoint(RowsOf(game->mHudPlane), float32x4_t{x, y, 0.0f, 0.0f});
            target = {q.x, q.y, ((BodyEntity*)self->mEntity)->mWorld.m[2][3]};
        }
        f32 len = FastSqrt(aim->mStickY * aim->mStickY + aim->mStickX * aim->mStickX);
        OptPoint* p = self->mPoints;
        p[0].mPos = target;
        if (!p[0].mValid)
            p[0].mValid = true;
        p = self->mPoints;
        p[1].mPos = target;
        if (!p[1].mValid)
            p[1].mValid = true;
        lock = false;
        targetId = kNullHandle;
        targetPart = kNoPart;
        f32 d = len * self->mStep;
        switch (dir) {
        case 0:
            self->mPoints[0].mPos.y = self->mPoints[0].mPos.y - d;
            self->mPoints[1].mPos.x = d + self->mPoints[1].mPos.x;
            break;
        case 1:
        case 7:
            self->mPoints[0].mPos.x = self->mPoints[0].mPos.x - d;
            self->mPoints[1].mPos.x = d + self->mPoints[1].mPos.x;
            break;
        case 2:
            self->mPoints[0].mPos.x = self->mPoints[0].mPos.x - d;
            self->mPoints[1].mPos.y = self->mPoints[1].mPos.y - d;
            break;
        case 3:
        case 5:
            self->mPoints[0].mPos.y = d + self->mPoints[0].mPos.y;
            self->mPoints[1].mPos.y = self->mPoints[1].mPos.y - d;
            break;
        case 6:
            self->mPoints[0].mPos.y = d + self->mPoints[0].mPos.y;
            self->mPoints[1].mPos.x = d + self->mPoints[1].mPos.x;
            break;
        case 8:
            self->mPoints[0].mPos.x = self->mPoints[0].mPos.x - d;
            self->mPoints[1].mPos.y = d + self->mPoints[1].mPos.y;
            break;
        }
        move = true;
        break;
    }
    case AimMarkerProps::kFollowTarget: {
        u8 held = aim->mIsHeld;
        u32 lockFlags = aim->mTargetFlags;
        u32 hoverFlags = aim->mHoveredFlags;
        bool has = false;
        f32 x = 0.0f, y = 0.0f, z = 0.0f;
        if (!(held != 0 && (lockFlags & 4)) && aim->mTarget != kNullHandle) {
            targetId = aim->mTarget;
            targetPart = aim->mTargetPart;
            if (aim->mTargetAt.mValid) {
                x = aim->mTargetAt.mPos.x;
                y = aim->mTargetAt.mPos.y;
                z = aim->mTargetAt.mPos.z;
                has = true;
            }
            u32 c = (held != 0) | hoverFlags;
            s32 s = (c & 1) ? 8 : 3;
            state = (lockFlags & 0x10) ? 1 : s;
        } else {
            if (aim->mHovered == kNullHandle)
                break;
            targetId = aim->mHovered;
            targetPart = aim->mHoveredPart;
            if (aim->mHoveredAt.mValid) {
                x = aim->mHoveredAt.mPos.x;
                y = aim->mHoveredAt.mPos.y;
                z = aim->mHoveredAt.mPos.z;
                has = true;
            }
            u32 c = (held == 0) | ((lockFlags & 4) >> 2);
            s32 s = (hoverFlags & 1) ? 7 : 2;
            s = c ? s : 8;
            state = (hoverFlags & 0x10) ? 1 : s;
        }
        if (!has) {
            state = 0;
            break;
        }
        HitResult h = Probe(ctx, set, x, y, z);
        if (!h.mValid) {
            state = 0;
            break;
        }
        lock = false;
        target = h.mPos;
        move = true;
        break;
    }
    }
    if (move) {
        AimMarkerProps* s = self->mSettings;
        BodyEntity* body = (BodyEntity*)self->mEntity;
        if (s->mSmooth && !jump) {
            Vec3 pos = body->mPlace->mPosition;
            f32 t;
            if (targetId == self->mTargetId && targetPart == self->mTargetPart) {
                t = self->mMoveTime;
            } else {
                self->mTargetPart = targetPart;
                self->mMoveTime = 0.0f;
                self->mTargetId = targetId;
                self->mMoveStart = target - pos;
                t = 0.0f;
            }
            f32 total = s->mTime;
            if (t < total) {
                Vec3 d = target - pos;
                if (Dot(d, self->mMoveStart) < 0.0f) {
                    t = total;
                    self->mMoveTime = total;
                    total = s->mTime;
                }
                float32x2_t r = vrecpe_f32(vset_lane_f32(total, vdup_n_f32(1.0f), 0));
                f32 k = FastSin(t * vget_lane_f32(r, 0) * numbers::kHalfPi);
                f32 nt = t + dt;
                Vec3 cur = body->mPlace->mPosition;
                f32 rest = 1.0f - k;
                target.x = cur.x * rest + target.x * k;
                target.z = cur.z * rest + target.z * k;
                target.y = cur.y * rest + target.y * k;
                self->mMoveTime = Min(nt, total);
            }
        }
        MoveTo(body, target);
        for (s32 i = 0; i < self->mMarkerCount; i++) {
            u32 h = self->mMarkers[i];
            if (h == kNullHandle)
                continue;
            EntityBase* e = ctx->mEntries[SlotOf(h)].mEntity;
            if (!IsAliveAs(e, h))
                continue;
            bool active = IsActiveState(e->mFlags);
            OptPoint* p = &self->mPoints[i];
            BodyEntity* o = ((Marker*)e)->mBody;
            if (p->mValid) {
                if (!active)
                    Send(o, gShowKind);
                MoveTo(((Marker*)e)->mBody, self->mPoints[i].mPos);
            } else if (active) {
                Send(o, gHideKind);
            }
        }
    }
    {
        bool hover = aim->mIsHovering;
        if (self->mHover != hover) {
            SendState(self, (StateContext*)ctx, hover ? gHoverOn : gHoverOff);
            self->mHover = hover;
        }
        if (self->mLock != lock) {
            SendState(self, (StateContext*)ctx, lock ? gLockOn : gLockOff);
            self->mLock = lock;
        }
        if (self->mState != state) {
            SendState(self, (StateContext*)ctx, GetStateIds()[state]);
            self->mState = state;
        }
    }
}

static_assert(__builtin_offsetof(AimMarker, mStep) == 0xC8);
static_assert(__builtin_offsetof(BodyEntity, mListeners) == 0x178);
