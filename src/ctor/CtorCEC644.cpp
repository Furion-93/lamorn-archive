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

extern u8 G_7100CEC770[] __asm__("g_7100CEC770");
extern u8 G_710128FD58[] __asm__("g_710128FD58");
extern u8 G_710128FDF0[] __asm__("g_710128FDF0");
u64 Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44") NOCAPTURE;
u64 Fn_FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");

struct ObjCEC644 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 InitCEC644(ObjCEC644* self, u64 a1);

// 0x7100CEC644
u64 InitCEC644(ObjCEC644* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity4EA0D0(v0, a1);
    if (!(r0 == 0)) {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_7100CEC770;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_71003E6A4C(r0, (frame + 0x0)));
        u64 v1 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v2 = self->mUnk38;
        if (v2 != v1) {
            self->mUnk38 = v1;
            if (!(v2 == 0)) {
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x8);
                ((void (*)(u64))v4)(v2);
                u64 v5 = At<u64>(frame, 0x38);
                if (!(v5 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x8);
                    ((void (*)(u64))v7)(v5);
                }
            }
        }
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_710128FDF0;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_71008C1F44(r0, (frame + 0x0)));
        u64 v8 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v9 = self->mUnk40;
        if (v9 != v8) {
            self->mUnk40 = v8;
            if (!(v9 == 0)) {
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x8);
                ((void (*)(u64))v11)(v9);
                u64 v12 = At<u64>(frame, 0x38);
                if (!(v12 == 0)) {
                    At<u64>(frame, 0x38) = 0x0;
                    u64 v13 = At<u64>((void*)v12, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    ((void (*)(u64))v14)(v12);
                }
            }
        }
    }
    u64 v15 = self->mUnk20;
    u64 r7 = Fn_FindEntity4758B0(v15, a1);
    u64 m14;
    if (r7 == 0) {
        m14 = r7;
    } else {
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_710128FD58;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        u64 r8 = Fn_71003AFF20(r7, (frame + 0x0));
        m14 = r8;
    }
    return m14;
}
