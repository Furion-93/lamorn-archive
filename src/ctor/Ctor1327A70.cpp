// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_71007A5040(u64, void*) __asm__("Fn_71007A5040");
u64 Fn_7101327FF0(void*, void*) __asm__("Fn_7101327FF0");
Result Fn_71013280C8(void*, f32) __asm__("Fn_71013280C8");
void Fn_710132825C(void*, void*, void*) __asm__("Fn_710132825C");
Floats3f Fn_71013284A8(void*, void*, void*) __asm__("Fn_71013284A8");
u64 Fn_7101328788(void*, void*, void*, f32, f32, f32) __asm__("Fn_7101328788");
u64 Fn_7101328A0C(void*, void*, u64, f32) __asm__("Fn_7101328A0C");

struct Obj1327A70 {
    u8 mPad00[0xC4];
    u8 mUnkC4;  // 0xC4
    u8 mUnkC5;  // 0xC5
};

u64 Init1327A70(Obj1327A70* self, u8* a1, f32 f0);

// 0x7101327A70
[[gnu::cold]] u64 Init1327A70(Obj1327A70* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v1 = At<u64>((At<u64>(((u64)(a1) + 0x6F0268ull), 0)), 0x20);
    void* m12;
    u32 m13;
    u64 m10;
    if (v1 == 0) {
        Fn_7101328A0C(self, a1, 0x68ECF9FE, 0.0f);  // cold
        u64 r1 = Fn_7101328A0C(self, a1, 0x8397A442, 0.0f);  // cold
        m12 = self;  // cold
        m13 = 0;  // cold
        m10 = r1;  // cold
    } else {
        u64 r2 = Fn_71007A5040(v1, a1);
        void* m8;
        u32 m9;
        u64 m6;
        if (r2 == 0) {
            Fn_7101328A0C(self, a1, 0x68ECF9FE, 0.0f);  // cold
            u64 r4 = Fn_7101328A0C(self, a1, 0x8397A442, 0.0f);  // cold
            m8 = self;  // cold
            m9 = 0;  // cold
            m6 = r4;  // cold
        } else {
            u32 v2 = At<u8>(r2, 0x1B4);  // cold
            void* m4;  // cold
            u32 m5;
            u64 m2;
            if (v2 == 0) {  // cold
                Fn_7101328A0C(self, a1, 0x68ECF9FE, 0.0f);  // cold
                u64 r6 = Fn_7101328A0C(self, a1, 0x8397A442, 0.0f);  // cold
                m4 = self;  // cold
                m5 = 0;  // cold
                m2 = r6;  // cold
            } else {
                u32 v3 = self->mUnkC5;  // cold
                u64 m0;
                if (v3 == 0) {  // cold
                    u64 r7 = Fn_7101327FF0(self, a1);  // cold
                    m0 = r7;  // cold
                } else {
                    new (frame) Result(Fn_71013280C8(a1, f0));
                    Fn_710132825C(self, a1, frame);
                    Floats3f r10 = Fn_71013284A8(self, a1, frame);
                    u64 r11 = Fn_7101328788(self, a1, frame, r10.f0, r10.f1, r10.f2);
                    self->mUnkC4 = (u8)(u32)((u32)(((u32)(At<u8>(frame, 0x18)) != 0 && (u32)(At<u8>(frame, 0x1A)) != 0) ? 1 : 0));
                    m0 = r11;
                }
                m4 = self;
                m5 = 1;
                m2 = m0;
            }
            m8 = m4;
            m9 = m5;
            m6 = m2;
        }
        m12 = m8;
        m13 = m9;
        m10 = m6;
    }
    At<u8>(m12, 0xC5) = (u8)m13;
    return m10;
}
