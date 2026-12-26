// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_71013BEA70[] __asm__("g_71013BEA70") __attribute__((aligned(8)));
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Update(u64, u64, u32, f32, f32, f32, f32) __asm__("Fn_71001ECDC4");
f32 Fn_7100253504(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100253504");
u64 Fn_710038C370(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710038C370");

struct ObjCBD134 {
    u8 mPad00[0x1198];
    u64 mUnk1198;  // 0x1198
    u32 mUnk11A0;  // 0x11A0
    u8 mPad11A4[0x4];
    u64 mUnk11A8;  // 0x11A8
    u32 mUnk11B0;  // 0x11B0
    u8 mPad11B4[0x10];
    f32 mUnk11C4;  // 0x11C4
};

u64 Fn_7100CBD134(ObjCBD134* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                  f32 f7) __asm__("Fn_7100CBD134");

// 0x7100CBD134
u64 Fn_7100CBD134(ObjCBD134* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    void* m38;
    u64 m34;
    if ((u32)a2 != 1) {
        u8* t0 = (u8*)((u64)((u64)self + 0x11A4ull));
        if ((u32)a2 == 2) {
            At<u8>(t0, 0x3D) = 0;  // warm 300
            At<u8>(t0, 0x10) = 0;  // warm 300
            At<u8>(t0, 0x30) = 0;  // warm 300
            goto tail1;  // warm 300
        } else {
            void* m18;
            u64 m14;
            if ((u32)a2 != 0) {
                m18 = self;
                m14 = (u64)self;
            } else {
                At<u8>(t0, 0x3D) = 1;
                u64 r0 = Fn_710038C370(self, a1, f0, f1, f2, f3, f4, f5, f6, f7);
                u32 v0 = At<u8>(t0, 0);
                u32 m1;
                void* m0;
                void* m3;
                if (v0 == 0) {
                    m1 = v0;
                    m0 = self;
                    goto tail2;
                }
                {
                    u64 v1 = self->mUnk1198;
                    self->mUnk11A8 = v1;
                    u32 v2 = At<u8>(t0, 0x10);
                    self->mUnk11B0 = self->mUnk11A0;
                    if (v2 == 0) {
                        m1 = 1;
                        m0 = self;
                        goto tail2;
                    }
                    m3 = self;
                    goto tail3;
                }
                tail2:;
                {
                    At<u8>(t0, 0x10) = (u8)m1;
                    m3 = m0;
                }
                tail3:;
                u8* v4 = At<u8*>(m3, 0x20);
                At<u32>(m3, 0x11E4) = 1;
                u8* v5 = At<u8*>(v4, 0x38);
                u32 v6 = At<u32>(v5, 0x44);
                At<u64>(m3, 0x11C8) = At<u64>(v5, 0x3C);
                u32 v8 = At<u8>(t0, 0x30);
                At<u32>(m3, 0x11D0) = v6;
                if (v8 == 0) {
                    At<u8>(t0, 0x30) = 1;
                }
                m18 = m3;
                m14 = r0;
            }
            m38 = m18;
            m34 = m14;
            goto tail0;
        }
        tail1:;
        {
            return (u64)self;
        }
    } else {
        f32 v9 = self->mUnk11C4;
        self->mUnk11C4 = v9 + f0;
        m38 = self;
        m34 = (u64)self;
        goto tail0;
    }
    tail0:;
    {
        u8* v10 = At<u8*>(m38, 0x20);
        u64 v11 = At<u64>(v10, 0xF0);
        u64 v12 = (u64)(s32)At<u32>(v10, 0xE8);
        u64 m49;
        u64 m56;
        if ((u32)v12 == 0) {
            m49 = v11;
            goto tail6;
        }
        {
            u64 l0 = v11;
            u64 l1 = v12 << 2;
            for (;;) {
                u32 v13 = At<u32>(l0, 0);
                if (v13 == 0xE7D5ED8Bu) {
                    m49 = l0;
                    goto tail6;
                } else {
                    u64 t3 = l1 - 4;
                    if (l1 == 4) {
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t3;
                }
            }
            m56 = (u64)kNoParam;
            goto tail7;
        }
        tail6:;
        {
            u8* t4 = (u8*)((u64)&((f32*)(v11))[v12]);
            u64 m52;
            if ((u8*)m49 == t4) {
                m52 = (u64)kNoParam;  // cold
            } else {
                m52 = At<u64>(v10, 0xB0) + (m49 - v11);
            }
            m56 = m52;
        }
        tail7:;
        u32 v15 = At<u32>(m56, 0);
        u64 m66;
        if ((u32)(v15 + 1) == 0) {
            m66 = m34;
            goto tail8;
        } else {
            u8* t8 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v15 & 0x1FFFFull)));
            u8* t9 = (u8*)((u64)(t8) + 0x570160ull);
            u64 v16 = At<u64>(t9, 0);
            if (v16 == 0) {
                m66 = m34;
                goto tail8;
            } else {
                u32 v17 = At<u32>(v16, 0x18);
                if (v17 != v15) {
                    m66 = m34;
                    goto tail8;
                } else {
                    if ((At<u8>(v16, 0x1C) & 6) != 2) {
                        m66 = m34;
                        goto tail8;
                    } else {
                        u64 r1 = ((u64 (*)(u64, f32))VtableEntry(v16, 0x10))(v16, JUNK_S(0));
                        if ((u32)r1 != 0xE7D5ED8Bu) {
                            m66 = r1;
                            goto tail8;
                        } else {
                            u64 v21 = At<u64>(v16, 0x208);
                            f32 r2 = Fn_7100253504(m38, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                            f32 v22 = At<f32>(G_71013BEA70, 0);
                            u8* v23 = At<u8*>(v21, 0);
                            f32 t11 = r2 * -0.5f;
                            At<u32>(v23, 0x658) = 0;
                            At<u8>(v23, 0x7B5) = 1;
                            At<f32>(v23, 0x654) = t11 * v22;
                            return Update(v21, a1, (u64)(u32)a2, f0, -0.5f, v22, t11);
                        }
                    }
                }
            }
        }
        tail8:;
        {
            return m66;
        }
    }
}
