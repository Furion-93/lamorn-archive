// Starts a link effect between an entity P and the other ends of a record list (A, 0x90-byte records of
// two 0x48-byte ends; the far end is the one whose id at +0x30 is not *id): nothing when P's target
// 0x81519976 is a live entity that is busy (+0x194C). The records' far ends are searched for a ready
// source (Get47BB30; the callback a7 hears about it, and with a3 the source must share a3's group, else
// the next one is tried) or for an entity that has a 0x4A8D8E14 link, whose position (Fn_71002645B0) is
// kept. With P's 0x4A8D8E14 link alive and of that type, the effect is built from the source
// (Fn_71002FE208) with the position, or, without one and with no record matched, from the first
// record's own end and P's 0x21C57D2B / 0xA60A6693 links (Fn_710047BF04), and handed to Fn_71002FF5EC.
// Names are guesses.
// equiv: REAL-EQUAL with tools/synth/Link47B380.py (MP4_EQUIV_VOIDRET=0, --real --no-step-in --native 0x7100714480,
// 0x7100567C50 and the GetTypeId functions), 91 % / 92 %; breaks of the busy test, the far end, the group match, the
// record handle and the effect id come out DIFFERENT.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

namespace b5 {
struct Effect47B380 {
    ~Effect47B380() __asm__("_ZN2b512Object2FD6F4D1Ev");  // 0x71002FD6F4
    alignas(8) u8 mData[0x1CD8];
};
struct Source47B380 {
    ~Source47B380() __asm__("Fn_71002FDD1C");  // 0x71002FDD1C
    alignas(8) u8 mData[0x1890];
};
}  // namespace b5

struct Pose47B380 {
    u8 mData[0x30];
};

struct OptPose47B380 {
    Pose47B380 mValue;  // 0x00
    u8 mValid;          // 0x30
};

struct End47B380 {
    u8 pad00[4];
    s16 mPoint;     // 0x04, index into the record list's points
    u8 pad06[2];
    u8 mPose[0x28]; // 0x08
    u32 mId;        // 0x30
    u32 mTarget;    // 0x34
    u8 pad38[0x10];
};
static_assert(sizeof(End47B380) == 0x48);

struct Record47B380 {
    End47B380 mEnds[2];
};

struct Records47B380 {
    u8 pad000[0x48];
    s32 mCount;                    // 0x048
    u8 pad04C[0x968 - 0x4C];
    Record47B380* mRecords;        // 0x968
    u8 pad970[0xBD0 - 0x970];
    f32 (*mPoints)[3];             // 0xBD0
};

// an entity component with a vtable and its parameters
struct Comp47B380 {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 pad08[0x10];
    u32 mHandle;              // 0x18
    u8 pad1C[4];
    ParamSet* mParams;        // 0x20
    u8 pad28[0x8C - 0x28];
    u16 mFlags;               // 0x8C
};

struct Busy47B380 {
    u8 pad[0x194C];
    u8 mBusy;  // 0x194C
};

class Listener47B380;
struct Callback47B380 {
    Listener47B380* mObject;                                  // 0x00
    void (Listener47B380::*mFn)(EntityWorld* world, void* source);  // 0x08
    u8 pad18[8];
    u8 mActive;                                               // 0x20
};

struct Entry47B380 {
    u32 mHandle;  // 0x00
};

void* FindSource47BB30(EntityWorld* world, End47B380* end) __asm__("_Z9Get47BB30P9Obj47BB30Ph");  // 0x710047BB30
const u32* GroupOf567C50(const ParamUser* user) __asm__("_Z14ParamUserUnk18PK9ParamUser");          // 0x7100567C50
EntityBase* CastEntity714480(EntityBase* e);                                                       // 0x7100714480
Pose47B380 PoseAt2645B0(const f32* point, const u8* pose) __asm__("Fn_71002645B0");             // 0x71002645B0
b5::Source47B380 MakeSource2FE208(EntityBase* to, EntityWorld* world, ParamSet* owner, ParamSet* from, void* source,
                                  ParamUser* group, u32 zero, u64 a6, u32 one) __asm__("_ZN13DamageHandler10MakeSourceEP12StateContextPK10EntityInfoS4_P16CEntityComponentS6_7HitKind17OptionalHitDamagej");  // 0x71002FE208
b5::Source47B380 MakeSource47BF04(EntityBase* to, EntityWorld* world, const f32* point, Comp47B380* linked,
                                  ParamSet* from, Entry47B380* record, EntityBase* via) __asm__("Fn_710047BF04");  // 0x710047BF04
b5::Effect47B380 MakeEffect2FF5EC(EntityBase* to, EntityWorld* world, u64 a5, b5::Source47B380* source,
                                  OptPose47B380* pose, u32 id) __asm__("_ZN13DamageHandler3HitEP12StateContextPK8HitRules9HitSource13OptionalPlacei");  // 0x71002FF5EC

extern const Pose47B380 kNoPose47B380 __asm__("g_71013C0168");  // 0x71013C0168

// the record handle table (world +0x6F02B8, low 11 bits)
struct RecordTable47B380 {
    u8 pad00[0x10];
    Entry47B380* mEntries[0x800];  // 0x10
};

void Link47B380(EntityWorld* world, ParamSet* from, const u32* id, ParamUser* group, Records47B380* list, u64 a5,
                u64 a6, Callback47B380* cb) __asm__("Fn_710047B380");

// 0x710047B380
void Link47B380(EntityWorld* world, ParamSet* from, const u32* id, ParamUser* group, Records47B380* list, u64 a5,
                u64 a6, Callback47B380* cb) {
    u32 busy = from->GetCounted(0x81519976);
    if (busy != 0xFFFFFFFF) {
        EntityBase* e = FindAliveEntity(world, busy);
        EntityBase* b = CastEntity714480(e);
        if (b && ((Busy47B380*)b)->mBusy)
            return;
    }
    Pose47B380 pose;
    memcpy(&pose, &kNoPose47B380, sizeof(pose));
    bool matched = false;
    ParamSet* owner = nullptr;
    void* source = nullptr;
    if (list->mCount != 0) {
        for (Record47B380* r = list->mRecords; r != list->mRecords + list->mCount; ++r) {
            End47B380* end = r->mEnds[0].mId != *id ? &r->mEnds[0] : &r->mEnds[1];
            void* found = FindSource47BB30(world, end);
            if (found) {
                if (cb->mActive)
                    (cb->mObject->*cb->mFn)(world, found);
                if (group && *GroupOf567C50(group) == *GroupOf567C50((ParamUser*)found)) {
                    matched = true;
                    continue;
                }
                owner = (ParamSet*)((ParamUser*)found)->mParams;
                Pose47B380 p = PoseAt2645B0(list->mPoints[end->mPoint], end->mPose);
                memcpy(&pose, &p, sizeof(pose));
                matched = true;
                source = found;
                goto search;
            }
            u32 t = end->mTarget;
            if (t != 0xFFFFFFFF) {
                EntityBase* e = FindAliveEntity(world, t);
                if (e) {
                    ParamSet* ps = ((Comp47B380*)e)->mParams;
                    if (ps && ps->GetCounted(0x4A8D8E14) != 0xFFFFFFFF) {
                        pose = PoseAt2645B0(list->mPoints[end->mPoint], end->mPose);
                        owner = ps;
                    }
                }
            }
        }
    }
search:
    u32 toHandle = from->GetCounted(0x4A8D8E14);
    if (toHandle == 0xFFFFFFFF)
        return;
    EntityBase* to = FindAliveEntity(world, toHandle);
    if (!to || to->GetTypeId() != 0x4A8D8E14)
        return;
    OptPose47B380 opt;
    if (owner) {
        b5::Source47B380 src = MakeSource2FE208(to, world, owner, from, source, group, 0, a6, 1);
        opt.mValid = 1;
        memcpy(&opt.mValue, &pose, sizeof(pose));
        b5::Effect47B380 fx = MakeEffect2FF5EC(to, world, a5, &src, &opt, *id);
        return;
    }
    if (matched || list->mCount < 1)
        return;
    Record47B380* r0 = list->mRecords;
    End47B380* far = r0->mEnds[0].mId == *id ? &r0->mEnds[1] : &r0->mEnds[0];
    Comp47B380* linked = nullptr;
    u32 lt = far->mTarget;
    if (lt != 0xFFFFFFFF) {
        EntityBase* e = FindAliveEntity(world, lt);
        if (e && (linked = (Comp47B380*)((ParamUser*)e)->mParams) != nullptr) {
            if (linked->GetTypeId() == 0x749749F1) {
                if (linked->mFlags & 0x800)
                    return;
                if (linked->mHandle == *(u32*)((u8*)from + 0x18))
                    return;
            } else {
                linked = nullptr;
            }
        }
    }
    End47B380* own = r0->mEnds[0].mId == *id ? &r0->mEnds[0] : &r0->mEnds[1];
    u32 viaHandle = from->GetCounted(0x21C57D2B);
    if (viaHandle == 0xFFFFFFFF)
        return;
    EntityBase* via = FindTypedEntity(world, viaHandle, 0x21C57D2B);
    if (!via)
        return;
    s16 point = own->mPoint;
    f32(*points)[3] = list->mPoints;
    RecordTable47B380* table = (RecordTable47B380*)world->mRecords;
    if (!table)
        return;
    u32 link = via->mLinkHandle;
    if (link == 0xFFFFFFFF)
        return;
    Entry47B380* rec = table->mEntries[link & 0x7FF];
    if (!rec || rec->mHandle != link)
        return;
    u32 effHandle = from->GetCounted(0xA60A6693);
    if (effHandle == 0xFFFFFFFF)
        return;
    EntityBase* eff = FindTypedEntity(world, effHandle, 0xA60A6693);
    if (!eff)
        return;
    b5::Source47B380 src = MakeSource47BF04(to, world, points[point], linked, from, rec, eff);
    opt.mValid = 0;
    b5::Effect47B380 fx = MakeEffect2FF5EC(to, world, a5, &src, &opt, 0xFFFFFFFF);
}
