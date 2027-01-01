// Actions on the live object behind a handle. Names are guesses.
#include "math/AudioVec3.h"
#include "types.h"
#include "util/Opaque.h"
#include "util/RefCounted.h"
#include "world/ObjectTable.h"

using Thing = WorldObject;
using World = ObjectTable;
typedef AudioVec3 V3;
[[gnu::always_inline, gnu::nodebug]] inline V3 operator+(const V3& a, const V3& b) { return {a.x + b.x, a.y + b.y, a.z + b.z}; }
[[gnu::always_inline, gnu::nodebug]] inline V3 operator*(const V3& a, f32 s) { return {a.x * s, a.y * s, a.z * s}; }

struct Obj65BBB4 {
    u8 unk00[0x138];
    s32 mCount;
    u32* mItems;
};
void Fix65C18C(Thing*) __asm__("_Z14FixState65C18CP14StateObj65C18C");
void FixAll65BBB4(const Obj65BBB4* self, const World* w) __asm__("Fn_710065BBB4");

// 0x710065BBB4
[[gnu::cold]] void FixAll65BBB4(const Obj65BBB4* self, const World* w) {
    if (self->mCount == 0)  // count 1000
        return;  // hot
    for (const u32 *i = self->mItems, *e = i + self->mCount; i != e; ++i) {  // cold
        u32 handle = *i;  // cold
        if (handle != kNullHandle) {  // cold
            Thing* t = w->mSlots[SlotOf(handle)].mObject;  // cold
            if (t && t->mId == handle && IsAlive(t) && t->GetTypeHash() == 0x8666855A)  // cold
                Fix65C18C(t);  // cold
        }  // cold
    }  // cold
}

void* Get0BC7F8(Thing*) __asm__("Fn_71000BC7F8");
void Use0BC83C(void*, const World*, f32) __asm__("Fn_71000BC83C");
struct Obj0BC758 {
    u8 unk00[0x380];
    u32 m380, m384, m388, m38C;
    u8 unk390[0x34];
    bool m3C4;
};
void Do0BC758(Obj0BC758* self, const World* w) __asm__("Fn_71000BC758");

// 0x71000BC758
[[gnu::cold]] void Do0BC758(Obj0BC758* self, const World* w) {
    u32 from = self->m38C;
    Thing* t;
    u32 own = self->m380;
    const u32* b = &self->m388;
    const u32* a = Opaque(&self->m384);
    u32 handle = Opaque(*(from == own ? b : a));
    if (handle != kNullHandle) {
        t = w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t))
            goto found;
    }
    t = Opaque((Thing*)nullptr);  // count 200
found:
    if (void* p = Get0BC7F8(t)) {
        Use0BC83C(p, w, 0.6f);
    }
    self->m3C4 = true;
}

struct ObjE335C {
    u8 unk00[0x1C];
    u8 mKind;
    u8 unk1D[3];
    void* m20;
    u8 unk28[0x58];
    V3 mAt;  // 0x80
    u8 unk8C[0x10];
    f32 m9C;
    u8 unkA0[0x14];
    u32 mTarget;  // 0xB4
};
u8* Cast60A9BC(Thing*) __asm__("_Z16CastEntity60A9BCP10EntityBase");
V3 Sample09BEF8(void*, f32) __asm__("Fn_710009BEF8");
void SetPosition675764(void*, const V3*) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");
void DoE335C(ObjE335C* self, const World* w) __asm__("Fn_7100BE335C");

// 0x7100BE335C
void DoE335C(ObjE335C* self, const World* w) {
    if ((self->mKind & 0xF8) != 0xD8)
        return;
    u32 handle = self->mTarget;
    Thing* t;
    if (handle != kNullHandle) {
        t = w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t))
            goto found;
    }
    t = Opaque((Thing*)nullptr);  // count 200
found:
    if (u8* p = Cast60A9BC(t)) {
        V3 v = Sample09BEF8(p + 0xC0, self->m9C);
        SetPosition675764(self->m20, &v);
        self->mAt = v;
    }
}

struct Obj15194 {
    u64 m00;
    struct {
        u8 unk00[0x69];
        bool m69;
    }* m08;
    u8 unk10[0x38];
    u32 mTarget;  // 0x48
};
void* Resolve29D47C(Thing*, World*) __asm__("_ZN17HandleOwner29D47C7ResolveEP11EntityWorld");
void Use2DB2D0(World*, void*, void*, f32) __asm__("Fn_71002DB2D0");
void Do15194(const Obj15194* self, World* w, void* a) __asm__("Fn_7100A15194");

// 0x7100A15194
void Do15194(const Obj15194* self, World* w, void* a) {  // hot 100000
    if (self->m08->m69) {
        Thing* t = w->mSlots[self->mTarget & 0x1FFFF].mObject;  // cold
        t->GetTypeHash();  // cold
        Use2DB2D0(w, Resolve29D47C(t, w), a, 0.0f);  // cold
    }
}

struct Body12144 {
    f32 m[12];
    u8 unk30[0xC];
    V3 mAt;
};

struct Obj4CB200 {
    u8 unk00[0xA0];
    u32 mTarget;
};
struct Found4CB200 {
    u8 unk00[0x960];
    void* m960;
};
void* Linked5ADAFC(Thing*, World*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
Found4CB200* Entity722D78(void*, World*) __asm__("_Z16FindEntity722D78RK8ParamSetP11EntityWorld");
bool AnyActive4CB2B8(void*, f32) __asm__("_Z20AnyActiveUntil4CB2B8PK10Ring4CB2B8f");
u32 Do4CB200(const Obj4CB200* self, World* w, u32 n, bool on) __asm__("Fn_71004CB200");

// 0x71004CB200
u32 Do4CB200(const Obj4CB200* self, World* w, u32 n, bool on) {
    Thing* t = w->mSlots[self->mTarget & 0x1FFFF].mObject;
    t->GetTypeHash();
    bool isActive = false;
    if (void* l = Linked5ADAFC(t, w)) {
        if (Found4CB200* f = Entity722D78(l, w)) {
            if (f->m960)
                isActive = AnyActive4CB2B8(f->m960, 3.0f);
        }
    }
    if ((s32)n >= 1)
        n = on && !isActive ? 2 : n - 1;
    else if (n == 0)  // cold
        n = isActive ? 0 : on ? 2 : 0;  // cold
    return n;
}

struct Kind3CBE4 : Thing {
    u8 unk1D[3];
    struct {
        u8 unk00[0x38];
        Body12144* mPlace;
    }* m20;
};
struct Obj3CBE4 {
    u8 unk00[0x38C];
    u32 mTarget;
};
u8* Get71B8C8(const Obj3CBE4*, const World*) __asm__("Fn_710071B8C8");
void Turn93CC98(const Obj3CBE4*, f32, const World*, f32, const V3*, bool) __asm__("Fn_710093CC98");
void Do3CBE4(Obj3CBE4* self, const World* w, f32 dt) __asm__("Fn_710093CBE4");

// 0x710093CBE4
void Do3CBE4(Obj3CBE4* self, const World* w, f32 dt) {
    u32 handle = self->mTarget;
    if (handle == kNullHandle)
        return;  // cold
    Kind3CBE4* t = (Kind3CBE4*)w->mSlots[SlotOf(handle)].mObject;
    if (t && t->mId == handle && IsAlive(t)) {
        if (auto* e = t->m20) {
            f32 speed = *(f32*)(Get71B8C8(self, w) + 0x9C);
            Turn93CC98(self, dt, w, speed, &e->mPlace->mAt, true);
        }
    }
}
