// Constructor: vtable 0x71018016B0, an id with an empty shared pointer (IdShared57370C, 0x08), a
// counted named value (0x40) and three value ranges reset to empty (0x90, 0xC0, 0xF0). Names are
// guesses.
#include "types.h"

extern u8 g_71018016B0[] __asm__("g_71018016B0");  // 0x71018016B0, vtable

struct IdShared636E90;
void ConstructIdShared636E90(IdShared636E90* p) __asm__("_ZN14IdShared57370CC1Ev");  // 0x710057370C
struct CountedNamedValue5736C8;
void InitCountedNamedValue5736C8(CountedNamedValue5736C8* p);  // 0x71005736C8
struct ValueRange;
void ResetValueRange(ValueRange* r) __asm__("Fn_7100226710");  // 0x7100226710

struct Range636E90 {
    alignas(8) u8 mBytes[0x30];
    Range636E90() { ResetValueRange((ValueRange*)this); }
};
struct IdSharedSlot636E90 {
    alignas(8) u8 mBytes[0x38];
    IdSharedSlot636E90() { ConstructIdShared636E90((IdShared636E90*)this); }
};
struct ValueSlot636E90 {
    alignas(8) u8 mBytes[0x50];
    ValueSlot636E90() { InitCountedNamedValue5736C8((CountedNamedValue5736C8*)this); }
};

struct Ranges636E90 {
    const void* mVtbl;            // 0x00
    IdSharedSlot636E90 mIdShared; // 0x08
    ValueSlot636E90 mValue;       // 0x40
    Range636E90 mRangeA;          // 0x90
    Range636E90 mRangeB;          // 0xC0
    Range636E90 mRangeC;          // 0xF0

    Ranges636E90();  // 0x7100636E90
};

// 0x7100636E90
Ranges636E90::Ranges636E90() : mVtbl(g_71018016B0) {}
