// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

Result Fn_71003EDE30(u64) __asm__("Fn_71003EDE30");
Result Fn_71004C69A0(u64) __asm__("Fn_71004C69A0");
Result Fn_71004C69B0(u64) __asm__("Fn_71004C69B0");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");

struct Obj4C6670 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Fn_71004C6670(Obj4C6670* self, u8* a1) __asm__("Fn_71004C6670");

// 0x71004C6670
void Fn_71004C6670(Obj4C6670* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(self, 0x0) = 0x8FFFFFFFF;
    self->mUnk10 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk18 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk08 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk20 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk28 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk30 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
    u32 v0 = (u32)At<u8>(a1, 0x29);
    u32 m5;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(frame, 0x8);  // cold
        m5 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m5 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m5);
    At<u16>(frame, 0x8) = 0x0;
    u32 t2 = (u32)((v6 != 0x0u) ? m5 : t1);
    At<u32>(self, 0x0) = t2;
    u32 v7 = (u32)At<u8>(a1, 0x29);
    u32 m12;
    u64 m10;
    if (v7 == 0) {
        u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);  // cold
        u32 v8 = (u32)At<u16>(frame, 0x8);  // cold
        m12 = v8;  // cold
        m10 = r1;  // cold
    } else {
        u64 v9 = At<u64>(a1, 0x20);
        u64 v10 = At<u64>(a1, 0x8);
        u64 t3 = (u64)((u8*)v9) + v10;
        u32 v11 = (u32)At<u16>((void*)t3, 0x0);
        At<void*>(a1, 0x8) = (u8*)v10 + 0x2;
        u64 v12 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v12 + 0x2;
        m12 = v11;
        m10 = (u64)(u64)self;
    }
    u32 v13 = At<u32>(a1, 0x38);
    u32 t4 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
    u32 t5 = (u32)((v13 != 0x0u) ? m12 : t4);
    if (!(t5 == 0)) {
        u64 l0 = m10;
        u64 l1 = (u64)((u64)self + 0x8);
        u64 l2 = (u64)t5;
        for (;;) {
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x8) = 0x0;
            u32 m14;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);  // cold
                u32 v15 = At<u32>(frame, 0x8);  // cold
                m14 = v15;  // cold
            } else {
                u64 v16 = At<u64>(a1, 0x20);
                u64 v17 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v16) + v17;
                u32 v18 = At<u32>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v17 + 0x4;
                u64 v19 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v19 + 0x4;
                m14 = v18;
            }
            u32 v20 = At<u32>(a1, 0x38);
            u32 m15;
            if (v20 == 0) {
                u32 t7 = (u32)__builtin_bswap32(m14);  // cold
                m15 = t7;  // cold
            } else {
                m15 = m14;
            }
            if (m15 != 0x4u) {
                if (m15 > 0x5u) {
                    u64 r3 = Fn_71005523C4(a1);  // cold
                    u64 t8 = (u64)((u64)(u32)r3 | 0x400000000ull);  // cold
                    At<u64>((void*)l1, 0x0) = t8;  // cold
                } else {
                    switch (m15) {
                    case 2:
                        {
                            u32 v21 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x8) = 0x0;
                            u32 m17;
                            u32 m18;
                            if (v21 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);  // cold
                                u32 v22 = At<u32>(frame, 0x8);  // cold
                                u32 v23 = At<u32>(a1, 0x38);  // cold
                                m17 = v23;  // cold
                                m18 = v22;  // cold
                            } else {
                                u64 v24 = At<u64>(a1, 0x20);
                                u64 v25 = At<u64>(a1, 0x8);
                                u64 t9 = (u64)((u8*)v24) + v25;
                                u32 v26 = At<u32>((void*)t9, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                                u64 v27 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                                m17 = v20;
                                m18 = v26;
                            }
                            u32 m19;
                            if (m17 == 0) {
                                u32 t10 = (u32)__builtin_bswap32(m18);  // cold
                                m19 = t10;  // cold
                            } else {
                                m19 = m18;
                            }
                            At<u32>((void*)l1, 0x0) = m19;
                            At<u32>((void*)l1, 0x4) = 0x2;
                        }
                        break;
                    case 5:
                        {
                            u32 v28 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x8) = 0x0;
                            u32 m22;
                            u32 m21;
                            if (v28 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);
                                u32 v29 = At<u32>(frame, 0x8);
                                u32 v30 = At<u32>(a1, 0x38);
                                m22 = v29;
                                m21 = v30;
                            } else {
                                u64 v31 = At<u64>(a1, 0x20);
                                u64 v32 = At<u64>(a1, 0x8);
                                u64 t11 = (u64)((u8*)v31) + v32;
                                u32 v33 = At<u32>((void*)t11, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v32 + 0x4;
                                u64 v34 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v34 + 0x4;
                                m22 = v33;
                                m21 = v20;
                            }
                            u32 t12 = (u32)__builtin_bswap32(m22);
                            u32 t13 = (u32)((m21 != 0x0u) ? m22 : t12);
                            u64 t14 = (u64)((u64)t13 | 0x500000000ull);
                            At<u64>((void*)l1, 0x0) = t14;
                        }
                        break;
                    case 3:
                        {
                            u64 r6 = Fn_CInputStream_ReadLong(a1);
                            u32 t15 = (u32)(((u32)r6 != 0x0u) ? 1 : 0);
                            new ((frame + 0x8)) Result(Fn_71004C69A0((u64)t15));
                            u64 v35 = At<u64>(frame, 0x8);
                            At<u64>((void*)l1, 0x0) = v35;
                        }
                        break;
                    case 0:
                        {
                            u64 r8 = Fn_71005523C4(a1);
                            new ((frame + 0x8)) Result(Fn_71004C69B0(r8));
                            u64 v36 = At<u64>(frame, 0x8);
                            At<u64>((void*)l1, 0x0) = v36;
                        }
                        break;
                    case 1:
                        {
                            u64 r10 = Fn_CInputStream_ReadLong(a1);
                            new ((frame + 0x8)) Result(Fn_71003EDE30(r10));
                            u64 v37 = At<u64>(frame, 0x8);
                            At<u64>((void*)l1, 0x0) = v37;
                        }
                        break;
                    case 4:
                        {
                            u64 r12 = Fn_71005523C4(a1);
                            u64 t16 = (u64)((u64)(u32)r12 | 0x400000000ull);
                            At<u64>((void*)l1, 0x0) = t16;
                        }
                        break;
                    }
                }
            } else {
                u32 v38 = (u32)At<u8>(a1, 0x29);
                At<u32>(frame, 0x8) = 0x0;
                u32 m27;
                u32 m26;
                if (v38 == 0) {
                    Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);  // cold
                    u32 v39 = At<u32>(frame, 0x8);  // cold
                    u32 v40 = At<u32>(a1, 0x38);  // cold
                    m27 = v39;  // cold
                    m26 = v40;  // cold
                } else {
                    u64 v41 = At<u64>(a1, 0x20);
                    u64 v42 = At<u64>(a1, 0x8);
                    u64 t17 = (u64)((u8*)v41) + v42;
                    u32 v43 = At<u32>((void*)t17, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v42 + 0x4;
                    u64 v44 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v44 + 0x4;
                    m27 = v43;
                    m26 = v20;
                }
                u32 t18 = (u32)__builtin_bswap32(m27);
                u32 t19 = (u32)((m26 != 0x0u) ? m27 : t18);
                u64 t20 = (u64)((u64)t19 | 0x400000000ull);
                At<u64>((void*)l1, 0x0) = t20;
            }
            u64 t21 = (u64)(l2 - 0x1ull);
            if (l2 != 0x1ull) {
                u64 nl1 = (u64)((u64)l1 + 0x8);
                u64 nl2 = t21;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
}
