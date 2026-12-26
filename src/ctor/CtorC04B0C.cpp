// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 Fn_71004E9BD4(u64, void*, u64) __asm__("Fn_71004E9BD4");
u64 DirtyVec3Owner_SetVecD4(void*, void*) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f");
u64 DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");

struct ObjC04B0C {
    u8 mPad00[0x30];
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
    self->mUnk6D0 = 0;
    if ((u32)(v0 + 1) == 0) {
    } else {
        u64 t0 = (u64)v0 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u64 v1 = At<u64>(t2, 0);
        if (v1 != 0) {
            if (At<u32>(v1, 0x18) != v0) {
            } else {
                u32 v3 = At<u8>(v1, 0x1C);
                u32 t3 = v3 & 6;
                if (t3 == 2) {
                    u8* v4 = At<u8*>(v1, 0);
                    u64 v5 = At<u64>(v4, 0x10);
                    u8* early1 = (u8*)self + 0x63C;
                    u32 r0 = ((u32 (*)(u64))v5)(v1);
                    if ((u32)r0 != 0x21C57D2Bu) {
                    } else {
                        u8* t4 = (u8*)((u64)(a1) + 0x6F02B8ull);
                        u64 v6 = At<u64>(t4, 0);
                        if (v6 != 0) {
                            u32 v7 = At<u32>(v1, 0x140);
                            if ((u32)(v7 + 1) == 0) {
                            } else {
                                u64 t5 = (u64)v7 & 0x7FFull;
                                u8* t6 = (u8*)((u64)&((u64*)(v6))[t5]);
                                u8* v8 = At<u8*>(t6, 0x10);
                                if (v8 != 0) {
                                    u32 v9 = At<u32>(v8, 0);
                                    if (v9 == v7) {
                                        DirtyVecHolder53E3D4_SetVec(v8 + 0x10, early1);
                                        self->mUnk648 = At<u64>(self, 0x63C);
                                        u32 v11 = self->mUnk644;
                                        self->mUnk650 = v11;
                                        u32 v12 = self->mUnk90;
                                        if ((u32)(v12 + 1) == 0) {
                                        } else {
                                            u64 t7 = (u64)v12 & 0x1FFFFull;
                                            u8* t9 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t7]);
                                            u64 v13 = At<u64>(t9, 0);
                                            if (v13 != 0) {
                                                if (At<u32>(v13, 0x18) != v12) {
                                                } else {
                                                    u32 v15 = At<u8>(v13, 0x1C);
                                                    if ((v15 & 6) != 2) {
                                                    } else {
                                                        u8* v16 = At<u8*>(v13, 0);
                                                        u64 v17 = At<u64>(v16, 0x10);
                                                        u64 r2 = ((u64 (*)(u64))v17)(v13);
                                                        if ((u32)r2 != 0xA60A6693u) {
                                                        } else {
                                                            Fn_71004E9BD4(v13, a1, 1);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (self->mUnk802 == 0) {
                                            u8* v19 = (u8*)self->mUnk30;
                                            f32 v20 = At<f32>(v8, 0xE4);
                                            f32 v21 = At<f32>(v8, 0xE8);
                                            f32 v22 = At<f32>(v8, 0xEC);
                                            f32 v23 = At<f32>(v19, 0x1AC);
                                            f32 t11 = v23 * v20;
                                            f32 t12 = v23 * v21;
                                            At<f32>(loc4, 0) = t11;
                                            At<f32>(loc4, 0x4) = t12;
                                            f32 t13 = v23 * v22;
                                            At<f32>(loc4, 0x8) = t13;
                                            DirtyVec3Owner_SetVecD4(v8 + 0x10, loc4);
                                        }
                                        u32 v24 = self->mUnk62C;
                                        self->mUnk802 = 0;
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
    u8* v25 = (u8*)self->mUnk30;
    if (At<u8>(v25, 0x1DF) != 0) {
        self->mUnk800 = 1;
    }
}
