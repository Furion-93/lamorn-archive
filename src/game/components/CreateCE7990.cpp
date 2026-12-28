// The component of something that the scan visor can scan (type 157533dd). Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kScannableVtable[] __asm__("g_710180E108");  // 0x710180E108
void OnSignal() __asm__("Fn_7100239F98");                    // 0x7100239F98
void OnSignal2() __asm__("Fn_71002C7EF8");                   // 0x71002C7EF8
void OnSignal3() __asm__("Fn_7100CC909C");                   // 0x7100CC909C
void OnSignal4() __asm__("Fn_7100CC9140");                   // 0x7100CC9140

struct alignas(64) Scannable : Component {
    explicit Scannable(ComponentCreateDesc* desc)
        : Component(desc),
          mListener(this, OnSignal),
          mListener2(this, OnSignal2),
          mListener3(this, OnSignal3),
          mListener4(this, OnSignal4),
          mUnk2D8(0x1C) {
        vtable = kScannableVtable;
    }

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;   // 0x040
    ComponentListener mListener2;  // 0x080
    u64 mUnkC0[2] = {};            // 0x0C0
    u8 _0D0[0x100 - 0xD0];
    ComponentListener mListener3;                                   // 0x100
    ComponentListener mListener4;                                   // 0x140
    u32 mUnk180[4] = {kNoHandle, kNoHandle, kNoHandle, kNoHandle};  // 0x180
    u64 mUnk190[8] = {};                                            // 0x190
    f32 mUnk1D0 = 1.0f;                                             // 0x1D0
    u8 _1D4[0x1D8 - 0x1D4];
    u32 mUnk1D8 = 0;       // 0x1D8
    bool mUnk1DC = false;  // 0x1DC
    u8 _1DD[0x1E0 - 0x1DD];
    ComponentInlineArray<0xB4> mUnk1E0;  // 0x1E0
    u32 mUnk2B0 = 1;                     // 0x2B0
    f32 mUnk2B4 = 1.0f;                  // 0x2B4
    u32 mUnk2B8 = 0;                     // 0x2B8
    u32 mUnk2BC = kNoHandle;             // 0x2BC
    u32 mUnk2C0 = 0;                     // 0x2C0
    ComponentEnumRef mUnk2C4;            // 0x2C4
    u16 mUnk2D8 : 13;                    // 0x2D8
    u16 mUnk2DA = 0xFFFF;                // 0x2DA
    u8 _2DC[0x2E0 - 0x2DC];
    u64 mUnk2E0[2] = {};  // 0x2E0
};
SIZE_ASSERT(Scannable, 0x300);

Scannable* CreateScannable(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentCE7990P19ComponentCreateDesc");

// 0x7100CE7990
Scannable* CreateScannable(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(Scannable))) Scannable(desc);
}
