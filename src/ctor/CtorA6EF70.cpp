// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_7100BCF9F8[] __asm__("g_7100BCF9F8");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0") NOCAPTURE;
u64 Fn_71008A17E0(u64) __asm__("Fn_71008A17E0");

struct ObjA6EF70 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u64 mUnk58;  // 0x58
};

u64 Fn_7100A6EF70(ObjA6EF70* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) __asm__("Fn_7100A6EF70");

// 0x7100A6EF70
u64 Fn_7100A6EF70(ObjA6EF70* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0x8];
    if ((((u32)a1 >> 0) & 1) == 0) {
        u64 v0 = self->mUnk58;  // cold
        if (v0 == 0) {  // cold
            return v0;  // cold
        } else {
            self->mUnk58 = 0x0;  // warm 1
            u64 v1 = At<u64>((void*)v0, 0x0);  // warm 1
            u64 v2 = At<u64>((void*)v1, 0x8);  // warm 1
            return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))v2)(v0, v2, a2, a3, a4, a5, a6, a7);  // warm 1
        }
    } else {
        u64 v3 = self->mUnk20;
        u64 r1 = Fn_71008A17E0(v3);
        u64 m9;
        if (r1 == 0) {
            m9 = r1;
        } else {
            u64 v4 = At<u64>((void*)r1, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x110);
            u64 r2 = ((u64 (*)(u64))v5)(r1);
            u64 m8;
            if (r2 == 0) {
                m8 = r2;
            } else {
                At<void*>(loc0, 0x0) = self;
                At<void*>(loc0, 0x8) = G_7100BCF9F8;
                At<u64>(loc0, 0x10) = 0x0;
                At<u64>(loc0, 0x18) = 0x0;
                new ((loc38 + 0x0)) Result(Fn_710040DFB0(r2, (loc0 + 0x0)));
                u64 v6 = At<u64>(loc38, 0x0);
                At<u64>(loc38, 0x0) = 0x0;
                u64 v7 = self->mUnk58;
                u64 m7;
                if ((u8*)v7 != (u8*)v6) {
                    self->mUnk58 = v6;  // warm 1
                    u64 m6;  // warm 1
                    if (v7 == 0) {  // warm 1
                        m6 = v7;  // warm 1
                    } else {
                        u64 v8 = At<u64>((void*)v7, 0x0);  // warm 1
                        u64 v9 = At<u64>((void*)v8, 0x8);  // warm 1
                        ((void (*)(u64))v9)(v7);  // warm 1
                        u64 v10 = At<u64>(loc38, 0x0);  // warm 1
                        u64 m4;  // warm 1
                        if (v10 == 0) {  // warm 1
                            m4 = v10;  // warm 1
                        } else {
                            At<u64>(loc38, 0x0) = 0x0;  // warm 1
                            u64 v11 = At<u64>((void*)v10, 0x0);  // warm 1
                            u64 v12 = At<u64>((void*)v11, 0x8);  // warm 1
                            u64 r5 = ((u64 (*)(u64))v12)(v10);  // warm 1
                            m4 = r5;  // warm 1
                        }
                        m6 = m4;  // warm 1
                    }
                    m7 = m6;  // warm 1
                } else {
                    m7 = v7;
                }
                m8 = m7;
            }
            m9 = m8;
        }
        return m9;
    }
}
