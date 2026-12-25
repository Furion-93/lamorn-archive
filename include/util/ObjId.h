#pragma once
#include "types.h"

// 20-byte id (copied as two u64 + one u32). Fn_71001CFE90 returns the shared invalid/empty one.
struct [[gnu::packed, gnu::aligned(4)]] ObjId {
    u64 a;
    u64 b;
    u32 c;
};

const ObjId* GetEmptyObjId() __asm__("Fn_71001CFE90");
// the empty id itself (read again for every copy, as if it could change)
extern ObjId gEmptyObjId __asm__("g_71013CB294");
