// build-flags: -mllvm -sink-common-insts=false
// Resolves a reference through the resolver of its source's type (low four bits at 0x18): the plain
// lookup, or the second one when the context's flag bit 0 is set. A result of kind 1 whose key is
// not among the context's entries (all but the last) is looked up again without the flag. The two
// first lookups stay separate calls (-sink-common-insts=false). M: block order and the search loop
// differ; a harness (3000 inputs, every instruction) found no difference; tools/synth/ResolveRef534764.py
// REAL-EQUAL 100 % / 98 %, breaks (lookup flag, kind test, found index) caught. Names are guesses.
#include "types.h"

struct Resource;

struct Resolver {
    virtual void Unk00();
    virtual Resource* Resolve(Resource* src, bool flag);  // 0x08
    virtual void Unk10();
    virtual void Unk18();
    virtual Resource* ResolveAlt(Resource* src, bool flag);  // 0x20
};

struct ResourceInfo {
    u8 _00[0x14];
    u16 mKey;  // 0x14
};

struct Resource {
    u8 _00[0xC];
    u32 mBits;  // 0x0C
    u8 _10[8];
    u32 mType;  // 0x18
    u8 _1C[4];
    ResourceInfo* mInfo;  // 0x20

    u32 GetKind() const { return mBits >> 28; }
    u32 GetResolverIndex() const { return mType & 0xF; }
};

extern Resolver** gResolvers __asm__("g_7101823D28");  // 0x7101823D28, by type

struct KnownKey {
    u16 mKey;
    u8 _02[6];
};

struct ResolveContext {
    static constexpr u16 kUseAlt = 1 << 0;

    u8 _00[4];
    u16 mCount;  // 0x04
    u16 mFlags;  // 0x06
    KnownKey* mEntries;  // 0x08
};

struct ResourceRef {
    u8 _00[0x30];
    Resource* mSource;  // 0x30
    u8 _38[8];
    Resource* mResolved;  // 0x40
};

void ResolveRef534764(ResolveContext* ctx, ResourceRef* ref) __asm__("fn_7100534764");

// 0x7100534764
void ResolveRef534764(ResolveContext* ctx, ResourceRef* ref) {
    Resource* src = ref->mSource;  // hot
    if (!src)
        return;
    Resolver** resolvers = gResolvers;
    Resolver* resolver = resolvers[src->GetResolverIndex()];
    Resource* resource;
    if (ctx->mFlags & ResolveContext::kUseAlt)
        resource = resolver->ResolveAlt(src, false);  // cold
    else
        resource = resolver->Resolve(src, true);
    if (resource && resource->GetKind() == 1) {
        u32 count = ctx->mCount;  // warm 300
        u64 last = (u64)count - 1;  // warm 300
        u64 found = last;  // warm 300
        for (s32 i = 0; i < (s32)count - 1; i++)  // warm 300
            if (resource->mInfo->mKey == ctx->mEntries[i].mKey) {  // warm 300
                found = (u64)i;            // cold
                break;                     // cold
            }
        if (found == last)  // warm 300
            resource = resolvers[resource->GetResolverIndex()]->Resolve(resource, false);  // warm 300
    }
    ref->mResolved = resource;
}
