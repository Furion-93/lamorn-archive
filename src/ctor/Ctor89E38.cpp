// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_710022D8EC(void*, void*, void*) __asm__("Fn_710022D8EC");

struct Obj89E38 {
    u8 mPad00[0xC8];
    u32 mUnkC8;  // 0xC8
};

struct Arg2_89E38 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void Fn_7100089E38(Obj89E38* self, u8* a1, Arg2_89E38* a2) __asm__("Fn_7100089E38");

// 0x7100089E38
void Fn_7100089E38(Obj89E38* self, u8* a1, Arg2_89E38* a2) {  // hot
    alignas(4) u8 local[0xC];
    EntityBase* e = FindTypedEntityOnce((EntityWorld*)a1, self->mUnkC8, 0x21C57D2B);
    if (!e)
        e = Opaque((EntityBase*)nullptr);
    u64 table = At<u64>(a1, 0x6F02B8);
    if (table == 0)
        return;
    u8* record = (u8*)FindRecord((RecordTable*)table, At<u32>(e, 0x140));
    if (!record)
        return;
    f64 x0 = At<f64>(record, 0x28);
    f64 y0 = At<f64>(record, 0x30);
    f64 x1 = At<f64>(record, 0x120);
    f64 y1 = At<f64>(record, 0x128);
    f64 z0 = At<f64>(record, 0x38);
    f64 dx = x0 - x1;
    f64 dy = y0 - y1;
    f64 z1 = At<f64>(record, 0x130);
    f32 offsetY = (f32)dy;
    f64 dz = z0 - z1;
    f32 x = a2->mUnk00;
    f32 y = a2->mUnk04;
    f32 offsetX = (f32)dx;
    f32 localX = x - offsetX;
    f32 z = a2->mUnk08;
    f32 offsetZ = (f32)dz;
    At<f32>(local, 0) = localX;
    At<f32>(local, 0x4) = y - offsetY;
    At<f32>(local, 0x8) = z - offsetZ;
    Fn_710022D8EC(self, a1, local);
}
