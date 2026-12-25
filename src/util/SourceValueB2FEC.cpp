// Value of the source the mode selects. Names are guesses.
#include "types.h"

struct Vec3B762C {
    float x, y, z;
};

// ---- a value from the source the mode selects
class SourceB2FEC {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual Vec3B762C Get(float t);  // 0x20
};
struct ObjB2FEC {
    u8 unk00[0x18];
    s32 mMode;              // 0x18
    u8 unk1C[0x44];
    SourceB2FEC* mSourceA;  // 0x60, modes 1-3
    u8 unk68[8];
    struct {
        SourceB2FEC* mSource;
    } mB;                   // 0x70, mode 4
};

Vec3B762C GetB2FEC(ObjB2FEC* self, float t) __asm__("fn_71012B2FEC");
// 0x71012B2FEC
Vec3B762C GetB2FEC(ObjB2FEC* self, float t) {  // hot
    Vec3B762C r = {0.0f, 0.0f, 0.0f};
    SourceB2FEC* src;
    if ((u32)(self->mMode - 1) < 3) {
        src = self->mSourceA;
    } else {
        if (self->mMode != 4)  // warm 10
            return r;
        src = self->mB.mSource;  // warm 10
    }
    if (src)
        r = src->Get(t);
    return r;
}
