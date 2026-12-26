// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
void EnsureRecords(void*) __asm__("Fn_710017316C");
void Fn_7100557390(u64, void*) __asm__("Fn_7100557390");
u64 MotionOwner534408_ResetTargetMotion(u64, void*) __asm__("_ZN17MotionOwner53440817ResetTargetMotionEP11EntityWorld");
u64 SetSlot4D15E0(u64, void*, void*, s32, s32) __asm__("_Z13SetSlot4D15E0P12Object4D15E0P13Records4D15E0Pvii");

struct Obj64FEF4 {
    u8 mPad00[0x54];
    u32 mUnk54;  // 0x54
    u8 mPad58[0x4];
    u32 mUnk5C;  // 0x5C
};

struct Arg1_64FEF4 {
    u8 mPad00[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u64 Fn_710064FEF4(Obj64FEF4* self, Arg1_64FEF4* a1) __asm__("Fn_710064FEF4");

// 0x710064FEF4
u64 Fn_710064FEF4(Obj64FEF4* self, Arg1_64FEF4* a1) {
    alignas(8) u8 loc18[0x38];
    u32 v0 = self->mUnk54;
    u64 m121;
    if ((u32)(v0 + 1) == 0) {
        m121 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u64 v1 = At<u64>(t2, 0);
        u64 m115;
        if (v1 == 0) {
            m115 = (u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m109;
            if (v2 != v0) {
                m109 = (u64)self;
            } else {
                u32 t3 = (u32)(((u32)At<u8>((void*)v1, 0x1C)) & 6);
                u64 m103;
                if (t3 != 2) {
                    m103 = (u64)self;
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x10)))(v1);
                    u64 m96;
                    if ((u32)r0 != 0xA60A6693u) {
                        m96 = r0;
                    } else {
                        u32 v6 = At<u32>((void*)v1, 0xD8);
                        if (v6 != 5) {
                            At<u32>((void*)v1, 0xD8) = 5;
                            At<u32>((void*)v1, 0xDC) = v6;
                            At<u32>((void*)v1, 0x100) = 0xFFFFFFFF;
                            Fn_7100557390(v1, a1);
                        }
                        u32 v7 = At<u32>((void*)v1, 0xC8);
                        At<u32>((void*)v1, 0x108) = 0;
                        u64 m34;
                        if ((u32)(v7 + 1) == 0) {
                            m34 = 0;  // cold
                        } else {
                            u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
                            u8* t6 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t4]);
                            u64 v8 = At<u64>(t6, 0);
                            u64 m27;
                            if (v8 == 0) {
                                m27 = 0;  // cold
                            } else {
                                u32 v9 = At<u32>((void*)v8, 0x18);
                                u64 m20;
                                if (v9 != v7) {
                                    m20 = 0;  // cold
                                } else {
                                    u32 t7 = (u32)(((u32)At<u8>((void*)v8, 0x1C)) & 6);
                                    u64 m13;
                                    if (t7 != 2) {
                                        m13 = 0;  // cold
                                    } else {
                                        u64 r2 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v8, 0), 0x10)))(v8);
                                        u64 m6 = (u32)r2 != 0x21C57D2Bu ? 0 : v8;
                                        m13 = m6;
                                    }
                                    m20 = m13;
                                }
                                m27 = m20;
                            }
                            m34 = m27;
                        }
                        u64 v13 = a1->mUnk6F02B8;
                        if (v13 != 0) {
                            u32 v14 = At<u32>((void*)m34, 0x140);
                            if (!((u32)(v14 + 1) == 0)) {
                                u64 t8 = (u64)((u64)v14 & 0x7FFull);
                                u8* t9 = (u8*)((u64)&((u64*)(v13))[t8]);
                                u8* v15 = At<u8*>(t9, 0x10);
                                if (v15 != 0) {
                                    if (At<u32>(v15, 0) == v14) {
                                        f32 t10 = __builtin_fabsf(At<f32>(v15, 0xE4));
                                        f32 v18 = At<f32>(kNearlyEqualEps, 0);
                                        if (t10 < v18) {
                                            if (!(__builtin_fabsf(At<f32>(v15, 0xE8)) < v18)) {  // cold
                                                u64 v20 = At<u64>(v15, 0x18);  // cold
                                                At<u64>(v15, 0xE4) = 0;  // cold
                                                At<u32>(v15, 0xEC) = 0;  // cold
                                                At<u64>(v15, 0x18) = v20 | 0x4000ull;  // cold
                                            } else {
                                                if (!(__builtin_fabsf(At<f32>(v15, 0xEC)) < v18)) {  // cold
                                                    u64 v22 = At<u64>(v15, 0x18);  // cold
                                                    At<u64>(v15, 0xE4) = 0;  // cold
                                                    At<u32>(v15, 0xEC) = 0;  // cold
                                                    At<u64>(v15, 0x18) = v22 | 0x4000ull;  // cold
                                                }
                                            }
                                        } else {
                                            u64 v23 = At<u64>(v15, 0x18);
                                            At<u64>(v15, 0xE4) = 0;
                                            At<u32>(v15, 0xEC) = 0;
                                            At<u64>(v15, 0x18) = v23 | 0x4000ull;
                                        }
                                    }
                                }
                            }
                        }
                        u64 r3 = MotionOwner534408_ResetTargetMotion(v1, a1);
                        u32 v24 = self->mUnk5C;
                        u64 m89;
                        if ((u32)(v24 + 1) == 0) {
                            m89 = r3;
                        } else {
                            u64 t16 = (u64)((u64)v24 & 0x1FFFFull);
                            u8* t18 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t16]);
                            u64 v25 = At<u64>(t18, 0);
                            u64 m83;
                            if (v25 == 0) {
                                m83 = r3;
                            } else {
                                u32 v26 = At<u32>((void*)v25, 0x18);
                                u64 m77;
                                if (v26 != v24) {
                                    m77 = r3;
                                } else {
                                    u32 t19 = (u32)(((u32)At<u8>((void*)v25, 0x1C)) & 6);
                                    u64 m71;
                                    if (t19 != 2) {
                                        m71 = r3;
                                    } else {
                                        u64 r4 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v25, 0), 0x10)))(v25);
                                        u64 m65;
                                        if ((u32)r4 != 0x21C57D2Bu) {
                                            m65 = r4;
                                        } else {
                                            u64 v30 = a1->mUnk6F02B8;
                                            u64 m60;
                                            if (v30 == 0) {
                                                EnsureRecords(a1);  // cold
                                                m60 = a1->mUnk6F02B8;  // cold
                                            } else {
                                                m60 = v30;
                                            }
                                            At<u64>(loc18, 0) = m60;
                                            u64 r6 = SetSlot4D15E0(v25, (loc18 + 0), a1, 4, 0);
                                            m65 = r6;
                                        }
                                        m71 = m65;
                                    }
                                    m77 = m71;
                                }
                                m83 = m77;
                            }
                            m89 = m83;
                        }
                        m96 = m89;
                    }
                    m103 = m96;
                }
                m109 = m103;
            }
            m115 = m109;
        }
        m121 = m115;
    }
    return m121;
}
