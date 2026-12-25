// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");

struct Obj558BD8 {
    u8 mPad0[0x36];
    u8 mUnk36;  // 0x36
    u8 mPad37[0x1];
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x37];
    u64 mUnk88;  // 0x88
};

void Fn_7100558BD8(Obj558BD8* self) __asm__("Fn_7100558BD8");

// 0x7100558BD8
void Fn_7100558BD8(Obj558BD8* self) {
    u64 v0 = self->mUnk88;
    if (!(v0 == 0)) {
        u32 v1 = (u32)self->mUnk50;
        if (!(v1 == 0)) {
            u32 v2 = (u32)self->mUnk36;
            if (!(((v2 >> 2) & 1) == 0)) {
                u64 v3 = self->mUnk48;
                if (v3 != 0) {
                    self->mUnk88 = 0x0;
                    u64 v4 = At<u64>((void*)v3, 0x30);
                    if (v4 != (u64)(u64)self) {
                        if (!(v0 == 0)) {  // cold
                            u64 v5 = At<u64>((void*)v0, 0x0);  // cold
                            u64 v6 = At<u64>((void*)v5, 0x8);  // cold
                            ((void (*)(u64))v6)(v0);  // cold
                        }
                    } else {
                        u64 v7 = At<u64>((void*)v3, 0x28);
                        At<u64>((void*)v3, 0x30) = 0x0;
                        if (!(v7 == v0)) {
                            At<u64>((void*)v3, 0x28) = v0;
                            if (v7 != 0) {
                                u64 v8 = At<u64>((void*)v7, 0x0);  // cold
                                u64 v9 = At<u64>((void*)v8, 0x8);  // cold
                                ((void (*)(u64))v9)(v7);  // cold
                            }
                        }
                    }
                    u64 v10 = self->mUnk88;
                    if (v10 != 0) {
                        self->mUnk88 = 0x0;  // cold
                        u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
                        ((u64 (*)(u64))v12)(v10);  // cold
                    }
                    u32 v13 = (u32)self->mUnk36;
                    u32 t0 = (u32)(v13 & 0xFFFFFFFBu);
                    self->mUnk36 = (u8)t0;
                } else {
                    u32 v14 = (u32)self->mUnk40;
                    if (!(v14 == 0)) {
                        u64 v15 = self->mUnk38;
                        u64 t1 = __atomic_load_n((u64*)((u8*)v15 + 0x38), __ATOMIC_ACQUIRE);
                        if (!(t1 == 0)) {
                            u64 v16 = At<u64>((void*)t1, 0x0);
                            if (!(v16 == 0)) {
                                u64 r3 = Fn_AssetRef_Get((u8*)self + 0x38);
                                u64 v17 = At<u64>((void*)r3, 0x8);
                                self->mUnk48 = v17;
                                if (!(v17 == 0)) {
                                    u64 v18 = self->mUnk88;
                                    self->mUnk88 = 0x0;
                                    u64 v19 = At<u64>((void*)v17, 0x30);
                                    if (v19 != (u64)(u64)self) {
                                        if (!(v18 == 0)) {  // cold
                                            u64 v20 = At<u64>((void*)v18, 0x0);  // cold
                                            u64 v21 = At<u64>((void*)v20, 0x8);  // cold
                                            ((void (*)(u64))v21)(v18);  // cold
                                        }
                                    } else {
                                        u64 v22 = At<u64>((void*)v17, 0x28);
                                        At<u64>((void*)v17, 0x30) = 0x0;
                                        if (!((u8*)v22 == (u8*)v18)) {
                                            At<u64>((void*)v17, 0x28) = v18;
                                            if (v22 != 0) {
                                                u64 v23 = At<u64>((void*)v22, 0x0);  // cold
                                                u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                                                ((void (*)(u64))v24)(v22);  // cold
                                            }
                                        }
                                    }
                                    u64 v25 = self->mUnk88;
                                    if (v25 != 0) {
                                        self->mUnk88 = 0x0;  // cold
                                        u64 v26 = At<u64>((void*)v25, 0x0);  // cold
                                        u64 v27 = At<u64>((void*)v26, 0x8);  // cold
                                        ((u64 (*)(u64))v27)(v25);  // cold
                                    }
                                    u32 v28 = (u32)self->mUnk36;
                                    u32 t2 = (u32)(v28 & 0xFFFFFFFBu);
                                    self->mUnk36 = (u8)t2;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
