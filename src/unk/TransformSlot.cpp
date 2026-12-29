// A polymorphic holder of a 3x4 matrix (starts as identity) with an id. Names are guesses.
#include "audio/AudioDefaults.h"
#include "main/Module.h"

static constexpr u32 kNoId = 0xFFFFFFFF;

class ENGINE_API TransformSlot;

// vtable through the GOT slot 0x7101823BE0
class TransformSlot {
public:
    TransformSlot();  // 0x71001C07E8
    virtual ~TransformSlot();

    f32 mMatrix[12];  // 0x08
    u32 mId;          // 0x38, -1: none
    u32 mUnk3C;       // 0x3C
    u16 mFlags;       // 0x40
};

// 0x71001C07E8
TransformSlot::TransformSlot() {
    CopyBytes(mMatrix, kIdentity34, sizeof(mMatrix));
    mId = kNoId;
    mUnk3C = 0;
    mFlags = 0;
}
