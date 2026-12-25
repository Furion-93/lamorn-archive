// Two stream wrappers that forward a seek to their inner stream, with the offset made absolute
// plus the wrapper's base (whence 0: the offset, 1: the current position plus the offset, else 0). Names are guesses.
#include "types.h"

struct SeekResultE466B0 {
    u64 mValue[3];
};

struct InnerStreamE466B0 {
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
    virtual SeekResultE466B0 Seek(u64 a, u64 b, s32 whence, s64 offset, u32 c);  // 0x58
};

struct WrapStreamE466B0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual s64 Tell();  // 0x38
    InnerStreamE466B0* mInner;  // 0x08
    u32 mFlags;                 // 0x10
    s64 mBase;                  // 0x18
};

SeekResultE466B0 SeekE466B0(WrapStreamE466B0* self, u64 a, u64 b, s32 whence, s64 offset, u32 c)
    __asm__("_Z10InitE466B0P9ObjE466B0mmmmm");
SeekResultE466B0 SeekE46734(WrapStreamE466B0* self, u64 a, u64 b, s32 whence, s64 offset)
    __asm__("_Z10InitE46734P9ObjE46734mmmm");

// 0x7100E466B0
SeekResultE466B0 SeekE466B0(WrapStreamE466B0* self, u64 a, u64 b, s32 whence, s64 offset, u32 c) {  // hot 10000
    InnerStreamE466B0* inner = self->mInner;
    s64 base = self->mBase;
    if (whence != 0) {
        if (whence == 1)  // cold
            offset = self->Tell() + offset;  // cold
        else
            offset = 0;  // cold
    }
    offset += base;
    return inner->Seek(a, b, 0, offset, c);
}

// 0x7100E46734
SeekResultE466B0 SeekE46734(WrapStreamE466B0* self, u64 a, u64 b, s32 whence, s64 offset) {  // hot 100000
    InnerStreamE466B0* inner = self->mInner;
    s64 base = self->mBase;
    if (whence != 0) {
        if (whence == 1)  // cold
            offset = self->Tell() + offset;  // cold
        else
            offset = 0;  // cold
    }
    offset += base;
    return inner->Seek(a, b, 0, offset, self->mFlags);
}
