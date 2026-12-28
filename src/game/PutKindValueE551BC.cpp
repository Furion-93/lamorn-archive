// Writes an object's kind (vtable +0x20) and its value (+0x08) as two u32s in the stream's byte
// order. Names are guesses.
#include "game/OutputStream.h"

struct KindValues {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual u32 Kind();  // +0x20
    u32 mValue;          // 0x08

    void PutTo(COutputStream* out) __asm__("_ZN9ObjE551BC5PutToEP13COutputStream");  // 0x7100E551BC
};

// M: byte-order selects use eq instead of ne, and the two stack slots are swapped
// 0x7100E551BC
void KindValues::PutTo(COutputStream* out) {
    u32 kind = Kind();
    u32 vk;
    if (out->mNativeOrder != 0)
        vk = kind;
    else
        vk = __builtin_bswap32(kind);  // cold
    out->Write(&vk, 4);
    u32 value = mValue;
    u32 vv;
    if (out->mNativeOrder != 0)
        vv = value;
    else
        vv = __builtin_bswap32(value);  // cold
    out->Write(&vv, 4);
}
