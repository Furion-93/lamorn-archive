// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "util/Opaque.h"
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF68960 {
    u8 mPad0[0x71C];
    u32 mUnk71C;  // 0x71C
};

void* InitF68960(ObjF68960* self, u64 a1, u8* a2);

// 0x7100F68960
void* InitF68960(ObjF68960* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x8);
    void* m5;
    if (v0 != 0x1u) {
        void* m0;
        if (v0 != 0x2u) {
            m0 = self;  // cold
        } else {
            self->mUnk71C = 0xFFFFFFFF;
            m0 = self;
        }
        m5 = m0;
    } else {
        u32 v1 = At<u32>(a2, 0xC);
        u32 t0 = Opaque((u32)(v1 + 0xFFFFB14Au));
        void* m2;
        if (t0 > 0x5u) {
            m2 = self;
        } else {
            u32 t1 = (u32)(v1 + 0xFFFFB14Cu);
            self->mUnk71C = t1;
            m2 = self;
        }
        m5 = m2;
    }
    return m5;
}
