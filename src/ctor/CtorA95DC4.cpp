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

extern u8 G_71009B35F4[] __asm__("g_71009B35F4");
extern u8 G_7100D18AC4[] __asm__("g_7100D18AC4");
extern u8 G_7100D18CF8[] __asm__("g_7100D18CF8");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C");
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C");
u64 Fn_71007BF910(u64, u64, void*) __asm__("Fn_71007BF910");
u64 Fn_7100A95EF0(u64, u64) __asm__("Fn_7100A95EF0");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");

struct ObjA95DC4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 InitA95DC4(ObjA95DC4* self, u64 a1);

// 0x7100A95DC4
u64 InitA95DC4(ObjA95DC4* self, u64 a1) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x8];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4EA0D0(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100D18AC4;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc28 + 0x0)) Result(Fn_71003E6A4C(r0, (loc8 + 0x0)));
        u64 v1 = At<u64>(loc28, 0x0);
        At<u64>(loc28, 0x0) = 0x0;
        u64 v2 = self->mUnk38;
        if (v2 != v1) {
            self->mUnk38 = v1;  // cold
            if (!(v2 == 0)) {  // cold
                u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                ((void (*)(u64))v4)(v2);  // cold
                u64 v5 = At<u64>(loc28, 0x0);  // cold
                if (!(v5 == 0)) {  // cold
                    At<u64>(loc28, 0x0) = 0x0;  // cold
                    u64 v6 = At<u64>((void*)v5, 0x0);  // cold
                    u64 v7 = At<u64>((void*)v6, 0x8);  // cold
                    ((void (*)(u64))v7)(v5);  // cold
                }
            }
        }
    }
    u64 v8 = self->mUnk20;
    u64 r4 = Fn_7100A95EF0(v8, a1);
    u64 m17;
    if (r4 == 0) {
        m17 = r4;
    } else {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100D18CF8;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc28 + 0x0)) Result(Fn_7100619D7C(r4, (loc8 + 0x0)));
        u64 v9 = At<u64>(loc28, 0x0);
        At<u64>(loc28, 0x0) = 0x0;
        u64 v10 = self->mUnk40;
        if (v10 != v9) {
            self->mUnk40 = v9;  // cold
            if (!(v10 == 0)) {  // cold
                u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                u64 v12 = At<u64>((void*)v11, 0x8);  // cold
                ((void (*)(u64))v12)(v10);  // cold
                u64 v13 = At<u64>(loc28, 0x0);  // cold
                if (!(v13 == 0)) {  // cold
                    At<u64>(loc28, 0x0) = 0x0;  // cold
                    u64 v14 = At<u64>((void*)v13, 0x0);  // cold
                    u64 v15 = At<u64>((void*)v14, 0x8);  // cold
                    ((void (*)(u64))v15)(v13);  // cold
                }
            }
        }
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_71009B35F4;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        u64 r8 = Fn_71007BF910(r4, 0xE0D513E3, (loc8 + 0x0));
        m17 = r8;
    }
    return m17;
}
