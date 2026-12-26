// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
Result Fn_71002645B0(void*, void*) __asm__("Fn_71002645B0");
Result Fn_71005D0060(u64, u64) __asm__("Fn_71005D0060");
void Fn_71007830DC(u64, u64, void*, u64, u64, u64, u64, u32) __asm__("Fn_71007830DC");
u64 Fn_71007830F4(void*, u64, void*, u64) __asm__("Fn_71007830F4");
Floats4f NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Result WithTranslation40C28C(void*, void*) __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");

struct Obj782F28 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init782F28(Obj782F28* self, u64 a1, u64 a2, u8* a3, u64 a4);

// 0x7100782F28
u64 Init782F28(Obj782F28* self, u64 a1, u64 a2, u8* a3, u64 a4) {
    alignas(4) u8 loc4[0x7C];
    u64 m19;
    if ((u32)((u32)a2 + 1) == 0) {
        m19 = (u64)self;
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)a2 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v0 = At<u64>(t2, 0);
        u64 m17;
        if (v0 == 0) {
            m17 = (u64)self;
        } else {
            u32 v1 = At<u32>(v0, 0x18);
            u64 m15;
            if (v1 != (u32)a2) {
                m15 = (u64)self;
            } else {
                u32 t3 = At<u8>(v0, 0x1C) & 6;
                u64 m13;
                if (t3 != 2) {
                    m13 = (u64)self;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v0, 0x10))(v0);
                    u64 m9;
                    if ((u32)r0 != 0x70156B52u) {
                        m9 = r0;
                    } else {
                        u8* v5 = At<u8*>(v0, 0x20);
                        u8* t4 = (u8*)((u64)((v5 == 0) ? (u64)kNoParam : (u64)(v5 + 0x18)));
                        u8* v6 = (u8*)self->mUnk20;
                        u32 v7 = At<u32>(t4, 0);
                        u8* t5 = (u8*)((u64)((v6 == 0) ? (u64)kNoParam : (u64)(v6 + 0x18)));
                        u32 v8 = At<u32>(t5, 0);
                        u64 m6;
                        if (v7 == v8) {
                            m6 = r0;
                        } else {
                            u32 v9 = At<u8>(v0, 0x644);
                            u64 m3;
                            if (v9 != 0) {
                                m3 = r0;
                            } else {
                                u32 v11 = At<u32>(At<u8*>(v0, 0x30), 0xF0);
                                u64 m0;
                                if ((s32)v11 >= (s32)(u32)a4) {
                                    m0 = r0;
                                } else {
                                    u8* v12 = At<u8*>(v5, 0x38);
                                    f32 v13 = At<f32>(a3, 0);
                                    f32 v14 = At<f32>(a3, 0x4);
                                    u32 v15 = At<u32>(v12, 0x44);
                                    At<u64>(loc4, 0x6C) = At<u64>(v12, 0x3C);
                                    At<u32>(loc4, 0x74) = v15;
                                    f32 t6 = At<f32>(loc4, 0x70) - v14;
                                    f32 v19 = At<f32>(loc4, 0x74);
                                    f32 t7 = At<f32>(loc4, 0x6C) - v13;
                                    f32 v20 = At<f32>(a3, 0x8);
                                    At<f32>(loc4, 0x30) = t7;
                                    At<f32>(loc4, 0x34) = t6;
                                    At<f32>(loc4, 0x38) = v19 - v20;
                                    Floats4f r1 = NormalizedSafe(loc4 + 0x60, loc4 + 0x30);
                                    new (loc4) Result(Fn_71002645B0(loc4 + 0x6C, loc4 + 0x60));
                                    new (loc4 + 0x30) Result(WithTranslation40C28C(loc4, a3));
                                    Fn_71007830DC(v0, a1, loc4 + 0x30, self->mUnk20, 0, 0, 1, 0);
                                    new (loc4 + 0x30) Result(Fn_71005D0060(a1, v0));
                                    f32 v22 = At<f32>(loc4, 0x3C);
                                    f32 v23 = At<f32>(loc4, 0x4C);
                                    At<f32>(loc4, 0) = v22;
                                    At<f32>(loc4, 0x4) = v23;
                                    At<f32>(loc4, 0x8) = At<f32>(loc4, 0x5C);
                                    u64 r6 = Fn_71007830F4(self, a1, loc4, (u64)(u32)a4);
                                    m0 = r6;
                                }
                                m3 = m0;
                            }
                            m6 = m3;
                        }
                        m9 = m6;
                    }
                    m13 = m9;
                }
                m15 = m13;
            }
            m17 = m15;
        }
        m19 = m17;
    }
    return m19;
}
