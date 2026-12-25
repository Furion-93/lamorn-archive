// Calls a virtual setter with true on every element of a pointer array. Names are guesses.
#include "types.h"

struct ElemB40AF8 {
    virtual void Unk000();
    virtual void Unk008(); virtual void Unk010(); virtual void Unk018(); virtual void Unk020();
    virtual void Unk028(); virtual void Unk030(); virtual void Unk038(); virtual void Unk040();
    virtual void Unk048(); virtual void Unk050(); virtual void Unk058(); virtual void Unk060();
    virtual void Unk068(); virtual void Unk070(); virtual void Unk078(); virtual void Unk080();
    virtual void Unk088(); virtual void Unk090(); virtual void Unk098(); virtual void Unk0A0();
    virtual void Unk0A8(); virtual void Unk0B0(); virtual void Unk0B8(); virtual void Unk0C0();
    virtual void Unk0C8(); virtual void Unk0D0(); virtual void Unk0D8(); virtual void Unk0E0();
    virtual void Unk0E8(); virtual void Unk0F0(); virtual void Unk0F8(); virtual void Unk100();
    virtual void Unk108(); virtual void Unk110(); virtual void Unk118(); virtual void Unk120();
    virtual void Unk128(); virtual void Unk130(); virtual void Unk138();
    virtual void Set(bool on);  // +0x140
};

struct OwnerB40AF8 {
    u8 _00[0x60];
    ElemB40AF8** mItems;  // 0x60
    s32 mCount;           // 0x68
};

void SetAllB40AF8(OwnerB40AF8* o);  // 0x7100B40AF8

// 0x7100B40AF8
void SetAllB40AF8(OwnerB40AF8* o) {
    s32 count = o->mCount;
    if (count < 1)
        return;
    s64 bytes = (s64)count * 8;
    for (s64 off = 0; off != bytes; off += 8)
        (*(ElemB40AF8**)((u8*)o->mItems + off))->Set(true);
}
