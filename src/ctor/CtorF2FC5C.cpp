// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100F2FC38(void*, u64, void*) __asm__("Fn_7100F2FC38");

struct ObjF2FC5C {
    u8 mPad0[0x19D];
    u8 mUnk19D;  // 0x19D
};

void InitF2FC5C(ObjF2FC5C* self, u64 a1, u8* a2);

// 0x7100F2FC5C
void InitF2FC5C(ObjF2FC5C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0xC);
    if (v0 == 0x4F7Eu) {
        Fn_7100F2FC38(self, a1, a2);
        return;
    } else {
        void* m2;
        if (v0 == 0x4E69u) {
            u32 v1 = At<u32>(a2, 0x8);
            u32 t0 = (u32)((v1 == 0x1u) ? 1 : 0);
            self->mUnk19D = (u8)t0;
            m2 = self;
        } else {
            void* m0;
            if (v0 != 0x4E43u) {
                m0 = self;
            } else {
                u32 v2 = At<u32>(a2, 0x8);
                u32 t1 = (u32)((v2 == 0x2u) ? 1 : 0);
                self->mUnk19D = (u8)t1;
                m0 = self;
            }
            m2 = m0;
        }
        return;
    }
}
