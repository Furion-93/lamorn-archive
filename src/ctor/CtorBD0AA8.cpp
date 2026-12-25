// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100617EF0[] __asm__("g_7100617EF0");
u64 Fn_71005DD790(u64) __asm__("Fn_71005DD790");
void Fn_7100617C94(u64, void*, u64) __asm__("Fn_7100617C94");
u64 Fn_7100617EE0(u64) __asm__("Fn_7100617EE0");
u64 Fn_710069D914(u64) __asm__("Fn_710069D914");
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// an owning pointer, built where x8 says; deleting through vtable slot 1
struct OwnedBD0AA8 {
    u64 mPtr;
    ~OwnedBD0AA8() {
        if (mPtr != 0) {
            u64 p = mPtr;
            mPtr = 0;
            ((void (*)(u64))(*(u64**)p)[1])(p);
        }
    }
};
OwnedBD0AA8 Fn_7100ADF360(u64, void*) __asm__("Fn_7100ADF360");
void Fn_SetEnabledFlag617EF0(void*, void*, u32) __asm__("_Z20SetEnabledFlag617EF0P10Comp617EF0P12StateContextb");

struct ObjBD0AA8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x1];
    u8 mUnk41;  // 0x41
    u8 mUnk42;  // 0x42
};

void InitBD0AA8(ObjBD0AA8* self, u8* a1);

// 0x7100BD0AA8
void InitBD0AA8(ObjBD0AA8* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk42;
    u32 v1 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v1 & 0xF8u);
    u64 m0;
    if (!((t0 == 0xD8u) ? v0 == 0x0u : 0)) {
        u64 v5 = At<u64>(a1, 0x6F0280);
        u64 v6 = At<u64>((void*)v5, 0x48);
        m0 = v6;
        goto tail0;
    }
    {
        u64 v2 = At<u64>(a1, 0x6F0280);
        u32 v3 = (u32)self->mUnk41;
        u64 v4 = At<u64>((void*)v2, 0x48);
        if (v3 == 0) {
            m0 = v4;
            goto tail0;
        }
        Fn_7100617C94(v4, self, 0x0);
        goto tail1;
    }
    tail0:;
    {
        u64 v7 = At<u64>((void*)m0, 0x148);
        u64 v8 = (u64)(s32)At<u32>((void*)m0, 0x140);
        u64 m8;
        if ((u32)v8 == 0) {
            m8 = v7;
            goto tail2;
        }
        {
            u32 v9 = self->mUnk18;
            u64 t1 = (u64)(v8 << 3);
            u64 l0 = t1;
            u64 l1 = v7;
            for (;;) {
                u32 v10 = At<u32>((void*)l1, 0x0);
                if (v10 == v9) {
                    m8 = l1;
                    goto tail2;
                } else {
                    u64 t2 = (u64)(l0 - 0x8ull);
                    if (l0 != 0x8ull) {
                        u64 nl0 = t2;
                        u64 nl1 = (u64)((u64)l1 + 0x8);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            goto tail3;
        }
        tail2:;
        {
            u64 t3 = (u64)&((u64*)(v7))[v8];
            if (!(m8 == t3)) {
                u64 v11 = At<u64>((void*)m0, 0x138);
                u64 t4 = (u64)(m8 - v7);
                u64 t5 = (u64)((s64)t4 >> 3);
                u64 v12 = (u64)(s32)At<u32>((void*)m0, 0x130);
                u64 t6 = (u64)(v11 + (u64)((s64)t4 >> 1));
                u64 t7 = (u64)&((f32*)(v11))[v12];
                u64 t8 = (u64)(t6 + 0x4ull);
                u64 m16;
                u64 m12;
                u64 m14;
                u64 m13;
                if ((u8*)t7 == (u8*)t8) {
                    m16 = v7;
                    m12 = v8;
                    m14 = t5;
                    m13 = t5;
                } else {
                    u64 l2 = t5;
                    for (;;) {
                        u64 t9 = (u64)((u64)((u64)v11 + 0x4) + (l2 << 2));
                        u32 v13 = At<u32>((void*)t9, 0x0);
                        At<u32>((void*)t9, -0x4) = v13;
                        u64 t10 = (u64)(t9 + 0x4ull);
                        u64 v14 = At<u64>((void*)m0, 0x138);
                        u64 v15 = (u64)(s32)At<u32>((void*)m0, 0x130);
                        u64 t11 = (u64)&((f32*)(v14))[v15];
                        if (t10 != t11) {
                            l2 = (u64)((u64)l2 + 0x1);
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v16 = At<u64>((void*)m0, 0x148);
                    u64 t12 = (u64)(m8 - v16);
                    u64 v17 = (u64)(s32)At<u32>((void*)m0, 0x140);
                    u64 t13 = (u64)((s64)t12 >> 3);
                    m16 = v16;
                    m12 = v17;
                    m14 = (u64)((u64)l2 + 0x1);
                    m13 = t13;
                }
                u64 t14 = (u64)&((u64*)(m16))[m12];
                At<u32>((void*)m0, 0x130) = (u32)m14;
                u64 m20;
                if (t14 == (u64)((u64)m8 + 0x8)) {
                    m20 = m13;
                } else {
                    u64 l3 = m13;
                    u64 l4 = (u64)((u64)m8 + 0x8);
                    for (;;) {
                        u64 v18 = At<u64>((void*)l4, 0x0);
                        u64 t15 = (u64)&((u64*)(m16))[l3];
                        At<u64>((void*)t15, 0x0) = v18;
                        u64 v19 = At<u64>((void*)m0, 0x148);
                        u64 v20 = (u64)(s32)At<u32>((void*)m0, 0x140);
                        u64 t16 = (u64)&((u64*)(v19))[v20];
                        if ((u64)((u64)l4 + 0x8) != t16) {
                            u64 nl3 = (u64)((u64)l3 + 0x1);
                            u64 nl4 = (u64)((u64)l4 + 0x8);
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m20 = (u64)((u64)l3 + 0x1);
                }
                At<u32>((void*)m0, 0x140) = (u32)m20;
            }
        }
        tail3:;
    }
    tail1:;
    u64 v21 = self->mUnk38;
    u64 m68;
    if (v21 != 0) {
        self->mUnk38 = 0x0;
        u64 v22 = At<u64>((void*)v21, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x8);
        u64 r1 = ((u64 (*)(u64))v23)(v21);
        m68 = r1;
    } else {
        m68 = v21;
    }
    u32 v24 = (u32)self->mUnk1C;
    u32 t17 = (u32)(v24 & 0xF8u);
    u64 m135;
    if (t17 != 0xD8u) {
        m135 = m68;
    } else {
        u64 v25 = self->mUnk30;
        u32 v26 = At<u32>((void*)v25, 0x20);
        u64 m111;
        if (v26 != 0) {
            u64 v27 = At<u64>(a1, 0x6F0298);
            u64 r2 = Fn_71005DD790(v27);
            u64 r3 = Fn_7100617EE0(r2);
            u32 t18 = (u32)((u32)r3 & 0x1u);
            Fn_SetEnabledFlag617EF0(self, a1, (u64)t18);
            u64 v28 = At<u64>(a1, 0x6F0298);
            u64 r5 = Fn_710069D914(v28);
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100617EF0;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            {
                OwnedBD0AA8 res = Fn_7100ADF360(r5, (frame + 0x0));
                u64 v29 = res.mPtr;
                res.mPtr = 0x0;
                u64 v30 = self->mUnk38;
                if (v30 != v29) {
                    self->mUnk38 = v29;
                    if (v30 != 0) {
                        ((void (*)(u64))(*(u64**)v30)[1])(v30);
                    }
                }
            }
            u64 m100 = 0;
            m111 = m100;
        } else {
            m111 = m68;
        }
        m135 = m111;
    }
    (void)m135;
}
