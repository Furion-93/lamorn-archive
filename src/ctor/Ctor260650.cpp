// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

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

extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71001C4968(void*, u64, void*, u64, f32, f32, f32) __asm__("Fn_71001C4968");
void Fn_Init260DD0(void*, void*, u64, u64) __asm__("_Z10Init260DD0P9Obj260DD0mPhS1_");
void Fn_RemoveIdRecord(void*, void*) __asm__("_Z14RemoveIdRecordP14IdRecordBucketPK11IdBucketKey");
u64 Fn_SlotUser11F7A8_IsItemUsable(void*, void*, void*) __asm__("_ZN14SlotUser11F7A812IsItemUsableEP15SlotWorld11F7A8P16SlotEntity11F7A8");

struct Obj260650 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0xE4];
    u32 mUnk194;  // 0x194
    u8 mUnk198;  // 0x198
    u8 mPad199[0x13];
    u32 mUnk1AC;  // 0x1AC
    u8 mUnk1B0;  // 0x1B0
    u8 mPad1B1[0x13];
    f32 mUnk1C4;  // 0x1C4
    u8 mPad1C8[0x19];
    u8 mUnk1E1;  // 0x1E1
};

Floats2f Fn_7100260650(Obj260650* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100260650");

// 0x7100260650
Floats2f Fn_7100260650(Obj260650* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk1B0;
    void* m4;
    f32 m8;
    f32 m7;
    void* m18;
    f32 m9;
    if (v0 == 0) {
        m4 = a1;
        goto tail0;
    }
    {
        f32 v1 = At<f32>(self, 0x1A4);
        f32 v2 = At<f32>(G_71013BE780, 0);
        f32 t0 = v1 + v2;
        u64 t1 = (u64)(a1) + 0x6F0268ull;
        u64 v3 = At<u64>((void*)t1, 0x0);
        f32 v4 = At<f32>((void*)v3, 0xA4);
        if (t0 < v4) {
            m4 = a1;
            goto tail0;
        }
        m8 = v4;
        m7 = v1;
        m18 = a1;
        m9 = t0;
        goto tail1;
    }
    tail0:;
    {
        u64 v5 = At<u64>((void*)m4, 0x10);
        f32 v6 = At<f32>(G_71013BE780, 0);
        u64 v7 = At<u64>((void*)v5, 0x8);
        u64 t2 = (u64)((u8*)v7) + 0x7F5D0ull;
        u64 v8 = At<u64>((void*)t2, 0x0);
        u64 v9 = self->mUnk20;
        u32 v10 = At<u32>((void*)v9, 0x18);
        f32 v11 = At<f32>(G_71013BEC88, 0);
        f32 v12 = At<f32>(G_71013BE964, 0);
        new ((frame + 0x8)) Result(Fn_71001C4968((u8*)v8 + 0x338, (u64)v10, m4, 0x0, v11, v12, v6));
        u64 v13 = At<u64>(frame, 0x8);
        u64 v14 = At<u64>(frame, 0x10);
        u32 v15 = (u32)self->mUnk1B0;
        At<u64>(self, 0x19C) = v13;
        At<u64>(self, 0x1A4) = v14;
        u32 v16 = At<u32>(frame, 0x18);
        self->mUnk1AC = v16;
        if (!(v15 != 0)) {
            self->mUnk1B0 = 0x1;
        }
        f32 v17 = At<f32>(self, 0x1A4);
        u64 t3 = (u64)((u8*)m4) + 0x6F0268ull;
        u64 v18 = At<u64>((void*)t3, 0x0);
        f32 v19 = At<f32>((void*)v18, 0xA4);
        m8 = v19;
        m7 = v17;
        m18 = m4;
        m9 = JUNK_S(2);
    }
    tail1:;
    f32 m104;
    f32 m105;
    if (m8 >= m7) {
        u64 v20 = self->mUnkA8;
        u32 v21 = At<u32>((void*)v20, 0x10);
        u32 v22 = (u32)At<u8>((void*)v20, 0xD0F);
        u32 m78;
        f32 m69;
        f32 m70;
        if (!(v22 != 0)) {
            goto tail2;
        }
        {
            u64 v23 = self->mUnk20;
            u64 v24 = At<u64>((void*)v23, 0xF0);
            u64 v25 = (u64)(s32)At<u32>((void*)v23, 0xE8);
            u64 m30;
            u64 m37;
            if ((u32)v25 == 0) {
                m30 = v24;
                goto tail3;
            }
            {
                u64 t4 = (u64)(v25 << 2);
                u64 l0 = v24;
                u64 l1 = t4;
                for (;;) {
                    u32 v26 = At<u32>((void*)l0, 0x0);
                    if (v26 == 0x228A335Du) {
                        m30 = l0;
                        goto tail3;
                    } else {
                        u64 t5 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t5;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m37 = (u64)(u64)G_71013CE3C0;
                goto tail4;
            }
            tail3:;
            {
                u64 t6 = (u64)&((f32*)(v24))[v25];
                u64 m33;
                if (m30 == t6) {
                    m33 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v27 = At<u64>((void*)v23, 0xB0);
                    u64 t7 = (u64)(m30 - v24);
                    u64 t8 = (u64)(v27 + t7);
                    m33 = t8;
                }
                m37 = m33;
            }
            tail4:;
            u32 v28 = At<u32>((void*)m37, 0x0);
            if ((u32)(v28 + 0x1u) == 0) {
                goto tail2;
            }
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)m18, v28, 0x228A335Du);
            if (!ent0) {
                goto tail2;
            } else {
                u64 v29 = (u64)ent0;
                u32 v34 = (u32)At<u8>((void*)v29, 0x54F);
                if (v34 == 0) {
                    goto tail2;
                }
                u64 r2 = Fn_SlotUser11F7A8_IsItemUsable((u8*)v29 + 0x170, m18, self);
                if ((((u32)r2 >> 0) & 1) == 0) {
                    goto tail2;
                }
                u64 v35 = self->mUnkA8;
                u64 v36 = (u64)(s32)At<u32>((void*)v29, 0x394);
                u32 v37 = At<u32>((void*)v35, 0x18);
                u32 m44;
                if ((s32)v37 <= (s32)(u32)v36) {
                    m44 = 0xFFFFFFFF;
                } else {
                    u64 t13 = (u64)(v35 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x58u);
                    u32 v38 = At<u32>((void*)t13, 0x64);
                    m44 = v38;
                }
                f32 v39 = self->mUnk1C4;
                if (!(!(v39 > 10.0f))) {
                    goto tail2;
                }
                m78 = m44;
                m69 = v39;
                m70 = 10.0f;
                goto tail12;
            }
        }
        tail2:;
        {
            u64 v40 = self->mUnk20;
            u64 v41 = self->mUnkA8;
            u64 v42 = At<u64>((void*)v40, 0x38);
            u32 v43 = At<u32>((void*)v42, 0x44);
            u64 v44 = At<u64>((void*)v42, 0x3C);
            At<u32>(frame, 0x10) = v43;
            At<u64>(frame, 0x8) = v44;
            u64 v45 = At<u64>((void*)v41, 0x8);
            Fn_Init260DD0(m18, (frame + 0x8), v41, v45);
            u64 v46 = self->mUnkA8;
            u32 v47 = At<u32>((void*)v46, 0x10);
            m78 = v47;
            m69 = JUNK_S(0);
            m70 = JUNK_S(1);
        }
        tail12:;
        f32 m95;
        f32 m96;
        if (v21 == m78) {
            m95 = m69;
            m96 = m70;
        } else {
            u32 v48 = (u32)self->mUnk1E1;
            f32 m86;
            f32 m87;
            if (v48 != 0) {
                u32 v49 = (u32)self->mUnk198;
                if (!(v49 == 0)) {
                    u64 v50 = At<u64>((void*)m18, 0x10);
                    u64 v51 = At<u64>((void*)v50, 0x8);
                    u64 t14 = (u64)((u8*)v51) + 0x7F5D0ull;
                    u64 v52 = At<u64>((void*)t14, 0x0);
                    Fn_RemoveIdRecord((u8*)v52 + 0x338, (u8*)self + 0x184);
                }
                self->mUnk198 = 0x0;
                u64 v53 = At<u64>((void*)m18, 0x10);
                f32 v54 = At<f32>(G_71013BE780, 0);
                u64 v55 = At<u64>((void*)v53, 0x8);
                u64 t15 = (u64)((u8*)v55) + 0x7F5D0ull;
                u64 v56 = At<u64>((void*)t15, 0x0);
                u64 v57 = self->mUnk20;
                u32 v58 = At<u32>((void*)v57, 0x18);
                f32 v59 = At<f32>(G_71013BEC88, 0);
                new ((frame + 0x8)) Result(Fn_71001C4968((u8*)v56 + 0x338, (u64)v58, m18, 0x0, 0.0f, v59, v54));
                u64 v60 = At<u64>(frame, 0x8);
                u64 v61 = At<u64>(frame, 0x10);
                u32 v62 = (u32)self->mUnk198;
                At<u64>(self, 0x184) = v60;
                At<u64>(self, 0x18C) = v61;
                u32 v63 = At<u32>(frame, 0x18);
                self->mUnk194 = v63;
                if (!(v62 != 0)) {
                    self->mUnk198 = 0x1;
                }
                m86 = JUNK_S(0);
                m87 = JUNK_S(1);
            } else {
                m86 = m69;
                m87 = m70;
            }
            m95 = m86;
            m96 = m87;
        }
        self->mUnk1B0 = 0x0;
        m104 = m95;
        m105 = m96;
    } else {
        m104 = m7;
        m105 = m8;
    }
    return {m104, m105};
}
