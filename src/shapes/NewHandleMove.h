#pragma once
// shape: 0x7100A8CAB4
// member: ResHandle ()
// refs: _ _ ValueVtbl SharedVtbl _
//
// NewHandle<T>() (include/input/RenderCommand.h) for an empty T (only a vtable), the reference moved
// into the handle (LoadDebugStatsConfig in src/debug/DebugStats.cpp). The 0x18-byte block is
// TShared<T>: SharedVtbl, the count, T's ValueVtbl at 0x10.
#include "input/RenderCommand.h"
#include "main/MainLoop.h"

template <u8* ValueVtbl, u8* SharedVtbl>
[[gnu::always_inline]] inline ResHandle NewHandleMove() {
    u8* block = (u8*)operator new(0x18, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = SharedVtbl;
    *(u8**)(block + 0x10) = ValueVtbl;
    TRef<RefCounted> ref((RefCounted*)block, TRef<RefCounted>::Adopt());
    return ResHandle(block + 0x10, static_cast<TRef<RefCounted>&&>(ref));
}
