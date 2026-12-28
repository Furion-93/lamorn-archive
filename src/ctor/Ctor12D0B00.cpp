// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_7100466160(u64) __asm__("Fn_7100466160");
Floats3f Fn_71012D0C20(u64, u64, f32, f32, f32) __asm__("Fn_71012D0C20");
Result Fn_71012D0CC0(void*, void*, u32, u32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71012D0CC0");
u64 CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Placed29DC30_Position(void*) __asm__("_ZNK12Placed29DC308PositionEv");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj12D0B00 {
    u8 mPad00[0x100];
    u32 mUnk100;  // 0x100
};

u32 Init12D0B00(Obj12D0B00* self, u8* a1, u8* a2);

// 0x71012D0B00
u32 Init12D0B00(Obj12D0B00* self, u8* a1, u8* a2) {
    alignas(4) u8 direction[0xC];
    alignas(4) u8 hit[0x20];
    u64 entity = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)((u32)(self->mUnk100)));
    u64 owner = CastEntity6BE93C(entity);
    u64 model = At<u64>(owner, 0xA8);
    u64 bone = Fn_7100466160(model);
    f32 x = At<f32>(a2, 0);
    f32 y = At<f32>(a2, 0x4);
    f32 z = At<f32>(a2, 0x8);
    Floats3f moved = Fn_71012D0C20(model, bone, x, y, z);
    At<f32>(a2, 0) = moved.f0;
    At<f32>(a2, 0x4) = moved.f1;
    At<f32>(a2, 0x8) = moved.f2;
    Floats3f from = Placed29DC30_Position((u8*)self + 0x18);
    f32 toX = At<f32>(a2, 0);
    f32 toY = At<f32>(a2, 0x4);
    f32 toZ = At<f32>(a2, 0x8);
    new (hit) Result(Fn_71012D0CC0(self, a1, 1, 0, from.f0, from.f1, from.f2, toX, toY, toZ));
    u32 valid = At<u8>(hit, 0x1C);
    bool found = valid != 0 && At<u32>(hit, 0xC) != 0xFFFFFFFF;
    if (found) {
        u32 inside = At<u8>(hit, 0x18);
        if (inside != 0) {
            Floats3f center = Placed29DC30_Position((u8*)self + 0x18);
            f32 hitX = At<f32>(hit, 0x0);
            At<u32>(direction, 0x4) = 0;
            f32 hitZ = At<f32>(hit, 0x8);
            f32 dx = center.f0 - hitX;
            At<f32>(direction, 0x0) = dx;
            f32 dz = center.f2 - hitZ;
            At<f32>(direction, 0x8) = dz;
            Floats3f away = SafeNormalized(direction);
            f32 baseX = At<f32>(hit, 0x0);
            f32 baseY = At<f32>(hit, 0x4);
            f32 offsetX = away.f0 + away.f0;
            f32 baseZ = At<f32>(hit, 0x8);
            f32 offsetY = away.f1 + away.f1;
            f32 offsetZ = away.f2 + away.f2;
            f32 newX = baseX + offsetX;
            f32 newY = baseY + offsetY;
            At<f32>(a2, 0) = newX;
            f32 newZ = offsetZ + baseZ;
            At<f32>(a2, 0x4) = newY;
            At<f32>(a2, 0x8) = newZ;
        }
    }
    return found;
}
