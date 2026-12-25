// Sets a 16-byte property value: ids 0x54..0x71 go to the base handler (0x7100B835F0), every
// other id is written into the slot the object returns for it (vtable +0x48). Names are guesses.
#include "types.h"

struct PropKeyDA51F0 {
    u32 mUnk00;
    u16 mId;  // 0x04
};

struct Value16DA51F0 {
    u64 mLo;
    u64 mHi;
};

struct ObjDA51F0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual Value16DA51F0* Slot(u32 id);  // +0x48

    bool Set(const PropKeyDA51F0* key, const Value16DA51F0* value);  // 0x7100DA51F0
};

bool SetBaseB835F0(ObjDA51F0* self, const PropKeyDA51F0* key, const Value16DA51F0* value)
    __asm__("Fn_7100B835F0");  // 0x7100B835F0

// 0x7100DA51F0
bool ObjDA51F0::Set(const PropKeyDA51F0* key, const Value16DA51F0* value) {
    u32 id = key->mId;
    if (id - 0x54 <= 0x1D)
        return SetBaseB835F0(this, key, value);
    Value16DA51F0* slot = Slot(id);
    if (!slot)
        return false;
    *slot = *value;
    return true;
}
