// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71010154E0[] __asm__("g_71010154E0");
Result Fn_71008E3CB4(void*, u64) __asm__("Fn_71008E3CB4") NOCAPTURE;
void Fn_71008E3E50(void*, u64, void*, void*) __asm__("Fn_71008E3E50") NOCAPTURE;
Result Fn_Init8E3D48(void*, void*, u64, f32) __asm__("_Z10Init8E3D48P9Obj8E3D48Phmf") NOCAPTURE;

struct Obj8E3B70 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Ret8E3B70 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret8E3B70 Fn_71008E3B70(Obj8E3B70* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71008E3B70");

// 0x71008E3B70
Ret8E3B70 Fn_71008E3B70(Obj8E3B70* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    Ret8E3B70 ret;
    ret.mUnk00 = 0x0;
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    At<u64>(frame, 0x48) = a2;
    At<f32>(frame, 0x2C) = f0;
    u64 l0 = v0;
    for (;;) {
        if ((u8*)v1 != (u8*)l0) {
            f32 v2 = At<f32>((void*)l0, 0x28);
            if (!(v2 == f0)) {
                u64 v3 = At<u64>((void*)l0, 0x8);
                l0 = v3;
                continue;
            } else {
                u64 v4 = At<u64>((void*)l0, 0x30);
                if (v4 == (u64)a2) {
                    new ((frame + 0x20)) Result(Fn_71008E3CB4((u8*)l0 + 0x10, a1));
                    u64 v5 = At<u64>(frame, 0x20);
                    if (v5 != 0) {
                        ret.mUnk00 = v5;
                        break;
                    } else {
                        u64 v6 = self->mUnk08;
                        Fn_71008E3E50(self, v6, (frame + 0x2C), (frame + 0x48));
                        u64 v7 = self->mUnk08;
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        new ((frame + 0x20)) Result(Fn_71008E3CB4((u8*)v8 + 0x10, a1));
                        u64 v9 = At<u64>(frame, 0x20);
                        if (v9 != 0) {
                            ret.mUnk00 = v9;
                        }
                        f32 v10 = At<f32>((void*)v8, 0x28);
                        u64 v11 = At<u64>((void*)v8, 0x30);
                        At<void*>(frame, 0x0) = (u8*)v8 + 0x10;
                        At<void*>(frame, 0x8) = G_71010154E0;
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        new ((frame + 0x20)) Result(Fn_Init8E3D48((u8*)self + 0x28, (frame + 0x0), v11, v10));
                        u64 v12 = At<u64>(frame, 0x20);
                        At<u64>(frame, 0x20) = 0x0;
                        u64 v13 = At<u64>((void*)v8, 0x38);
                        if (v13 != v12) {
                            At<u64>((void*)v8, 0x38) = v12;
                            if (v13 == 0) {
                                break;
                            } else {
                                u64 v14 = At<u64>((void*)v13, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x8);
                                ((void (*)(u64))v15)(v13);
                                u64 v16 = At<u64>(frame, 0x20);
                                if (v16 == 0) {
                                    break;
                                } else {
                                    At<u64>(frame, 0x20) = 0x0;
                                    u64 v17 = At<u64>((void*)v16, 0x0);
                                    u64 v18 = At<u64>((void*)v17, 0x8);
                                    ((void (*)(u64))v18)(v16);
                                    break;
                                }
                            }
                        } else {
                            break;
                        }
                    }
                } else {
                    u64 v19 = At<u64>((void*)l0, 0x8);
                    l0 = v19;
                    continue;
                }
            }
        } else {
            Fn_71008E3E50(self, v1, (frame + 0x2C), (frame + 0x48));
            u64 v20 = self->mUnk08;
            u64 v21 = At<u64>((void*)v20, 0x0);
            new ((frame + 0x20)) Result(Fn_71008E3CB4((u8*)v21 + 0x10, a1));
            u64 v22 = At<u64>(frame, 0x20);
            if (v22 != 0) {
                ret.mUnk00 = v22;
            }
            f32 v23 = At<f32>((void*)v21, 0x28);
            u64 v24 = At<u64>((void*)v21, 0x30);
            At<void*>(frame, 0x0) = (u8*)v21 + 0x10;
            At<void*>(frame, 0x8) = G_71010154E0;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            new ((frame + 0x20)) Result(Fn_Init8E3D48((u8*)self + 0x28, (frame + 0x0), v24, v23));
            u64 v25 = At<u64>(frame, 0x20);
            At<u64>(frame, 0x20) = 0x0;
            u64 v26 = At<u64>((void*)v21, 0x38);
            if (v26 != v25) {
                At<u64>((void*)v21, 0x38) = v25;
                if (v26 == 0) {
                    break;
                } else {
                    u64 v27 = At<u64>((void*)v26, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x8);
                    ((void (*)(u64))v28)(v26);
                    u64 v29 = At<u64>(frame, 0x20);
                    if (v29 == 0) {
                        break;
                    } else {
                        At<u64>(frame, 0x20) = 0x0;
                        u64 v30 = At<u64>((void*)v29, 0x0);
                        u64 v31 = At<u64>((void*)v30, 0x8);
                        ((void (*)(u64))v31)(v29);
                        break;
                    }
                }
            } else {
                break;
            }
        }
    }
    return ret;
}
