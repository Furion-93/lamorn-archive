// Copy of a settings record: the header is copied, the shared object (+0x18) is replaced by a clone of
// the source's (virtual at 0x20; empty when the source has none), the three bytes at +0x28 go through
// Fn_71011D9504, the rest field by field. Names are guesses.
#include "util/SharedPtr.h"

class CloneSource11D912C;
class Clonable11D912C;

class CloneSource11D912C {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual TSharedPtr<Clonable11D912C> Clone();  // 0x20
};

// what Clone hands back: the same kind of object
class Clonable11D912C : public CloneSource11D912C {};

struct Bytes3_11D912C {
    u8 b[3];
};

void CopyBytes3_11D9504(const Bytes3_11D912C* src, Bytes3_11D912C* dst) __asm__("Fn_71011D9504");  // 0x71011D9504

struct Header11D912C {
    u32 m[5];  // 0x00
};

struct Settings11D912C {
    Header11D912C mHeader;                  // 0x00
    TSharedPtr<CloneSource11D912C> mShared;  // 0x18
    Bytes3_11D912C mBytes;                  // 0x28
    u32 m2C;                                // 0x2C
    u8 m30;                                 // 0x30
    u8 m31;                                 // 0x31
    u8 m32;                                 // 0x32
    u8 m33;                                 // 0x33
    u8 m34;                                 // 0x34
    u8 m35;                                 // 0x35
    u8 m36;                                 // 0x36
};

void CopySettings11D912C(const Settings11D912C* src, Settings11D912C* dst);  // 0x71011D912C

// 0x71011D912C
void CopySettings11D912C(const Settings11D912C* src, Settings11D912C* dst) {  // hot
    dst->mHeader = src->mHeader;
    CloneSource11D912C* obj = src->mShared.mPtr;
    dst->mShared.MoveFromCold(obj ? TSharedPtr<CloneSource11D912C>(obj->Clone())
                                  : TSharedPtr<CloneSource11D912C>());  // cold
    CopyBytes3_11D9504(&src->mBytes, &dst->mBytes);
    dst->m2C = src->m2C;
    dst->m30 = src->m30;
    dst->m31 = src->m31;
    dst->m32 = src->m32;
    dst->m33 = src->m33;
    dst->m34 = src->m34;
    dst->m35 = src->m35;
    dst->m36 = src->m36;
}
