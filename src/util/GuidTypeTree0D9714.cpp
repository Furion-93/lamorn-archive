// Type registry keyed by Guid: each type entry names its parent type (+0x0C); IsDerived walks the
// parent chain. Names are guesses.
#include "res/TypeRegistry.h"

// M: the original keeps the found flag in w21 and ands it with the result after the join;
// disable_tail_calls keeps the recursion (clang otherwise turns it into a loop)
// 0x71000D9714
[[clang::disable_tail_calls]] bool IsDerived0D9714(TypeRegistry0D9714* reg, const GuidKey0D9714* type, const GuidKey0D9714* base) {
    const Guid* found = GuidFind(reg->mKeys, reg->mKeys + reg->mCount, (const Guid*)type);
    bool ok = found != reg->mKeys + reg->mCount && reg->mTypes != nullptr;
    bool r = false;
    if (ok) {
        const GuidKey0D9714* parent = &reg->mTypes[found - reg->mKeys].mParent;
        r = GuidKeyEqual0D9714(parent, base) || IsDerived0D9714(reg, parent, base);
    }
    return ok & r;
}

// 0x71000D96D4
bool TypeQuery0D96D4::IsA(const GuidKey0D9714* a, const GuidKey0D9714* b) {
    if (a->lo == b->lo) {
        if (a->hi == b->hi)  // warm 10
            return true;  // cold
    }
    return IsDerived0D9714(gTypeRegistry, b, a);
}

// 0x71002CA474
u32 TypeId2CA474(TypeRegistry0D9714* reg, const GuidKey0D9714* type) {
    const Guid* found = GuidFind(reg->mKeys, reg->mKeys + reg->mCount, (const Guid*)type);
    u32 id;
    const Guid* end = reg->mKeys + reg->mCount;
    TypeEntry0D9714* types = reg->mTypes;
    if (end == found || !types)
        id = 0xFFFFFFFF;  // cold
    else
        id = types[found - reg->mKeys].mId;
    return id;  // hot
}

TypeEntry0D9714* FindType74CC90(TypeRegistry0D9714* reg, const GuidKey0D9714* type);  // 0x710074CC90

// 0x710074CC90
TypeEntry0D9714* FindType74CC90(TypeRegistry0D9714* reg, const GuidKey0D9714* type) {
    const Guid* found = GuidFind(reg->mKeys, reg->mKeys + reg->mCount, (const Guid*)type);
    const Guid* end = reg->mKeys + reg->mCount;
    TypeEntry0D9714* entry = &reg->mTypes[found - reg->mKeys];
    return end == found ? nullptr : entry;
}
