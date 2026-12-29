// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100575D70(u64, void*) __asm__("Fn_7100575D70");
u64 Fn_7100575E08(u64, void*) __asm__("Fn_7100575E08");
u64 CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");

struct Obj575B98 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0xA0];
    u32 mUnkE0;  // 0xE0
};

u32 Fn_7100575B98(Obj575B98* self, u64 a1) __asm__("Fn_7100575B98");

// 0x7100575B98
u32 Fn_7100575B98(Obj575B98* self, u64 a1) {
    u8* params = (u8*)self->mUnk20;
    u32 handle = ((const ParamSet*)params)->GetCounted(0xD5DCB013);  // inline GetCounted
    self->mUnkE0 = handle;
    u32 valid = handle != 0xFFFFFFFF ? 1 : 0;
    u64 target;
    EntityBase* entity = FindLiveEntityRare((EntityWorld*)a1, handle);
    if (!entity) {
        target = 0;
    } else {
        target = (u64)entity;
    }
    u64 part = CastEntity575D28(target);
    u64 near = Fn_7100575D70(part, (u8*)self->mUnk30 + 8);
    if (near != 0) {
        return valid;
    } else {
        u64 target2;
        EntityBase* entity2 = FindLiveEntityRare((EntityWorld*)a1, self->mUnkE0);
        if (!entity2) {
            target2 = 0;
        } else {
            target2 = (u64)entity2;
        }
        u64 part2 = CastEntity575D28(target2);
        u64 far = Fn_7100575E08(part2, (u8*)self->mUnk30 + 8);
        if (far == 0) {
            u64 field38 = self->mUnk38;  // warm 1
            if (field38 == 0) {  // warm 1
                return 0;
            } else {
                u8* wanted = (u8*)self->mUnk30;
                u8* key = (u8*)(((u64 (*)(u64))VtableEntry(field38, 0x90))(field38));
                u32 first = At<u32>(key, 0);
                if (first == At<u32>(wanted, 8)) {
                    return valid;
                } else {
                    asm volatile("" : : : "memory");
                    return 0;
                }
            }
        } else {
            return valid;
        }
    }
}
