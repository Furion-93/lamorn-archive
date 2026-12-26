// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100134850(void*, void*, void*) __asm__("Fn_7100134850");
void Fn_7100A1DAEC(u64, u64, u64, u64) __asm__("Fn_7100A1DAEC");
void Fn_7100A1DE88(void*, void*) __asm__("Fn_7100A1DE88");
Result Fn_7100A225C4(void*, u64) __asm__("Fn_7100A225C4");

struct ObjA1D874 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Fn_7100A1D874(ObjA1D874* self, u64 a1, u64 a2, u64 a3, u8* a4) __asm__("Fn_7100A1D874");

// 0x7100A1D874
void Fn_7100A1D874(ObjA1D874* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0x60];
    void* m27;
    void* m26;
    if (((u32)a2 & 0xFFu) != 1) {
        u32 t1 = (u32)(s8)(u32)a2;
        void* m25;
        void* m24;
        if (t1 != 0) {
            m25 = self;  // cold
            m24 = a4;  // cold
        } else {
            u64 v0 = At<u64>(a4, 0x8);
            u64 v1 = (u64)Got_7101822E08;
            At<u64>(frame, 0x50) = v0;
            At<u64>(frame, 0x58) = 0x100000001;
            At<u64>(frame, 0x40) = 0;
            At<u64>(frame, 0x48) = v1;
            ADD_REF_COUNT(v1);
            At<u64>(frame, 0x30) = 0;
            At<u64>(frame, 0x38) = v1;
            ADD_REF_COUNT(v1);
            Fn_7100134850((u8*)self + 0x48, frame + 0x50, frame + 0x40);
            Fn_7100134850((u8*)self + 0x2C0, frame + 0x50, frame + 0x30);
            u64 v2 = At<u64>(frame, 0x40);
            u64 v3 = At<u64>(frame, 0x48);
            At<u64>(frame, 0) = v2;
            At<u64>(frame, 0x8) = v3;
            ADD_REF_COUNT(v3);
            u64 v4 = At<u64>(frame, 0x30);
            u64 v5 = At<u64>(frame, 0x38);
            At<u64>(frame, 0x10) = v4;
            At<u64>(frame, 0x18) = v5;
            ADD_REF_COUNT(v5);
            new (frame + 0x20) Result(Fn_7100A225C4(frame, 2));
            if (self->mUnk38 != At<u64>(frame, 0x20)) {
                ReleaseRefAtWarm1((u8*)self + 0x40);
                u64 v12 = At<u64>(frame, 0x20);
                u64 v13 = At<u64>(frame, 0x28);
                At<u64>(frame, 0x20) = 0;
                At<u64>(frame, 0x28) = v1;
                self->mUnk38 = v12;
                self->mUnk40 = v13;
                ADD_REF_COUNT(v1);
            }
            ReleaseRefAtWarm1((u8*)frame + 0x28);
            ReleaseRefAtWarm1((u8*)frame + 0x18);
            ReleaseRefAtWarm1((u8*)frame + 0x8);
            ReleaseRefAtWarm1((u8*)frame + 0x38);
            ReleaseRefAt((u8*)frame + 0x48);
            m25 = self;
            m24 = a4;
        }
        m27 = m25;
        m26 = m24;
    } else {
        Fn_7100A1DE88((u8*)self + 0x38, (u8*)self + 0x8);
        m27 = self;
        m26 = a4;
    }
    Fn_7100A1DAEC(At<u64>(m27, 0x8), a1, (u64)At<u32>(m26, 0), (u64)At<u32>(m26, 0x4));
}
