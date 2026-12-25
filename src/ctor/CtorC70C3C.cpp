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

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperty(void*, void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjC70C3C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 InitC70C3C(ObjC70C3C* self, u8* a1, u8* a2);

// 0x7100C70C3C
u64 InitC70C3C(ObjC70C3C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x8) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x8);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m203;
    if (t2 == 0) {
        m203 = m8;
    } else {
        u64 m187;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x8) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(frame, 0x8);  // warm 1
                m24 = v8;  // warm 1
                m22 = r1;  // warm 1
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x8) = 0x0;
            u32 m35;
            u32 m36;
            u64 m32;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);  // warm 1
                u32 v15 = (u32)At<u16>(frame, 0x8);  // warm 1
                u32 v16 = At<u32>(a1, 0x38);  // warm 1
                m35 = v16;  // warm 1
                m36 = v15;  // warm 1
                m32 = r2;  // warm 1
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m35 = v13;
                m36 = v19;
                m32 = m22;
            }
            u32 m37;
            if (m35 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));  // warm 1
                m37 = t6;  // warm 1
            } else {
                m37 = m36;
            }
            u64 m177;
            u64 m165;
            if ((s32)m27 > (s32)0x32FFAAEBu) {
                u64 m147;
                if (m27 == 0x32FFAAECu) {
                    u64 r3 = Fn_ReadIdGuid16D604((frame + 0x8), a1);
                    u64 v21 = At<u64>(frame, 0x8);
                    u64 v22 = At<u64>(frame, 0x10);
                    self->mUnk08 = v21;
                    self->mUnk10 = v22;
                    u32 v23 = At<u32>(frame, 0x18);
                    self->mUnk18 = v23;
                    m147 = r3;
                } else {
                    u64 m137;
                    if (m27 != 0x7F11CC11u) {
                        if (m27 != 0x33D4682Cu) {
                            goto tail0;  // warm 1
                        }
                        u64 v24 = At<u64>(a2, 0x8);
                        new ((frame + 0x8)) Result(Fn_ReadStringRef3E41D0(a1, v24));
                        u64 v25 = self->mUnk28;
                        u64 v26 = At<u64>(frame, 0x10);
                        u64 m118;
                        if (v25 == 0) {
                            goto tail1;
                        }
                        {
                            u64 m56;
                            if ((u8*)v26 == (u8*)v25) {
                                u64 v27 = At<u64>(frame, 0x8);  // warm 1
                                self->mUnk20 = v27;  // warm 1
                                u64 v28 = At<u64>(frame, 0x18);  // warm 1
                                self->mUnk30 = v28;  // warm 1
                                goto tail2;  // warm 1
                            } else {
                                goto tail1;
                            }
                            tail2:;
                            {
                                u32 m42;
                                u32 t7 = __atomic_fetch_sub((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m42 = (u32)(t7 != 0x1u);
                                u64 m47;
                                if (m42 != 0) {
                                    m47 = 0x0;
                                } else {
                                    u64 v29 = At<u64>(frame, 0x10);
                                    u64 r5 = Fn_Free(v29);
                                    m47 = r5;
                                }
                                m56 = m47;
                            }
                            m118 = m56;
                            goto tail4;
                        }
                        tail1:;
                        {
                            u64 m81;
                            u64 m77;
                            if (v25 != 0) {
                                u32 m63;  // warm 1
                                u32 t11 = __atomic_fetch_sub((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                                m63 = (u32)(t11 == 0x1u);  // warm 1
                                u64 m68;  // warm 1
                                if (m63 != 0) {  // warm 1
                                    u64 v30 = self->mUnk28;  // warm 1
                                    u64 r6 = Fn_Free(v30);  // warm 1
                                    m68 = r6;  // warm 1
                                } else {
                                    m68 = 0x0;  // warm 1
                                }
                                u64 v31 = At<u64>(frame, 0x10);  // warm 1
                                m81 = v31;  // warm 1
                                m77 = m68;  // warm 1
                            } else {
                                m81 = v26;
                                m77 = 0x0;
                            }
                            u64 v32 = At<u64>(frame, 0x8);
                            self->mUnk20 = v32;
                            self->mUnk28 = m81;
                            u64 v33 = At<u64>(frame, 0x18);
                            self->mUnk30 = v33;
                            u64 m109;
                            if (m81 == 0) {
                                m109 = m77;
                            } else {
                                __atomic_add_fetch((u32*)((u8*)m81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v34 = At<u64>(frame, 0x10);
                                u64 m100;
                                if (v34 == 0) {
                                    m100 = m77;
                                } else {
                                    u32 m86;
                                    u32 t19 = __atomic_fetch_sub((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m86 = (u32)(t19 != 0x1u);
                                    u64 m91;
                                    if (m86 != 0) {
                                        m91 = m77;
                                    } else {
                                        u64 v35 = At<u64>(frame, 0x10);
                                        u64 r7 = Fn_Free(v35);
                                        m91 = r7;
                                    }
                                    m100 = m91;
                                }
                                m109 = m100;
                            }
                            m118 = m109;
                        }
                        tail4:;
                        m137 = m118;
                    } else {
                        u32 v36 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x8) = 0x0;
                        u32 m130;
                        u32 m131;
                        u64 m127;
                        if (v36 == 0) {
                            u64 r8 = Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);  // warm 1
                            u32 v37 = At<u32>(frame, 0x8);  // warm 1
                            u32 v38 = At<u32>(a1, 0x38);  // warm 1
                            m130 = v38;  // warm 1
                            m131 = v37;  // warm 1
                            m127 = r8;  // warm 1
                        } else {
                            u64 v39 = At<u64>(a1, 0x20);
                            u64 v40 = At<u64>(a1, 0x8);
                            u64 t23 = (u64)((u8*)v39) + v40;
                            u32 v41 = At<u32>((void*)t23, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v40 + 0x4;
                            u64 v42 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v42 + 0x4;
                            m130 = m35;
                            m131 = v41;
                            m127 = m32;
                        }
                        u32 m132;
                        if (m130 == 0) {
                            u32 t24 = (u32)((u32)(m131) >> 24 | ((u32)(m131) >> 8 & 0xFF00) | ((u32)(m131) << 8 & 0xFF0000) | (u32)(m131) << 24);  // cold
                            m132 = t24;  // cold
                        } else {
                            m132 = m131;
                        }
                        self->mUnk38 = m132;
                        m137 = m127;
                    }
                    m147 = m137;
                }
                m165 = m147;
            } else {
                void* m153;
                u64 m159;
                if (m27 == 0xD58187CCu) {
                    m153 = (u8*)self + 0x40;
                    goto tail5;
                } else {
                    if (m27 != 0xF50985D0u) {
                        if (m27 != 0x5B61358u) {
                            goto tail0;  // warm 1
                        } else {
                            m153 = (u8*)self + 0x3C;
                            goto tail5;
                        }
                    } else {
                        m153 = (u8*)self + 0x44;
                        goto tail5;
                    }
                }
                tail5:;
                {
                    u64 r9 = Fn_ReadProperty(m153, a1, a2);
                    m159 = r9;
                }
                m165 = m159;
            }
            m177 = m165;
            goto tail8;
            tail0:;
            {
                u64 r10 = Fn_CInputStream_Skip(a1, (u64)m37);
                m177 = r10;
            }
            tail8:;
            u32 t25 = (u32)((u32)l1 + 0x1u);
            if (t25 != t2) {
                u64 nl0 = m177;
                u64 nl1 = (u64)t25;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m187 = m177;
                break;
            }
        }
        m203 = m187;
    }
    return m203;
}
