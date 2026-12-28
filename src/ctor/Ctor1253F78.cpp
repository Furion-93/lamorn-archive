// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100FF084C(u64, void*, u64, void*) __asm__("Fn_7100FF084C");
void Fn_71012553A4(u64, void*, u64) __asm__("Fn_71012553A4");

struct Obj1253F78 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA0];
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
};

void Fn_7101253F78(Obj1253F78* self, u8* a1) __asm__("Fn_7101253F78");

// 0x7101253F78
void Fn_7101253F78(Obj1253F78* self, u8* a1) {  // hot
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    u32 v0 = self->mUnkC8;
    if (v0 != 0xFFFFFFFF) {
        u64 v1 = (u64)table[v0 & 0x1FFFF].mEntity;
        if (v1 != 0 && At<u32>(v1, 0x18) == v0 && (At<u8>(v1, 0x1C) & 6) == 2 &&
            (u32)(((u64 (*)(u64))At<u64>(At<u64>(v1, 0), 0x10))(v1)) == 0xF0240D23) {
            u32 v6 = self->mUnkCC;
            if (!(v6 == 0xFFFFFFFF)) {
                u64 v7 = (u64)table[v6 & 0x1FFFF].mEntity;
                if (v7 != 0 && At<u32>(v7, 0x18) == v6 && (At<u8>(v7, 0x1C) & 6) == 2 &&
                    (u32)(((EntityBase*)v7)->GetTypeId()) == 0xDFFB3757) {
                    Fn_71012553A4(v7, a1, self->mUnk20);
                }
            }
            Fn_7100FF084C(v1, a1, At<u64>(self->mUnk20, 0x38), (u8*)self + 0x18);
        }
    }
    self->mUnkC8 = 0xFFFFFFFF;
}
