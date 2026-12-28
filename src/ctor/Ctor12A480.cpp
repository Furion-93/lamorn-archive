// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj12A480 {
    u8 mPad00[0xA8];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
};

void Get12A480(Obj12A480* self, u8* a1);

// 0x710012A480
[[gnu::cold]] void Get12A480(Obj12A480* self, u8* a1) {  // hot
    GuidRefOwner_ResolveHandles(self, a1);
    s64 count = (s32)self->mUnkA8;
    u8* handles = (u8*)__builtin_alloca((((u64)count << 2) + 0xF) & 0xFFFFFFFFFFFFFFF0);
    if ((s32)count >= 1) {
        RawMemcpy(handles, self->mUnkB0, (u64)(u32)count << 2);
        const u32* it = (const u32*)handles;
        for (u64 left = (u32)count; left != 0; --left) {
            EntityBase* e = FindLiveEntityIn(((EntityWorld*)a1)->mEntries, *it++);
            if (e)
                ((void (*)(void*, void*))VtableEntry(e, 0x28))(e, a1);
        }
    }
}
