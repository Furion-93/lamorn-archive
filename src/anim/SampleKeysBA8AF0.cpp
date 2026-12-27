// Reads the rotation and the position of a row of joints from the compressed keys of an animation (anim/KeyData.h) at
// the time of the context. Each joint has two references. Returns the end of the row. Names are guesses.
#include "anim/KeyData.h"

u8* SampleJoints(u8* row, const KeyContext* ctx, f32** outputs) __asm__("fn_7100BA8AF0");

// M: block layout and register choice differ (the original keeps the compressed paths after the loop).
// 0x7100BA8AF0
u8* SampleJoints(u8* row, const KeyContext* ctx, f32** outputs) {
    u32 count = row[0];
    u8* refs = row + 3;
    if (count == 0)
        return refs;
    u16 place = *(u16*)(row + 1);
    do {
        f32* out = outputs[GetOutput(place)] + GetOffset(place) + 1;
        SampleRotation(ctx, *(s16*)refs, out);
        SamplePosition(ctx, *(s16*)(refs + 2), out + 4);
        refs += 4;
        place += 7 << 6;  // seven floats for each joint
    } while (--count);
    return refs;
}
