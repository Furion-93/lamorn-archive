// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 G_71013CFE6F[] __asm__("g_71013CFE6F");
u64 AcceptAll26EAF0(void*, void*, void*, u64) __asm__("_Z15AcceptAll26EAF0PvS_S_PK15FilterSet26EAF0");

struct Obj26E980 {
    u8 mPad00[0x1C];
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
};

u32 Fn_710026E980(Obj26E980* self, u64 a1) __asm__("Fn_710026E980");

// 0x710026E980
u32 Fn_710026E980(Obj26E980* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnk24;
    if (v0 != 1) {
        if (v0 != 0) {
            u64 v1 = At<u64>(kNoRef, 0);
            u64 v2 = At<u64>(kNoRef, 0x8);
            u32 v3 = At<u32>(kNoRef, 0x10);
            At<u64>(frame, 0x38) = v1;
            At<u64>(frame, 0x40) = v2;
            At<u32>(frame, 0x48) = v3;
        } else {
            At<u32>(frame, 0x38) = 0xFD2E65CF;
            At<u64>(frame, 0x3C) = 0;
            At<u64>(frame, 0x44) = 0;
        }
    } else {
        At<u32>(frame, 0x38) = 0xE390BE2E;
        At<u64>(frame, 0x3C) = 0;
        At<u64>(frame, 0x44) = 0;
    }
    u32 v4 = self->mUnk20;
    if (v4 != 0) {
        u32 t0 = v4 - 1;
        if (t0 > 3) {
            u64 v5 = At<u64>(kNoRef, 0);
            u64 v6 = At<u64>(kNoRef, 0x8);
            u32 v7 = At<u32>(kNoRef, 0x10);
            At<u64>(frame, 0x20) = v5;
            At<u64>(frame, 0x28) = v6;
            At<u32>(frame, 0x30) = v7;
        } else {
            u32 m2;
            switch (t0) {
            case 0:
                {
                    m2 = 0x2596D8E8;
                }
                break;
            case 2:
                {
                    m2 = 0x3277EF6E;
                }
                break;
            case 3:
                {
                    m2 = 0xB0DA7EA2;
                }
                break;
            case 1:
                {
                    m2 = 0xA5B2CCB1;
                }
                break;
            }
            At<u32>(frame, 0x20) = m2;
            At<u64>(frame, 0x24) = 0;
            At<u64>(frame, 0x2C) = 0;
        }
    } else {
        At<u32>(frame, 0x20) = 0x8228605C;
        At<u64>(frame, 0x24) = 0;
        At<u64>(frame, 0x2C) = 0;
    }
    u32 v8 = self->mUnk1C;
    switch (v8) {
        case 0: {  // cold
            At<u32>(frame, 0x8) = 0xBB0E3004;  // cold
            At<u64>(frame, 0xC) = 0;  // cold
            At<u64>(frame, 0x14) = 0;  // cold
            u64 r0 = AcceptAll26EAF0(frame + 0x38, frame + 0x20, frame + 0x8, a1);  // cold
            return (u32)r0 & 1;  // cold
        }  // cold
        case 1: {
            At<u32>(frame, 0x8) = 0xF7DDFE0E;
            At<u64>(frame, 0xC) = 0;
            At<u64>(frame, 0x14) = 0;
            u64 r0 = AcceptAll26EAF0(frame + 0x38, frame + 0x20, frame + 0x8, a1);
            return (u32)r0 & 1;
        }
        case 2: {  // cold
            At<u32>(frame, 0x8) = 0x8CCE1CC4;  // cold
            At<u64>(frame, 0xC) = 0;  // cold
            At<u64>(frame, 0x14) = 0;  // cold
            u64 r0 = AcceptAll26EAF0(frame + 0x38, frame + 0x20, frame + 0x8, a1);  // cold
            return (u32)r0 & 1;  // cold
        }  // cold
        default: {  // cold
            u64 v9 = At<u64>(kNoRef, 0);  // cold
            u64 v10 = At<u64>(kNoRef, 0x8);  // cold
            u32 v11 = At<u32>(kNoRef, 0x10);  // cold
            At<u64>(frame, 0x8) = v9;  // cold
            At<u64>(frame, 0x10) = v10;  // cold
            At<u32>(frame, 0x18) = v11;  // cold
            u64 r0 = AcceptAll26EAF0(frame + 0x38, frame + 0x20, frame + 0x8, a1);  // cold
            return (u32)r0 & 1;  // cold
        }  // cold
    }
}
