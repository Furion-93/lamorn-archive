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

extern u32 G_7101AAB234 __asm__("g_7101AAB234");
extern u32 G_7101AAB23C __asm__("g_7101AAB23C");
extern u32 G_7101AAB240 __asm__("g_7101AAB240");
void Fn_71002DD480(u64, void*, void*, void*, u64) __asm__("Fn_71002DD480");
u64 Fn_71007419F0(void*, void*, u64) __asm__("Fn_71007419F0");
u64 Fn_7100741C9C(void*, void*, u64) __asm__("Fn_7100741C9C");
u64 Fn_7100741EA8(u64, void*, void*, f32) __asm__("Fn_7100741EA8");
u64 Fn_71008CDDA0(void*, void*, void*) __asm__("Fn_71008CDDA0");
u64 Fn_7100A7095C(void*, void*, u64) __asm__("Fn_7100A7095C");
u64 Fn_7100A70A18(u64, void*, void*, f32) __asm__("Fn_7100A70A18");
u64 Fn_7100A70C80(u64, void*, void*, f32, f32) __asm__("Fn_7100A70C80");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_InitA70ACC(void*, void*, u64) __asm__("_Z10InitA70ACCP9ObjA70ACCPhS1_");
u64 Fn_RingNearXZ741E38(void*, void*, f32) __asm__("_Z16RingNearXZ741E38RK10Ring741E38PK9Pos741E38f");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjA706F0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x34];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x84];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
};

u64 Fn_7100A706F0(ObjA706F0* self, u8* a1, u64 a2) __asm__("Fn_7100A706F0");

// 0x7100A706F0
u64 Fn_7100A706F0(ObjA706F0* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x98];
    u32 v0 = self->mUnkB8;
    if (v0 == 0x8u) {
        return 0x0;
    } else {
        new ((loc8 + 0x58)) Result(Fn_InitA70ACC(self, a1, a2));
        u32 v1 = (u32)At<u8>(loc8, 0x64);
        u64 m50;
        if (v1 == 0) {
            goto tail0;
        }
        {
            u32 v2 = self->mUnk80;
            u64 m45;
            if (v2 == 0) {
                goto tail1;
            }
            {
                u64 v3 = self->mUnk20;
                u64 v4 = At<u64>((void*)v3, 0x38);
                Fn_memcpy((loc8 + 0x10), v4, 0x30);
                u32 v5 = At<u32>((void*)v4, 0x38);
                u64 v6 = At<u64>((void*)v4, 0x30);
                At<u64>(loc8, 0x4C) = 0x0;
                At<u32>(loc8, 0x54) = 0x0;
                At<u64>(loc8, 0x40) = v6;
                At<u32>(loc8, 0x48) = v5;
                u64 r2 = Fn_71008CDDA0((loc8 + 0x58), (u8*)self + 0x80, (loc8 + 0x10));
                if (!((((u32)r2 >> 0) & 1) == 0)) {
                    goto tail1;
                }
                m45 = 0x0;
                goto tail2;
            }
            tail1:;
            {
                u64 v7 = self->mUnk30;
                f32 v8 = At<f32>((void*)v7, 0x40);
                u64 r3 = Fn_RingNearXZ741E38(self, (loc8 + 0x58), v8);
                if ((((u32)r3 >> 0) & 1) != 0) {
                    goto tail0;
                }
                u32 v9 = G_7101AAB240;
                u64 r4 = Fn_7100A7095C(self, (u8*)a1 + 0x38, (u64)v9);
                u64 m38;
                if (r4 == 0) {
                    goto tail4;
                } else {
                    u64 v10 = self->mUnk30;
                    f32 v11 = At<f32>((void*)v10, 0x40);
                    u64 r5 = Fn_7100A70A18(r4, a1, (loc8 + 0x58), v11);
                    if ((((u32)r5 >> 0) & 1) != 0) {
                        goto tail0;
                    } else {
                        goto tail4;
                    }
                }
                tail4:;
                {
                    u32 v12 = G_7101AAB23C;
                    u64 r6 = Fn_7100741C9C(self, (u8*)a1 + 0x38, (u64)v12);
                    u64 m31;
                    if (r6 == 0) {
                        goto tail6;
                    } else {
                        u64 v13 = self->mUnk30;
                        f32 v14 = At<f32>((void*)v13, 0x40);
                        u64 r7 = Fn_7100741EA8(r6, a1, (loc8 + 0x58), v14);
                        if ((((u32)r7 >> 0) & 1) != 0) {
                            goto tail0;
                        } else {
                            u64 v15 = self->mUnk30;
                            u32 v16 = (u32)At<u8>((void*)v15, 0x51);
                            if (v16 != 0) {
                                goto tail6;
                            } else {
                                f32 v17 = At<f32>((void*)v15, 0x40);
                                f32 v18 = At<f32>((void*)v15, 0x44);
                                u64 r8 = Fn_7100A70C80(r6, a1, (loc8 + 0x58), v18, v17);
                                if ((((u32)r8 >> 0) & 1) != 0) {
                                    goto tail0;
                                } else {
                                    goto tail6;
                                }
                            }
                        }
                    }
                    tail6:;
                    {
                        u32 v19 = G_7101AAB234;
                        u64 r9 = Fn_71007419F0(self, (u8*)a1 + 0x38, (u64)v19);
                        u64 m24;
                        if (r9 == 0) {
                            m24 = r9;
                        } else {
                            u32 v20 = self->mUnk18;
                            new ((loc8 + 0x14)) Result(Fn_TranslationMatrix((loc8 + 0x58)));
                            At<u32>(loc8, 0x10) = v20;
                            At<u8>(loc8, 0x44) = 0x1;
                            At<u64>(loc8, 0x0) = 0x0;
                            At<u64>(loc8, 0x8) = 0x0;
                            Fn_71002DD480(r9, a1, (loc8 + 0x10), (loc8 + 0x0), 0xFFFFFFFF);
                            u32 v21 = At<u32>(loc8, 0x0);
                            if (v21 == 0) {
                                u64 v22 = At<u64>(loc8, 0x8);
                                Fn_Free(v22);
                                goto tail0;
                            }
                            u64 v23 = self->mUnk30;
                            f32 v24 = At<f32>((void*)v23, 0x44);
                            u32 v25 = self->mUnkB8;
                            f32 m16;
                            u64 m18;
                            if (v25 == 0) {
                                goto tail9;
                            }
                            {
                                u64 v26 = self->mUnk140;
                                if (v26 == 0) {
                                    goto tail9;
                                }
                                u64 v27 = self->mUnk148;
                                f32 m13;
                                f32 l0 = v24;
                                u64 l1 = v26;
                                for (;;) {
                                    f32 v28 = At<f32>((void*)l1, 0xC);
                                    u64 t0 = (u64)(((u64)(u64)((u8*)l1 + 0x10) == (u64)(u64)((u8*)self + 0x13C)) ? (u64)(u64)((u8*)self + 0xBC) : (u64)(u64)((u8*)l1 + 0x10));
                                    f32 t1 = l0 - v28;
                                    if ((u8*)t0 == (u8*)v27) {
                                        m13 = t1;
                                        break;
                                    } else {
                                        f32 nl0 = t1;
                                        u64 nl1 = t0;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    }
                                }
                                m16 = m13;
                                m18 = v27;
                                goto tail10;
                            }
                            tail9:;
                            {
                                u64 v29 = self->mUnk148;
                                m16 = v24;
                                m18 = v29;
                            }
                            tail10:;
                            u64 v30 = At<u64>(loc8, 0x58);
                            u32 v31 = At<u32>(loc8, 0x60);
                            f32 t2 = (m16 >= 0.0f) ? m16 : 0.0f;
                            At<u32>((void*)m18, 0x8) = v31;
                            At<u64>((void*)m18, 0x0) = v30;
                            At<f32>((void*)m18, 0xC) = t2;
                            u64 v32 = self->mUnk148;
                            u64 t3 = (u64)(((u64)(u64)((u8*)v32 + 0x10) == (u64)(u64)((u8*)self + 0x13C)) ? (u64)(u64)((u8*)self + 0xBC) : (u64)(u64)((u8*)v32 + 0x10));
                            self->mUnk148 = t3;
                            if (v25 == 0x8u) {
                                self->mUnk140 = t3;
                            } else {
                                u32 v33 = self->mUnkB8;
                                u32 t4 = (u32)(v33 + 0x1u);
                                self->mUnkB8 = t4;
                            }
                            u64 v34 = At<u64>(loc8, 0x8);
                            Fn_Free(v34);
                            m24 = 0x1;
                        }
                        m31 = m24;
                    }
                    m38 = m31;
                }
                m45 = m38;
            }
            tail2:;
            m50 = m45;
            goto tail11;
        }
        tail0:;
        {
            m50 = 0x0;
        }
        tail11:;
        return m50;
    }
}
