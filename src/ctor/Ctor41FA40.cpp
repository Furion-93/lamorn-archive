// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter

struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
Result NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj41FA40;

struct Ret41FA40 {
    u8 mPad0[0x18];
};

Ret41FA40 Fn_710041FA40(Obj41FA40* self) __asm__("Fn_710041FA40");

// 0x710041FA40
Ret41FA40 Fn_710041FA40(Obj41FA40* self) {
    Ret41FA40 ret;
    u8* part = (u8*)((u64)(self) + 0x6F0268ull);
    u8* made = At<u8*>(At<u8*>(part, 0), 0x20);
    bool notEq = made != 0;
    __builtin_assume(notEq | (self != 0));
    if (!notEq) {
        RawMemcpy(&ret, kIdentity, 0x30);
        return ret;
    } else {
        u32 made2 = ((const ParamSet*)(made))->GetCounted(0xAB8E103u);  // inline GetCounted
        EntityEntry* table = ((EntityWorld*)self)->mEntries;
        EntityBase* entity = FindTypedEntityTwiceOnceIn(table, made2, 0xAB8E103u);
        if (!entity) {
            RawMemcpy(&ret, kIdentity, 0x30);
            return ret;
        } else {
            u32 made3 = ((const ParamSet*)(made))->GetCounted(0xE7D5ED8Bu);  // inline GetCounted
            EntityBase* entity2 = FindTypedEntityTwiceOnceIn(table, made3, 0xE7D5ED8Bu);
            if (!entity2) {
                RawMemcpy(&ret, kIdentity, 0x30);
                return ret;
            } else {
                u32 made4 = At<u32>((u64)entity, 0x9C);
                u8* made5 = At<u8*>(At<u8*>((u64)entity2, 0x208), 0);
                new (&ret) Result(NodeMatrixA7714(At<u64>(made5, 8), (u64)made4));
                return ret;
            }
        }
    }
}
