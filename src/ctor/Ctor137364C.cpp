// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_71011FB484(u64, void*, u32) __asm__("Fn_71011FB484");

struct Obj137364C {
    u8 mPad00[0xE04];
    u8 mUnkE04;  // 0xE04
    u8 mPadE05[0x1B];
    u32 mUnkE20;  // 0xE20
};

void Init137364C(Obj137364C* self, u8* a1);

// 0x710137364C
void Init137364C(Obj137364C* self, u8* a1) {  // hot
    if (self->mUnkE04 != 0) {
        u32 v1 = self->mUnkE20;
        self->mUnkE04 = 0;
        if (v1 != 0xFFFFFFFF) {
            EntityEntry* table = ((EntityWorld*)a1)->mEntries;
            u64 v2 = (u64)table[v1 & 0x1FFFF].mEntity;
            if (v2 != 0 && At<u32>(v2, 0x18) == v1 && (At<u8>(v2, 0x1C) & 6) == 2 &&
                (u32)(((u64 (*)(u64))VtableEntry(v2, 0x18))(v2)) == 0x7AA90231) {
                u8* v7 = At<u8*>(v2, 0x20);
                u32 v13 = ((const ParamSet*)v7)->GetCounted(0x3FFFCCB4);  // inline GetCounted
                if (v13 != 0xFFFFFFFF) {
                    u64 v14 = (u64)table[v13 & 0x1FFFF].mEntity;
                    if (v14 != 0 && At<u32>(v14, 0x18) == v13 && (At<u8>(v14, 0x1C) & 6) == 2) {
                        u64 r1 = ((EntityBase*)v14)->GetTypeId();
                        if ((u32)r1 == 0x3FFFCCB4)
                            Fn_71011FB484(v14, a1, 0);
                    }
                }
            }
        }
        self->mUnkE20 = 0xFFFFFFFF;
    }
}
