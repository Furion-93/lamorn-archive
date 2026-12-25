// The length of one entry (virtual +0x70, seconds) of an owner's table in frames at 60 per second; 0
// for an index outside the table or an empty slot. Names are guesses.
#include "types.h"

struct Owner9A0EE8;

struct Entry9A0EE8 {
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
    virtual f32 Seconds(Owner9A0EE8* owner);  // +0x70
};

struct Table9A0EE8 {
    u8 _00[0x3C];
    u16 count;               // 0x3C
    u8 _3E[0xA];
    Entry9A0EE8** entries;  // 0x48
};

struct Owner9A0EE8 {
    u64 _00;
    Table9A0EE8* table;  // 0x08

    f32 Frames(s32 index);  // 0x71009A0EE8
};

// 0x71009A0EE8
f32 Owner9A0EE8::Frames(s32 index) {
    if (index < 0 || index >= table->count)
        return 0.0f;
    Entry9A0EE8* e = table->entries[index];
    if (!e)
        return 0.0f;
    return e->Seconds(this) * 60.0f;
}
