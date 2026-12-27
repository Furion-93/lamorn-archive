// Copies the settings of a graph node (called from the clone function of several node types): the header, a clone of
// the shared object, three bytes and the float and the bytes behind it. Not sound. Names are guesses.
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
    f32 m30;                          // 0x30
    u8 m34;                           // 0x34
    u8 m35;                           // 0x35
    u8 m36;                           // 0x36
    u8 m37;                           // 0x37
    u8 m38;                           // 0x38
    u8 m39;                           // 0x39
    u8 m3A;                           // 0x3A
};

void CopySettings(const Settings* src, Settings* dst)
    __asm__("_Z19CopySettings11D92D0PK15Settings11D92D0PS_");  // 0x71011D92D0

// 0x71011D92D0
void CopySettings(const Settings* src, Settings* dst) {  // hot
    dst->mHeader = src->mHeader;
    CloneSource* obj = src->mShared.mPtr;
    dst->mShared.MoveFromCold(obj ? TSharedPtr<CloneSource>(obj->Clone())
                                  : TSharedPtr<CloneSource>());  // cold
    CopyBytes3(&src->mBytes, &dst->mBytes);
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
