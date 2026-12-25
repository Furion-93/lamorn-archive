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

extern u8 G_71005A734C[] __asm__("g_71005A734C");
extern u8 G_7100CB7CD8[] __asm__("g_7100CB7CD8");
extern u8 G_710121B82C[] __asm__("g_710121B82C");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_71006C5CEC(u64, void*) __asm__("Fn_71006C5CEC") NOCAPTURE;
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44") NOCAPTURE;
void Fn_7100AB4B28(void*) __asm__("Fn_7100AB4B28");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");

struct ObjAB4980 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x28];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
};

void InitAB4980(ObjAB4980* self, u64 a1);

// 0x7100AB4980
void InitAB4980(ObjAB4980* self, u64 a1) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4EA0D0(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100CB7CD8;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_71003E6A4C(r0, (loc8 + 0x0)));
        u64 v1 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v2 = self->mUnk38;
        if (v2 != v1) {
            self->mUnk38 = v1;
            if (!(v2 == 0)) {
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x8);
                ((void (*)(u64))v4)(v2);
                u64 v5 = At<u64>(loc8, 0x20);
                if (!(v5 == 0)) {
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x8);
                    ((void (*)(u64))v7)(v5);
                }
            }
        }
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_710121B82C;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_71008C1F44(r0, (loc8 + 0x0)));
        u64 v8 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v9 = self->mUnk40;
        if (v9 != v8) {
            self->mUnk40 = v8;
            if (!(v9 == 0)) {
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x8);
                ((void (*)(u64))v11)(v9);
                u64 v12 = At<u64>(loc8, 0x20);
                if (!(v12 == 0)) {
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v13 = At<u64>((void*)v12, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    ((void (*)(u64))v14)(v12);
                }
            }
        }
    }
    u64 r7 = Fn_FindEntity4EA1F0(v0, a1);
    if (!(r7 == 0)) {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_71005A734C;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc8 + 0x20)) Result(Fn_71006C5CEC(r7, (loc8 + 0x0)));
        u64 v15 = At<u64>(loc8, 0x20);
        At<u64>(loc8, 0x20) = 0x0;
        u64 v16 = self->mUnk48;
        if (v16 != v15) {
            self->mUnk48 = v15;
            if (!(v16 == 0)) {
                u64 v17 = At<u64>((void*)v16, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x8);
                ((void (*)(u64))v18)(v16);
                u64 v19 = At<u64>(loc8, 0x20);
                if (!(v19 == 0)) {
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 v20 = At<u64>((void*)v19, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x8);
                    ((void (*)(u64))v21)(v19);
                }
            }
        }
    }
    Fn_7100AB4B28(self);
    u64 v22 = self->mUnk78;
    u64 v23 = At<u64>((void*)v22, 0x0);
    u64 v24 = At<u64>((void*)v23, 0x38);
    ((void (*)(u64, f32))v24)(v22, 0.0f);
    u64 v25 = self->mUnk88;
    u64 v26 = At<u64>((void*)v25, 0x0);
    u64 v27 = At<u64>((void*)v26, 0x38);
    ((void (*)(u64, f32))v27)(v25, 0.0f);
}
