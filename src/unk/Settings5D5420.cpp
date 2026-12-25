// Default values of a 0x44-byte settings block (two of them in the owner at +0x08 and +0x4C).
// Names are guesses.
#include "types.h"

struct Settings5D5420 {
    Settings5D5420();  // 0x71005D5420

    bool mUnk00;
    f32 mUnk04;
    f32 mUnk08;
    f32 mUnk0C;
    bool mUnk10;
    f32 mUnk14;
    f32 mUnk18;
    f32 mUnk1C;
    f32 mUnk20;
    f32 mUnk24;
    f32 mUnk28;
    f32 mUnk2C;
    u16 mUnk30;
    u16 mUnk32;
    s32 mUnk34;
    bool mUnk38;
    bool mUnk39;
    bool mUnk3A;
    bool mUnk3B;
    bool mUnk3C;
    bool mUnk3D;
    bool mUnk3E;
    bool mUnk3F;
    bool mUnk40;
    bool mUnk41;
    bool mUnk42;
};

// 0x71005D5420
Settings5D5420::Settings5D5420()
    : mUnk00(true), mUnk04(2.666f), mUnk08(1.0f), mUnk0C(0.85f), mUnk10(true), mUnk14(1.0f), mUnk18(0.2f),
      mUnk1C(1.0f), mUnk20(1.0f), mUnk24(-1.0f), mUnk28(-1.0f), mUnk2C(-1.0f), mUnk30(0), mUnk32(2), mUnk34(10),
      mUnk38(true), mUnk39(true), mUnk3A(true), mUnk3B(false), mUnk3C(true), mUnk3D(true), mUnk3E(false),
      mUnk3F(false), mUnk40(false), mUnk41(false), mUnk42(false) {}
