// Finds the provider of an id in a registry (SlotRegistry.h) and passes the result on to
// Fn_7100D95DB0. Names are guesses.
// M: equiv.py 100 % / 100 %, 0 different; only x2 at the Find call differs (Find takes this and id; the
// original's back loop zeroes x2 early for the forwarded result).
#include "unk/SlotRegistry.h"

void Forward(void* self, void* value, void* found) __asm__("Fn_7100D95DB0");

void Lookup(void* self, void* a1, void* a2, SlotRegistry* reg, const SlotKey* key, void** value)
    __asm__("_Z12LookupD95F64PvS_S_P12SlotRegistryPK7SlotKeyPS_");

// 0x7100D95F64
void Lookup(void* self, void* a1, void* a2, SlotRegistry* reg, const SlotKey* key, void** value) {
    s32 id = key->mId;
    u64 word = (u64)(s64)id >> 6;
    u64 bit = 1ull << (u64)(s64)id;
    SlotMask128 all = reg->mAll;
    void* found = (all.mWords[word] & bit) ? FindSlotProvider(reg, id, word, bit) : nullptr;
    Forward(self, *value, found);
}
