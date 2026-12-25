// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71004E9BD4(u64, void*, u64) __asm__("Fn_71004E9BD4");
u64 Fn_DirtyVec3Owner_SetVecD4(void*, void*) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f");
u64 Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");

struct ObjC04B0C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u8 mPad98[0x58C];
    u32 mUnk624;  // 0x624
    u8 mPad628[0x4];
    u32 mUnk62C;  // 0x62C
    u8 mPad630[0x14];
    u32 mUnk644;  // 0x644
    u64 mUnk648;  // 0x648
    u32 mUnk650;  // 0x650
    u8 mPad654[0x7C];
    u8 mUnk6D0;  // 0x6D0
    u8 mPad6D1[0x12F];
    u8 mUnk800;  // 0x800
    u8 mPad801[0x1];
    u8 mUnk802;  // 0x802
};

void Fn_7100C04B0C(ObjC04B0C* self, u8* a1) __asm__("Fn_7100C04B0C");

// 0x7100C04B0C
void Fn_7100C04B0C(ObjC04B0C* self, u8* a1) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnk94;
    self->mUnk6D0 = 0x0;
    if ((u32)(v0 + 0x1u) == 0) {
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u8* early1 = (u8*)self + 0x63C;
                    u32 r0 = ((u32 (*)(u64))v5)(v1);
                    if ((u32)r0 != 0x21C57D2Bu) {
                    } else {
                        u64 t4 = (u64)(a1) + 0x6F02B8ull;
                        u64 v6 = At<u64>((void*)t4, 0x0);
                        if (v6 == 0) {
                        } else {
                            u32 v7 = At<u32>((void*)v1, 0x140);
                            if ((u32)(v7 + 0x1u) == 0) {
                            } else {
                                u64 t5 = (u64)((u64)v7 & 0x7FFull);
                                u64 t6 = (u64)&((u64*)(v6))[t5];
                                u64 v8 = At<u64>((void*)t6, 0x10);
                                if (v8 == 0) {
                                } else {
                                    u32 v9 = At<u32>((void*)v8, 0x0);
                                    if (v9 != v7) {
                                    } else {
                                        Fn_DirtyVecHolder53E3D4_SetVec((u8*)v8 + 0x10, early1);
                                        u64 v10 = At<u64>(self, 0x63C);
                                        self->mUnk648 = v10;
                                        u32 v11 = self->mUnk644;
                                        self->mUnk650 = v11;
                                        u32 v12 = self->mUnk90;
                                        if ((u32)(v12 + 0x1u) == 0) {
                                        } else {
                                            u64 t7 = (u64)((u64)v12 & 0x1FFFFull);
                                            u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                                            u64 v13 = At<u64>((void*)t9, 0x0);
                                            if (v13 == 0) {
                                            } else {
                                                u32 v14 = At<u32>((void*)v13, 0x18);
                                                if (v14 != v12) {
                                                } else {
                                                    u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                                                    u32 t10 = (u32)(v15 & 0x6u);
                                                    if (t10 != 0x2u) {
                                                    } else {
                                                        u64 v16 = At<u64>((void*)v13, 0x0);
                                                        u64 v17 = At<u64>((void*)v16, 0x10);
                                                        u64 r2 = ((u64 (*)(u64))v17)(v13);
                                                        if ((u32)r2 != 0xA60A6693u) {
                                                        } else {
                                                            Fn_71004E9BD4(v13, a1, 0x1);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        u32 v18 = (u32)self->mUnk802;
                                        if (v18 != 0) {
                                        } else {
                                            u64 v19 = self->mUnk30;
                                            f32 v20 = At<f32>((void*)v8, 0xE4);
                                            f32 v21 = At<f32>((void*)v8, 0xE8);
                                            f32 v22 = At<f32>((void*)v8, 0xEC);
                                            f32 v23 = At<f32>((void*)v19, 0x1AC);
                                            f32 t11 = v23 * v20;
                                            f32 t12 = v23 * v21;
                                            At<f32>(loc4, 0x0) = t11;
                                            At<f32>(loc4, 0x4) = t12;
                                            f32 t13 = v23 * v22;
                                            At<f32>(loc4, 0x8) = t13;
                                            Fn_DirtyVec3Owner_SetVecD4((u8*)v8 + 0x10, (loc4 + 0x0));
                                        }
                                        u32 v24 = self->mUnk62C;
                                        self->mUnk802 = 0x0;
                                        self->mUnk624 = v24;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v25 = self->mUnk30;
    u32 v26 = (u32)At<u8>((void*)v25, 0x1DF);
    if (!(v26 == 0)) {
        self->mUnk800 = 0x1;
    }
}
