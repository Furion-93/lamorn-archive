// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_ChannelUser_FindLinkedChannel(void*, void*) __asm__("_ZN11ChannelUser17FindLinkedChannelEP11ObjectTable");

struct ObjCC4260 {
    u8 mPad0[0xC0];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0xE];
    u8 mUnkD2;  // 0xD2
};

u64 InitCC4260(ObjCC4260* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100CC4260
u64 InitCC4260(ObjCC4260* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    u32 v0 = (u32)self->mUnkD2;
    if (v0 != 0) {
        At<u32>(a2, 0x0) = 0x3E4CCCCD;
        At<u8>(a2, 0x4) = 0x1;
    }
    u32 v1 = self->mUnkC0;
    u64 m47;
    if ((s32)v1 >= (s32)0x1u) {
        u64 r0 = Fn_ChannelUser_FindLinkedChannel(self, a1);
        u64 m38;
        if (r0 == 0) {
            m38 = r0;
        } else {
            u64 r1 = Fn_ChannelUser_FindLinkedChannel(self, a1);
            f32 m30;
            void* m33;
            u64 m31;
            if (r1 == 0) {
                f32 v2 = At<f32>((void*)r0, 0x2C);
                At<u8>(a3, 0x4) = 0x1;
                m30 = v2;
                m33 = (u8*)r0 + 0x38;
                m31 = r1;
            } else {
                u32 v3 = At<u32>((void*)r1, 0x14);
                f32 m25;
                void* m28;
                u64 m26;
                if (v3 == 0x1344B4AAu) {
                    f32 v4 = At<f32>((void*)r0, 0x2C);
                    At<u8>(a3, 0x4) = 0x1;
                    m25 = v4;
                    m28 = (u8*)r0 + 0x38;
                    m26 = r1;
                } else {
                    u64 v5 = At<u64>(a1, 0x10);
                    u64 v6 = At<u64>((void*)v5, 0x8);
                    u64 t0 = (u64)((u8*)v6) + 0x7F5F0ull;
                    u64 v7 = At<u64>((void*)t0, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x50);
                    u64 v9 = (u64)(s32)At<u32>((void*)v7, 0x48);
                    u64 t1 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x14u);
                    u64 m9;
                    u64 m8;
                    if ((s32)(u32)v9 < (s32)0x1u) {
                        m9 = v8;
                        m8 = r1;
                    } else {
                        u64 t2 = (u64)&((f32*)(v9))[v9];
                        u64 t3 = (u64)(t2 << 2);
                        u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t5 = (u64)(t4 >> 4);
                        u64 m3;
                        u64 m2;
                        u64 l0 = v8;
                        u64 l1 = t5;
                        for (;;) {
                            u64 t6 = (u64)(l1 >> 1);
                            u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                            u64 t9 = (u64)(l0 + t6 * 0x14ull);
                            u32 v10 = At<u32>((void*)t9, 0x0);
                            u64 t10 = (u64)(t6);
                            if ((v10 < v3))  // cold
                                t10 = (u64)((u64)((u64)(l1 + t7)));  // cold
                            u64 t11 = (u64)((v10 < v3) ? (u64)(u64)((u8*)t9 + 0x14) : l0);
                            if ((s64)t10 > (s64)0x0ull) {
                                u64 nl0 = t11;
                                u64 nl1 = t10;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m3 = t11;
                                m2 = t7;
                                break;
                            }
                        }
                        m9 = m3;
                        m8 = m2;
                    }
                    f32 m20;
                    void* m23;
                    if (t1 == m9) {
                        f32 v11 = At<f32>((void*)r0, 0x2C);
                        At<u8>(a3, 0x4) = 0x1;
                        m20 = v11;
                        m23 = (u8*)r0 + 0x38;
                    } else {
                        u32 v12 = At<u32>((void*)m9, 0x0);
                        f32 m16;
                        void* m18;
                        if (v3 >= v12) {
                            u64 v13 = At<u64>((void*)v7, 0x60);
                            f32 m12;
                            void* m14;
                            if (v13 == 0) {
                                f32 v14 = At<f32>((void*)r0, 0x2C);
                                At<u8>(a3, 0x4) = 0x1;
                                m12 = v14;
                                m14 = (u8*)r0 + 0x38;
                            } else {
                                u64 t12 = (u64)(m9 - v8);
                                u64 t13 = (u64)((s64)t12 >> 2);
                                u64 t14 = (u64)(t13 * 0x3333333333333338ull);
                                u64 t15 = (u64)((u8*)v13) + t14;
                                f32 v15 = At<f32>((void*)t15, 0x0);
                                f32 m10;
                                void* m11;
                                if (!(v15 > 0.0f)) {
                                    f32 v16 = At<f32>((void*)r0, 0x2C);
                                    At<u8>(a3, 0x4) = 0x1;
                                    m10 = v16;
                                    m11 = (u8*)r0 + 0x38;
                                } else {
                                    f32 v17 = At<f32>((void*)r0, 0x40);
                                    At<u8>(a3, 0x4) = 0x1;
                                    m10 = v17;
                                    m11 = (u8*)r0 + 0x4C;
                                }
                                m12 = m10;
                                m14 = m11;
                            }
                            m16 = m12;
                            m18 = m14;
                        } else {
                            f32 v18 = At<f32>((void*)r0, 0x2C);
                            At<u8>(a3, 0x4) = 0x1;
                            m16 = v18;
                            m18 = (u8*)r0 + 0x38;
                        }
                        m20 = m16;
                        m23 = m18;
                    }
                    m25 = m20;
                    m28 = m23;
                    m26 = m8;
                }
                m30 = m25;
                m33 = m28;
                m31 = m26;
            }
            At<f32>(a3, 0x0) = m30;
            f32 v19 = At<f32>((void*)m33, 0x0);
            At<u8>(a4, 0x4) = 0x1;
            At<f32>(a4, 0x0) = v19;
            m38 = m31;
        }
        m47 = m38;
    } else {
        m47 = (u64)(u64)self;
    }
    return m47;
}
