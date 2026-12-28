// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
bool CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 FindLinkedKind5ADAFC(u64, void*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
Floats4f Get6BEB8C(u64, void*, u32, f32, f32, f32, f32) __asm__("_Z9Get6BEB8CP9Obj6BEB8Cmjf");
Floats3f Get7169D0(void*, u64, void*, f32, f32, f32, f32) __asm__("_Z9Get7169D0P9Obj7169D0PhS1_f");
f32 Vec2Length(void*) __asm__("_Z10Vec2LengthPKf");
u32 WithinAngle2D(void*, void*, void*) __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf");

struct Obj6BE9FC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x4];
    u32 mUnk9C;  // 0x9C
};

struct Arg2_6BE9FC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

bool Fn_71006BE9FC(Obj6BE9FC* self, u8* a1, Arg2_6BE9FC* a2) __asm__("Fn_71006BE9FC");

// 0x71006BE9FC
bool Fn_71006BE9FC(Obj6BE9FC* self, u8* a1, Arg2_6BE9FC* a2) {
    alignas(8) u8 toTarget[8];
    alignas(4) u8 offset[0xC];
    alignas(4) u8 aimed[8];
    alignas(4) u8 angle[4];
    u32 handle = self->mUnk94;
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    EntityBase* owner = table[handle & 0x1FFFF].mEntity;
    owner->GetTypeId();
    u64 linked = FindLinkedKind5ADAFC((u64)owner, a1);
    u32 outside;
    if (linked == 0) {
        asm("" : "=r"(outside));  // cold
    } else {
        u8* at = At<u8*>(self->mUnk20, 0x38);
        f32 x = a2->mUnk00 - At<f32>(at, 0x3C);
        f32 z = a2->mUnk08 - At<f32>(at, 0x44);
        At<f32>(offset, 0) = x;
        At<f32>(offset, 4) = z;
        f32 distance = Vec2Length(offset);
        f32 toAtX = a2->mUnk00;
        f32 toAtY = a2->mUnk04;
        f32 fromX = At<f32>(at, 0x3C);
        f32 fromY = At<f32>(at, 0x40);
        f32 toAtZ = a2->mUnk08;
        f32 dy = toAtY - fromY;
        f32 fromZ = At<f32>(at, 0x44);
        f32 dx = toAtX - fromX;
        At<f32>(offset, 0) = dx;
        At<f32>(offset, 4) = dy;
        At<f32>(offset, 8) = toAtZ - fromZ;
        if (!CanNormalizeVec(offset)) {
            u8* own = At<u8*>(self->mUnk20, 0x38);  // cold
            At<f32>(offset, 0) = At<f32>(own, 8);  // cold
            At<f32>(offset, 4) = At<f32>(own, 0x18);  // cold
            At<f32>(offset, 8) = At<f32>(own, 0x28);  // cold
        }
        EntityBase* weapon = table[self->mUnk9C & 0x1FFFF].mEntity;
        Floats4f kind = ((Floats4f (*)(EntityBase*))VtableEntry(weapon, 0x10))(weapon);
        Floats4f speed = Get6BEB8C((u64)weapon, a1, 0, distance, kind.f1, kind.f2, kind.f3);
        Floats3f aim = Get7169D0(a1, linked, a2, speed.f0, speed.f1, speed.f2, speed.f3);
        f32 toX = At<f32>(offset, 0);
        At<f32>(aimed, 0) = aim.f0;
        f32 toZ = At<f32>(offset, 8);
        At<f32>(aimed, 4) = aim.f2;
        At<f32>(toTarget, 0) = toX;
        At<f32>(toTarget, 4) = toZ;
        At<f32>(angle, 0) = At<f32>(self->mUnk30, 0xBC) * At<f32>(kDegToRadCF, 0);
        outside = WithinAngle2D(toTarget, aimed, angle) ^ 1;
    }
    return (linked != 0) & outside;
}
