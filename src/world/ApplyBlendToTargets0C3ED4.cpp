// Gives a value from 0 to 1 to all objects of a list, for example how far the player has come through a trigger box
// (BoxBlend0C39B0.cpp). What an object does with it depends on its type: a level, a scale, the place on a curve. The
// list is left at the first object that has the value already. Called from 76 places. Names are guesses, those of the
// setters are the types'.
#include "audio/Curve.h"
#include "game/EntityLookup.h"
#include "math/Vectors.h"
#include "world/TargetList.h"

extern const f32 kEpsilon __asm__("g_71013BEEAC");  // 0x71013BEEAC, 1e-5

struct Target {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();     // +0x10
    virtual u32 GetOwnTypeId();  // +0x18
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void ApplyFrom(EntityWorld* world, const EntityPlace* source, void* arg, f32 value);  // +0x68
    virtual void V70();
    virtual void V78();
    virtual void V80();
    virtual void V88();
    virtual void Apply(EntityWorld* world, f32 value);  // +0x90

    bool IsActive() const { return (mFlags & 0xF8) == 0xD8; }

    u8 _08[0x1C - 0x08];
    u8 mFlags;  // 0x1C, as EntityBase::mFlags; bits 3..7: 0x1B = active
};

// type 0x10EA9EC8
struct ValueTarget480 {
    u8 _000[0x480];
    f32 mValue;  // 0x480
};

// type 0x59CFBBD7
struct ValueTargetC8 {
    u8 _00[0xC8];
    f32 mValue;  // 0xC8
};

// type 0x2C4F2D31
struct LevelTarget {
    u8 _000[0x170];
    f32 mValue;  // 0x170
    u8 _174[4];
    f32 mScale;  // 0x178
    u8 _17C[0x186 - 0x17C];
    bool mIsRising;  // 0x186
};

struct CurveSettings {
    enum : s32 { kUsesSecond = 1 };

    // where the curve in use ends
    f32 GetEnd() const {
        const SoundCurve* curve = mMode == kUsesSecond ? &mSecond : &mFirst;
        return curve->mCount ? ((const CurveKey*)curve->mKeys)[(s32)curve->mCount - 1].x : 0.0f;
    }

    u8 _00[0x08];
    SoundCurve mFirst;   // 0x08
    SoundCurve mSecond;  // 0x38
    s32 mMode;           // 0x68
};

// type 0x6302BBB3
struct CurvedTarget {
    u8 _00[0x30];
    CurveSettings* mSettings;  // 0x30
};

void SetB85D6790(Target* t, EntityWorld* world, f32 v) __asm__("_Z9Init68160P8Obj68160mf");  // 0x7100068160
void SetFD5075F3(Target* t, EntityWorld* world, f32 v) __asm__("_Z9GetBDE560P9ObjBDE560mf");  // 0x7100BDE560
void SetD81EF16F(Target* t, EntityWorld* world, f32 v) __asm__("Fn_71000674D8");
void Set224F782C(Target* t, EntityWorld* world, void* arg, f32 v) __asm__("Fn_7100BE7F20");
void Set73AECD92(Target* t, EntityWorld* world, f32 v) __asm__("Fn_7100FD5DD0");
void Set9EE5541D(Target* t, EntityWorld* world, f32 v) __asm__("Fn_7100C3621C");
void Set1FB9AF22(Target* t, EntityWorld* world, f32 v) __asm__("Fn_7100276D50");
void Set55A302AC(Target* t, EntityWorld* world, const EntityPlace* source, void* arg, f32 v) __asm__("Fn_7100441E14");
void SetC03CD39D(Target* t, EntityWorld* world, f32 v) __asm__("Fn_7100117C04");
void Set079E2181(Target* t, EntityWorld* world, f32 v) __asm__("Fn_7100441988");
void SetLevel(LevelTarget* t, EntityWorld* world, u32 mode, f32 v) __asm__("Fn_7100067A8C");
void SetCurved(CurvedTarget* t, EntityWorld* world, f32 v) __asm__("Fn_7100067730");

// 0x71000C3ED4
void ApplyBlend(BlendTargetList* list, EntityWorld* world, void* sender, const EntityPlace* source, f32 value) {
    f32 v = vec::Min(vec::Max(0.0f, value), 1.0f);
    for (s64 i = 0; i < list->mCount; ++i) {
        BlendTarget* entry = &list->mEntries[i];
        if (entry->mSkipsSame && entry->mHasLast && __builtin_fabsf(entry->mLast - v) < kEpsilon)
            return;
        Target* t = (Target*)FindLiveEntity(world, entry->mHandle);
        if (!t)
            continue;
        if (t->IsActive()) {
            entry->mLast = v;
            entry->mHasLast = true;
        }
        switch (t->GetOwnTypeId()) {
        case 0xB85D6790:
            t->GetTypeId();
            SetB85D6790(t, world, v);
            break;
        case 0x9EE5541D:
            t->GetTypeId();
            Set9EE5541D(t, world, v);
            break;
        case 0xD81EF16F:
            t->GetTypeId();
            SetD81EF16F(t, world, v);
            break;
        case 0xC03CD39D:
            t->GetTypeId();
            SetC03CD39D(t, world, v);
            break;
        case 0xFD5075F3:
            t->GetTypeId();
            SetFD5075F3(t, world, v);
            break;
        case 0xE1684060:
            t->GetOwnTypeId();
            t->Apply(world, v);
            break;
        case 0x10EA9EC8:
            t->GetTypeId();
            ((ValueTarget480*)t)->mValue = v;
            break;
        case 0x079E2181:
            t->GetTypeId();
            Set079E2181(t, world, v);
            break;
        case 0x224F782C:
            t->GetTypeId();
            Set224F782C(t, world, list->mEntries[i].mArg, v);
            break;
        case 0x1FB9AF22:
            t->GetTypeId();
            Set1FB9AF22(t, world, v);
            break;
        case 0x2C4F2D31: {
            LevelTarget* l = t->GetTypeId() == 0x2C4F2D31 ? (LevelTarget*)t : nullptr;
            f32 old = l->mValue;
            SetLevel(l, world, 1, v * l->mScale);
            f32 now = l->mValue;
            if (!(__builtin_fabsf(old - now) < kEpsilon))
                l->mIsRising = old < now;
            break;
        }
        case 0x25D40AC3:
            t->GetOwnTypeId();
            t->ApplyFrom(world, source, list->mEntries[i].mArg, v);
            break;
        case 0x55A302AC:
            t->GetTypeId();
            Set55A302AC(t, world, source, list->mEntries[i].mArg, v);
            break;
        case 0x59CFBBD7:
            t->GetTypeId();
            ((ValueTargetC8*)t)->mValue = v;
            break;
        case 0x6302BBB3: {
            CurvedTarget* c = t->GetTypeId() == 0x6302BBB3 ? (CurvedTarget*)t : nullptr;
            SetCurved(c, world, v * c->mSettings->GetEnd());
            break;
        }
        case 0x73AECD92:
            t->GetTypeId();
            Set73AECD92(t, world, v);
            break;
        }
    }
}
