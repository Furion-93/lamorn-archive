// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
Result Fn_7100099058(u64, void*) __asm__("Fn_7100099058");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
bool Fn_71004D0EA0(u64, u64, void*, u64, u64) __asm__("Fn_71004D0EA0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj121ED00 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

bool Init121ED00(Obj121ED00* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0);

// 0x710121ED00
bool Init121ED00(Obj121ED00* self, u8* a1, u8* a2, u64 a3, u64 a4, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a1, 0x6F02B8);
    u64 m5;
    if (v0 == 0) {
        Fn_710017316C(a1);  // cold
        u64 v1 = At<u64>(a1, 0x6F02B8);  // cold
        m5 = v1;  // cold
    } else {
        m5 = v0;
    }
    u32 v2 = self->mUnk00;
    bool m32;
    bool m27;
    u32* rec0 = FindRecord((RecordTable*)m5, v2);
    if (!rec0) {
        m27 = 0x0;
    } else {
        bool m22;
        u64 v3 = (u64)rec0;
        u64 v5 = At<u64>((void*)v3, 0x168);
        bool m17;
        if (v5 == 0) {
            m17 = 0x0;
        } else {
            f32 v6 = At<f32>(a2, 0x8);
            f32 v7 = At<f32>(a2, 0x18);
            f32 v8 = At<f32>(a2, 0x28);
            f32 v9 = self->mUnk04;
            f32 t2 = v6 * v9;
            f32 t3 = v7 * v9;
            f32 t4 = v8 * v9;
            u32 v10 = self->mUnk00;
            f32 m14;
            if ((u32)(v10 + 0x1u) == 0) {
                m14 = 0.0f;
            } else {
                u64 t5 = (u64)((u64)v10 & 0x7FFull);
                u64 t6 = (u64)(m5 + (t5 << 3));
                u64 v11 = At<u64>((void*)t6, 0x10);
                f32 m12;
                if (v11 == 0) {
                    m12 = 0.0f;
                } else {
                    u32 v12 = At<u32>((void*)v11, 0x0);
                    f32 m10;
                    if (v12 != v10) {
                        m10 = 0.0f;
                    } else {
                        u64 v13 = At<u64>((void*)v11, 0x168);
                        f32 m9;
                        if (v13 == 0) {
                            m9 = 0.0f;
                        } else {
                            u64 v14 = At<u64>((void*)v13, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x20);
                            u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32))v15)(v13, v6, v7, v8, v9);
                            f32 m8;
                            if ((u32)r1 != 0x5u) {
                                f32 m7;
                                if ((u32)r1 != 0x7u) {
                                    f32 m6;
                                    if ((u32)r1 != 0x8u) {
                                        m6 = 0.0f;
                                    } else {
                                        new ((frame + 0x0)) Result(Fn_7100099058(v13, G_71013C0168));
                                        f32 v16 = At<f32>(frame, 0x1C);
                                        m6 = v16;
                                    }
                                    m7 = m6;
                                } else {
                                    f32 v17 = At<f32>((void*)v13, 0x3C);
                                    m7 = v17;
                                }
                                m8 = m7;
                            } else {
                                f32 v18 = At<f32>((void*)v13, 0x30);
                                m8 = v18;
                            }
                            m9 = m8;
                        }
                        m10 = m9;
                    }
                    m12 = m10;
                }
                m14 = m12;
            }
            f32 v19 = At<f32>(a2, 0x4);
            f32 t7 = m14 + f0;
            f32 v20 = At<f32>(a2, 0x14);
            f32 v21 = At<f32>(a2, 0x24);
            f32 t8 = v19 * t7;
            f32 t9 = t7 * v20;
            f32 t10 = t7 * v21;
            f32 t11 = t2 + t8;
            f32 t12 = t3 + t9;
            f32 t13 = t4 + t10;
            Fn_memcpy((frame + 0x0), a2, 0x30);
            f32 v22 = At<f32>(frame, 0xC);
            f32 v23 = At<f32>(frame, 0x1C);
            f32 v24 = At<f32>(frame, 0x2C);
            f32 t14 = t11 + v22;
            f32 t15 = t12 + v23;
            u64 v25 = At<u64>((void*)v3, 0x168);
            At<f32>(frame, 0xC) = t14;
            f32 t16 = t13 + v24;
            At<f32>(frame, 0x1C) = t15;
            At<f32>(frame, 0x2C) = t16;
            bool r4 = Fn_71004D0EA0(m5, v25, (frame + 0x0), a4, a3);
            m17 = r4;
        }
        m22 = m17;
        m27 = m22;
    }
    m32 = m27;
    bool t17 = m32;
    return t17;
}
