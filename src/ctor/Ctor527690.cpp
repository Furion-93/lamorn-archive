// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
void Fn_71001FB310(void*) __asm__("Fn_71001FB310");
u64 Fn_7100526B90(void*, u64, void*) __asm__("Fn_7100526B90");
void ConstructHelper52755C(void*, void*, u64) __asm__("_ZN12Helper52755CC2EP11Owner52755CPv");

struct Obj527690 {
    u8 mPad00[0x470];
    u64 mUnk470;  // 0x470
};

struct Arg2_527690 {
    u32 mUnk00;  // 0x00
};

u32 Fn_7100527690(Obj527690* self, u64 a1, Arg2_527690* a2) __asm__("Fn_7100527690");

// 0x7100527690
u32 Fn_7100527690(Obj527690* self, u64 a1, Arg2_527690* a2) {
    alignas(16) u8 frame[0x60];
    ConstructHelper52755C(frame, self, a1);
    u32 v0 = a2->mUnk00;
    u32 v1 = At<u32>(kNoRef, 0);
    u32 m6;
    u32 m7;
    if (v0 == v1) {
        m6 = 0;  // cold
        m7 = 0;  // cold
    } else {
        u64 v2 = self->mUnk470;
        u64 r1 = ((u64 (*)(u64))VtableEntry(v2, 0x18))(v2);
        u64 v5 = At<u64>(r1, 0x8);
        u64 r2 = ((u64 (*)(u64))VtableEntry(v5, 0x38))(v5);
        u32 v8 = At<u32>(r2, 0);
        u32 v9 = a2->mUnk00;
        u32 m2;
        u32 m3;
        if (v8 == v9) {
            At<u8>(frame, 0x48) = 0;  // cold
            u64 r3 = Fn_7100526B90(self, a1, frame + 0x48);  // cold
            m2 = (u32)r3 & 1;  // cold
            m3 = 1;  // cold
        } else {
            u64 v10 = self->mUnk470;
            At<u32>(frame, 0x48) = 0;
            At<u16>(frame, 0x4C) = 1;
            At<u8>(frame, 0x4E) = 0;
            u64 r4 = ((u64 (*)(u64))VtableEntry(v10, 0x18))(v10);
            u64 v14 = At<u64>(At<u64>(r4, 0), 0x80);
            u64 r5 = ((u64 (*)(u64, void*, void*, void*))v14)(r4, frame, a2, frame + 0x48);
            u32 t1 = (u32)(((u32)r5 >> 8) & 0xFF);
            m2 = (u32)r5;
            m3 = t1;
        }
        m6 = m2;
        m7 = m3;
    }
    Fn_71001FB310(frame);
    return (m6 & 0xFFu) | (m7 << 8);
}
