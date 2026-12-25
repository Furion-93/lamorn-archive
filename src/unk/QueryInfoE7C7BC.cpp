// Asks the owner (+0x08) for its interface 2 and lets it describe the given key; without the
// interface the result is empty (zeroed, +0x21 = 0xFF). Names are guesses.
#include "types.h"

// returned through x8 (it has a user-provided copy constructor)
struct InfoE7C7BC {
    u8 mData[0x21];  // 0x00
    u8 mKind;        // 0x21, 0xFF = none
    u8 _22[0xE];
    InfoE7C7BC() {}
    InfoE7C7BC(const InfoE7C7BC& other);
};

struct IfaceE7C7BC {
    virtual void Unk00();
    virtual void Unk08();
    virtual InfoE7C7BC Describe(void* key);  // +0x10
};

struct OwnerE7C7BC {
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
    virtual bool QueryInterface(u32 id, IfaceE7C7BC** out);  // +0x60
};

struct HolderE7C7BC {
    u64 mUnk00;
    OwnerE7C7BC* mOwner;  // 0x08

    InfoE7C7BC Describe(void* key);  // 0x7100E7C7BC
};

// M: the zeroing stores of the fallback come out as +0x20, mKind, +0x10, +0x00 (original +0x10,
// +0x00, +0x20, mKind)
// 0x7100E7C7BC
[[gnu::cold]] InfoE7C7BC HolderE7C7BC::Describe(void* key) {
    IfaceE7C7BC* iface = nullptr;
    if (mOwner->QueryInterface(2, &iface))
        return iface->Describe(key);
    InfoE7C7BC r;
    __builtin_memset(&r, 0, sizeof(r));
    r.mKind = 0xFF;
    return r;
}
