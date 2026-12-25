// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001AAD50(void*, void*, u64) __asm__("Fn_71001AAD50");
u64 Fn_7100EC74A8(void*) __asm__("Fn_7100EC74A8");
u64 Fn_TestBox1B51E0(void*, void*) __asm__("_Z13TestBox1B51E0PK14PlaneSet1B51E0PK9Box1B51E0");

struct ObjC98C50 {
    u8 mPad0[0x18];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u8 mUnk30;  // 0x30
};

void InitC98C50(ObjC98C50* self, u8* a1, u64 a2, u64 a3, u8* a4);

// 0x7100C98C50
void InitC98C50(ObjC98C50* self, u8* a1, u64 a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk30;
    if (!(v0 == 0)) {
        u32 v1 = At<u32>(a4, 0x0);
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v1);
        if (ent0) {
            u64 v2 = (u64)ent0;
            u64 v5 = At<u64>((void*)v2, 0x20);
            if (!(v5 == 0)) {
                Fn_71001AAD50((frame + 0x8), a1, v5);
                u64 v6 = At<u64>(a1, 0x6F0298);
                u64 v7 = At<u64>(a1, 0x6F02A0);
                u32 v8 = (u32)At<u8>((void*)v7, 0xF8);
                if ((u32)(0xAu & (u32)~v8) == 0) {
                    u32 v9 = At<u32>((void*)v7, 0xC4);  // warm 300
                    if (v9 != 0) {  // warm 300
                        u64 v10 = At<u64>((void*)v7, 0x20);
                        if (v10 != 0) {
                            At<u64>(frame, 0x38) = v6;
                            At<u64>(frame, 0x0) = v7;
                            u64 r1 = Fn_7100EC74A8((u8*)v10 + 0x68);
                            u32 v11 = (u32)At<u8>((void*)r1, 0x8);
                            u64 v12 = At<u64>(frame, 0x0);
                            u64 v13 = At<u64>(frame, 0x38);
                            if (v11 == 0) {
                                u64 r2 = Fn_TestBox1B51E0((u8*)v13 + 0x18, (frame + 0x8));
                                if (!((((u32)r2 >> 0) & 1) == 0)) {
                                    f32 v14 = self->mUnk18;
                                    f32 v15 = At<f32>(a4, 0x4);
                                    f32 t4 = v14 + v15;
                                    At<f32>(a4, 0x4) = t4;
                                }
                            } else {
                                u32 v16 = (u32)At<u8>((void*)v12, 0xF8);
                                if (!(((v16 >> 1) & 1) != 0)) {
                                    u64 v17 = At<u64>((void*)v12, 0x20);
                                    Fn_7100EC74A8((u8*)v17 + 0x68);
                                }
                                f32 v18 = self->mUnk18;
                                f32 v19 = At<f32>(a4, 0x4);
                                f32 t5 = v18 + v19;
                                At<f32>(a4, 0x4) = t5;
                            }
                        } else {
                            u64 r4 = Fn_TestBox1B51E0((u8*)v6 + 0x18, (frame + 0x8));
                            if (!((((u32)r4 >> 0) & 1) == 0)) {
                                f32 v20 = self->mUnk18;
                                f32 v21 = At<f32>(a4, 0x4);
                                f32 t6 = v20 + v21;
                                At<f32>(a4, 0x4) = t6;
                            }
                        }
                    } else {  // warm 300
                        At<u64>(frame, 0x38) = v6;
                        At<u64>(frame, 0x0) = v7;
                        u32 v22 = (u32)At<u8>((void*)v7, 0xB8);
                        u64 v23 = At<u64>(frame, 0x0);
                        u64 v24 = At<u64>(frame, 0x38);
                        if (v22 == 0) {
                            u64 r5 = Fn_TestBox1B51E0((u8*)v24 + 0x18, (frame + 0x8));
                            if (!((((u32)r5 >> 0) & 1) == 0)) {
                                f32 v25 = self->mUnk18;
                                f32 v26 = At<f32>(a4, 0x4);
                                f32 t7 = v25 + v26;
                                At<f32>(a4, 0x4) = t7;
                            }
                        } else {
                            u32 v27 = (u32)At<u8>((void*)v23, 0xF8);
                            if (!(((v27 >> 1) & 1) != 0)) {
                                u64 v28 = At<u64>((void*)v23, 0x20);
                                Fn_7100EC74A8((u8*)v28 + 0x68);
                            }
                            f32 v29 = self->mUnk18;
                            f32 v30 = At<f32>(a4, 0x4);
                            f32 t8 = v29 + v30;
                            At<f32>(a4, 0x4) = t8;
                        }
                    }
                } else {
                    u64 v31 = At<u64>((void*)v7, 0x20);
                    if (v31 != 0) {
                        At<u64>(frame, 0x38) = v6;
                        At<u64>(frame, 0x0) = v7;
                        u64 r7 = Fn_7100EC74A8((u8*)v31 + 0x68);
                        u32 v32 = (u32)At<u8>((void*)r7, 0x8);
                        u64 v33 = At<u64>(frame, 0x0);
                        u64 v34 = At<u64>(frame, 0x38);
                        if (v32 == 0) {
                            u64 r8 = Fn_TestBox1B51E0((u8*)v34 + 0x18, (frame + 0x8));
                            if (!((((u32)r8 >> 0) & 1) == 0)) {
                                f32 v35 = self->mUnk18;
                                f32 v36 = At<f32>(a4, 0x4);
                                f32 t9 = v35 + v36;
                                At<f32>(a4, 0x4) = t9;
                            }
                        } else {
                            u32 v37 = (u32)At<u8>((void*)v33, 0xF8);
                            if (!(((v37 >> 1) & 1) != 0)) {
                                u64 v38 = At<u64>((void*)v33, 0x20);
                                Fn_7100EC74A8((u8*)v38 + 0x68);
                            }
                            f32 v39 = self->mUnk18;
                            f32 v40 = At<f32>(a4, 0x4);
                            f32 t10 = v39 + v40;
                            At<f32>(a4, 0x4) = t10;
                        }
                    } else {
                        u64 r10 = Fn_TestBox1B51E0((u8*)v6 + 0x18, (frame + 0x8));
                        if (!((((u32)r10 >> 0) & 1) == 0)) {
                            f32 v41 = self->mUnk18;
                            f32 v42 = At<f32>(a4, 0x4);
                            f32 t11 = v41 + v42;
                            At<f32>(a4, 0x4) = t11;
                        }
                    }
                }
            }
        }
    }
}
