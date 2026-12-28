// Asks the owner (+0x08) for its interface 2 and lets it describe the given key; without the
// interface the result is empty (zeroed, +0x21 = 0xFF). Names are guesses.
#include "types.h"

// returned through x8 (it has a user-provided copy constructor)
struct Info {
    u8 mData[0x21];  // 0x00
    u8 mKind;        // 0x21, 0xFF = none
    u8 _22[0xE];
    Info() {}
    Info(const Info& other);
};

struct Iface {
    virtual void Unk00();
    virtual void Unk08();
    virtual Info Describe(void* key);  // +0x10
};

struct Owner {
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
    virtual bool QueryInterface(u32 id, Iface** out);  // +0x60
};

struct HolderE7C7BC {
    u64 mUnk00;
    Owner* mOwner;  // 0x08

    Info Describe(void* key) __asm__("_ZN12HolderE7C7BC8DescribeEPv");  // 0x7100E7C7BC
};

// 0x7100E7C7BC
[[gnu::cold]] Info HolderE7C7BC::Describe(void* key) {
    Iface* iface = nullptr;
    if (mOwner->QueryInterface(2, &iface))
        return iface->Describe(key);
    Info r;
    u64* words = (u64*)&r;
    words[2] = 0;
    words[3] = 0;
    words[0] = 0;
    words[1] = 0;
    words[4] = 0;
    r.mKind = 0xFF;
    words[5] = 0;
    return r;
}
