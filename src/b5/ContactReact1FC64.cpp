// build-flags: -fno-builtin-memcpy
// A component's reaction to the contacts of its 0x21C57D2B entity (`other`): skipped when the 0x81519976
// entity is busy or the 0xC0AF4F1D entity has its key flagged. The surfaces of the kinds 0x71019C343C (or
// steep ones, not 0x71019C3464 / 0x71019C3450) give the two ids for the 0xBCA078F7 entity's object. Then for
// every contact surface: below the component's height plane (and above the record's floor) it marks a hit
// (+0xEB, unless the surface's entity says otherwise); the first surface with a target (Get47BB30) is kept;
// other surfaces of the wrong kind mark +0xEA, low ones under the reach plane mark +0xE9 and end the walk.
// At last, through the 0x4A8D8E14 entity: a kept target gets a built object (Fn_71002FE208 /
// Fn_71002FF5EC), else (+0xEE, with contacts) the 0xA60A6693 entity gets one from the first contact point
// (Fn_710047BF04). Names are guesses.
// Status M: hand-made states (tools/synth/ContactReact1FC64.py, equiv --real --no-step-in with the type functions
// native): REAL-EQUAL at 91 % / 94 % in 96 states, 18/24 mutations noticed (the rest not executed or dead stores).
#include <arm_neon.h>

#include "b5/Object349F3CInline.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

namespace b5 {

struct Half1FC64 {
    alignas(8) u8 mData[0xE58];
};
struct Tail1FC64 {
    u8 mData[0x28];
};
struct Object1FC64 {
    Object1FC64(const Object1FC64&);
    ~Object1FC64() __asm__("_ZN2b512Object2FD6F4D1Ev");
    Half1FC64 mFirst;
    Half1FC64 mSecond;
    Tail1FC64 mTail;
};
struct Source1FC64 {
    Source1FC64(const Source1FC64&);
    ~Source1FC64() __asm__("Fn_71002FDD1C");
    alignas(8) u8 mData[0x1890];
};
struct OptObject1FC64 {
    OptObject1FC64() : mHas(false) {}
    OptObject1FC64(const OptObject1FC64&);
    ~OptObject1FC64() { DestroyOptObject349F3C(&mValue, mHas); }
    union {
        Object349F3CData mValue;
    };
    bool mHas;  // 0xBB8
};
struct OptSmall1FC64 {
    OptSmall1FC64* Reset() {
        mHas = false;
        return this;
    }
    u32 mValue[12];
    bool mHas;  // 0x30
};
struct Desc1FC64 {
    u8 _00[0x20];
    void* mInfo;  // 0x20
};

Source1FC64 BuildSource1FC64(void* builder, void* ctx, void* infoB, const void* infoA, Desc1FC64* b,
                             Desc1FC64* a, u64 one, OptObject1FC64 extra, u32 flag) __asm__("_ZN13DamageHandler10MakeSourceEP12StateContextPK10EntityInfoS4_P16CEntityComponentS6_7HitKind17OptionalHitDamagej");
Object1FC64 Convert1FC64(void* builder, void* ctx, void* arg, Source1FC64 source, OptSmall1FC64* opt, s32 index)
    __asm__("_ZN13DamageHandler3HitEP12StateContextPK8HitRules9HitSource13OptionalPlacei");

}  // namespace b5

struct Vec3C {
    f32 x, y, z;
};
struct Bounds5C {
    Vec3C mMin;
    f32 mMax[2];
};
// one surface of a contact item (two halves per 0x90 item)
struct SurfaceC {
    u32 mSkip;      // 0x00
    s16 mFirst;     // 0x04
    s16 mLast;      // 0x06
    Vec3C mNormal;  // 0x08
    u8 _14[8];
    u32 mKind;      // 0x1C
    u32 mIdA;       // 0x20
    u32 mIdB;       // 0x24
    u8 _28[8];
    u32 mOwner;     // 0x30: the half whose owner is not `other` is used
    u32 mEntity;    // 0x34
    u8 _38[0x10];
};
static_assert(sizeof(SurfaceC) == 0x48);
struct ContactsC {
    u8 _000[0x48];
    s32 mCount;        // 0x048
    u8 _04C[0x968 - 0x4C];
    SurfaceC* mItems;  // 0x968, pairs
    u8 _970[0xBD0 - 0x970];
    Vec3C* mPoints;    // 0xBD0
};

struct IdsC {
    u32 mId;
    u8 mRest[0x10];
};
static_assert(sizeof(IdsC) == 0x14);
extern const IdsC kNoIdsC __asm__("g_71013CB294");
extern const Bounds5C kEmptyBoundsC __asm__("g_71013C2E70");
extern const f32 kSteepC __asm__("g_71013BE978");
extern const f32 kReachC __asm__("g_71013BE8B0");
extern const f32 kBigNegativeC __asm__("g_71013BE848");  // -1e12
extern const u32 kKindAC __asm__("g_71019C343C");
extern const u32 kKindBC __asm__("g_71019C3464");
extern const u32 kKindCC __asm__("g_71019C3450");

class FlaggedKeyTable {
public:
    bool IsFlagged(const u32& key) const;  // 0x7100082D3C
};
void* TargetOfC(EntityWorld* world, SurfaceC* s) __asm__("_Z9Get47BB30P9Obj47BB30Ph");
void SetIdAC(void* obj, IdsC* ids) __asm__("Fn_71001B6CB0");
void SetIdBC(void* obj, IdsC* ids) __asm__("Fn_71001B6DF0");
Vec3C ProbePointC(EntityWorld* world, const ParamSet* params) __asm__("Fn_71001B7970");
struct FloorC {
    f32 v[6];  // a box (minimum, maximum); the callee writes all 0x18 bytes
};
FloorC FloorOfC(u32* record) __asm__("Fn_71005222D0");
b5::Source1FC64 SourceAtC(EntityBase* builder, EntityWorld* world, const Vec3C* point, void* via,
                          const ParamSet* from, u32* record, EntityBase* target) __asm__("Fn_710047BF04");

struct OtherC : EntityBase {
    // EntityBase ends at 0x144
    u8 _144[0x1C0 - 0x144];
    u32 m1C0;  // 0x1C0
};
struct CompC {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 _28[0x60];
    u32 mOwner;               // 0x88
    u32 mBuilder;             // 0x8C
    u8 _90[4];
    u32 mTarget;              // 0x94
    u8 _98[0x48];
    f32 mHeight;              // 0xE0
    u8 _E4[5];
    u8 mLow;                  // 0xE9
    u8 mWrongKind;            // 0xEA
    u8 mBelow;                // 0xEB
    u8 mAlways;               // 0xEC
    u8 _ED;
    u8 mUsePoint;             // 0xEE
};

static inline EntityBase* AliveC(EntityWorld* world, u32 h) {
    return h == 0xFFFFFFFF ? nullptr : FindAliveEntity(world, h);
}
static inline u32* RecordC(EntityWorld* world, u32 h) {
    RecordTable* t = world->mRecords;
    if (h == 0xFFFFFFFF)
        return nullptr;
    u32* r = t->mRecords[h & 0x7FF];
    if (!r || *r != h)
        return nullptr;
    return r;
}
static inline bool RecordReadyC(EntityWorld* world, OtherC* other) {
    RecordTable* t = world->mRecords;
    u32 h = other->mLinkHandle;
    if (!t || h == 0xFFFFFFFF)
        return false;
    u32* r = t->mRecords[h & 0x7FF];
    return r && *r == h && r[0x14C / 4] == 1;
}
// the highest point of the surface above the record's floor
static inline bool AboveFloorC(ContactsC* c, SurfaceC* s, OtherC* other, u32* rec) {
    Bounds5C b = kEmptyBoundsC;
    f32 maxY = kBigNegativeC;
    if (s->mFirst <= s->mLast) {
        float32x2_t maxXY = vdup_n_f32(-1e12f);
        float32x4_t max4 = vcombine_f32(maxXY, vset_lane_f32(-1e12f, vdup_n_f32(0.0f), 0));
        for (const Vec3C *v = &c->mPoints[s->mFirst], *e = v + (s->mLast - s->mFirst + 1); v != e; v++) {
            float32x2_t xy = vld1_f32(&v->x);
            float32x4_t p = vcombine_f32(xy, vcreate_f32((u64)__builtin_bit_cast(u32, v->z)));
            float32x4_t min4 = vld1q_f32(&b.mMin.x);
            max4 = vmaxq_f32(vcombine_f32(maxXY, vget_high_f32(max4)), p);
            maxXY = vmax_f32(maxXY, xy);
            vst1_f32(b.mMax, maxXY);
            min4 = vminq_f32(min4, p);
            b.mMin.z = vgetq_lane_f32(min4, 2);
            vst1_f32(&b.mMin.x, vget_low_f32(min4));
        }
        maxY = vgetq_lane_f32(max4, 1);
    }
    f32 rise = maxY - *(const f32*)((u8*)*(void**)((u8*)other + 0x30) + 8);
    FloorC f = FloorOfC(rec);
    return rise > f.v[1];
}
static inline bool PassesC(EntityWorld* world, OtherC* other, ContactsC* c, SurfaceC* s, bool check) {
    if (check && !RecordReadyC(world, other))
        return true;
    RecordTable* t = world->mRecords;
    if (!t)
        return false;
    u32* rec = RecordC(world, other->mLinkHandle);
    if (!rec)
        return false;
    return AboveFloorC(c, s, other, rec);
}

void ContactReact1FC64(CompC* self, EntityWorld* world, OtherC* other, ContactsC* contacts) __asm__("fn_7100F1FC64");
void ContactReact1FC64(CompC* self, EntityWorld* world, OtherC* other, ContactsC* contacts) {
    if (other->GetTypeId() != 0x21C57D2B)
        return;
    const ParamSet* params = self->mParams;
    if (EntityBase* busy = FindTypedEntityOnce(world, params->GetCounted(0x81519976), 0x81519976)) {
        if (*((u8*)busy + 0x194C))
            return;
    } else if (EntityBase* f = FindTypedEntityOnce(world, params->GetCounted(0xC0AF4F1D), 0xC0AF4F1D)) {
        const u8* table = (const u8*)*(void**)((u8*)f + 0x30);
        if (((FlaggedKeyTable*)f)->IsFlagged(*(const u32*)(table + 0xA4)))
            return;
    }

    u32 me = other->mLinkHandle;
    IdsC a = kNoIdsC;
    IdsC b = a;
    if (s32 n = contacts->mCount) {
        f32 steep = kSteepC;
        u32 ida = a.mId, idb = b.mId;
        for (SurfaceC *it = contacts->mItems, *end = it + 2 * n; it != end; it += 2) {
            SurfaceC* s = it->mOwner != me ? it : it + 1;
            u32 kind = s->mKind;
            if (kind != kKindAC && (kind == kKindBC || kind == kKindCC || !(s->mNormal.y > steep)))
                continue;
            ida = s->mIdA;
            idb = s->mIdB;
            __builtin_memset(a.mRest, 0, sizeof(a.mRest));
            __builtin_memset(b.mRest, 0, sizeof(b.mRest));
        }
        a.mId = ida;
        b.mId = idb;
    }
    if (EntityBase* e = FindTypedEntityOnce(world, self->mParams->GetCounted(0xBCA078F7), 0xBCA078F7)) {
        void* obj = *(void**)((u8*)**(void***)((u8*)e + 0x2E8) + 8);
        if (a.mId != kNoIdsC.mId)
            SetIdAC(obj, &a);
        if (b.mId != kNoIdsC.mId)
            SetIdBC(obj, &b);
    }
    Vec3C p = ProbePointC(world, self->mParams);
    me = other->mLinkHandle;
    b5::Desc1FC64* target = nullptr;
    SurfaceC* stop = nullptr;
    if (contacts->mCount != 0) {
        f32 steep = kSteepC;
        f32 reach = kReachC;
        u32* flagW = (u32*)((u8*)world + 0x6F0924);
        for (SurfaceC* it = contacts->mItems; it != contacts->mItems + 2 * contacts->mCount; it += 2) {
            SurfaceC* s = it->mOwner != me ? it : it + 1;
            f32 d = s->mNormal.x * p.x + s->mNormal.y * p.y + s->mNormal.z * p.z;
            if (d < self->mHeight) {
                if (PassesC(world, other, contacts, s, *flagW || other->m1C0)) {
                    if (self->mAlways ||
                        !(*(u16*)((u8*)((ParamUser*)AliveC(world, s->mEntity))->mParams + 0x8C) & 0x100))
                        self->mBelow = 1;
                }
            }
            if (void* t = TargetOfC(world, s)) {
                if (!target)
                    target = (b5::Desc1FC64*)t;
                continue;
            }
            bool check = *flagW || other->m1C0;
            if (check && !RecordReadyC(world, other)) {
                u32 kind = s->mKind;
                if (kind == kKindAC || (kind != kKindBC && kind != kKindCC && s->mNormal.y > steep)) {
                    self->mWrongKind = 1;
                    continue;
                }
            }
            u32 kind = s->mKind;
            if (kind != kKindBC) {
                if (kind == kKindAC || kind == kKindCC)
                    continue;
                if (!(s->mNormal.y <= steep) || s->mNormal.y < reach)
                    continue;
            }
            f32 d2 = s->mNormal.x * p.x + s->mNormal.y * p.y + s->mNormal.z * p.z;
            if (!(d2 < reach))
                continue;
            if (!PassesC(world, other, contacts, s, check))
                continue;
            EntityBase* se = AliveC(world, s->mEntity);
            const ParamSet* sp = se ? ((ParamUser*)se)->mParams : nullptr;
            if (!sp || !(*(const u16*)((const u8*)sp + 0x8C) & 0x800)) {
                self->mLow = 1;
                stop = it;
                break;
            }
        }
    }

    EntityBase* builder = AliveC(world, self->mBuilder);
    if (!builder || builder->GetTypeId() != 0x4A8D8E14 || !*((u8*)builder + 0xF8))
        return;
    void* arg = *(void**)((u8*)builder + 0xF0);
    if (target) {
        b5::OptSmall1FC64 opt;
        b5::Convert1FC64(builder, world, arg,
                         b5::BuildSource1FC64(builder, world, target->mInfo, self->mParams, target, nullptr, 0,
                                              b5::OptObject1FC64(), 1),
                         opt.Reset(), -1);
        return;
    }
    if (!self->mUsePoint || contacts->mCount < 1)
        return;
    EntityBase* tg = AliveC(world, self->mTarget);
    if (!tg || tg->GetTypeId() != 0xA60A6693)
        return;
    void* via = nullptr;
    {
        SurfaceC* first = contacts->mItems;
        if (first->mOwner == me)
            first++;
        EntityBase* fe = AliveC(world, first->mEntity);
        void* fp;
        if (fe && (fp = (void*)((ParamUser*)fe)->mParams)) {
            if (((EntityBase*)fp)->GetTypeId() == 0x749749F1) {
                if (*(u16*)((u8*)fp + 0x8C) & 0x800)
                    return;
                via = fp;
            }
        }
    }
    SurfaceC* it = stop ? stop : contacts->mItems;
    Vec3C* pts = contacts->mPoints;
    SurfaceC* s = it->mOwner == me ? it : it + 1;
    s32 firstPt = s->mFirst;
    EntityBase* owner = AliveC(world, self->mOwner);
    if (owner && owner->GetTypeId() != 0x21C57D2B)
        owner = nullptr;
    RecordTable* t = world->mRecords;
    if (!t)
        return;
    u32 h = owner->mLinkHandle;
    if (h == 0xFFFFFFFF)
        return;
    u32* rec = t->mRecords[h & 0x7FF];
    if (!rec || *rec != h)
        return;
    b5::OptSmall1FC64 opt;
    b5::Convert1FC64(builder, world, arg,
                     SourceAtC(builder, world, &pts[firstPt], via, self->mParams, rec, tg), opt.Reset(), -1);
}
