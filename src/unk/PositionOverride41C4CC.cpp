// Position query that pushed delegates can override (the last one wins); without one the position is
// the entity's position plus a local offset. Names are guesses.
#include "game/EntityComponent.h"
#include "types.h"
#include "util/Delegate.h"
#include "world/Entity.h"
#include "world/EntityPlace.h"

using PosDelegate = Delegate<void(void* arg, f32* out)>;

struct PosOffset {
    u8 unk00[8];
    f32 mOffset[3];  // 0x08
};

struct PosSource : ComponentWith<PosOffset> {
    s32 mOverrideCount;         // 0x38
    u8 unk3C[0xD8 - 0x3C];
    PosDelegate* mOverrides;  // 0xD8

    bool GetPosition(void* arg, f32* out) __asm__("_ZN15PosSource41C4CC11GetPositionEPvPf");  // 0x710041C4CC
};

// 0x710041C4CC
[[gnu::cold]] bool PosSource::GetPosition(void* arg, f32* out) {  // hot
    if (mOverrideCount != 0) {
        PosDelegate& d = mOverrides[mOverrideCount - 1];
        d(arg, out);
    } else {
        const Vec3& base = mEntity->mPlace->mPosition;  // warm
        f32* local = mProps->mOffset;  // warm
        f32 bx = base.x, by = base.y, bz = base.z;  // warm
        f32 lx = local[0], ly = local[1], lz = local[2];  // warm
        out[0] = bx + lx;  // warm
        out[1] = by + ly;  // warm
        out[2] = bz + lz;  // warm
    }
    return true;
}
