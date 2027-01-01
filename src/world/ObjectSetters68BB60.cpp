// Values and states handed on to the object behind a handle. Names are guesses.
#include "math/AudioVec3.h"
#include "types.h"
#include "util/Opaque.h"
#include "world/ObjectTable.h"

using Thing = WorldObject;
using World = ObjectTable;
typedef AudioVec3 V3;

struct Parts2E8 {
    void* m00;
    void* m08;
};
struct Kind2E8 : Thing {
    u8 unk1D[0x2CB];
    Parts2E8** m2E8;
};
extern const f32 kDegrees __asm__("g_71013BE4D4");  // 57.295776

template <class T>
static inline T* At(const World* w, u32 handle) {
    T* t = (T*)w->mSlots[handle & 0x1FFFF].mObject;
    t->GetTypeHash();
    return t;
}

struct ObjD80 {
    u8 unk00[0xD80];
    u32 mTarget;
    u8 unkD84[0x34];
    u8 mDB8;
    u8 unkDB9[0xF];
    f32 mDC8;
};
struct TableA {
    u8 unk00[0x16];
    u16 m16;
};
struct TableB {
    u8 unk00[0x30];
    u32* mPages[1];
};
void RunOpsE56A68(const void*, u32, u32) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
void Do191968(void*, const World*, u32, void*, s32, f32) __asm__("Fn_7100191968");
void Set68BB60(ObjD80* self, s32 key, f32 value, const World* w, u32 a, void* b, f32 time) __asm__("Fn_710068BB60");

// 0x710068BB60
void Set68BB60(ObjD80* self, s32 key, f32 value, const World* w, u32 a, void* b, f32 time) {
    Kind2E8* t = At<Kind2E8>(w, self->mTarget);
    if (key != -1) {
        const TableA* table = (const TableA*)(*t->m2E8)->m08;
        const TableB* rows = (const TableB*)((const u8*)table + table->m16);
        if (key < 0) {  // cold
            RunOpsE56A68(rows, key, __builtin_bit_cast(u32, value));  // cold
        } else {
            u32 k = key;
            f32* row = ((f32***)rows->mPages)[(k >> 21) & 7][k & 0x3F];
            (row + ((k >> 6) & 0x3FF))[1] = value;
        }
    }
    Do191968(*t->m2E8, w, a, b, -1, time);
}

struct Msg91E1E0 {
    u8 unk00[0x68];
};
struct Obj91E104 {
    u8 unk00[0x30];
    u32* m30;
    u8 unk38[0x440];
    Msg91E1E0 m478[3];
    u8 unk5B0[0x78];
    u32 mTarget;  // 0x628
    u8 unk62C[0x1C];
    s32 m648;
};
void Send91E1E0(void*, const Msg91E1E0*, bool) __asm__("_Z15SendState91E1E0P12Sender6DB15CPK15MsgSource91E1E0b");
void Set91E104(Obj91E104* self, const World* w, const u32* kind, bool on) __asm__("Fn_710091E104");

// 0x710091E104
void Set91E104(Obj91E104* self, const World* w, const u32* kind, bool on) {
    Kind2E8* t = At<Kind2E8>(w, self->mTarget);
    void* to = (*t->m2E8)->m08;
    const Msg91E1E0* msg;
    u32 first = self->m30[2];
    u32 k = *kind;
    if (k == first) {  // cold
        s32 i = self->m648;  // cold
        if (i == -1)  // cold
            return;  // cold
        msg = &self->m478[i];  // cold
    } else if (k == self->m30[0x11]) {
        Send91E1E0(to, &self->m478[0], on);
        Send91E1E0(to, &self->m478[1], on);
        msg = &self->m478[2];
    } else {
        return;
    }
    Send91E1E0(to, msg, on);
}

f32 Get6D9950(ObjD80*, const World*) __asm__("Fn_71006D9950");
void Set503840(void*, u32, f32) __asm__("Fn_7100503840");
void Do153C30(void*, const World*, u32, void*, f32) __asm__("Fn_7100153C30");
void Set94EE64(ObjD80* self, const u32* keys, f32 value, const World* w, u32 a, void* b, f32 time) __asm__("Fn_710094EE64");

// 0x710094EE64
void Set94EE64(ObjD80* self, const u32* keys, f32 value, const World* w, u32 a, void* b, f32 time) {
    Kind2E8* t = At<Kind2E8>(w, self->mTarget);
    Parts2E8* parts = *t->m2E8;
    if (!(self->mDB8 & 2))
        self->mDC8 = Get6D9950(self, w);
    Set503840(parts->m08, keys[0], value);
    Set503840(parts->m08, keys[1], self->mDC8 * kDegrees);
    Do153C30(t->m2E8, w, a, b, time);
}

struct Pair958B30 {
    const void* m00;
    const void* m08;
    u32 m10;
};
struct List958B30 {
    const Pair958B30* m00;
    u64 m08;
};
struct Obj958B30 {
    u8 unk00[0x30];
    const u8* m30;
    u8 unk38[0xD48];
    u32 mTarget;  // 0xD80
    u8 unkD84[0x74];
    u64 mDF8[6];
};
void Do958C10(Obj958B30*, void*, const List958B30*) __asm__("Fn_7100958C10");
void Bind958B30(Obj958B30* self, const World* w) __asm__("Fn_7100958B30");

// 0x7100958B30
void Bind958B30(Obj958B30* self, const World* w) {
    Kind2E8* t = At<Kind2E8>(w, self->mTarget);
    void* to = (*t->m2E8)->m08;
    Pair958B30 pairs[6] = {
        {&self->mDF8[0], self->m30 + 0x4C8, 1}, {&self->mDF8[1], self->m30 + 0x528, 3}, {&self->mDF8[2], self->m30 + 0x558, 1},
        {&self->mDF8[3], self->m30 + 0x588, 1}, {&self->mDF8[4], self->m30 + 0x4F8, 1}, {&self->mDF8[5], self->m30 + 0x5B8, 1},
    };
    List958B30 list = {pairs, 6};
    Do958C10(self, to, &list);
}

struct ObjADC9AC {
    u8 unk00[0x30];
    const u8* m30;
    u8 unk38[0xCC];
    u32 mTarget;  // 0x104
};
struct KindADC9AC : Thing {
    u8 unk1D[0x273];
    s32 m290;
};
void DoADCA88(ObjADC9AC*, const World*, const void*) __asm__("Fn_7100ADCA88");
void PlayADC9AC(ObjADC9AC* self, const World* w) __asm__("Fn_7100ADC9AC");

// 0x7100ADC9AC
[[gnu::cold]] void PlayADC9AC(ObjADC9AC* self, const World* w) {
    u64 handle = self->mTarget;
    if (handle != kNullHandle) {
        KindADC9AC* t = (KindADC9AC*)w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t) && t->GetTypeHash() == 0xA1C91362) {
            const u8* data;
            if (!(t->m290 > 1)) {
                data = Opaque(self->m30) + 0x1B0;
            } else {
                if (t->m290 == 2) {
                    data = Opaque(self->m30) + 0x1D0;
                } else if (t->m290 == 3) {  // cold
                    data = Opaque(self->m30) + 0x1F0;  // cold
                } else {
                    return;  // cold
                }
            }
            DoADCA88(self, w, data);
        }
    }
}

struct ObjC10444 {
    u8 unk00[0x30];
    const u8* m30;
    u8 unk38[0x134];
    u32 mTarget;  // 0x16C
    u8 unk170[0x44];
    f32 m1B4;
    u8 unk1B8[4];
    u32 m1BC;
    bool m1C0;
};
void Do348264(Thing*, const World*, u32) __asm__("Fn_7100348264");
void Start4110E8(Thing*, const World*, f32) __asm__("_ZN15Component4110E85StartEP11EntityWorldf");
void RunC10444(ObjC10444* self, const World* w) __asm__("Fn_7100C10444");

// 0x7100C10444
void RunC10444(ObjC10444* self, const World* w) {
    if (!self->m1C0)
        return;
    u32 handle = self->mTarget;
    Thing* t;
    if (handle != kNullHandle) {
        t = w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t) && t->GetTypeHash() == 0x228A335D)
            goto found;
    }
    t = Opaque((Thing*)nullptr);  // count 200
found:
    if (self->m30[0x29])
        Do348264(t, w, self->m1BC);
    else
        Start4110E8(t, w, self->m1B4);  // cold
}

struct Mat1C5384 {
    f32 m[12];
    bool m30;
};
struct Pose1C5384 {
    u8 unk00[0x3C];
    V3 mAt;
};
struct Entity1C5384 {
    u8 unk00[0x38];
    Pose1C5384* mPose;
};
struct Hit1C5384 {
    u8 unk00[0x20];
    Entity1C5384* m20;
};
struct Obj1C5384 {
    u8 unk00[0x30];
    const f32* m30;
    u8 unk38[0x20];
    u32 mTarget;
};
bool Test23CD28(Thing*, const World*, void*, const Mat1C5384*) __asm__("Fn_710023CD28");
bool Test1C5384(const Obj1C5384* self, const World* w, const Hit1C5384* hit, void* c) __asm__("Fn_71001C5384");

// 0x71001C5384
bool Test1C5384(const Obj1C5384* self, const World* w, const Hit1C5384* hit, void* c) {
    const Pose1C5384* p = hit->m20->mPose;
    f32 up = self->m30[0xB];
    f32 flat = up * 0.0f;
    V3 at = {flat + p->mAt.x, up + p->mAt.y, flat + p->mAt.z};
    Thing* t = At<Thing>(w, self->mTarget);
    Mat1C5384 m;
    m.m30 = true;
    m.m[0] = 1.0f;
    m.m[1] = 0.0f;
    m.m[2] = 0.0f;
    m.m[3] = at.x;
    m.m[4] = 0.0f;
    m.m[5] = 1.0f;
    m.m[6] = 0.0f;
    m.m[7] = at.y;
    m.m[8] = 0.0f;
    m.m[9] = 0.0f;
    m.m[10] = 1.0f;
    m.m[11] = at.z;
    return Test23CD28(t, w, c, &m);
}

struct Words14 {
    u64 m00, m08;
    u32 m10;
} __attribute__((packed, aligned(4)));
struct Obj83A114 {
    u8 unk00[0xF0];
    u32 mTarget;
    u8 unkF4[4];
    Words14 mF8;
    u8 unk10C[0x24];
    u32 m130;
};
struct Kind83A114 : Thing {
    u8 unk1D[0x14F];
    Words14 m16C;
};
void Set83A1F4(Thing*, const World*, u32) __asm__("Fn_710083A1F4");
extern const u32 gNull3CB294 __asm__("g_71013CB294");
void Set83A114(Obj83A114* self, const World* w, u32 state) __asm__("Fn_710083A114");

// 0x710083A114
void Set83A114(Obj83A114* self, const World* w, u32 state) {
    if (self->m130 == state)
        return;
    self->m130 = state;
    u32 handle = self->mTarget;
    if (handle != kNullHandle) {
        Kind83A114* t = (Kind83A114*)w->mSlots[SlotOf(handle)].mObject;
        if (t && t->mId == handle && IsAlive(t) && t->GetTypeHash() == 0xCEA32A41) {
            Set83A1F4(t, w, self->m130);
            if (state == 4) {  // cold
                Words14* to = &self->mF8;  // cold
                if (*(u32*)to == gNull3CB294)  // cold
                    *to = t->m16C;  // cold
            }
        }
    }
}
