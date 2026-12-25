// Hands a blend factor (clamped to 0..1) to the objects of a target list: every live target gets it in
// the way its type takes it (a setter, a field or a virtual), chosen by the type id of slot 3. Stops at
// the first target that was already given (nearly) the same factor. Callers: 76. Names are guesses.
#include "types.h"

extern const f32 kBlendEps0C3ED4 __asm__("g_71013BEEAC");  // 1e-5

struct World0C3ED4;

class Target0C3ED4 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();  // 0x10
    virtual u32 KindId();  // 0x18
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void ApplyWith(World0C3ED4* world, void* ctx, void* arg, f32 v);  // 0x68
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Apply(World0C3ED4* world, f32 v);  // 0x90

    // only the fields of the type that reads them
    u8 _08[0x18 - 0x08];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1-2 = state (2 = alive), bits 3-7 = class
};

struct Slot0C3ED4 {
    Target0C3ED4* mObject;
    u64 _08;
};

struct World0C3ED4 {
    u8 _00[0x570160];
    Slot0C3ED4 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

struct TargetEntry0C3ED4 {
    u32 mHandle;    // 0x00
    u8 mArg[0x14];  // 0x04, handed on to some of the setters
    u8 mTracked;    // 0x18
    u8 _19[3];
    f32 mLast;      // 0x1C, the factor given last
    u8 mHasLast;    // 0x20
    u8 _21[3];
};
static_assert(sizeof(TargetEntry0C3ED4) == 0x24);

struct TargetList0C3ED4 {
    s32 mCount;                  // 0x00
    u8 _04[0xD0 - 0x04];
    TargetEntry0C3ED4* mEntries;  // 0xD0
};

// type 0x2C4F2D31
struct Level0C3ED4 {
    u8 _000[0x170];
    f32 mValue;  // 0x170
    u8 _174[4];
    f32 mScale;  // 0x178
    u8 _17C[0x186 - 0x17C];
    bool mRising;  // 0x186
};

struct CurveKey0C3ED4 {
    f32 mValue;
    u8 _04[0x1C - 0x04];
};

struct CurveList0C3ED4 {
    u8 _00[0x10];
    s32 mCount;               // 0x10
    u8 _14[4];
    CurveKey0C3ED4* mKeys;    // 0x18
};

struct Curves0C3ED4 {
    u8 _00[0x08];
    CurveList0C3ED4 mFirst;   // 0x08
    u8 _28[0x38 - 0x28];
    CurveList0C3ED4 mSecond;  // 0x38
    u8 _58[0x68 - 0x58];
    s32 mMode;                // 0x68, 1: mSecond
};

// type 0x6302BBB3
struct Curved0C3ED4 {
    u8 _00[0x30];
    Curves0C3ED4* mCurves;  // 0x30
};

void SetB85D6790(Target0C3ED4* t, World0C3ED4* world, f32 v) __asm__("_Z9Init68160P8Obj68160mf");  // 0x7100068160
void SetFD5075F3(Target0C3ED4* t, World0C3ED4* world, f32 v) __asm__("_Z9GetBDE560P9ObjBDE560mf");  // 0x7100BDE560
void SetD81EF16F(Target0C3ED4* t, World0C3ED4* world, f32 v) __asm__("Fn_71000674D8");
void Set224F782C(Target0C3ED4* t, World0C3ED4* world, void* arg, f32 v) __asm__("Fn_7100BE7F20");
void Set73AECD92(Target0C3ED4* t, World0C3ED4* world, f32 v) __asm__("Fn_7100FD5DD0");
void Set9EE5541D(Target0C3ED4* t, World0C3ED4* world, f32 v) __asm__("Fn_7100C3621C");
void Set1FB9AF22(Target0C3ED4* t, World0C3ED4* world, f32 v) __asm__("Fn_7100276D50");
void Set55A302AC(Target0C3ED4* t, World0C3ED4* world, void* ctx, void* arg, f32 v) __asm__("Fn_7100441E14");
void SetC03CD39D(Target0C3ED4* t, World0C3ED4* world, f32 v) __asm__("Fn_7100117C04");
void Set079E2181(Target0C3ED4* t, World0C3ED4* world, f32 v) __asm__("Fn_7100441988");
void SetLevel0C3ED4(Level0C3ED4* t, World0C3ED4* world, u32 one, f32 v) __asm__("Fn_7100067A8C");
void SetCurved0C3ED4(Curved0C3ED4* t, World0C3ED4* world, f32 v) __asm__("Fn_7100067730");

[[gnu::always_inline]] static inline f32 Max0C3ED4(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

[[gnu::always_inline]] static inline f32 Min0C3ED4(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

static inline Target0C3ED4* Live0C3ED4(World0C3ED4* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    Target0C3ED4* o = world->mSlots[handle & 0x1FFFF].mObject;
    if (!o || o->mId != handle || (o->mFlags & 6) != 2)
        return nullptr;
    return o;
}

void ApplyBlendToTargets0C3ED4(TargetList0C3ED4* list, World0C3ED4* world, void* unused, void* ctx,
                               f32 blend);  // 0x71000C3ED4

// 0x71000C3ED4
void ApplyBlendToTargets0C3ED4(TargetList0C3ED4* list, World0C3ED4* world, void* unused, void* ctx,
                               f32 blend) {
    f32 v = Min0C3ED4(Max0C3ED4(0.0f, blend), 1.0f);
    for (s64 i = 0; i < list->mCount; ++i) {
        TargetEntry0C3ED4* e = &list->mEntries[i];
        if (e->mTracked && e->mHasLast && __builtin_fabsf(e->mLast - v) < kBlendEps0C3ED4)
            return;
        Target0C3ED4* t = Live0C3ED4(world, e->mHandle);
        if (!t)
            continue;
        if ((t->mFlags & 0xF8) == 0xD8) {
            e->mLast = v;
            e->mHasLast = 1;
        }
        switch (t->KindId()) {
        case 0xB85D6790:
            t->TypeId();
            SetB85D6790(t, world, v);
            break;
        case 0x9EE5541D:
            t->TypeId();
            Set9EE5541D(t, world, v);
            break;
        case 0xD81EF16F:
            t->TypeId();
            SetD81EF16F(t, world, v);
            break;
        case 0xC03CD39D:
            t->TypeId();
            SetC03CD39D(t, world, v);
            break;
        case 0xFD5075F3:
            t->TypeId();
            SetFD5075F3(t, world, v);
            break;
        case 0xE1684060:
            t->KindId();
            t->Apply(world, v);
            break;
        case 0x10EA9EC8:
            t->TypeId();
            *(f32*)((u8*)t + 0x480) = v;
            break;
        case 0x079E2181:
            t->TypeId();
            Set079E2181(t, world, v);
            break;
        case 0x224F782C:
            t->TypeId();
            Set224F782C(t, world, list->mEntries[i].mArg, v);
            break;
        case 0x1FB9AF22:
            t->TypeId();
            Set1FB9AF22(t, world, v);
            break;
        case 0x2C4F2D31: {
            Level0C3ED4* l = t->TypeId() == 0x2C4F2D31 ? (Level0C3ED4*)t : nullptr;
            f32 old = l->mValue;
            SetLevel0C3ED4(l, world, 1, v * l->mScale);
            f32 now = l->mValue;
            if (!(__builtin_fabsf(old - now) < kBlendEps0C3ED4))
                l->mRising = old < now;
            break;
        }
        case 0x25D40AC3:
            t->KindId();
            t->ApplyWith(world, ctx, list->mEntries[i].mArg, v);
            break;
        case 0x55A302AC:
            t->TypeId();
            Set55A302AC(t, world, ctx, list->mEntries[i].mArg, v);
            break;
        case 0x59CFBBD7:
            t->TypeId();
            *(f32*)((u8*)t + 0xC8) = v;
            break;
        case 0x6302BBB3: {
            Curved0C3ED4* c = t->TypeId() == 0x6302BBB3 ? (Curved0C3ED4*)t : nullptr;
            Curves0C3ED4* cv = c->mCurves;
            CurveList0C3ED4* l = cv->mMode == 1 ? &cv->mSecond : &cv->mFirst;
            f32 last = l->mCount ? l->mKeys[l->mCount - 1].mValue : 0.0f;
            SetCurved0C3ED4(c, world, v * last);
            break;
        }
        case 0x73AECD92:
            t->TypeId();
            Set73AECD92(t, world, v);
            break;
        }
    }
}
