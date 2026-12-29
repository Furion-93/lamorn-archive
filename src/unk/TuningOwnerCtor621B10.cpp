// Constructor of an object with two default ids, a tuning block and a few float parameters.
// Names are guesses.
#include "types.h"

struct IdPair;
struct Tuning;
void InitIdPair(IdPair* p) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");  // 0x71005989FC
void InitTuning(Tuning* t) __asm__("_Z16InitTuning621B7CP12Tuning621B7C");  // 0x7100621B7C

extern u8 kVtable9A5F8C2D[] __asm__("g_71017EE3C8");  // 0x71017EE3C8, vtable

struct TuningOwner621B10 {
    void* mVtbl;          // 0x00
    u8 mIds[0x2C];        // 0x08
    f32 m34;              // 0x34
    f32 m38;              // 0x38
    f32 m3C;              // 0x3C
    u8 mTuning[0x20];     // 0x40
    f32 m60;              // 0x60
    f32 m64;              // 0x64
    f32 m68;              // 0x68
    f32 m6C;              // 0x6C
    f32 m70;              // 0x70
    f32 m74;              // 0x74
    f32 m78;              // 0x78
    f32 m7C;              // 0x7C
    f32 m80;              // 0x80
    f32 m84;              // 0x84
    bool m88;             // 0x88

    TuningOwner621B10();  // 0x7100621B10
};

// 0x7100621B10
TuningOwner621B10::TuningOwner621B10() {
    mVtbl = kVtable9A5F8C2D;
    InitIdPair((IdPair*)mIds);
    m34 = 0.0f;
    m38 = 2.0f;
    m3C = 0.0f;
    InitTuning((Tuning*)mTuning);
    m60 = 0.0f;
    m64 = 0.0f;
    m68 = 1.0f;
    m6C = 10.0f;
    m70 = 20.0f;
    m74 = 0.0f;
    m78 = 5.0f;
    m7C = 0.1f;
    m80 = 1.0f;
    m84 = 0.0f;
    m88 = false;
}
