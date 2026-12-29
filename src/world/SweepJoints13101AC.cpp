// Deals damage to the members of a crowd that a moving capsule touches (its places: PlacesComponent, type
// kTypeCrowdPlaces, ui/CrowdRenderer.h; the component of type kTypePartHealth has a health for each member and takes
// the message). The members near the box of `swept`, a segment with a radius, are looked up; the box reaches lower by
// the height of a member above its radius. Each has the capsule `shape` at its place. A member that still has time left
// from a touch before gets a new value (Fn_7101310D1C through one of two curves) and its time again; the others, up to
// 100, are collected and get the damage of the sender (DamageInfo, game/DamageInfo.h). Members with an entity of their
// own (component kTypeCrowdMembers) are left out. That it is about damage follows from the DamageInfo; names are
// guesses.
// Status M: register choice and block order differ. Hand-made states (tools/synth/SweepJoints13101AC.py, equiv --real
// --no-step-in --native <the three GetTypeId functions>,0x710122CFE4 --max-calls 400): REAL-EQUAL, 95 % / 93 % (not
// covered: a non-finite axis, more than 100 members, handles on the heap); wrong box, value, time and owner tests are
// caught (mostly weakly: close floats, stack arguments of stubs); the message word at +0x90 (past what equiv compares
// of the stubbed Send) is not checked.
#include <arm_neon.h>

#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "game/ParamDefault.h"
#include "math/Constants.h"
#include "math/IsFinite.h"
#include "math/MinMax.h"
#include "math/Types.h"
#include "util/Heap.h"
#include "util/VirtualSlots.h"

// fused, as the original
#define FMA(a, b, c) __builtin_elementwise_fma(a, b, c)

struct Mtx {
    f32 m[12];
};
extern const Mtx kIdentity __asm__("g_71013C0168");    // 0x71013C0168

// a segment (two points) with a radius
struct SweptSegment {
    Vec3 mA;      // 0x00
    Vec3 mB;      // 0x0C
    f32 mRadius;  // 0x18
};

// as `shape` in the space of the member, else in the world
struct Capsule {
    Vec3 mCentre;     // 0x00
    Vec3 mAxis;       // 0x0C
    f32 mHalfLength;  // 0x18
    f32 mRadius;      // 0x1C
};

struct Box {
    Vec3 mMin, mMax;
};

struct MemberList {
    s32 mCount;
    u16 mMembers[100];
};

struct HitMembers {
    s32 mCount;         // 0x00
    u16 mMembers[100];  // 0x04
    bool mValid;        // 0xCC
};

// what Init33940 fills in
struct Contact {
    u8 _00[0x50];
};

// handles, 25 inline
struct IgnoredEntities {
    s32 mCount;        // 0x00
    bool mOnHeap;      // 0x04
    s32 mInlineCount;  // 0x08
    u32 mInline[25];   // 0x0C
    s32 mHeapCount;    // 0x70
    s32 mHeapCap;      // 0x74
    u32* mHeap;        // 0x78
    u32* mData;        // 0x80
    u64 mUnk88;        // 0x88
};

struct DamageSource {
    u32 mKind;                 // 0x00
    u32 mParam;                // 0x04
    IgnoredEntities mHandles;  // 0x08
};

struct PlacesComponent {
    u8 _000[0xC0];
    u8 mQuery[0xD0];  // 0xC0
    u32 mNumPlaces;   // 0x190
    u8 _194[0x1B8 - 0x194];
    Mtx* mTransforms;  // 0x1B8
};

struct MemberEntities {
    u8 _000[0xC8];
    s32* mEntries;  // 0xC8, -1: none
};

struct CurveKey {
    f32 mValue;
    u8 _04[0x18];
};
struct Curve {
    u8 _00[0x10];
    s32 mCount;  // 0x10
    u8 _14[4];
    CurveKey* mValues;  // 0x18
};
struct CrowdDamageProps {
    u8 _000[0x3C0];
    Curve mCurveA;  // 0x3C0
    u8 _3E0[0x420 - 0x3E0];
    Curve mCurveB;  // 0x420
    u8 _440[0x450 - 0x440];
    f32 mHeight;  // 0x450
    u8 _454[4];
    f32 mResetTime;  // 0x458
};

struct CrowdDamage {
    u8 _000[0x20];
    u32* mParam;  // 0x20 (the value at +0x18)
    u8 _028[8];
    CrowdDamageProps* mProps;  // 0x30
    u8 _038[0xC0 - 0x38];
    u32 mPlaces;  // 0xC0
    u32 mHealth;  // 0xC4
    u8 _0C8[8];
    u32 mEntities;  // 0xD0
    u8 _0D4[0xE0 - 0xD4];
    f32* mValues;  // 0xE0
    u8 _0E8[0x100 - 0xE8];
    f32* mTimes;  // 0x100
    u8 _108[8];
    u8* mUseCurveB;  // 0x110
};

struct CharacterComponent {
    u8 _000[0x140];
    u32 mHandle;  // 0x140
};
struct DamageInfo {
    u8 _000[0x3DC];
    f32 mTotalAmount;  // 0x3DC
};
struct Sender : VirtualSlots<13> {
    virtual CharacterComponent* GetCharacter();  // +0x68

    u8 _08[0x10];
    u32 mKind;  // 0x18
};
// the same object, for a function further back in the vtable
struct DamageSender : VirtualSlots<27> {
    virtual DamageInfo* GetDamageInfo();  // +0xD8
};

struct Measured {
    f32 mValue;
    u32 mHit;
};

void FindMembersInBox(void* query, EntityWorld* world, MemberList* out, const Box* box) __asm__("Fn_7100425810");
bool FindContact(Capsule** capsule, const SweptSegment** swept, Contact* out, u8* flag,
                 const Vec3* dir) __asm__("_Z9Init33940P8Obj33940PhS1_mS1_");
Measured Measure(CrowdDamage* self, const Capsule* capsule, const SweptSegment* swept) __asm__("Fn_7101310D1C");
void AddIgnored(IgnoredEntities* set, const u32* handle) __asm__("Fn_7100264778");
void OnDamage(EntityBase* health, EntityWorld* world, DamageSource* msg, DamageInfo* damage, HitMembers* members,
              s32 amount) __asm__("_Z10Init7211B8P9Obj7211B8mPhmS1_mf");

static inline EntityBase* FindComponent(EntityWorld* world, u32 h, u32 type) {
    if (h == kNullHandle)
        return nullptr;
    EntityBase* e = world->mEntries[SlotOf(h)].mEntity;
    if (!e || e->mHandle != h || !IsAlive(e) || e->GetTypeId() != type)
        return nullptr;
    return e;
}

// v / |v| (rsqrt estimate and two Newton steps, as the original)
static inline Vec3 Normalize(f32 x, f32 y, f32 z) {
    float32x2_t xy = {x, y};
    float32x2_t z0 = {z, 0.0f};
    float32x2_t s = vadd_f32(vmul_f32(z0, z0), vmul_f32(xy, xy));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    float32x4_t v = vcombine_f32(xy, z0);
    float32x4_t r = vmulxq_lane_f32(v, e, 0);
    return {vgetq_lane_f32(r, 0), vgetq_lane_f32(r, 1), vgetq_lane_f32(r, 2)};
}

void DamageTouchedMembers(CrowdDamage* self, EntityWorld* world, Sender* sender, const Capsule* shape,
                          const SweptSegment* swept) __asm__("fn_71013101AC");

// 0x71013101AC
void DamageTouchedMembers(CrowdDamage* self, EntityWorld* world, Sender* sender, const Capsule* shape,
                          const SweptSegment* swept) {
    PlacesComponent* places = (PlacesComponent*)FindComponent(world, self->mPlaces, kTypeCrowdPlaces);
    EntityBase* health = FindComponent(world, self->mHealth, kTypePartHealth);
    MemberEntities* entities = (MemberEntities*)FindComponent(world, self->mEntities, kTypeCrowdMembers);
    if (!places || !health)
        return;
    // the segment's box, made deeper by the height that a member has above its radius
    f32 r = swept->mRadius;
    float32x4_t lo0 = {swept->mA.x - r, swept->mA.y - r, swept->mA.z - r, 0.0f};
    float32x4_t hi0 = {r + swept->mA.x, r + swept->mA.y, r + swept->mA.z, 0.0f};
    float32x4_t lo1 = {swept->mB.x - r, swept->mB.y - r, swept->mB.z - r, 0.0f};
    float32x4_t hi1 = {r + swept->mB.x, r + swept->mB.y, r + swept->mB.z, 0.0f};
    float32x4_t lo = vminq_f32(vminq_f32(lo0, lo1), hi1);
    float32x4_t hi = vmaxq_f32(vmaxq_f32(hi0, lo1), hi1);
    f32 d = self->mProps->mHeight - shape->mRadius;
    f32 g = Max(0.0f, d);
    f32 g0 = g * 0.0f;
    Box box;
    box.mMin.x = g0 + vgetq_lane_f32(lo, 0);
    box.mMin.y = vgetq_lane_f32(lo, 1) - g;
    box.mMin.z = vgetq_lane_f32(lo, 2) + g0;
    box.mMax = {vgetq_lane_f32(hi, 0), vgetq_lane_f32(hi, 1), vgetq_lane_f32(hi, 2)};
    MemberList near;
    near.mCount = 0;
    FindMembersInBox(places->mQuery, world, &near, &box);
    HitMembers collected;
    collected.mCount = 0;
    collected.mValid = true;
    if (near.mCount == 0)
        return;
    for (s32 k = 0; k < near.mCount; k++) {
        u16 member = near.mMembers[k];
        if (entities && entities->mEntries[member] != -1)
            continue;
        const Mtx* m = (s32)places->mNumPlaces > (s32)member ? &places->mTransforms[member] : &kIdentity;
        // the capsule at the place of the member
        Vec3 axis = {0.0f, 0.0f, 0.0f};
        f32 ax0 = shape->mAxis.y * m->m[1];
        f32 ax = FMA(shape->mAxis.z, m->m[2], FMA(shape->mAxis.x, m->m[0], ax0));
        if (IsFinite(ax)) {
            f32 ay0 = shape->mAxis.y * m->m[5];
            f32 ay = FMA(shape->mAxis.z, m->m[6], FMA(shape->mAxis.x, m->m[4], ay0));
            if (IsFinite(ay)) {
                f32 az0 = shape->mAxis.y * m->m[9];
                f32 az = FMA(shape->mAxis.z, m->m[10], FMA(shape->mAxis.x, m->m[8], az0));
                if (IsFinite(az)) {
                    f32 l0 = ay * ay;
                    f32 l = FMA(az, az, FMA(ax, ax, l0));
                    if (!(l < kMinLengthSq))
                        axis = Normalize(ax, ay, az);
                }
            }
        }
        Capsule capsule;
        capsule.mAxis = axis;
        const Vec3& c = shape->mCentre;
        capsule.mCentre.x = m->m[3] + FMA(m->m[2], c.z, FMA(m->m[1], c.y, m->m[0] * c.x));
        capsule.mCentre.y = m->m[7] + FMA(m->m[6], c.z, FMA(m->m[5], c.y, m->m[4] * c.x));
        capsule.mCentre.z = m->m[11] + FMA(m->m[10], c.z, FMA(m->m[9], c.y, m->m[8] * c.x));
        capsule.mRadius = shape->mRadius;
        f32 len = shape->mHalfLength + shape->mHalfLength;
        capsule.mHalfLength = len * 0.5f;
        // from the capsule to the middle of the segment
        f32 mx = swept->mA.x + swept->mB.x;
        mx = mx * 0.5f;
        f32 my = swept->mA.y + swept->mB.y;
        f32 mz = swept->mA.z + swept->mB.z;
        my = my * 0.5f;
        mz = mz * 0.5f;
        f32 dx = mx - capsule.mCentre.x;
        f32 dy = my - capsule.mCentre.y;
        f32 dz = mz - capsule.mCentre.z;
        if (IsFinite(dx) && IsFinite(dy) && IsFinite(dz)) {
            f32 l0 = dy * dy;
            f32 l = FMA(dz, dz, FMA(dx, dx, l0));
            if (!(l < kMinLengthSq)) {
                Contact contact;
                __builtin_memset(&contact, 0, sizeof(contact));
                // the direction, the flag and the two shapes, in this order on the stack
                struct {
                    Vec3 dir;
                    u8 _0C[3];
                    u8 flag;
                    const SweptSegment* swept;
                    Capsule* capsule;
                } args;
                args.swept = swept;
                args.capsule = &capsule;
                args.dir = Normalize(dx, dy, dz);
                if (!FindContact(&args.capsule, &args.swept, &contact, &args.flag, &args.dir))
                    continue;
            }
        }
        if (self->mTimes[member] > 0.0f) {
            Measured hit = Measure(self, &capsule, swept);
            f32 v = 0.0f;
            if (hit.mHit) {
                CrowdDamageProps* props = self->mProps;
                Curve* curve = self->mUseCurveB[member] == 0 ? &props->mCurveA : &props->mCurveB;
                f32 last = 0.0f;
                if (curve->mCount != 0)
                    last = curve->mValues[curve->mCount - 1].mValue;
                v = last > 0.0f ? hit.mValue / last : 0.0f;
                v = v <= 0.0f ? 0.0f : -v;
            }
            f32* values = self->mValues;
            f32* times = self->mTimes;
            if (!(times[member] > 0.0f)) {
                values[member] = v;
                times = self->mTimes;
            } else if (hit.mHit) {
                f32 old = values[member];
                if (!(old > 0.0f)) {
                    values[member] = Max(old, v);
                    times = self->mTimes;
                }
            }
            times[member] = self->mProps->mResetTime;
            continue;
        }
        if (collected.mCount > 99)
            break;
        collected.mMembers[collected.mCount] = member;
        collected.mCount++;
    }
    if (collected.mCount == 0)
        return;
    DamageSource msg;
    msg.mKind = sender->mKind;
    msg.mParam = self->mParam ? self->mParam[6] : kParamDefault;
    CharacterComponent* character = sender->GetCharacter();
    u32 handle = character->mHandle;
    msg.mHandles.mCount = 0;
    msg.mHandles.mOnHeap = false;
    msg.mHandles.mInlineCount = 0;
    msg.mHandles.mHeapCount = 0;
    msg.mHandles.mHeapCap = 0;
    msg.mHandles.mHeap = nullptr;
    msg.mHandles.mData = msg.mHandles.mInline;
    msg.mHandles.mUnk88 = 1;
    if (handle != kNullHandle)
        AddIgnored(&msg.mHandles, &handle);
    DamageSender* damageSender = (DamageSender*)sender;
    s32 amount = (s32)damageSender->GetDamageInfo()->mTotalAmount;
    DamageInfo* damage = damageSender->GetDamageInfo();
    OnDamage(health, world, &msg, damage, &collected, amount);
    HeapFree(msg.mHandles.mHeap);
}
