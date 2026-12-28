// Looks up a child by the key's id and, when it holds entries, writes its 0x60-byte entries to the
// writer (slot +0x80) under the given key. Names are guesses.
#include "types.h"

struct MaskedChildSetD8A884;
void* FindChild(MaskedChildSetD8A884* set, s32 id) __asm__("_ZN14MaskedChildSet4FindEi");

struct Writer {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Write(u64 key, s32 offset, const void* data, u32 size);  // +0x80
};

struct Key {
    u32 mUnk00;
    s32 mId;  // 0x04
};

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
