// Events sent to the live object behind a handle, and questions that are true without one. Names are guesses.
#include "math/AudioVec3.h"
#include "types.h"
#include "util/Opaque.h"
#include "util/SharedPtr.h"
#include "world/ObjectTable.h"

using Thing = WorldObject;
using World = ObjectTable;
struct EventSender566;
struct Kind20 : Thing {
    u8 unk1D[3];
    EventSender566* m20;
};
void PostSharedEvent(EventSender566*, u32, const TSharedPtr<void>&) __asm__("_Z15PostSharedEventP14EventSender566jRK10TSharedPtrIvE");
void Post4BF7AC(EventSender566*, u32, const TSharedPtr<void>&) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");
extern u32 gKindA8F058 __asm__("g_7101A8F058");

struct Obj8A81F4 {
    u8 unk00[0x58];
    u32 mTarget;
};
void Post8A81F4(const Obj8A81F4* self, const World* w) __asm__("Fn_71008A81F4");

// 0x71008A81F4
void Post8A81F4(const Obj8A81F4* self, const World* w) {
    u32 handle = self->mTarget;
    if (handle != kNullHandle) {
        const Kind20* t = (const Kind20*)w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t)) {
            if (EventSender566* to = t->m20) {
                TSharedPtr<void> nothing(nullptr, &gNullResource, TSharedPtr<void>::AdoptTag());
                nothing.mOwner->AddRef();
                PostSharedEvent(to, 'ICTV', nothing);
            }
        }
    }
}

void Post9EB07C(const Obj8A81F4* self, const World* w) __asm__("Fn_71009EB07C");

// 0x71009EB07C
void Post9EB07C(const Obj8A81F4* self, const World* w) {
    u32 handle = self->mTarget;
    if (handle != kNullHandle) {
        const Kind20* t = (const Kind20*)w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t)) {
            if (EventSender566* to = t->m20) {
                TSharedPtr<void> nothing(nullptr, &gNullResource, TSharedPtr<void>::AdoptTag());
                nothing.mOwner->AddRef();
                PostSharedEvent(to, 'ACTV', nothing);
            }
        }
    }
}

struct Obj30A5E8 {
    u8 unk00[8];
    u32 mTarget;
};
void Post30A5E8(const World* w, const Obj30A5E8* self) __asm__("Fn_710130A5E8");

// 0x710130A5E8
void Post30A5E8(const World* w, const Obj30A5E8* self) {
    u32 handle = self->mTarget;
    if (handle != kNullHandle) {
        const Kind20* t = (const Kind20*)w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t)) {
            if (EventSender566* to = t->m20) {
                Post4BF7AC(to, gKindA8F058, TSharedPtr<void>());
            }
        }
    }
}

struct ObjF63134 {
    u8 unk00[0x134];
    u32 mTarget;  // 0x134
    u8 unk138[0x2C];
    u8 m164[0x14];
    u8 m178[0x14];
};
struct Bytes14 {
    u64 m00, m08;
    u32 m10;
} __attribute__((packed, aligned(4)));
void Use7A4840(Thing*, const World*, const void*) __asm__("Fn_71007A4840");
void SetF63134(ObjF63134* self, const World* w, const Bytes14* from) __asm__("Fn_7100F63134");

// 0x7100F63134
void SetF63134(ObjF63134* self, const World* w, const Bytes14* from) {
    *(Bytes14*)self->m178 = *from;
    *(Bytes14*)self->m164 = *from;
    u32 handle = self->mTarget;
    if (handle != kNullHandle) {
        Thing* t = w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t) && t->GetTypeHash() == 0x931B692F)
            Use7A4840(t, w, self->m178);
    }
}

struct Obj36350C {
    u8 unk00[0x104];
    u32 mTarget;  // 0x104
    u8 unk108[0xD8];
    f32 m1E0;
};
struct Kind36350C : Thing {
    u8 unk1D[0x27B];
    bool m298;
};
u32 Look36350C(const Obj36350C* self, const World* w) __asm__("Fn_710136350C");

// 0x710136350C
[[gnu::cold]] u32 Look36350C(const Obj36350C* self, const World* w) {
    u32 isOn;
    if (!(self->m1E0 <= 0.0f)) {
        u32 result;
        u32 isMissing;
        if (self->mTarget == kNullHandle) {
            isMissing = Opaque(1u);  // count 500
        } else {
            Kind36350C* t = (Kind36350C*)w->mSlots[SlotOf(self->mTarget)].mObject;
            if (t && t->mId == self->mTarget && IsAlive(t) && t->GetTypeHash() == 0xA1C91362) {
                result = *(const u8*)&t->m298 != 0;
                isMissing = 0;
            } else {
                isMissing = Opaque(1u);  // count 200
            }
        }
        isOn = result | isMissing;
    } else {
        isOn = Opaque(1u);  // count 30
    }
    return isOn & 1;
}

struct RowF61324 {
    u8 unk00[0x1AC];
    u32 m1AC;
    u8 unk1B0[0x15];
    bool m1C5, m1C6;
    u8 unk1C7[0x11];
};
struct RowsF61324 {
    u8 unk00[0x18];
    s32 mCount;
    RowF61324* mRows;
};
struct KindF61324 : Thing {
    u8 unk1D[0x13];
    RowsF61324* m30;
    u8 unk38[0x220];
    s32 m258;
};
struct ObjF61324 {
    u8 unk00[0x134];
    u32 mTarget;
};
u32 LookF61324(const ObjF61324* self, const World* w) __asm__("Fn_7100F61324");

// 0x7100F61324
[[gnu::cold]] u32 LookF61324(const ObjF61324* self, const World* w) {
    u32 handle = self->mTarget;
    u32 isMissing;
    u32 result;
    if (handle == kNullHandle) {
        isMissing = Opaque(1u);  // count 500
    } else {
        KindF61324* t = (KindF61324*)w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t) && t->GetTypeHash() == 0x931B692F) {
            if (!(t->m258 >= 0 && t->m258 < t->m30->mCount)) {
                isMissing = Opaque(0u);  // count 100
                result = 1;  // count 100
            } else {
                result = t->m30->mRows[(u32)t->m258].m1AC != 0;
                isMissing = 0;
            }
        } else {
            isMissing = Opaque(1u);  // count 200
        }
    }
    return (isMissing | result) & 1;
}

u32 LookF613F4(const ObjF61324* self, const World* w) __asm__("Fn_7100F613F4");

// 0x7100F613F4
u32 LookF613F4(const ObjF61324* self, const World* w) {
    u32 handle = self->mTarget;
    u32 result;
    u32 isMissing;
    if (handle == kNullHandle) {
        isMissing = Opaque(1u);  // count 300
    } else {
        KindF61324* t = (KindF61324*)w->mSlots[SlotOf(handle)].mObject;
        const RowF61324* row;
        if (t && t->mId == handle && IsAlive(t) && t->GetTypeHash() == 0x931B692F && t->m258 >= 0 &&
            t->m30->mCount > t->m258 && t->m30->mRows) {
            row = Opaque(&t->m30->mRows[(u32)t->m258]);
            if (u32 isSet = *(const u8*)&row->m1C5) {
                result = !row->m1C6;
                isMissing = 0;
            } else {
                result = Opaque(0u);  // count 500
                isMissing = isSet;  // count 500
            }
        } else {
            isMissing = 1;  // count 200
        }
    }
    return (result | isMissing) & 1;
}
