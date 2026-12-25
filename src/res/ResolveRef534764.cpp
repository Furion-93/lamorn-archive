// build-flags: -mllvm -sink-common-insts=false
// Resolves a reference through the resolver of its source's type (low four bits at 0x18): the plain
// lookup, or the second one when the context's flag bit 0 is set. A result of kind 1 whose key is
// not among the context's entries (all but the last) is looked up again without the flag. The two
// first lookups stay separate calls (-sink-common-insts=false). M: block order and the search loop
// differ; a harness (3000 inputs, every instruction) found no difference; tools/synth/ResolveRef534764.py
// REAL-EQUAL 100 % / 98 %, breaks (lookup flag, kind test, found index) caught. Names are guesses.
#include "types.h"

struct Res534764;

struct Resolver534764 {
    virtual void Unk00();
    virtual Res534764* Resolve(Res534764* src, bool flag);    // 0x08
    virtual void Unk10();
    virtual void Unk18();
    virtual Res534764* ResolveAlt(Res534764* src, bool flag);  // 0x20
};

struct ResInfo534764 {
    u8 _00[0x14];
    u16 mKey;  // 0x14
};

struct Res534764 {
    u8 _00[0xC];
    u32 mBits;              // 0x0C, kind in the top four bits
    u8 _10[8];
    u32 mType;              // 0x18, resolver index in the low four bits
    u8 _1C[4];
    ResInfo534764* mInfo;   // 0x20
};

extern Resolver534764** g_7101823D28 __asm__("g_7101823D28");  // 0x7101823D28, by type

struct Entry534764 {
    u16 mKey;
    u8 _02[6];
};

struct Context534764 {
    u8 _00[4];
    u16 mCount;              // 0x04
    u16 mFlags;              // 0x06
    Entry534764* mEntries;   // 0x08
};

struct Ref534764 {
    u8 _00[0x30];
    Res534764* mSource;    // 0x30
    u8 _38[8];
    Res534764* mResolved;  // 0x40
};

void ResolveRef534764(Context534764* ctx, Ref534764* ref) __asm__("fn_7100534764");

// 0x7100534764
void ResolveRef534764(Context534764* ctx, Ref534764* ref) {
    Res534764* src = ref->mSource;  // hot
    if (!src)
        return;
    Resolver534764** resolvers = g_7101823D28;
    Resolver534764* r = resolvers[src->mType & 0xF];
    Res534764* res;
    if (ctx->mFlags & 1)
        res = r->ResolveAlt(src, false);  // cold
    else
        res = r->Resolve(src, true);
    if (res)
        if ((res->mBits >> 28) == 1) {
        u32 n = ctx->mCount;  // warm 300
        u64 last = (u64)n - 1;  // warm 300
        u64 found = last;  // warm 300
        for (s32 k = 0; k < (s32)n - 1; k++)  // warm 300
            if (res->mInfo->mKey == ctx->mEntries[k].mKey) {  // warm 300
                found = (u64)k;            // cold
                break;                     // cold
            }
        if (found == last)  // warm 300
            res = resolvers[res->mType & 0xF]->Resolve(res, false);  // warm 300
    }
    ref->mResolved = res;
}
