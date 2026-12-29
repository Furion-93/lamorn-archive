// Constructor of an object holding a Filter6FEEC4 (mode 4) and a block of float settings.
// Names are guesses.
#include "math/Numbers.h"
#include "types.h"

// as in src/unk/FilterCtor6FEEC4.cpp (0xBC bytes)
struct alignas(8) Filter6FEEC4 {
    u8 _00[0xBC];

    Filter6FEEC4(s32 unk48, s32 mode, s32 unk38, f32 unk3C);  // 0x71006FEEC4
};

extern const f32 kFilterRate __asm__("g_71013BEC88");  // 0.1

// the filter is a base class in the original (its base-object constructor C2 is called)
struct Head {
    u64 m00;  // 0x00
    u64 m08;  // 0x08
    u64 m10;  // 0x10
    u32 m18;  // 0x18

    Head() : m00(0), m08(0), m10(0), m18(0) {}
};

struct Obj6FED60 : Head, Filter6FEEC4 {
    alignas(8) f32 mE0;    // 0xE0 (not in the filter's tail padding)
    f32 mE4;               // 0xE4
    f32 mE8;               // 0xE8
    f32 mEC;               // 0xEC
    f32 mF0;               // 0xF0
    f32 mF4;               // 0xF4
    f32 mF8;               // 0xF8
    u8 _FC[4];
    bool m100;             // 0x100
    f32 m104;              // 0x104
    f32 m108;              // 0x108
    u32 m10C;              // 0x10C

    Obj6FED60();  // 0x71006FED60
};

// m: the original stores the first word alone and pairs the next two
// 0x71006FED60
Obj6FED60::Obj6FED60()
    : Filter6FEEC4(0, 4, 0, kFilterRate), mE0(0.0f), mE4(1.0f), mE8(1.0f), mEC(25.0f),
      mF0(80.0f), mF4(12.0f), mF8(18.0f), m100(false), m104(-numbers::kHalfPi), m108(0.0f), m10C(0) {}
