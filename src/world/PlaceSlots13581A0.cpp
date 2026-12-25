// Keeps a ring of placed objects in step with a list of spawn entries: ring slots whose id is no longer listed
// are told to leave (message g_7101AB6078) and freed. Every entry then gets its ring slot (an empty one is
// taken from the ring head) and, when its mask matches and its kind is in the kind list, is placed: its point
// (relative to its owner's transform) goes through Init1B8368, a ground ray from the view (flags bit 1: the
// view's offset) finds where it stands (bit 2: points outside the play box are pulled onto the box edge by
// angle, the kind index then counts from the list's end), the owner's transform moves there (bit 0: scaled by
// the distance to the view), the transform listeners run, and a newly placed object is activated
// (Fn_71008F3CF4, message g_7101AB6074). Entries that cannot be placed tell an active object to leave.
// Returns whether a new object was activated. Names are guesses.
// Status M: equiv REAL-EQUAL (91 % / 92 %) with tools/synth/PlaceSlots13581A0.py; 7 of 7 break tests DIFFERENT.
#include <arm_neon.h>

#include "game/EntityWorld.h"
#include "util/SharedPtr.h"

extern const u32 kParamDefault;                                   // 0x71013CE3C0
extern const u32 gEventExtra13581A0 __asm__("g_71013CFA08");      // 0x71013CFA08
extern u32 gLeaveKind13581A0 __asm__("g_7101AB6078");             // 0x7101AB6078
extern u32 gEnterKind13581A0 __asm__("g_7101AB6074");             // 0x7101AB6074
extern const f32 kAngleEps13581A0 __asm__("g_71013BEEAC");        // 0x71013BEEAC
extern const f32 kAngleMax13581A0 __asm__("g_71013BED30");        // 0x71013BED30
extern const f32 kInvTwoPi13581A0 __asm__("g_71013BEE04");        // 0x71013BEE04
extern const f32 kNegTwoPi13581A0 __asm__("g_71013BEC34");        // 0x71013BEC34
extern const f32 kTwoPi13581A0 __asm__("g_71013BE478");           // 0x71013BE478
extern const f32 kNegPi13581A0 __asm__("g_71013BEB2C");           // 0x71013BEB2C, -pi
extern const f32 kSin1_13581A0 __asm__("g_71013BEC3C");           // 0x71013BEC3C
extern const f32 kSin3_13581A0 __asm__("g_71013BEF7C");           // 0x71013BEF7C
extern const f32 kSin5_13581A0 __asm__("g_71013BE8FC");           // 0x71013BE8FC
extern const f32 kSin7_13581A0 __asm__("g_71013BE9B4");           // 0x71013BE9B4
extern const f32 kCos2_13581A0 __asm__("g_71013BE5A4");           // 0x71013BE5A4
extern const f32 kCos4_13581A0 __asm__("g_71013BE69C");           // 0x71013BE69C
extern const f32 kCos6_13581A0 __asm__("g_71013BE6E4");           // 0x71013BE6E4
extern const f32 kCos8_13581A0 __asm__("g_71013BEF78");           // 0x71013BEF78

extern "C" float acosf(float);

struct Vec3_13581A0 {
    f32 x, y, z;
};
struct Mtx13581A0 {
    f32 m[3][4];
};
struct HitResult13581A0 {
    Vec3_13581A0 mPos;
    bool mValid;  // 0xC
    HitResult13581A0(const HitResult13581A0&);
    HitResult13581A0() = default;
};

class Handler13581A0;
struct Event13581A0 {
    Event13581A0(u32 source, u32 owner, u32 kind, const TSharedPtr<void>& payload)
        : mSourceId(source), mOwnerId(owner), mTargetId(source), mHandled(0), mValue(kind),
          mExtra(gEventExtra13581A0), mPayload(payload) {}

    u32 mSourceId;   // 0x00
    u32 mOwnerId;    // 0x04
    u32 mTargetId;   // 0x08
    u8 _0C[0x30];
    u8 mHandled;     // 0x3C
    u8 _3D[3];
    u32 mValue;      // 0x40
    u32 mExtra;      // 0x44
    TSharedPtr<void> mPayload;  // 0x48
};
struct HandlerSlot13581A0 {
    u8 _0000[0x3FF0];
    Handler13581A0* mObject;                                  // 0x3FF0
    void (Handler13581A0::*mHandler)(const Event13581A0&);    // 0x3FF8
};

class Listener13581A0;
struct ListenerNode13581A0 {
    u8 _00[0x10];
    ListenerNode13581A0* mNext;                          // 0x10
    Listener13581A0* mObject;                            // 0x18
    void (Listener13581A0::*mCall)(void* owner);         // 0x20
};

struct Transform13581A0 {
    u8 _00[0x0C];
    f32 mX;        // 0x0C
    u8 _10[0x0C];
    f32 mY;        // 0x1C
    u8 _20[0x0C];
    f32 mZ;        // 0x2C
    f32 mScale[3]; // 0x30
    f32 mPos[3];   // 0x3C
};

struct Owner13581A0 {
    u8 _000[0x18];
    u32 mHandle;                  // 0x018
    u8 mFlags;                    // 0x01C
    u8 _01D[3];
    Owner13581A0* mOwner;         // 0x020
    u8 _028[0x38 - 0x28];
    Transform13581A0* mTransform; // 0x038
    u8 _040[0x90 - 0x40];
    HandlerSlot13581A0* mHandler; // 0x090
    u8 _098[0x138 - 0x98];
    Mtx13581A0 mWorld;            // 0x138
    u8 _168[0x178 - 0x168];
    ListenerNode13581A0* mListeners;  // 0x178
};

struct Placed13581A0 {
    u8 _00[0x20];
    Owner13581A0* mOwner;  // 0x20
    u8 _28[0x90 - 0x28];
    s32 mSlot;             // 0x90, the kind index it is placed for, -1: not placed
};

struct Entry13581A0 {
    u32 mMask;          // 0x00
    u8 _04[4];
    u32 mId;            // 0x08
    u32 mKind;          // 0x0C
    Vec3_13581A0 mPos;  // 0x10
    u8 _1C[0x10];
};
static_assert(sizeof(Entry13581A0) == 0x2C);

struct Span13581A0 {
    Entry13581A0* mData;
    u64 mCount;
};

struct Ring13581A0 {
    s32 mCapacity;    // 0x00
    u8 _04[4];
    u32* mHandles;    // 0x08
    s32 mCount;       // 0x10
    u8 _14[4];
    u32* mIds;        // 0x18
    s32 mHead;        // 0x20
};

struct Kinds13581A0 {
    s32 mCount;
    u8 _04[4];
    u32* mKinds;
};

struct Exclude13581A0 {
    u8 _0000[0x20F0];
    u32 mKinds[3];  // 0x20F0, the first that is not -1
};

struct View13581A0 {
    u8 _000[0xA0];
    float32x4_t mRows[3];  // 0x0A0
    u8 _0D0[0xDC - 0xD0];
    f32 mOffX;             // 0x0DC
    u8 _0E0[0xEC - 0xE0];
    f32 mOffY;             // 0x0EC
    u8 _0F0[0xFC - 0xF0];
    f32 mOffZ;             // 0x0FC
    u8 _100[0x1A0 - 0x100];
    Exclude13581A0* mExclude;  // 0x1A0
};

struct ViewBox13581A0 {
    u8 _000[0xAC];
    f32 mCenterX;    // 0x0AC
    u8 _0B0[0xBC - 0xB0];
    f32 mCenterY;    // 0x0BC
    u8 _0C0[0xCC - 0xC0];
    f32 mCenterZ;    // 0x0CC
    u8 _0D0[0x100 - 0xD0];
    f32 mMin[3];     // 0x100
    f32 mMax[3];     // 0x10C
};

struct Params13581A0 {
    u8 _00[0xE8];
    f32 mNearScale;  // 0xE8
    f32 mFarScale;   // 0xEC
};

struct Self13581A0 {
    u8 _000[0x20];
    u8* mValueHolder;         // 0x020, its value at +0x18
    u8 _028[8];
    Params13581A0* mParams;   // 0x030
    u8 _038[0x1D0 - 0x38];
    u32 mMask;                // 0x1D0
};

struct CtxInner13581A0 {
    u8 _00[8];
    u8* mTables;  // the view at +0x7F5D0
};
struct Ctx13581A0 {
    u8 _00[0x10];
    CtxInner13581A0* mInner;
};

Mtx13581A0 PlaceMatrix13581A0(EntityWorld* world, const Mtx13581A0* m, u32 flag) __asm__("_Z10Init1B8368P9Obj1B8368Phj");
HitResult13581A0 GroundHit13581A0(const Vec3_13581A0* from, const Vec3_13581A0* to)
    __asm__("_Z12RayGroundHitPK11Vec3_1B8168S1_");
void Activate13581A0(Placed13581A0* p, u32 value, s32 slot) __asm__("Fn_71008F3CF4");

bool PlaceSlots13581A0(Self13581A0* self, EntityWorld* world, Span13581A0* entries, Ring13581A0* ring,
                       Kinds13581A0* kinds, u32 flags) __asm__("fn_71013581A0");

static inline View13581A0* ViewOf13581A0(EntityWorld* world) {
    return *(View13581A0**)(((Ctx13581A0*)world)->mInner->mTables + 0x7F5D0);
}

static inline Placed13581A0* PlacedOf13581A0(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2 || e->GetTypeId() != 0xD8726471)
        return nullptr;
    return (Placed13581A0*)e;
}

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// the locals, in the original's frame order: the ray start, the placement matrix / the hit, and the placed
// matrix / the ray end / the message
struct Frame13581A0 {
    Vec3_13581A0 from;
    union {
        Mtx13581A0 at;
        HitResult13581A0 hit;
    };
    union {
        Mtx13581A0 m;
        Vec3_13581A0 to;
        alignas(8) u8 event[sizeof(Event13581A0)];
    };
    Frame13581A0() {}
};

static inline void Send13581A0(Owner13581A0* o, u32 kind, void* mem) {
    TSharedPtr<void> empty;
    Event13581A0* e = new (mem) Event13581A0(o->mHandle, o->mOwner->mHandle, kind, empty);
    HandlerSlot13581A0* hs = o->mOwner->mHandler;
    (hs->mObject->*hs->mHandler)(*e);
    e->~Event13581A0();
}

static inline void Notify13581A0(Owner13581A0* o) {
    for (ListenerNode13581A0* n = o->mListeners; n;) {
        ListenerNode13581A0* next = n->mNext;
        (n->mObject->*n->mCall)(o);
        n = next;
    }
}

static inline f32 Wrap13581A0(f32 a) {
    if (__builtin_fabsf(a) > kAngleMax13581A0) {
        a = (f32)(s32)(a * kInvTwoPi13581A0) * kNegTwoPi13581A0 + a;
        f32 down = a + kNegTwoPi13581A0;
        f32 up = a + kTwoPi13581A0;
        f32 r = (kNegPi13581A0 - a >= 0.0f) ? up : a;
        a = (a + kNegPi13581A0 >= 0.0f) ? down : r;
    }
    return a;
}

// 0x71013581A0
bool PlaceSlots13581A0(Self13581A0* self, EntityWorld* world, Span13581A0* entries, Ring13581A0* ring,
                       Kinds13581A0* kinds, u32 flags) {
    Frame13581A0 f;
    View13581A0* view = ViewOf13581A0(world);
    ViewBox13581A0* box = (ViewBox13581A0*)view;
    Exclude13581A0* ex = view->mExclude;
    u32 exclude = ex->mKinds[0];
    if (exclude == 0xFFFFFFFF) {
        exclude = ex->mKinds[1];
        if (exclude == 0xFFFFFFFF)
            exclude = ex->mKinds[2];
    }
    f32 centerY = box->mCenterY;
    f32 minX = box->mMin[0], minY = box->mMin[1], maxX = box->mMax[0], maxY = box->mMax[1];
    f32 maxZ = box->mMax[2], minZ = box->mMin[2], centerX = box->mCenterX, centerZ = box->mCenterZ;
    // forget the ring slots whose id is no longer listed
    for (s64 i = 0; i < ring->mCapacity; i++) {
        u32 id = ring->mIds[i];
        if (id == 0xFFFFFFFF)
            continue;
        bool listed = false;
        for (u64 k = 0; k < entries->mCount; k++) {
            if (entries->mData[k].mId == id) {
                listed = true;
                break;
            }
        }
        if (listed)
            continue;
        if (Placed13581A0* p = PlacedOf13581A0(world, ring->mHandles[i]))
            Send13581A0(p->mOwner, gLeaveKind13581A0, f.event);
        ring->mIds[i] = 0xFFFFFFFF;
    }
    if (entries->mCount == 0)
        return false;
    bool activated = false;
    f32 x0 = minX + 0.5f, y0 = minY + 0.5f, x1 = maxX - 0.5f, y1 = maxY - 0.5f, z1 = maxZ + 0.0f;
    f32 near2 = centerZ * centerZ;
    f32 halfX = (x1 - x0) * 0.5f;
    f32 halfY = (y1 - y0) * 0.5f;
    f32 aspect = (y1 - y0) / (x1 - x0);
    float32x2_t one = vdup_n_f32(1.0f);
    for (Entry13581A0 *e = entries->mData, *end = entries->mData + entries->mCount; e != end; ++e) {
        u32 id = e->mId;
        Placed13581A0* p;
        bool fresh;
        s32 found = -1;
        for (s32 k = 0; k < ring->mCount; k++) {
            if (ring->mIds[k] == id) {
                found = k;
                break;
            }
        }
        if (found >= 0 && (p = PlacedOf13581A0(world, ring->mHandles[found]))) {
            fresh = false;
        } else {
            s32 slot = ring->mHead;
            if (slot >= ring->mCapacity)
                continue;
            ring->mIds[slot] = id;
            ring->mHead = (slot + 1) % ring->mCapacity;
            p = PlacedOf13581A0(world, ring->mHandles[slot]);
            if (!p)
                continue;
            fresh = true;
        }
        bool placed = false;
        s32 kind = -1;
        if (!((self->mMask & e->mMask) && e->mKind == exclude)) {
            for (s32 k = 0; k < kinds->mCount; k++) {
                if (e->mMask == kinds->mKinds[k]) {
                    kind = k;
                    break;
                }
            }
        }
        if (kind >= 0) {
            Owner13581A0* o = p->mOwner;
            f.at = Mtx13581A0{{{1.0f, 0.0f, 0.0f, o->mWorld.m[0][3] + e->mPos.x},
                               {0.0f, 1.0f, 0.0f, o->mWorld.m[1][3] + e->mPos.y},
                               {0.0f, 0.0f, 1.0f, o->mWorld.m[2][3] + e->mPos.z}}};
            f32 keepZ = o->mWorld.m[2][3];
            new (&f.m) Mtx13581A0(PlaceMatrix13581A0(world, &f.at, (flags >> 1) & 1));
            f32 px = f.m.m[0][3], py = f.m.m[1][3], pz = f.m.m[2][3];
            f.to = Vec3_13581A0{px, py, pz};
            View13581A0* v = ViewOf13581A0(world);
            float32x4_t d = vdupq_n_f32(0.0f);
            if (flags & 2)
                d = float32x4_t{v->mOffX, v->mOffY, v->mOffZ, 0.0f};
            float32x4_t c0 = {v->mRows[0][0], v->mRows[1][0], v->mRows[2][0], 0.0f};
            float32x4_t c1 = {v->mRows[0][1], v->mRows[1][1], v->mRows[2][1], 0.0f};
            float32x4_t c2 = {v->mRows[0][2], v->mRows[1][2], v->mRows[2][2], 0.0f};
            float32x4_t c3 = {v->mRows[0][3], v->mRows[1][3], v->mRows[2][3], 0.0f};
            float32x4_t r = c3 + (c0 * d[0] + c1 * d[1] + c2 * d[2]);
            f.from = Vec3_13581A0{r[0], r[1], r[2]};
            new (&f.hit) HitResult13581A0(GroundHit13581A0(&f.from, &f.to));
            HitResult13581A0& hit = f.hit;
            if (hit.mValid) {
                if ((flags & 4) && !(hit.mPos.x >= x0 && hit.mPos.x <= x1 && hit.mPos.y >= y0 &&
                                     hit.mPos.y <= y1 && hit.mPos.z >= minZ && hit.mPos.z <= z1)) {
                    // outside the box: onto its edge along the direction from the centre
                    float32x2_t xy = {hit.mPos.x, hit.mPos.y};
                    float32x2_t z0 = {hit.mPos.z, 0.0f};
                    float32x2_t sq = vadd_f32(vmul_f32(z0, z0), vmul_f32(xy, xy));
                    float32x2_t l2 = vpadd_f32(sq, sq);
                    float32x2_t rs = vrsqrte_f32(l2);
                    rs = rs * vrsqrts_f32(l2, rs * rs);
                    rs = rs * vrsqrts_f32(l2, rs * rs);
                    float32x4_t hv = {hit.mPos.x, hit.mPos.y, hit.mPos.z, 0.0f};
                    float32x4_t n = vmulxq_lane_f32(hv, rs, 0);
                    f32 c = (-1.0f - n[0] >= 0.0f) ? -1.0f : n[0];
                    c = (c + -1.0f >= 0.0f) ? 1.0f : c;
                    f32 a = acosf(c);
                    f32 len;
                    if (__builtin_fabsf(n[0]) >= kAngleEps13581A0 && __builtin_fabsf(n[1] / n[0]) < aspect) {
                        a = Wrap13581A0(a);
                        f32 a2 = a * a;
                        f32 cs = a2 * kCos2_13581A0 + 1.0f;
                        f32 a4 = a2 * a2;
                        cs = a4 * kCos4_13581A0 + cs;
                        f32 a6 = a2 * a4;
                        cs = a6 * kCos6_13581A0 + cs;
                        cs = a2 * a6 * kCos8_13581A0 + cs;
                        len = halfX / cs;
                    } else {
                        a = Wrap13581A0(a);
                        f32 a2 = a * a;
                        f32 s = a * kSin1_13581A0;
                        f32 a3 = a * a2;
                        s = a3 * kSin3_13581A0 + s;
                        f32 a5 = a2 * a3;
                        s = a5 * kSin5_13581A0 + s;
                        s = a2 * a5 * kSin7_13581A0 + s;
                        len = halfY / s;
                    }
                    kind += kinds->mCount;
                    len = __builtin_fabsf(len);
                    hit.mPos.x = n[0] * len;
                    hit.mPos.y = n[1] * len;
                }
                Owner13581A0* o2 = p->mOwner;
                hit.mPos.z = keepZ;
                Transform13581A0* t = o2->mTransform;
                if (!(__builtin_fabsf(hit.mPos.x - t->mPos[0]) < 1.1920929e-7f &&
                      __builtin_fabsf(hit.mPos.y - t->mPos[1]) < 1.1920929e-7f &&
                      __builtin_fabsf(keepZ - t->mPos[2]) < 1.1920929e-7f)) {
                    t->mX = hit.mPos.x;
                    t->mY = hit.mPos.y;
                    t->mZ = keepZ;
                    Transform13581A0* t2 = o2->mTransform;
                    t2->mPos[0] = hit.mPos.x;
                    t2->mPos[1] = hit.mPos.y;
                    t2->mPos[2] = hit.mPos.z;
                    Notify13581A0(o2);
                }
                if (flags & 1) {
                    f32 dx = px - centerX, dy = py - centerY, dz = pz - centerZ;
                    float32x2_t q = one;
                    q[0] = dx * dx + dy * dy;
                    q[0] = dz * dz + q[0];
                    float32x2_t rc = vrecpe_f32(q);
                    rc = rc * vrecps_f32(rc, q);
                    rc = rc * vrecps_f32(rc, q);
                    f32 tt = __builtin_fminf(near2 * rc[0], 1.0f);
                    Params13581A0* pr = self->mParams;
                    f32 scale = tt * (pr->mFarScale - pr->mNearScale) + pr->mNearScale;
                    Owner13581A0* o3 = p->mOwner;
                    Transform13581A0* t3 = o3->mTransform;
                    if (!(__builtin_fabsf(scale - t3->mScale[0]) < 1.1920929e-7f &&
                          __builtin_fabsf(scale - t3->mScale[1]) < 1.1920929e-7f &&
                          __builtin_fabsf(1.0f - t3->mScale[2]) < 1.1920929e-7f)) {
                        t3->mScale[0] = scale;
                        t3->mScale[1] = scale;
                        t3->mScale[2] = 1.0f;
                        Notify13581A0(o3);
                    }
                }
                if (!(p->mSlot == kind && (p->mOwner->mFlags & 0xF8) == 0xD8)) {
                    const u32* value = self->mValueHolder ? (const u32*)(self->mValueHolder + 0x18) : &kParamDefault;
                    Activate13581A0(p, *value, kind);
                    Send13581A0(p->mOwner, gEnterKind13581A0, f.event);
                    activated = activated || fresh;
                }
                placed = true;
            }
        }
        if (placed)
            continue;
        Owner13581A0* o = p->mOwner;
        if ((o->mFlags & 0xF8) == 0xD8 && p->mSlot != -1)
            Send13581A0(o, gLeaveKind13581A0, f.event);
    }
    return activated;
}
