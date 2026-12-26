// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71000496C0(void*) __asm__("Fn_71000496C0") NOCAPTURE;
Result Fn_7100340B20(u64) __asm__("Fn_7100340B20") NOCAPTURE;

struct Obj423AD8 {
    u8 mPad00[0x90];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x294];
    f32 mUnk344;  // 0x344
    u8 mPad348[0x4];
    u32 mUnk34C;  // 0x34C
    u8 mPad350[0x8];
    u64 mUnk358;  // 0x358
    void* mUnk360;  // 0x360
    u8 mPad368[0x7D];
    u8 mUnk3E5;  // 0x3E5
};

void Fn_7100423AD8(Obj423AD8* self) __asm__("Fn_7100423AD8");

// 0x7100423AD8
void Fn_7100423AD8(Obj423AD8* self) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk90;
    u8* v1 = (u8*)self->mUnkA8;
    if (v0 != 0 && v1 != 0) {
        u64 v2 = At<u64>(v1, 0x50);
        u64 r0 = ((u64 (*)(u64, u32))VtableEntry(v2, 0x68))(v2, 0x12);
        f32 v5 = self->mUnk344;
        u32 t0 = self->mUnk3E5 & 0xFEu;
        self->mUnk3E5 = (u8)(t0 | ((u32)r0 & (v5 >= 0.0f)));
        u64 v7 = At<u64>(v1, 0x50);
        u64 r1 = ((u64 (*)(u64, f32))VtableEntry(v7, 0x20))(v7, v5);
        u64 m6;
        if ((u32)r1 == 0) {
            m6 = 0x100000402;
        } else {
            u64 m3;
            u64 l0 = 0;
            for (;;) {
                u64 v10 = At<u64>(v1, 0x50);
                u8* r2 = (u8*)(((u64 (*)(u64, u64))VtableEntry(v10, 0x30))(v10, (u64)(u32)l0));
                u32 v13 = At<u8>(r2, 0x29);
                if (((v13 >> 4) & 1) != 0) {
                    if ((u32)(self->mUnk3E5 & 3) == 0) {  // cold
                        m3 = 0x100000401;  // cold
                        break;
                    }
                    m3 = 0x100000402;  // cold
                    break;
                }
                u64 v15 = At<u64>(v1, 0x50);
                u32 t4 = (u32)l0 + 1;
                u64 r3 = ((u64 (*)(u64))VtableEntry(v15, 0x20))(v15);
                if (t4 < (u32)r3) {
                    l0 = (u64)t4;
                    continue;
                }
                m3 = 0x100000402;
                break;
            }
            m6 = m3;
        }
        At<u64>(self, 0x34C) = m6;
        ReleaseRefAtCold((u8*)self + 0x360);
        self->mUnk358 = 0;
        self->mUnk360 = kEmptyOwner;
        ADD_REF_COUNT(kEmptyOwner);
        u32 v22 = self->mUnk3E5;
        u32 v23 = self->mUnk34C;
        if (((v22 >> 0) & 1) != 0) {
            if (self->mUnk344 >= 0.0f) {
                At<void*>(frame, 0x10) = (u8*)self + 0x33C;  // warm 1
                At<u64>(frame, 0x18) = 1;  // warm 1
                new (frame) Result(Fn_71000496C0(frame + 0x10));  // warm 1
                if (self->mUnk358 != At<u64>(frame, 0)) {  // warm 1
                    if ((s32)DROP_REF_COUNT(At<u64>(self, 0x360)) <= 0) {  // cold
                        u64 v28 = At<u64>(self, 0x360);  // cold
                        ((void (*)(u64))VtableEntry(v28, 0x8))(v28);  // cold
                    }
                    u64 v31 = At<u64>(frame, 0);  // cold
                    u64 v32 = At<u64>(frame, 0x8);  // cold
                    self->mUnk358 = v31;  // cold
                    At<u64>(self, 0x360) = v32;  // cold
                    At<u64>(frame, 0) = 0;  // cold
                    At<void*>(frame, 0x8) = kEmptyOwner;  // cold
                    ADD_REF_COUNT(kEmptyOwner);  // cold
                }
                if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {  // warm 1
                    u64 v34 = At<u64>(frame, 0x8);  // cold
                    ((void (*)(u64))VtableEntry(v34, 0x8))(v34);  // cold
                }
            } else {
                if (v23 != 0x402u) {
                    new (frame + 0x10) Result(Fn_7100340B20(0));
                    if (self->mUnk358 != At<u64>(frame, 0x10)) {
                        ReleaseRefAtCold((u8*)self + 0x360);
                        u64 v43 = At<u64>(frame, 0x10);
                        u64 v44 = At<u64>(frame, 0x18);
                        self->mUnk358 = v43;
                        At<u64>(self, 0x360) = v44;
                        At<u64>(frame, 0x10) = 0;
                        At<void*>(frame, 0x18) = kEmptyOwner;
                        ADD_REF_COUNT(kEmptyOwner);
                    }
                    ReleaseRefAtCold((u8*)frame + 0x18);
                }
            }
        } else {
            if (v23 != 0x402u) {
                if (self->mUnk344 >= 0.0f) {
                    At<void*>(frame, 0x10) = (u8*)self + 0x33C;  // cold
                    At<u64>(frame, 0x18) = 1;  // cold
                    new (frame) Result(Fn_71000496C0(frame + 0x10));  // cold
                    if (self->mUnk358 != At<u64>(frame, 0)) {  // cold
                        if ((s32)DROP_REF_COUNT(At<u64>(self, 0x360)) <= 0) {  // cold
                            u64 v53 = At<u64>(self, 0x360);  // cold
                            ((void (*)(u64))VtableEntry(v53, 0x8))(v53);  // cold
                        }
                        u64 v56 = At<u64>(frame, 0);  // cold
                        u64 v57 = At<u64>(frame, 0x8);  // cold
                        self->mUnk358 = v56;  // cold
                        At<u64>(self, 0x360) = v57;  // cold
                        At<u64>(frame, 0) = 0;  // cold
                        At<void*>(frame, 0x8) = kEmptyOwner;  // cold
                        ADD_REF_COUNT(kEmptyOwner);  // cold
                    }
                    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {  // cold
                        u64 v59 = At<u64>(frame, 0x8);  // cold
                        ((void (*)(u64))VtableEntry(v59, 0x8))(v59);  // cold
                    }
                } else {
                    if (v23 != 0x402u) {
                        new (frame + 0x10) Result(Fn_7100340B20(0));
                        if (self->mUnk358 != At<u64>(frame, 0x10)) {
                            ReleaseRefAtCold((u8*)self + 0x360);
                            u64 v68 = At<u64>(frame, 0x10);
                            u64 v69 = At<u64>(frame, 0x18);
                            self->mUnk358 = v68;
                            At<u64>(self, 0x360) = v69;
                            At<u64>(frame, 0x10) = 0;
                            At<void*>(frame, 0x18) = kEmptyOwner;
                            ADD_REF_COUNT(kEmptyOwner);
                        }
                        ReleaseRefAtCold((u8*)frame + 0x18);
                    }
                }
            }
        }
    }
}
