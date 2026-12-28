// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013CE77C[] __asm__("g_71013CE77C");
s16 GuidTypeTable_FindIndex(u64, void*, u64) __asm__("_ZNK13GuidTypeTable9FindIndexEPK7GuidKeyi");
u64 RefreshHandle6AB058(void*, void*) __asm__("_Z19RefreshHandle6AB058P16HandleSlot6AB058P15LazyObjectOwner");

struct ObjDDE964 {
    u8 mPad00[0xA];
    u16 mUnk0A;  // 0x0A
    u8 mPad0C[0xC];
    u32 mUnk18;  // 0x18
};

void InitDDE964(ObjDDE964* self, u8* a1);

// 0x7100DDE964
[[gnu::cold]] void InitDDE964(ObjDDE964* self, u8* a1) {
    alignas(16) u8 key[0x10];
    if (At<u8>(a1, 0x55) == 0)
        return;
    u64 table = At<u64>(a1, 0x108);
    if (table == 0)
        return;
    u32 count = At<u32>(a1, 0xD0);
    s64 at = -1;
    if ((s32)count >= 1) {
        u64* listed = At<u64*>(a1, 0xD8);
        for (s64 i = 0; i != (s64)count; ++i) {
            if (listed[i] == (u64)self) {
                at = i;
                break;
            }
        }
    }
    u64 entry = At<u64>(a1, 0xE8) + ((s64)((u64)at << 32) >> 28);
    u64 low = At<u64>(entry, 0);
    u64 high = At<u64>(entry, 0x8);
    At<u64>(key, 0) = low;
    At<u64>(key, 0x8) = high;
    u32 kind = self->mUnk0A - 0x90u;
    u32 type;
    if (kind <= 4) {
        s16 index = (s16)kind;
        asm("" : "+r"(index));
        type = ((u32*)G_71013CE77C)[index];
    } else {
        type = 0xFFFFFFFF;
    }
    s16 found = GuidTypeTable_FindIndex(table, key, type);
    if ((u16)found == 0xFFFF)
        return;
    u64* slots = At<u64*>(table, 0x18);
    self->mUnk18 = At<u32>(slots + found, 0x4);
    RefreshHandle6AB058(self, a1);
}
