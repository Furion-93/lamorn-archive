// The position of a 0xB207AB0E object: that of the 0xCEAFD99C object it links (asked from its position
// source when it has one, else its transform's translation) plus that object's offset turned by its
// transform; the object's own translation without such a link, zero for no object. Names are guesses.
// Status M: equiv EQUAL (100 %); block layout and register choice differ.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct Vec3_642210 {
    f32 x, y, z;
};

// returned through x8 like a non-trivial type
struct OptionalPoint642210 {
    Vec3_642210 mValue;
    bool mValid;  // 0xC
    OptionalPoint642210(const OptionalPoint642210&);
};

struct Transform642210 {
    f32 m[3][4];    // 0x00, rotation rows
    u8 _30[0xC];
    Vec3_642210 mPos;  // 0x3C
};

struct Params642210 : ParamSet {
    Transform642210* Transform() const { return *(Transform642210* const*)((const u8*)this + 0x38); }
};

struct Offset642210 {
    u8 _00[8];
    Vec3_642210 mOffset;  // 0x8
};

struct PositionSource642210 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual OptionalPoint642210 GetPosition(EntityWorld* world, const Params642210* params, u32 handle,
                                            u32 flags);  // 0x18
};

struct Linked642210 {
    u8 _00[0x20];
    const Params642210* mParams;      // 0x20
    u8 _28[8];
    const Offset642210* mOffset;      // 0x30
    u8 _38[0x98 - 0x38];
    PositionSource642210* mSource;    // 0x98
};

Vec3_642210 LinkedPosition642210(EntityWorld* world, u32 handle);  // 0x7100642210

// 0x7100642210
Vec3_642210 LinkedPosition642210(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return {0.0f, 0.0f, 0.0f};
    EntityBase* e = FindAliveEntity(world, handle);
    if (!e || e->GetTypeId() != 0xB207AB0E)
        return {0.0f, 0.0f, 0.0f};
    const Params642210* params = *(const Params642210* const*)((u8*)e + 0x20);
    Linked642210* l = (Linked642210*)FindTypedEntity(world, params->GetCounted(0xCEAFD99C), 0xCEAFD99C);
    if (!l)
        return params->Transform()->mPos;
    Vec3_642210 pos;
    if (l->mSource) {
        OptionalPoint642210 p = l->mSource->GetPosition(world, l->mParams, 0xFFFFFFFF, 0);
        pos = p.mValid ? p.mValue : l->mParams->Transform()->mPos;
    } else {
        pos = l->mParams->Transform()->mPos;
    }
    Vec3_642210 o = l->mOffset->mOffset;
    if (o.x != 0.0f || o.y != 0.0f || o.z != 0.0f) {
        const Transform642210* t = l->mParams->Transform();
        pos.x += t->m[0][0] * o.x + t->m[0][1] * o.y + t->m[0][2] * o.z;
        pos.y += t->m[1][0] * o.x + t->m[1][1] * o.y + t->m[1][2] * o.z;
        pos.z += t->m[2][0] * o.x + t->m[2][1] * o.y + t->m[2][2] * o.z;
    }
    return pos;
}
