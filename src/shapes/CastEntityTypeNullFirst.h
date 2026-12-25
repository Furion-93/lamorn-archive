#pragma once
// Checked cast of an entity to one type, the variant with the null path first (the type check after
// the epilogue, branching back): used by hand-written casts (src/world/EntityCasts.cpp).
#include "game/EntityWorld.h"

template <u32 Type>
[[gnu::always_inline]] inline EntityBase* CastEntityTypeNullFirst(EntityBase* e) {
    if (e) {
        u32 t = e->GetTypeId();  // warm 1
        if (t == Type)  // warm 1
            goto done;  // warm 1
    }
    e = nullptr;
    asm("" : "+r"(e));
done:
    asm("" : "+r"(e));
    return e;
}

// the same with the type check branching back to the result on a match (b.eq) and to the null
// block otherwise (b)
template <u32 Type>
[[gnu::always_inline]] inline EntityBase* CastEntityTypeNullFirstEq(EntityBase* e) {
    if (!e || e->GetTypeId() != Type) {
        e = nullptr;  // hot
        asm("" : "+r"(e));  // hot
    }
    asm("" : "+r"(e));
    return e;
}
