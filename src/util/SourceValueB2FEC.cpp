// Value of the source the mode selects. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

struct Vec3 {
    float x, y, z;
};

// ---- a value from the source the mode selects
class Source : public VirtualSlots<4> {
public:
    virtual Vec3 Get(float t);  // 0x20
};
struct SourceOwner {
    u8 unk00[0x18];
    s32 mMode;         // 0x18
    u8 unk1C[0x44];
    Source* mSourceA;  // 0x60, modes 1-3
    u8 unk68[8];
    struct {
        Source* mSource;
    } mB;                   // 0x70, mode 4
};

Vec3 Get(SourceOwner* self, float t) __asm__("fn_71012B2FEC");
// 0x71012B2FEC
Vec3 Get(SourceOwner* self, float t) {  // hot
    Vec3 r = {0.0f, 0.0f, 0.0f};
    Source* src;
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
