// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_71017C7638[] __asm__("g_71017C7638");
void Fn_71001FB310(void*) __asm__("Fn_71001FB310");
bool Fn_71001FB4D0(void*, u64, f32) __asm__("Fn_71001FB4D0");
f32 ApplyModifier964E50(void*, u64,
                        f32) __asm__("_Z19ApplyModifier964E50P21ModifierContext964E50fP19ValueModifier964E50");

struct Obj1FB1B4 {
    u8 mPad00[0x470];
    u64 mUnk470;  // 0x470
};

struct Arg2_1FB1B4 {
    u32 mUnk00;  // 0x00
};

u32 Fn_71001FB1B4(Obj1FB1B4* self, u64 a1, Arg2_1FB1B4* a2, u64 a3) __asm__("Fn_71001FB1B4");

// 0x71001FB1B4
u32 Fn_71001FB1B4(Obj1FB1B4* self, u64 a1, Arg2_1FB1B4* a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    At<void*>(frame, 0x10) = self;
    At<void*>(frame, 0x18) = (u8*)self + 0xE0;
    u64 v0 = self->mUnk470;
    At<void*>(frame, 0) = Vtable_71017C7638;
    At<u64>(frame, 0x8) = a1;
    u64 r0 = ((u64 (*)(u64))VtableEntry(v0, 0x20))(v0);
    u64 r1 = ((u64 (*)(u64))VtableEntry(r0, 0xD8))(r0);
    At<u64>(frame, 0x20) = r1;
    u64 v5 = self->mUnk470;
    u64 r2 = ((u64 (*)(u64))VtableEntry(v5, 0x20))(v5);
    bool r3 = ((bool (*)(u64))VtableEntry(r2, 0xB8))(r2);
    At<u8>(frame, 0x29) = 0;
    At<u8>(frame, 0x28) = (u8)r3;
    u32 v10 = a2->mUnk00;
    u32 v11 = At<u32>(kNoRef, 0);
    u32 m6;
    u32 m7;
    if (v10 == v11) {
        m6 = 0;  // cold
        m7 = 0;  // cold
    } else {
        u64 v12 = self->mUnk470;
        u64 r4 = ((u64 (*)(u64))VtableEntry(v12, 0x18))(v12);
        u64 v15 = At<u64>(r4, 0x8);
        u64 r5 = ((u64 (*)(u64))VtableEntry(v15, 0x38))(v15);
        u32 v18 = At<u32>(r5, 0);
        u64 v19 = self->mUnk470;
        u32 v20 = a2->mUnk00;
        u64 v21 = At<u64>(v19, 0);
        u32 m2;
        u32 m3;
        if (v18 == v20) {
            u64 r6 = ((u64 (*)(u64))At<u64>(v21, 0x20))(v19);  // cold
            f32 r7 = ((f32 (*)(u64))VtableEntry(r6, 0xD0))(r6);  // cold
            f32 r8 = ApplyModifier964E50(frame, a3, r7);  // cold
            bool r9 = Fn_71001FB4D0(self, a1, r8);  // cold
            m2 = r9;  // cold
            m3 = 1;  // cold
        } else {
            u64 r10 = ((u64 (*)(u64))At<u64>(v21, 0x18))(v19);
            u32 r11 = ((u32 (*)(u64, void*, void*, u64))VtableEntry(r10, 0x98))(r10, frame, a2, a3);
            m2 = r11;
            m3 = (r11 >> 8) & 0xFF;
        }
        m6 = m2;
        m7 = m3;
    }
    Fn_71001FB310(frame);
    return (m6 & 0xFFu) | (m7 << 8);
}
