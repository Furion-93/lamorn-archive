#pragma once
#include "types.h"

// The other byte order. It is spelled out because the sample profile gives a block with only llvm.bswap no count; the
// compiler makes one `rev` of it afterwards.
[[gnu::always_inline, gnu::nodebug]] inline u32 SwapBytesSpelled(u32 v) {
    return (v >> 24) | ((v >> 8) & 0xFF00) | ((v << 8) & 0xFF0000) | (v << 24);
}
