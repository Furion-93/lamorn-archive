#pragma once
// shape: 0x7100F592F0 args: 0x28
// shape: 0x7100116100 args: 0x40
// shape: 0x7100863D60 args: 0x20
// shape: 0x7100773570 args: 0x38
// shape: 0x710044CD20 args: 0x80
// shape: 0x71007DBC00 args: 0xa0
// shape: 0x7100773350 args: 0x88
// shape: 0x710044D0B0 args: 0x50
// shape: 0x7100DB20E4 args: 0x60
// shape: 0x7100ADEA80 args: 0x290
// shape: 0x7100A68E40 args: 0xe8
// shape: 0x7100A1E3B0 args: 0x288
// shape: 0x71008D8C60 args: 0x4c0
// shape: 0x71008B9010 args: 0x68
// shape: 0x71008B3FC0 args: 0x48
// shape: 0x7100467690 args: 0x1728
// shape: 0x710044CB60 args: 0x270
// member: ShapeShared (const void* arg)
// refs: _ _ Vtbl Ctor
// param Ctor: void (u8*, const void*)
//
// NewShared (NewShared.h) whose object constructor (out of line) takes one argument, like
// CreateRenderTarget (render/RenderTargetCreate.cpp).
#include "shapes/NewShared.h"

template <u8* Vtbl, void (*Ctor)(u8*, const void*), size_t Size>
[[gnu::always_inline]] inline ShapeShared NewSharedArg(const void* arg) {
    u8* block = (u8*)operator new(Size, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = Vtbl;
    Ctor(block + 0x10, arg);
    return {block + 0x10, block};
}
