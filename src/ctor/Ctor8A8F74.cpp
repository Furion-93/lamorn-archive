// Names are guesses.
#include "types.h"

struct Transform {
    f32 mUnk00[5];
};
extern Transform kZero __asm__("g_71013CB294");
extern const u8 kVtable[] __asm__("g_710180F880");
struct Obj8A8F74 {
    const void* mVtable;  // 0x00
    u8 mPad08[0x30];
    s64 mUnk38[2];     // 0x38
    s64 mUnk48[2];     // 0x48
    Transform mUnk58;  // 0x58
    bool mUnk6C, mUnk6D, mUnk6E;  // 0x6C
    u32 mUnk70;        // 0x70
    u8 mPad74[4];
    bool mUnk78;       // 0x78
    Transform mUnk7C;  // 0x7C
    Transform mUnk90;  // 0x90
    f32 mUnkA4;        // 0xA4
};
void ConstructBase(void* self) __asm__("Fn_7100283BC0");
void Construct(Obj8A8F74* self) __asm__("Fn_71008A8F74");

// 0x71008A8F74
void Construct(Obj8A8F74* self) {
    ConstructBase(self);
    self->mVtable = kVtable;
    self->mUnk38[0] = -1;
    self->mUnk48[0] = -1;
    self->mUnk48[1] = -1;
    self->mUnk38[1] = -1;
    self->mUnk58 = kZero;
    self->mUnk6C = false;
    self->mUnk6D = false;
    self->mUnk6E = false;
    self->mUnk70 = 0;
    self->mUnk78 = false;
    self->mUnk7C = kZero;
    self->mUnk90 = kZero;
    self->mUnkA4 = 3.4028234663852886e38f;
}
