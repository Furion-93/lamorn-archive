// Default parameters of a locomotion-direction blend (inputs "DirLocoX" / "DirLocoY"). Names are
// guesses.
#include "util/DefaultId20.h"
#include "util/String.h"

struct LocoDirParams {
    LocoDirParams();  // 0x71006A845C

    DefaultId20 mId;   // 0x00
    String mInputX;    // 0x18
    String mInputY;    // 0x30
    u32 mUnk48;        // 0x48
    f32 mUnk4C;        // 0x4C
    f32 mUnk50;        // 0x50
    f32 mUnk54;        // 0x54
    f32 mUnk58;        // 0x58
    f32 mUnk5C;        // 0x5C
    f32 mUnk60;        // 0x60
    f32 mUnk64;        // 0x64
    f32 mUnk68;        // 0x68
    f32 mUnk6C;        // 0x6C
    bool mUnk70;       // 0x70
    bool mUnk71;       // 0x71
    bool mUnk72;       // 0x72
    bool mUnk73;       // 0x73
    bool mUnk74;       // 0x74
    bool mUnk75;       // 0x75
    bool mUnk76;       // 0x76
    bool mUnk77;       // 0x77
    bool mUnk78;       // 0x78
};

// 0x71006A845C
LocoDirParams::LocoDirParams()
    : mId(kDefaultId20), mInputX("DirLocoX"), mInputY("DirLocoY"), mUnk48(4), mUnk4C(5.0f), mUnk50(2.0f),
      mUnk54(5.0f), mUnk58(5.0f), mUnk5C(1.0f), mUnk60(2.5f), mUnk64(0.5f), mUnk68(35.0f), mUnk6C(3.0f), mUnk70(true),
      mUnk71(true), mUnk72(true), mUnk73(true),
      mUnk74(true), mUnk75(false), mUnk76(true), mUnk77(true), mUnk78(true) {}
