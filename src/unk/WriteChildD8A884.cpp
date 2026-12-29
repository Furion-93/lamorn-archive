// Looks up a child by the key's id and, when it holds entries, writes its 0x60-byte entries to the
// writer (slot +0x80) under the given key. Names are guesses.
#include "types.h"
#include "unk/ByteWriter.h"
#include "unk/KeyId.h"

struct MaskedChildSetD8A884;
void* FindChild(MaskedChildSetD8A884* set, s32 id) __asm__("_ZN14MaskedChildSet4FindEi");

struct Child {
    u8 mUnk00[0x18];
    const void* mEntries;  // 0x18
    u32 mCount;            // 0x20
};

struct Applier {
    Writer* mWriter;

    bool Apply(MaskedChildSetD8A884* set, const Key* key, const u64* writeKey)
        __asm__("_ZN13ApplierD8A8845ApplyEP20MaskedChildSetD8A884PK9KeyD8A884PKm");  // 0x7100D8A884
};

// 0x7100D8A884
bool Applier::Apply(MaskedChildSetD8A884* set, const Key* key, const u64* writeKey) {
    Child* child = (Child*)FindChild(set, key->mId);
    if (child && child->mCount) {
        const void* entries = child->mEntries;
        mWriter->Write(*writeKey, 0, entries, child->mCount * 0x60);
    }
    return child != nullptr;
}
