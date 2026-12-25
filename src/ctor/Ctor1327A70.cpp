// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71007A5040(u64, void*) __asm__("Fn_71007A5040");
u64 Fn_7101327FF0(void*, void*) __asm__("Fn_7101327FF0");
Result Fn_71013280C8(void*, f32) __asm__("Fn_71013280C8");
void Fn_710132825C(void*, void*, void*) __asm__("Fn_710132825C");
Floats3f Fn_71013284A8(void*, void*, void*) __asm__("Fn_71013284A8");
u64 Fn_7101328788(void*, void*, void*, f32, f32, f32) __asm__("Fn_7101328788");
u64 Fn_7101328A0C(void*, void*, u64, f32) __asm__("Fn_7101328A0C");

struct Obj1327A70 {
    u8 mPad0[0xC4];
    u8 mUnkC4;  // 0xC4
    u8 mUnkC5;  // 0xC5
};

u64 Init1327A70(Obj1327A70* self, u8* a1, f32 f0);

// 0x7101327A70
u64 Init1327A70(Obj1327A70* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    void* m12;
    u32 m13;
    u64 m10;
    if (v1 == 0) {
        Fn_7101328A0C(self, a1, 0x68ECF9FE, 0.0f);
        u64 r1 = Fn_7101328A0C(self, a1, 0x8397A442, 0.0f);
        m12 = self;
        m13 = 0x0;
        m10 = r1;
    } else {
        u64 r2 = Fn_71007A5040(v1, a1);
        void* m8;
        u32 m9;
        u64 m6;
        if (r2 == 0) {
            Fn_7101328A0C(self, a1, 0x68ECF9FE, 0.0f);
            u64 r4 = Fn_7101328A0C(self, a1, 0x8397A442, 0.0f);
            m8 = self;
            m9 = 0x0;
            m6 = r4;
        } else {
            u32 v2 = (u32)At<u8>((void*)r2, 0x1B4);
            void* m4;
            u32 m5;
            u64 m2;
            if (v2 == 0) {
                Fn_7101328A0C(self, a1, 0x68ECF9FE, 0.0f);
                u64 r6 = Fn_7101328A0C(self, a1, 0x8397A442, 0.0f);
                m4 = self;
                m5 = 0x0;
                m2 = r6;
            } else {
                u32 v3 = (u32)self->mUnkC5;
                u64 m0;
                if (v3 == 0) {
                    u64 r7 = Fn_7101327FF0(self, a1);
                    m0 = r7;
                } else {
                    new ((frame + 0x0)) Result(Fn_71013280C8(a1, f0));
                    Fn_710132825C(self, a1, (frame + 0x0));
                    Floats3f r10 = Fn_71013284A8(self, a1, (frame + 0x0));
                    u64 r11 = Fn_7101328788(self, a1, (frame + 0x0), r10.f0, r10.f1, r10.f2);
                    u32 v4 = (u32)At<u8>(frame, 0x18);
                    u32 v5 = (u32)At<u8>(frame, 0x1A);
                    u32 t1 = (u32)(((v4 != 0x0u) ? v5 != 0x0u : 0) ? 1 : 0);
                    self->mUnkC4 = (u8)t1;
                    m0 = r11;
                }
                m4 = self;
                m5 = 0x1;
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
    At<u8>((void*)m12, 0xC5) = (u8)m13;
    return m10;
}
