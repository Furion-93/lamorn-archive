// Which parts of an entity a damage hits: all those within its reach. Names are guesses.
#include "game/EntityWorld.h"
#include "game/ProcessedDamage.h"

struct Point {
    f32 x, y, z;
};
struct Bounds {
    Point mMin;
    Point mMax;
};
struct Sphere {
    Point mCenter;
    f32 mRadius;
};
// a line with a radius
struct Capsule {
    Capsule(const Point& from, const Point& to, f32 radius) __asm__("Fn_71009DAB68");  // 0x71009DAB68

    Bounds GetBounds() const __asm__("Fn_7100320860");                  // 0x7100320860
    bool Touches(const Sphere& sphere) const __asm__("Fn_71000328D0");  // 0x71000328D0

    Point mFrom;
    Point mTo;    // 0x0C
    f32 mRadius;  // 0x18
};
SIZE_ASSERT(Capsule, 0x1C);

struct ShapePtr {
    f32 GetRadius() const __asm__("Fn_71009DAB90");  // 0x71009DAB90, 0 for shapes without one

    void* mShape;
};

// what moves an entity (class 0x0FBBDACD)
struct Mover {
    struct State {
        u8 _000[0x50];
        f64 mPosition[3];  // 0x050
        u8 _068[0x120 - 0x68];
        f64 mStep[3];  // 0x120, the last one
        u8 _138[0x168 - 0x138];
        ShapePtr mShape;  // 0x168
    };

    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual const State* GetState(StateContext* ctx);  // +0x80
};
Mover* FindMover(const EntityInfo* entity, StateContext* ctx) __asm__("Fn_71009DAC18");  // 0x71009DAC18

// a body of many parts (component type 0x7240E1B9)
struct PartBody {
    struct Props {
        u8 _00[0x5C];
        f32 mPartRadius;  // 0x5C
    };
    // the parts sorted by where they are
    struct Grid {
        void Find(StateContext* ctx, HitParts* parts, const Bounds& bounds) const
            __asm__("Fn_7100425810");  // 0x7100425810
    };

    // identity for a part that is not there
    const Matrix34& GetMatrix(u16 part) const __asm__("_Z15GetMatrix7215BCPK10Pose7215BCt");  // 0x71007215BC

    u8 _00[0x30];
    const Props* mProps;  // 0x30
    u8 _38[0xC0 - 0x38];
    Grid mGrid;  // 0xC0
};
PartBody* CastToPartBody(EntityBase* entity) __asm__("_Z16CastEntity6F9160P10EntityBase");  // 0x71006F9160

// M: no difference in 400 hand-made states (tools/synth/FindHitParts.py), 100 % covered
// 0x71009DA970
HitParts PartHealth::FindHitParts(StateContext* ctx, const DamageSource& source, const DamageInfo& info) {
    HitParts hit;
    auto* component = (CEntityComponent*)FindAliveEntity((EntityWorld*)ctx, source.mComponent);
    if (!component || !component->mEntity)
        return hit;

    // from where the source is to where it was before its last step
    const EntityInfo* entity = component->mEntity;
    f32 radius = info.mRadius;
    const Point& from = *(const Point*)(entity->ref + 0x3C);
    Point to = from;
    f32 size = 0.0f;
    Mover* mover = FindMover(entity, ctx);
    if (mover && source.mIgnoresStep == 0) {
        const Mover::State* state = mover->GetState(ctx);
        to = {(f32)(state->mPosition[0] - state->mStep[0]), (f32)(state->mPosition[1] - state->mStep[1]),
              (f32)(state->mPosition[2] - state->mStep[2])};
        size = mover->GetState(ctx)->mShape.GetRadius();
    }

    PartBody* body = CastToPartBody(FindAliveEntity((EntityWorld*)ctx, mBody));
    Capsule reach(to, from, size - radius >= 0.0f ? size : radius);
    Sphere sphere = {{0.0f, 0.0f, 0.0f}, body->mProps->mPartRadius};
    HitParts near;
    body->mGrid.Find(ctx, &near, reach.GetBounds());
#pragma nounroll
    for (s32 i = 0; i != near.mCount; i++) {
        u16 part = near.mParts[i];
        const Matrix34& matrix = body->GetMatrix(part);
        sphere.mCenter = {matrix.m[0][3], matrix.m[1][3], matrix.m[2][3]};
        if (reach.Touches(sphere))
            hit.mParts[hit.mCount++] = part;
    }
    return hit;
}
