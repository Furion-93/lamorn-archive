// Copy of a settings record: the header is copied, the shared object (+0x18) is replaced by a clone of
// the source's (virtual at 0x20; empty when the source has none), the three bytes at +0x28 go through
// Fn_71011D9504, the rest field by field (CopySettings11D912C.cpp with a float at +0x30). Names
// are guesses.
#include "util/SharedPtr.h"

class CloneSource11D92D0;
class Clonable11D92D0;

class CloneSource11D92D0 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual TSharedPtr<Clonable11D92D0> Clone();  // 0x20
};

// what Clone hands back: the same kind of object
class Clonable11D92D0 : public CloneSource11D92D0 {};

struct Bytes3_11D92D0 {
    u8 b[3];
};

void CopyBytes3_11D9504(const Bytes3_11D92D0* src, Bytes3_11D92D0* dst) __asm__("Fn_71011D9504");  // 0x71011D9504

struct Header11D92D0 {
    u32 m[5];  // 0x00
};

struct Settings11D92D0 {
    Header11D92D0 mHeader;                  // 0x00
    TSharedPtr<CloneSource11D92D0> mShared;  // 0x18
    Bytes3_11D92D0 mBytes;                  // 0x28
    u32 m2C;                                // 0x2C
    f32 m30;                                // 0x30
    u8 m34;                                 // 0x34
    u8 m35;                                 // 0x35
    u8 m36;                                 // 0x36
    u8 m37;                                 // 0x37
    u8 m38;                                 // 0x38
    u8 m39;                                 // 0x39
    u8 m3A;                                 // 0x3A
};

void CopySettings11D92D0(const Settings11D92D0* src, Settings11D92D0* dst);  // 0x71011D92D0

// 0x71011D92D0
void CopySettings11D92D0(const Settings11D92D0* src, Settings11D92D0* dst) {  // hot
    dst->mHeader = src->mHeader;
    CloneSource11D92D0* obj = src->mShared.mPtr;
    dst->mShared.MoveFromCold(obj ? TSharedPtr<CloneSource11D92D0>(obj->Clone())
                                  : TSharedPtr<CloneSource11D92D0>());  // cold
    CopyBytes3_11D9504(&src->mBytes, &dst->mBytes);
    dst->m2C = src->m2C;
    dst->m30 = src->m30;
    dst->m34 = src->m34;
    dst->m35 = src->m35;
    dst->m36 = src->m36;
    dst->m37 = src->m37;
    dst->m38 = src->m38;
    dst->m39 = src->m39;
    dst->m3A = src->m3A;
}
