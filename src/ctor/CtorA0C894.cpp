// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Advance(u64, void*, u64, void*) __asm__("Fn_7100065950");
Result Fn_7100734984(void*) __asm__("Fn_7100734984");
u64 Fn_7100856F5C(u64) __asm__("Fn_7100856F5C");
void Fn_7100A0C9F4(u64, void*, u64) __asm__("Fn_7100A0C9F4");
u64 ParamEntity856FB0(u64, void*) __asm__("_Z17ParamEntity856FB0PK8ParamSetP11EntityWorld");
u64 Values856F20_Contains(u64, u64) __asm__("_ZNK12Values856F208ContainsEj");

struct ObjA0C894 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x70];
    u32 mUnk88;  // 0x88
};

void Fn_7100A0C894(ObjA0C894* self, u8* a1) __asm__("Fn_7100A0C894");

// 0x7100A0C894
void Fn_7100A0C894(ObjA0C894* self, u8* a1) {
    alignas(8) u8 query[0x28];
    alignas(8) u8 it[0x68];
    u8* world = a1 + 0x38;
    u32 handle = self->mUnk88;
    u64 ownerNow;
    EntityBase* owner = FindLiveEntityRare((EntityWorld*)a1, handle);
    if (!owner) {
        ownerNow = 0;  // cold
    } else {
        ownerNow = (u64)owner;
    }
    u64 values = Fn_7100856F5C(ownerNow);
    u8* list = (u8*)self->mUnk10;
    At<void*>(query, 0x8) = self;
    At<void*>(query, 0x10) = world;
    At<u64>(query, 0x20) = 0;
    At<void*>(query, 0x0) = list + 0x40;
    At<u32>(query, 0x18) = 0xD04D6737;
    new (it) Result(Fn_7100734984(query));
    if (At<u64>(it, 0) != At<u64>(it, 0x8)) {
        do {
            u32 id = At<u32>(it, 0x60);
            if (id != 0xFFFFFFFF) {
                u64 e = At<u64>(&((EntityEntry*)(a1 + 0x570160))[id & 0x1FFFF], 0);
                if (e != 0 && At<u32>(e, 0x18) == id && (At<u8>(e, 0x1C) & 6) == 2) {
                    u64 params = At<u64>(e, 0x20);
                    if (params != 0) {
                        u64 target = ParamEntity856FB0(params, a1);
                        if (target != 0 && (Values856F20_Contains(values, At<u32>(target, 0x18)) & 1) == 0)
                            Fn_7100A0C9F4(values, a1, target);
                    }
                }
            }
            Advance(At<u64>(it, 0x10), it, At<u64>(it, 0x8), it + 0x18);
        } while (At<u64>(it, 0) != At<u64>(it, 0x8));
    }
}
