// The aim marker component: by its mode it follows one of the aim system's targets (the locked one, the hovered
// one, the stick-driven point on the view plane, the list of marked points) by casting a ground ray from the
// view through the point (Init1B8368 places it, the view offset only with settings flag +0x15). The marker body
// moves there (smoothly along a quarter sine over the settings' time unless told to jump), its listeners run, the
// marked-point entities are shown, moved or hidden, and changes of the aim state, the lock and the hover flag
// fire the component's connections. Names are guesses.
#include <arm_neon.h>

#include "game/EntityWorld.h"
#include "ui/Component.h"
#include "util/FastTrig.h"
#include "util/FastMath.h"
#include "util/Heap.h"
#include "util/KeyedSharedPtr.h"

extern const u32 gEventExtra133337C __asm__("g_71013CFA08");
extern u32 gShowKind133337C __asm__("g_7101AA0350");
extern u32 gHideKind133337C __asm__("g_7101AA0354");
extern u32 gLockOn133337C __asm__("g_7101AA1FD0");
extern u32 gLockOff133337C __asm__("g_7101AA1FD4");
extern u32 gHoverOn133337C __asm__("g_7101AA1FD8");
extern u32 gHoverOff133337C __asm__("g_7101AA1FDC");
extern u32 gStateIds133337C[9] __asm__("g_7101AA1FAC");

struct Vec3_133337C {
    f32 x, y, z;
};
struct Mtx133337C {
    f32 m[3][4];
};
struct OptVec3_133337C {
    Vec3_133337C mPos;
    bool mValid;  // 0x0C
};
struct HitResult133337C {
    Vec3_133337C mPos;
    bool mValid;  // 0x0C
    HitResult133337C(const HitResult133337C&);
    HitResult133337C() = default;
};

// the marked points: count, capacity, data (Fn_71008FBEA4 reserves)
struct PointList133337C {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    OptVec3_133337C* mData;   // 0x08

    PointList133337C() : mCount(0), mCapacity(0), mData(nullptr) {}
    ~PointList133337C() { HeapFree(mData); }
};
void ReservePoints133337C(PointList133337C* list, s64 n) __asm__("Fn_71008FBEA4");

struct Aim133337C {
    u8 _0000[0x9C];
    f32 mStickX;              // 0x09C
    f32 mStickY;              // 0x0A0
    bool mStickOn;            // 0x0A4
    u8 _0A5[3];
    u32 mHover;               // 0x0A8
    u32 mHover2;              // 0x0AC
    OptVec3_133337C mHoverAt;   // 0x0B0
    u8 _0C0[0x100 - 0xC0];
    u32 mLock;                // 0x100
    u32 mLock2;               // 0x104
    OptVec3_133337C mLockAt;    // 0x108
    PointList133337C mPoints; // 0x118
    u8 _128[8];
    u32 mPick;                // 0x130
    u32 mPick2;               // 0x134
    OptVec3_133337C mPickAt;    // 0x138
    OptVec3_133337C mAimAt;     // 0x148
    u8 _0158[0x2138 - 0x158];
    u32 mFlagsA;              // 0x2138
    u32 mFlagsB;              // 0x213C
    u8 _2140[1];
    u8 mByte2141;             // 0x2141
    u8 _2142;
    u8 mLocked;               // 0x2143
    u8 mMulti;                // 0x2144
    u8 mHovering;             // 0x2145
};

struct View133337C {
    u8 _000[0x70];
    float32x4_t mPlane[3];  // 0x070
    float32x4_t mRows[3];   // 0x0A0
    float32x4_t mOffset[3]; // 0x0D0, its translation is the view offset
    u8 _100[0x1A0 - 0x100];
    Aim133337C* mAim;       // 0x1A0
};

struct CtxInner133337C {
    u8 _00[8];
    u8* mTables;  // the view at +0x7F5D0
};
struct Ctx133337C {
    u8 _00[0x10];
    CtxInner133337C* mInner;
};

class Handler133337C;
struct Event133337C {
    Event133337C(u32 source, u32 owner, u32 kind, const TKeyedPtr<void>& payload)
        : mSourceId(source), mOwnerId(owner), mTargetId(source), mHandled(0), mValue(kind),
          mExtra(gEventExtra133337C), mPayload(payload) {}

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
struct HandlerSlot133337C {
    u8 _0000[0x3FF0];
    Handler133337C* mObject;                                // 0x3FF0
    void (Handler133337C::*mHandler)(const Event133337C&);  // 0x3FF8
};

class Listener133337C;
struct ListenerNode133337C {
    u8 _00[0x10];
    ListenerNode133337C* mNext;                     // 0x10
    Listener133337C* mObject;                       // 0x18
    void (Listener133337C::*mCall)(void* owner);    // 0x20
};

struct Transform133337C {
    u8 _00[0x0C];
    f32 mX;        // 0x0C
    u8 _10[0x0C];
    f32 mY;        // 0x1C
    u8 _20[0x0C];
    f32 mZ;        // 0x2C
    f32 mScale[3]; // 0x30
    Vec3_133337C mPos;  // 0x3C
};

struct Owner133337C {
    u8 _000[0x18];
    u32 mHandle;                    // 0x018
    u8 mFlags;                      // 0x01C
    u8 _01D[3];
    Owner133337C* mOwner;           // 0x020
    u8 _028[0x38 - 0x28];
    Transform133337C* mTransform;   // 0x038
    u8 _040[0x90 - 0x40];
    HandlerSlot133337C* mHandler;   // 0x090
    u8 _098[0x138 - 0x98];
    Mtx133337C mWorld;              // 0x138
    u8 _168[0x178 - 0x168];
    ListenerNode133337C* mListeners;  // 0x178
};

struct Marker133337C {
    u8 _00[0x20];
    Owner133337C* mBody;  // 0x20
};

struct Settings133337C {
    u8 _00[8];
    s32 mMode;        // 0x08
    f32 mTime;        // 0x0C
    f32 mEdge;        // 0x10
    bool mSmooth;     // 0x14
    bool mViewOffset; // 0x15
};

struct Callback133337C {
    virtual void V00();
    virtual void V08();
    virtual void Call(void* arg, s32 mode);  // +0x10
};

struct AimMarker133337C : CEntityComponent {
    u8 _28[0x30 - 0x28];
    Settings133337C* mSettings;     // 0x30
    u8 _38[0x40 - 0x38];
    u8 mCallbackArg[8];             // 0x40
    Callback133337C* mCallback;     // 0x48
    u8 _50[0x88 - 0x50];
    s32 mMarkerCount;               // 0x88
    u32* mMarkers;                  // 0x90
    s32 mPointCount;                // 0x98
    OptVec3_133337C* mPoints;       // 0xA0
    s32 mState;                     // 0xA8
    bool mHover;                    // 0xAC
    bool mLock;                     // 0xAD
    u32 mFrom;                      // 0xB0
    u32 mFrom2;                     // 0xB4
    f32 mMoveTime;                  // 0xB8
    Vec3_133337C mMoveStart;        // 0xBC
    f32 mStep;                      // 0xC8
};

Mtx133337C Place133337C(Ctx133337C* ctx, const Mtx133337C* m, u32 flag) __asm__("_Z10Init1B8368P9Obj1B8368Phj");
HitResult133337C GroundHit133337C(const Vec3_133337C* from, const Vec3_133337C* to)
    __asm__("_Z12RayGroundHitPK11Vec3_1B8168S1_");

static inline View133337C* ViewOf(Ctx133337C* ctx) {
    return *(View133337C**)(ctx->mInner->mTables + 0x7F5D0);
}

// rows times point, through a NEON transpose (Mtx34MulPoint)
static inline Vec3_133337C MulPoint(const float32x4_t* rows, float32x4_t v) {
    float32x4_t r3 = vdupq_n_f32(0.0f);
    float32x4_t t0 = vzip1q_f32(rows[0], rows[2]);
    float32x4_t t1 = vzip2q_f32(rows[0], rows[2]);
    float32x4_t t2 = vzip1q_f32(rows[1], r3);
    float32x4_t t3 = vzip2q_f32(rows[1], r3);
    float32x4_t c0 = vzip1q_f32(t0, t2);
    float32x4_t c1 = vzip2q_f32(t0, t2);
    float32x4_t c2 = vzip1q_f32(t1, t3);
    float32x4_t c3 = vzip2q_f32(t1, t3);
    float32x4_t r = vmulq_laneq_f32(c0, v, 0);
    r = vfmaq_laneq_f32(r, c1, v, 1);
    r = vfmaq_laneq_f32(r, c2, v, 2);
    r = vaddq_f32(c3, r);
    return {vgetq_lane_f32(r, 0), vgetq_lane_f32(r, 1), vgetq_lane_f32(r, 2)};
}

// the ground under a point as seen from the view
static inline HitResult133337C Probe(Ctx133337C* ctx, const Settings133337C* set, f32 x, f32 y, f32 z) {
    bool offset = set->mViewOffset;
    Mtx133337C at = {{{1.0f, 0.0f, 0.0f, x}, {0.0f, 1.0f, 0.0f, y}, {0.0f, 0.0f, 1.0f, z}}};
    Mtx133337C m = Place133337C(ctx, &at, offset);
    Vec3_133337C to = {m.m[0][3], m.m[1][3], m.m[2][3]};
    View133337C* v = ViewOf(ctx);
    float32x4_t d = vdupq_n_f32(0.0f);
    if (offset)
        d = float32x4_t{v->mOffset[0][3], v->mOffset[1][3], v->mOffset[2][3], 0.0f};
    Vec3_133337C from = MulPoint(v->mRows, d);
    return GroundHit133337C(&from, &to);
}

static inline void Send(Owner133337C* o, u32 kind) {
    TKeyedPtr<void> empty;
    Event133337C e(o->mHandle, o->mOwner->mHandle, kind, empty);
    HandlerSlot133337C* hs = o->mOwner->mHandler;
    (hs->mObject->*hs->mHandler)(e);
}

static inline void Notify(Owner133337C* o) {
    for (ListenerNode133337C* n = o->mListeners; n;) {
        ListenerNode133337C* next = n->mNext;
        (n->mObject->*n->mCall)(o);
        n = next;
    }
}

// moves the body (its matrix translation and position) unless it is already there
static inline void MoveTo(Owner133337C* o, const Vec3_133337C& p) {
    Transform133337C* t = o->mTransform;
    if (__builtin_fabsf(p.x - t->mPos.x) < 1.1920929e-07f && __builtin_fabsf(p.y - t->mPos.y) < 1.1920929e-07f &&
        __builtin_fabsf(p.z - t->mPos.z) < 1.1920929e-07f)
        return;
    t->mX = p.x;
    t->mY = p.y;
    t->mZ = p.z;
    o->mTransform->mPos = p;
    Notify(o);
}

static inline void SendState(AimMarker133337C* self, StateContext* ctx, u32 state) {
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

// the connection state of each aim state: a function-local static in the original (0x7101AA1FE4, its guard at
// 0x7101AA2008), spelled out so that both live at their original addresses
extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
extern u32 gStateIdTable133337C[9] __asm__("g_7101AA1FE4");
extern u64 gStateIdGuard133337C __asm__("g_7101AA2008");

static inline const u32* StateIds133337C() {
    if (!(__atomic_load_n((u8*)&gStateIdGuard133337C, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gStateIdGuard133337C)) {
            for (s32 i = 0; i < 9; i++)
                gStateIdTable133337C[i] = gStateIds133337C[i];
            __cxa_guard_release(&gStateIdGuard133337C);
        }
    }
    return gStateIdTable133337C;
}

void UpdateAim133337C(AimMarker133337C* self, Ctx133337C* ctx, bool jump, f32 dt);  // 0x710133337C

// M: equiv.py --real --no-step-in on tools/synth/AimTargets133337C.py (MP4_EQUIV_VOIDRET=0: both callers tail-call
// it; MP4_EQUIV_POINTEE_AT=0x7100C00A68=12,0x71001B8168=12): no difference at 93 % / 93 %, weak notes only on the
// old contents of a hit result slot; 19 of 24 mutants caught. Registers, scheduling and block order differ.
// 0x710133337C
__attribute__((no_builtin("memcpy"))) void UpdateAim133337C(AimMarker133337C* self, Ctx133337C* ctx, bool jump,
                                                             f32 dt) {
    Aim133337C* aim = ViewOf(ctx)->mAim;
    if (!aim)
        return;
    Settings133337C* set = self->mSettings;
    s32 state = 0;
    bool lock = false;
    u32 from = 0xFFFFFFFF;
    u32 from2 = 0xFFFFFFFF;
    Vec3_133337C target;
    bool move = false;   // a target was found: move the body
    switch (set->mMode) {
    case 0: {
        bool locked;
        if (aim->mPick != 0xFFFFFFFF) {
            from = aim->mPick;
            locked = aim->mLocked;
            state = 3;
            from2 = aim->mLock2;
        } else if (aim->mLock != 0xFFFFFFFF) {
            from = aim->mLock;
            locked = aim->mLocked;
            state = 2;
            from2 = aim->mLock2;
        } else {
            locked = false;
            from = 0xFFFFFFFF;
            from2 = 0xFFFFFFFF;
            state = aim->mHover != 0xFFFFFFFF ? 2 : 1;
        }
        lock = locked;
        if (aim->mAimAt.mValid) {
            HitResult133337C h = Probe(ctx, set, aim->mAimAt.mPos.x, aim->mAimAt.mPos.y, aim->mAimAt.mPos.z);
            if (h.mValid) {
                target = h.mPos;
                move = true;
                break;
            }
        }
        Owner133337C* b = (Owner133337C*)self->mEntity;
        target = {b->mWorld.m[0][3], b->mWorld.m[1][3], b->mWorld.m[2][3]};
        move = true;
        break;
    }
    case 1: {
        if (aim->mPick == 0xFFFFFFFF || !aim->mPickAt.mValid)
            break;
        HitResult133337C h = Probe(ctx, set, aim->mPickAt.mPos.x, aim->mPickAt.mPos.y, aim->mPickAt.mPos.z);
        if (!h.mValid)
            break;
        target = h.mPos;
        lock = false;
        state = 1;
        from = aim->mPick;
        from2 = aim->mPick2;
        move = true;
        break;
    }
    case 2: {
        PointList133337C points;
        bool ok = false;
        f32 px = 0.0f, py = 0.0f, pz = 0.0f;
        if (aim->mLock != 0xFFFFFFFF) {
            from = aim->mLock;
            bool has = aim->mLockAt.mValid;
            if (has) {
                px = aim->mLockAt.mPos.x;
                py = aim->mLockAt.mPos.y;
                pz = aim->mLockAt.mPos.z;
            }
            from2 = aim->mLock2;
            if (&points != &aim->mPoints) {
                if (aim->mPoints.mCount != 0) {
                    ReservePoints133337C(&points, aim->mPoints.mCount);
                    OptVec3_133337C* dst = points.mData;
                    OptVec3_133337C* src = aim->mPoints.mData;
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
            lock = aim->mLocked;
            if (has) {
                state = aim->mMulti ? 4 : 3;
                ok = true;
            }
        } else if (aim->mHover != 0xFFFFFFFF) {
            from = aim->mHover;
            from2 = aim->mHover2;
            lock = false;
            if (aim->mHoverAt.mValid) {
                px = aim->mHoverAt.mPos.x;
                py = aim->mHoverAt.mPos.y;
                pz = aim->mHoverAt.mPos.z;
                state = 2;
                ok = true;
            }
        }
        if (ok) {
            HitResult133337C h = Probe(ctx, set, px, py, pz);
            if (h.mValid) {
                target = h.mPos;
                move = true;
            }
        }
        if (move && points.mCount != 0) {
            for (s32 i = 0; i < self->mPointCount; i++) {
                if (i < points.mCount && points.mData[i].mValid) {
                    HitResult133337C p = Probe(ctx, self->mSettings, points.mData[i].mPos.x, points.mData[i].mPos.y,
                                               points.mData[i].mPos.z);
                    OptVec3_133337C* t = &self->mPoints[i];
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
    case 3: {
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
        f32 aspect = (*(f32**)(*(u8**)((u8*)ctx + 0x6F0298) + 0x10))[0x98 / 4];
        f32 lim = 1.0f - (1.0f - edge) / aspect;
        f32 x = -lim - sx >= 0.0f ? -lim : sx;
        x = x - lim >= 0.0f ? lim : x;
        f32 y = -edge - sy >= 0.0f ? -edge : sy;
        y = y - edge >= 0.0f ? edge : y;
        View133337C* v = ViewOf(ctx);
        if (set->mViewOffset) {
            float32x4_t prod[3];
            for (s32 r = 0; r < 3; r++) {
                float32x4_t a = v->mRows[r];
                float32x4_t p = vmulq_laneq_f32(v->mOffset[0], a, 0);
                p = vfmaq_laneq_f32(p, v->mOffset[1], a, 1);
                p = vfmaq_laneq_f32(p, v->mOffset[2], a, 2);
                prod[r] = vaddq_f32(float32x4_t{0.0f, 0.0f, 0.0f, vgetq_lane_f32(a, 3)}, p);
            }
            Vec3_133337C q = MulPoint(v->mPlane, float32x4_t{-x, y, -0.0f, 0.0f});
            Vec3_133337C eye = {v->mRows[0][3], v->mRows[1][3], v->mRows[2][3]};
            float32x4_t at = {eye.x + q.x, eye.y + q.y, eye.z + q.z, 0.0f};
            Vec3_133337C to = MulPoint(prod, at);
            HitResult133337C h = GroundHit133337C(&eye, &to);
            if (!h.mValid) {
                self->mPoints[0].mValid = false;
                self->mPoints[1].mValid = false;
                state = 0;
                break;
            }
            target = h.mPos;
        } else {
            Vec3_133337C q = MulPoint(v->mPlane, float32x4_t{x, y, 0.0f, 0.0f});
            target = {q.x, q.y, ((Owner133337C*)self->mEntity)->mWorld.m[2][3]};
        }
        f32 len = FastSqrt(aim->mStickY * aim->mStickY + aim->mStickX * aim->mStickX);
        OptVec3_133337C* p = self->mPoints;
        p[0].mPos = target;
        if (!p[0].mValid)
            p[0].mValid = true;
        p = self->mPoints;
        p[1].mPos = target;
        if (!p[1].mValid)
            p[1].mValid = true;
        lock = false;
        from = 0xFFFFFFFF;
        from2 = 0xFFFFFFFF;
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
    case 4: {
        u8 b = aim->mByte2141;
        u32 fb = aim->mFlagsB;
        u32 fa = aim->mFlagsA;
        bool has = false;
        f32 px = 0.0f, py = 0.0f, pz = 0.0f;
        if (!(b != 0 && (fb & 4)) && aim->mLock != 0xFFFFFFFF) {
            from = aim->mLock;
            from2 = aim->mLock2;
            if (aim->mLockAt.mValid) {
                px = aim->mLockAt.mPos.x;
                py = aim->mLockAt.mPos.y;
                pz = aim->mLockAt.mPos.z;
                has = true;
            }
            u32 c = (b != 0) | fa;
            s32 s = (c & 1) ? 8 : 3;
            state = (fb & 0x10) ? 1 : s;
        } else {
            if (aim->mHover == 0xFFFFFFFF)
                break;
            from = aim->mHover;
            from2 = aim->mHover2;
            if (aim->mHoverAt.mValid) {
                px = aim->mHoverAt.mPos.x;
                py = aim->mHoverAt.mPos.y;
                pz = aim->mHoverAt.mPos.z;
                has = true;
            }
            u32 c = (b == 0) | ((fb & 4) >> 2);
            s32 s = (fa & 1) ? 7 : 2;
            s = c ? s : 8;
            state = (fa & 0x10) ? 1 : s;
        }
        if (!has) {
            state = 0;
            break;
        }
        HitResult133337C h = Probe(ctx, set, px, py, pz);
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
        Settings133337C* s = self->mSettings;
        Owner133337C* body = (Owner133337C*)self->mEntity;
        if (s->mSmooth && !jump) {
            Vec3_133337C pos = body->mTransform->mPos;
            f32 t;
            if (from == self->mFrom && from2 == self->mFrom2) {
                t = self->mMoveTime;
            } else {
                self->mFrom2 = from2;
                self->mMoveTime = 0.0f;
                self->mFrom = from;
                self->mMoveStart = {target.x - pos.x, target.y - pos.y, target.z - pos.z};
                t = 0.0f;
            }
            f32 total = s->mTime;
            if (t < total) {
                Vec3_133337C d = {target.x - pos.x, target.y - pos.y, target.z - pos.z};
                if (d.x * self->mMoveStart.x + d.y * self->mMoveStart.y + d.z * self->mMoveStart.z < 0.0f) {
                    t = total;
                    self->mMoveTime = total;
                    total = s->mTime;
                }
                float32x2_t r = vrecpe_f32(vset_lane_f32(total, vdup_n_f32(1.0f), 0));
                f32 k = FastSin(t * vget_lane_f32(r, 0) * 1.5707964f);
                f32 nt = t + dt;
                Vec3_133337C cur = body->mTransform->mPos;
                f32 rest = 1.0f - k;
                target.x = cur.x * rest + target.x * k;
                target.z = cur.z * rest + target.z * k;
                target.y = cur.y * rest + target.y * k;
                self->mMoveTime = nt - total >= 0.0f ? total : nt;
            }
        }
        MoveTo(body, target);
        for (s32 i = 0; i < self->mMarkerCount; i++) {
        u32 h = self->mMarkers[i];
        if (h == 0xFFFFFFFF)
            continue;
        EntityBase* e = ((EntityWorld*)ctx)->mEntries[h & 0x1FFFF].mEntity;
        if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
            continue;
        bool active = (e->mFlags & 0xF8) == 0xD8;
        OptVec3_133337C* p = &self->mPoints[i];
        Owner133337C* o = ((Marker133337C*)e)->mBody;
        if (p->mValid) {
            if (!active)
                Send(o, gShowKind133337C);
            MoveTo(((Marker133337C*)e)->mBody, self->mPoints[i].mPos);
        } else if (active) {
            Send(o, gHideKind133337C);
        }
        }
    }
    {
        bool hover = aim->mHovering;
        if (self->mHover != hover) {
            SendState(self, (StateContext*)ctx, hover ? gHoverOn133337C : gHoverOff133337C);
            self->mHover = hover;
        }
        if (self->mLock != lock) {
            SendState(self, (StateContext*)ctx, lock ? gLockOn133337C : gLockOff133337C);
            self->mLock = lock;
        }
        if (self->mState != state) {
            SendState(self, (StateContext*)ctx, StateIds133337C()[state]);
            self->mState = state;
        }
    }
}

static_assert(__builtin_offsetof(Aim133337C, mPick) == 0x130);
static_assert(__builtin_offsetof(Aim133337C, mAimAt) == 0x148);
static_assert(__builtin_offsetof(Aim133337C, mFlagsA) == 0x2138);
static_assert(__builtin_offsetof(Aim133337C, mHovering) == 0x2145);
static_assert(__builtin_offsetof(AimMarker133337C, mStep) == 0xC8);
static_assert(__builtin_offsetof(Owner133337C, mListeners) == 0x178);
