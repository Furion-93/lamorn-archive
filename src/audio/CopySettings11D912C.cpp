// Copies the settings of a graph node (called from the clone function of several node types): the header, a clone of
// the shared object, three bytes and the bytes behind it. Not sound. Names are guesses.
#include "util/SharedPtr.h"

class CloneSource;
class Clonable;

class CloneSource {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual TSharedPtr<Clonable> Clone();  // 0x20
};

// what Clone hands back: the same kind of object
class Clonable : public CloneSource {};

struct Bytes3 {
    u8 b[3];
};

void CopyBytes3(const Bytes3* src, Bytes3* dst) __asm__("Fn_71011D9504");  // 0x71011D9504

struct Header {
    u32 m[5];  // 0x00
};

struct Settings {
    Header mHeader;                   // 0x00
    TSharedPtr<CloneSource> mShared;  // 0x18
    Bytes3 mBytes;                    // 0x28
    u32 m2C;                          // 0x2C
    u8 m30;                           // 0x30
    u8 m31;                           // 0x31
    u8 m32;                           // 0x32
    u8 m33;                           // 0x33
    u8 m34;                           // 0x34
    u8 m35;                           // 0x35
    u8 m36;                           // 0x36
};

void CopySettings(const Settings* src, Settings* dst)
    __asm__("_Z19CopySettings11D912CPK15Settings11D912CPS_");  // 0x71011D912C

// 0x71011D912C
void CopySettings(const Settings* src, Settings* dst) {  // hot
    dst->mHeader = src->mHeader;
    CloneSource* obj = src->mShared.mPtr;
    dst->mShared.MoveFromCold(obj ? TSharedPtr<CloneSource>(obj->Clone())
                                  : TSharedPtr<CloneSource>());  // cold
    CopyBytes3(&src->mBytes, &dst->mBytes);
    dst->m2C = src->m2C;
    dst->m30 = src->m30;
    dst->m31 = src->m31;
    dst->m32 = src->m32;
    dst->m33 = src->m33;
    dst->m34 = src->m34;
    dst->m35 = src->m35;
    dst->m36 = src->m36;
}
