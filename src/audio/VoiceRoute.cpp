// Routing of a slot voice to the send buses: every route follows a sound state of the mixer and can
// be limited to an area. Names are guesses.
#include "audio/SlotVoice.h"
#include "audio/SoundShape.h"
#include "util/Product.h"

extern "C" float logf(float);

// where a voice is heard from, for the bus routing
struct VoicePosition {
    AudioVec3 mValue;
    u8 mValid;
};
// the voice mix of SlotVoiceData::Update (only the send volumes are read here)
struct VoiceMix {
    f32 mSendVolumes[3];  // 0x00, dB
};
// the buses a voice is routed to
struct VoiceRoute {
    s32 mBus;
    f32 mVolumes[2];  // dB
    u8 mKind;
};
struct VoiceRoutes {
    s32 mCount;
    VoiceRoute mItems[4];
};

// a bus route (the object at gVoiceRouter's items)
struct BusRoute {
    u8 unk00;
    u8 mKind;          // 0x01: which send volume of the state and the mix (0: [0]/[1], 1: [1]/[2])
    u8 unk02[2];
    u32 mId;           // 0x04, the sound state id it follows
    u8 unk08[0x10];
    u8 mShapeMode;     // 0x18, != 0: everywhere (GetListenerLevel reads from here)
    u8 unk19[0x4F];
    s32 mShapeCount;   // 0x68
    u8 unk6C[4];
    SoundShape* mShapes;  // 0x70
    s32 mShapeCountB;  // 0x78, used instead of mShapes when set
    u8 unk7C[4];
    SoundShape* mShapesB;  // 0x80
    SoundShape mArea;  // 0x88, the level rises along its z axis
    SoundCurve mCurve;  // 0xE8, maps the area level
};
static_assert(__builtin_offsetof(BusRoute, mArea) == 0x88);
static_assert(__builtin_offsetof(BusRoute, mCurve) == 0xE8);
struct BusRouteRef {
    BusRoute* mPtr;
    void* mRef;
};
struct VoiceRouter {
    u8 unk00[0x10];
    s32 mCount;        // 0x10
    s32 mCapacity;
    BusRouteRef* mItems;  // 0x18
};

// the MixerState fields read here (MixerState in audio/SlotVoice.h)
static inline u32 StateId(const MixerState* s) {
    return *(const u32*)((const u8*)s + 0x30);
}
static inline f32 StateSend(const MixerState* s, s32 i) {
    return ((const f32*)((const u8*)s + 0x9C))[i];
}

f32 ShapeLevel(const SoundShape* shape, const AudioVec3* p);  // 0x71002D8844
f32 GainToDb(f32 gain);                                       // 0x710019F210

// -96 dB as gain and 20 / ln 10, initialized on first use (shared with the voice update)
static inline f32 SilenceGain() {
    static f32 sGain = __builtin_powf(10.0f, -96.0f * 0.05f);
    return sGain;
}
static inline f32 GainToDbScale() {
    static f32 sScale = 20.0f / __builtin_logf(10.0f);
    return sScale;
}

// p inside the shape (without margin)
[[gnu::always_inline]] static inline bool ShapeHas(const SoundShape* shape, const AudioVec3* p) {
    constexpr f32 kMargin = 0.0f;
    const f32(*m)[4] = shape->mTransform;
    switch (shape->mType) {
    case SoundShape::Box: {
        f32 dx = p->x - m[0][3];
        f32 dy = p->y - m[1][3];
        f32 dz = p->z - m[2][3];
        return __builtin_fabsf(shape->Local(dx, dy, dz, 0)) - (shape->mExtent[0] + kMargin) <= 0.0f &&
               __builtin_fabsf(shape->Local(dx, dy, dz, 1)) - (shape->mExtent[1] + kMargin) <= 0.0f &&
               __builtin_fabsf(shape->Local(dx, dy, dz, 2)) - (shape->mExtent[2] + kMargin) <= 0.0f;
    }
    case SoundShape::Aabb:
        return AabbContains(&shape->mAabb, p);
    case SoundShape::Sphere: {
        f32 r = shape->mSphere.mRadius + kMargin;
        f32 dx = shape->mSphere.mCenter[0] - p->x;
        f32 dy = shape->mSphere.mCenter[1] - p->y;
        f32 dz = shape->mSphere.mCenter[2] - p->z;
        return !(r * r < dx * dx + dy * dy + dz * dz);
    }
    case SoundShape::Capsule: {
        const auto& c = shape->mCapsule;
        f32 t = c.mDir[0] * (p->x - c.mStart[0]) + c.mDir[1] * (p->y - c.mStart[1]) + c.mDir[2] * (p->z - c.mStart[2]);
        if (!(__builtin_fabsf(t) <= c.mHalfLength))
            return false;
        f32 dx = p->x - (c.mStart[0] + Product(c.mDir[0], t));
        f32 dy = p->y - (c.mStart[1] + Product(c.mDir[1], t));
        f32 dz = p->z - (c.mStart[2] + Product(c.mDir[2], t));
        return dx * dx + dy * dy + dz * dz <= c.mRadius * c.mRadius;
    }
    case SoundShape::Other:
        return OtherShapeContains(&shape->mAabb, p);
    default:
        return false;
    }
}

// a send volume at strength t
static inline f32 BlendDb(f32 t, f32 db) {
    if (db == 0.0f)
        return 0.0f;
    if (!(t > 0.0f))
        return 0.0f;
    if (t >= 1.0f)
        return db;
    f32 g = 0.0f;
    if (!(__builtin_fabsf(db) < 0.05f))
        g = __builtin_powf(10.0f, db * 0.05f) - 1.0f;
    f32 x = t * g + 1.0f;
    f32 silence = SilenceGain();
    f32 scale = GainToDbScale();
    if (x <= silence)
        return -96.0f;
    return scale * logf(x);
}

// 0x71002D76C0: the buses the voice on `channel` at `position` is routed to, with their volumes
void RouteVoice(void* routerPtr, u8 channel, const VoicePosition* position, VoiceMix* mix, MixerStates* states,
                VoiceRoutes* out) {
    out->mCount = 0;
    VoiceRouter* router = (VoiceRouter*)routerPtr;
    if (channel == 0 || router->mCount == 0)
        return;
    u32 bit = 1u << (channel & 31);
    u32 word = channel >> 5;
    for (BusRouteRef *it = router->mItems, *end = it + router->mCount; it != end; it++) {
        BusRoute* r = it->mPtr;
        if (!r)
            continue;
        u8 kind = r->mKind;
        if (states->mCount == 0)
            continue;
        // the loudest state that plays the route's sound on the channel
        u32 id = r->mId;
        bool found = false;
        f32 send = -96.0f;
        f32 level = 0.0f;
        for (MixerState *s = states->mItems, *e = s + states->mCount; s != e; s++) {
            if (s->mActive && StateId(s) == id && (s->mChannels[word] & bit)) {
                found = true;
                f32 v = kind == 1 ? StateSend(s, 1) : StateSend(s, 0);
                send = send - v < 0.0f ? v : send;
                level = level - StateSend(s, 2) < 0.0f ? level : StateSend(s, 2);
            }
        }
        if (!found)
            continue;
        f32 dbA = send + mix->mSendVolumes[kind != 0 ? 2 : 1];
        f32 dbB = level + mix->mSendVolumes[0];
        if (position->mValid && r->mShapeMode == 0) {
            f32 f;
            if (ShapeHas(&r->mArea, &position->mValue)) {
                f = ShapeLevel(&r->mArea, &position->mValue);
                if (r->mCurve.mCount != 0)
                    f = r->mCurve.Evaluate(f, nullptr);
            } else {
                SoundShape* shapes;
                s32 count;
                if (r->mShapeCountB != 0) {
                    shapes = r->mShapesB;
                    count = r->mShapeCountB;
                } else {
                    if (r->mShapeCount == 0)
                        continue;
                    shapes = r->mShapes;
                    count = r->mShapeCount;
                }
                bool inside = false;
                for (SoundShape *shape = shapes, *end = shapes + count; shape != end; shape++) {
                    if (ShapeHas(shape, &position->mValue)) {
                        inside = true;
                        break;
                    }
                }
                if (!inside)
                    continue;
                f = GetListenerLevel(&r->mShapeMode, &position->mValue);
            }
            if (f <= 0.0f || f >= 1.0f) {
                if (!(f > 0.0f))
                    continue;
            } else {
                dbA = dbA + GainToDb(f);
                dbB = BlendDb(f, dbB);
            }
        }
        if (dbB >= 0.0f && !(dbA > -96.0f))
            continue;
        if (out->mCount == 4)
            return;
        VoiceRoute route = {(s32)id, {dbA, dbB}, kind};
        out->mItems[out->mCount] = route;
        out->mCount++;
    }
}
