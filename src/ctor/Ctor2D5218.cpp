// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Visible(void*, u64, u64, u32) __asm__("Fn_71002D5350");
u64 ParamEntity9AD358(u64, void*) __asm__("_Z17ParamEntity9AD358PK12Params9AD358P11EntityWorld");

struct Obj2D5218 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF8];
    u32 mUnk120;  // 0x120
};

u32 Get2D5218(Obj2D5218* self, u8* a1, u32 a2) __asm__("_Z9Get2D5218P9Obj2D5218Phm");

// 0x71002D5218
u32 Get2D5218(Obj2D5218* self, u8* a1, u32 a2) {
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    EntityBase* entity = FindLiveEntityRareIn(table, self->mUnk120);
    if (!entity) {
        return 0;
    } else {
        u64 made = At<u64>((u64)entity, 0x20);
        if (made == 0) {
            return 0;
        } else {
            u32 bits = At<u8>(made, 0x1C) & 0xF8u;
            if (bits != 0xD8u) {
                return 0;
            } else {
                u64 answer = Visible(a1 + 0x38, self->mUnk20, made, a2);
                if ((((u32)answer >> 0) & 1) == 0) {
                    u8* part = (u8*)((u64)(self) + 0x4DF8ull);  // warm 1
                    u32 first = At<u8>(part, 0);  // warm 1
                    if (first != 0) {  // warm 1
                        u64 answer2 = ParamEntity9AD358(made, a1);  // cold
                        if (answer2 == 0) {  // cold
                            return answer2;
                        } else {
                            u8* made2 = At<u8*>(answer2, 0);
                            u32 answer3 = ((u32 (*)(u64))At<u64>(made2, 0xB8))(answer2);
                            EntityBase* entity2 = FindLiveEntityRareIn(table, (u32)answer3);
                            if (!entity2) {
                                return 0;
                            } else {
                                u64 made3 = At<u64>((u64)entity2, 0x20);
                                if (made3 == 0) {
                                    return 0;
                                } else {
                                    u64 answer4 = Visible(a1 + 0x38, self->mUnk20, made3, a2);
                                    if ((((u32)answer4 >> 0) & 1) != 0) {
                                        return 1;
                                    } else {
                                        asm volatile("" : : : "memory");
                                        return 0;
                                    }
                                }
                            }
                        }
                    } else {
                        return 0;
                    }
                } else {
                    return 1;
                }
            }
        }
    }
}
