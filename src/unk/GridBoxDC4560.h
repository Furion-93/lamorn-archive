#pragma once
// Helpers of GridBoxDC4560.cpp (in a header so that their PGO markers apply). Names are guesses.
#include "util/FastMath.h"

struct RectDC4560 {
    f32 v[4];
};

struct BoxDC4560 {
    f32 mMin[3];
    f32 mMax[3];
};

struct ResultD5AAD4 {
    u8 unk00[0x40];
};

RectDC4560 GetRectDC4560(void* source) __asm__("_Z10InitDC4680P9ObjDC4680fffff");  // 0x7100DC4680
BoxDC4560 BoundsOfRect(const RectDC4560* rect, void* space) __asm__("Fn_7100D5BD8C");
ResultD5AAD4 MakeFromBox(const BoxDC4560* box) __asm__("Fn_7100D5AAD4");

static inline BoxDC4560 SnapBox(const BoxDC4560& b, u32 nx, u32 ny) {
    f32 cw = (b.mMax[0] - b.mMin[0]) / (f32)nx;
    f32 ch = (b.mMax[1] - b.mMin[1]) / (f32)ny;
    f32 iw = FastRecip(cw);
    f32 ih = FastRecip(ch);
    BoxDC4560 s;
    s.mMin[0] = cw * __builtin_floorf(b.mMin[0] * iw);
    s.mMin[1] = ch * __builtin_floorf(b.mMin[1] * ih);
    s.mMin[2] = b.mMin[2];
    s.mMax[0] = cw * __builtin_ceilf(b.mMax[0] * iw);
    s.mMax[1] = ch * __builtin_ceilf(b.mMax[1] * ih);
    s.mMax[2] = b.mMax[2];
    return s;
}

static inline ResultD5AAD4 MakeGridBox(void* source, void* space, u32 nx, u32 ny, s32 snap) {  // hot
    RectDC4560 rect = GetRectDC4560(source);
    BoxDC4560 box = BoundsOfRect(&rect, space);
    if (snap) {
        BoxDC4560 snapped = SnapBox(box, nx, ny);
        return MakeFromBox(&snapped);
    }
    return MakeFromBox(&box);  // cold
}

