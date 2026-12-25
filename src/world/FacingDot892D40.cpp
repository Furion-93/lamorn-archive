// Whether a linked object faces the direction from the owner's (offset) position to its own entity's
// target, flattened to the ground plane: the clamped dot product against a threshold. Names are guesses.
#include "audio/SoundShape.h"
#include "game/EntityWorld.h"
#include "util/Opaque.h"

struct ObjectTable;
struct HashedObject;
AudioVec3 SafeNormalized(const AudioVec3* v);                                // 0x710034ACF4
// FindEnabledLinked77E8FA5C (0x710061738C) with the handle passed zero-extended
HashedObject* FindEnabledLinkedWide892D40(ObjectTable* world, u64 handle) __asm__("_Z25FindEnabledLinked77E8FA5CP11ObjectTablej");

struct Placement892D40 {
    f32 m[3][4];  // 0x00, column 2 is the forward axis
    f32 _30[3];
    f32 mPos[3];  // 0x3C
};

struct Placed892D40 {
    u8 _00[0x38];
    Placement892D40* mPlacement;  // 0x38
};

struct Linked892D40 {
    u8 _00[0x20];
    Placed892D40* mPlaced;  // 0x20
};

struct Offset892D40 {
    u8 _000[0x1D8];
    f32 mOffset[3];  // 0x1D8
};

struct Owner892D40 {
    u8 _00[0x20];
    Placed892D40* mPlaced;   // 0x20
    u8 _28[8];
    Offset892D40* mOffset;   // 0x30
    u8 _38[0x1058 - 0x38];
    u32 mEntity;             // 0x1058
};

struct Entity892D40 {
    u8 _00[0x6C];
    u32 mTarget;  // 0x6C
};

struct Target892D40 {
    u8 _00[0x20];
    Placed892D40* mPlaced;  // 0x20
};

bool FacesTarget892D40(Owner892D40* self, EntityWorld* world, u64 handle, f32 threshold);  // 0x7100892D40

// m: the original zero-extends the handle with `and x1, x21, #0xffffffff` (we get `mov w1, w21`).
// 0x7100892D40
bool FacesTarget892D40(Owner892D40* self, EntityWorld* world, u64 handle, f32 threshold) {
    u32 mine = self->mEntity;
    EntityEntry* entries = world->mEntries;
    EntityBase* me = entries[mine & 0x1FFFF].mEntity;
    (void)me->GetTypeId();
    u32 h = ((Entity892D40*)me)->mTarget;
    if (h == 0xFFFFFFFF)
        return false;  // cold
    EntityBase* e = entries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
        return false;  // cold
    Placed892D40* target = ((Target892D40*)e)->mPlaced;
    if (!target)
        return false;  // cold
    Linked892D40* o = (Linked892D40*)FindEnabledLinkedWide892D40((ObjectTable*)world, Opaque(handle) & 0xFFFFFFFF);
    if (!o)
        return false;
    Placed892D40* placed = self->mPlaced;
    const f32* off = self->mOffset->mOffset;
    const Placement892D40* own = placed->mPlacement;
    f32 px = own->mPos[0] + off[0];
    f32 pz = own->mPos[2] + off[2];
    const Placement892D40* tp = target->mPlacement;
    f32 tx = tp->mPos[0];
    f32 dx = tx - px;
    f32 tz = tp->mPos[2];
    AudioVec3 d = {dx, 0.0f, tz - pz};
    AudioVec3 n = SafeNormalized(&d);
    const Placement892D40* m = o->mPlaced->mPlacement;
    f32 m0 = m->m[0][2];
    f32 m1 = m->m[1][2];
    f32 m2 = m->m[2][2];
    f32 dot = n.x * m0 + n.y * m1 + n.z * m2;
    f32 c = 0.0f - dot >= 0.0f ? 0.0f : dot;
    c = c + -1.0f >= 0.0f ? 1.0f : c;
    return c > threshold;
}
