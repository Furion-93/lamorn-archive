// Constructor: vtable 0x71018016B0, an id with an empty shared pointer (IdShared57370C, 0x08), a
// counted named value (0x40) and three value ranges reset to empty (0x90, 0xC0, 0xF0). Names are
// guesses.
#include "types.h"

extern u8 g_71018016B0[] __asm__("g_71018016B0");  // 0x71018016B0, vtable

struct IdShared;
void ConstructIdShared(IdShared* p) __asm__("_ZN14IdShared57370CC1Ev");  // 0x710057370C
struct CountedNamedValue;
void InitCountedNamedValue(CountedNamedValue* p)
    __asm__("_Z27InitCountedNamedValue5736C8P23CountedNamedValue5736C8");  // 0x71005736C8
struct ValueRange;
void ResetValueRange(ValueRange* r) __asm__("Fn_7100226710");  // 0x7100226710

struct Range {
    alignas(8) u8 mBytes[0x30];
    Range() { ResetValueRange((ValueRange*)this); }
};
struct IdSharedSlot {
    alignas(8) u8 mBytes[0x38];
    IdSharedSlot() { ConstructIdShared((IdShared*)this); }
};
struct ValueSlot {
    alignas(8) u8 mBytes[0x50];
    ValueSlot() { InitCountedNamedValue((CountedNamedValue*)this); }
};

struct Ranges636E90 {
    const void* mVtbl;       // 0x00
    IdSharedSlot mIdShared;  // 0x08
    ValueSlot mValue;        // 0x40
    Range mRangeA;           // 0x90
    Range mRangeB;           // 0xC0
    Range mRangeC;           // 0xF0

    Ranges636E90();  // 0x7100636E90
};

// 0x7100636E90
Ranges636E90::Ranges636E90() : mVtbl(g_71018016B0) {}
