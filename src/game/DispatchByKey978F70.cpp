// Calls the handler registered for the context's current key (+0x7F590) in the global handler
// table (0x7101876210: count, entries of 0x1E0 bytes at +0xF20; key at +0, bound member function at
// +0xC0). Names are guesses.
#include "types.h"

struct Ctx978F70 {
    u8 _00000[0x7F590];
    u32 mKey;  // 0x7F590
};

struct Target978F70 {};

struct Entry978F70 {
    u32 mKey;                                       // 0x00
    u8 _004[0xC0 - 4];
    Target978F70* mTarget;                          // 0xC0
    void (Target978F70::*mHandler)(Ctx978F70* ctx);  // 0xC8
    u8 _0D8[0x1E0 - 0xD8];
};

struct Table978F70 {
    s32 mCount;                 // 0x000
    u8 _004[0xF20 - 4];
    Entry978F70* mEntries;      // 0xF20
};

extern Table978F70 g_7101876210 __asm__("g_7101876210");  // 0x7101876210

void DispatchByKey978F70(Ctx978F70* ctx);  // 0x7100978F70

// 0x7100978F70
void DispatchByKey978F70(Ctx978F70* ctx) {
    Table978F70* t = &g_7101876210;
    asm("" : "+r"(t));
    s64 n = t->mCount;
    if (!n)
        return;
    u32 key = ctx->mKey;
    for (Entry978F70 *e = t->mEntries, *end = e + n; e != end; ++e) {
        if (e->mKey == key) {
            (e->mTarget->*e->mHandler)(ctx);
            return;
        }
    }
}
