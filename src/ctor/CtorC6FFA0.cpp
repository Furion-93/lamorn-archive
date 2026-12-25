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

u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReadBool(void*, void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjC6FFA0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void InitC6FFA0(ObjC6FFA0* self, u8* a1, u8* a2);

// 0x7100C6FFA0
void InitC6FFA0(ObjC6FFA0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x8) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x8);
        m16 = v1;
        m8 = r0;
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
    u64 m219;
    if (t2 == 0) {
        m219 = m8;
    } else {
        u64 m204;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x8) = 0x0;
            u32 m24;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x8);
                m24 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m26;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m26 = t4;
            } else {
                m26 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x8) = 0x0;
            u32 m33;
            u32 m36;
            u32 m35;
            if (v14 == 0) {
                At<u32>(frame, 0x3C) = m26;
                Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);
                u32 v15 = At<u32>(frame, 0x3C);
                u32 v16 = (u32)At<u16>(frame, 0x8);
                u32 v17 = At<u32>(a1, 0x38);
                m33 = v17;
                m36 = v16;
                m35 = v15;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m33 = v13;
                m36 = v20;
                m35 = m26;
            }
            u32 m37;
            if (m33 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m36;
            }
            u64 m194;
            if (m35 == 0x89BE0479u) {
                u64 r3 = Fn_ReadIdGuid16D604((frame + 0x8), a1);
                u64 v22 = At<u64>(frame, 0x8);
                u64 v23 = At<u64>(frame, 0x10);
                self->mUnk08 = v22;
                self->mUnk10 = v23;
                u32 v24 = At<u32>(frame, 0x18);
                self->mUnk18 = v24;
                m194 = r3;
            } else {
                u64 m184;
                if (m35 != 0x4341A2C5u) {
                    u64 m42;
                    if (m35 != 0xF3B8DB26u) {
                        u64 r4 = Fn_CInputStream_Skip(a1, (u64)m37);
                        m42 = r4;
                    } else {
                        u64 r5 = Fn_ReadBool((u8*)self + 0x38, a1, a2);
                        m42 = r5;
                    }
                    m184 = m42;
                } else {
                    u64 v25 = At<u64>(a2, 0x8);
                    new ((frame + 0x8)) Result(Fn_ReadStringRef3E41D0(a1, v25));
                    u64 v26 = self->mUnk28;
                    u64 v27 = At<u64>(frame, 0x10);
                    u64 m175;
                    if (v26 == 0) {
                        u64 m64;
                        u64 m60;
                        if (v26 != 0) {
                            u32 m46;
                            for (;;) {
                                u32 t7 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t8 = (u32)(t7 - 0x1u);
                                u32 t9 = t7;
                                u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t10 != 0) {
                                    continue;
                                } else {
                                    m46 = (u32)(t7 == 0x1u);
                                    break;
                                }
                            }
                            u64 m51;
                            if (m46 != 0) {
                                u64 v28 = self->mUnk28;
                                u64 r7 = Fn_Free(v28);
                                m51 = r7;
                            } else {
                                m51 = 0x0;
                            }
                            u64 v29 = At<u64>(frame, 0x10);
                            m64 = v29;
                            m60 = m51;
                        } else {
                            m64 = v27;
                            m60 = 0x0;
                        }
                        u64 v30 = At<u64>(frame, 0x8);
                        self->mUnk20 = v30;
                        self->mUnk28 = m64;
                        u64 v31 = At<u64>(frame, 0x18);
                        self->mUnk30 = v31;
                        u64 m92;
                        if (m64 == 0) {
                            m92 = m60;
                        } else {
                            for (;;) {
                                u32 t11 = __atomic_load_n((u32*)((u8*)m64 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t12 = (u32)(t11 + 0x1u);
                                u32 t13 = t11;
                                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m64 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t14 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v32 = At<u64>(frame, 0x10);
                            u64 m83;
                            if (v32 == 0) {
                                m83 = m60;
                            } else {
                                u32 m69;
                                for (;;) {
                                    u32 t15 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t16 = (u32)(t15 - 0x1u);
                                    u32 t17 = t15;
                                    u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t18 != 0) {
                                        continue;
                                    } else {
                                        m69 = (u32)(t15 != 0x1u);
                                        break;
                                    }
                                }
                                u64 m74;
                                if (m69 != 0) {
                                    m74 = m60;
                                } else {
                                    u64 v33 = At<u64>(frame, 0x10);
                                    u64 r8 = Fn_Free(v33);
                                    m74 = r8;
                                }
                                m83 = m74;
                            }
                            m92 = m83;
                        }
                        m175 = m92;
                    } else {
                        u64 m166;
                        if ((u8*)v26 == (u8*)v27) {
                            u64 v34 = At<u64>(frame, 0x8);
                            self->mUnk20 = v34;
                            u64 v35 = At<u64>(frame, 0x18);
                            self->mUnk30 = v35;
                            u32 m99;
                            for (;;) {
                                u32 t19 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t20 = (u32)(t19 - 0x1u);
                                u32 t21 = t19;
                                u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t22 != 0) {
                                    continue;
                                } else {
                                    m99 = (u32)(t19 != 0x1u);
                                    break;
                                }
                            }
                            u64 m104;
                            if (m99 != 0) {
                                m104 = 0x0;
                            } else {
                                u64 v36 = At<u64>(frame, 0x10);
                                u64 r9 = Fn_Free(v36);
                                m104 = r9;
                            }
                            m166 = m104;
                        } else {
                            u64 m129;
                            u64 m125;
                            if (v26 != 0) {
                                u32 m111;
                                for (;;) {
                                    u32 t23 = __atomic_load_n((u32*)((u8*)v26 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t24 = (u32)(t23 - 0x1u);
                                    u32 t25 = t23;
                                    u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v26 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t26 != 0) {
                                        continue;
                                    } else {
                                        m111 = (u32)(t23 == 0x1u);
                                        break;
                                    }
                                }
                                u64 m116;
                                if (m111 != 0) {
                                    u64 v37 = self->mUnk28;
                                    u64 r10 = Fn_Free(v37);
                                    m116 = r10;
                                } else {
                                    m116 = 0x0;
                                }
                                u64 v38 = At<u64>(frame, 0x10);
                                m129 = v38;
                                m125 = m116;
                            } else {
                                m129 = v27;
                                m125 = 0x0;
                            }
                            u64 v39 = At<u64>(frame, 0x8);
                            self->mUnk20 = v39;
                            self->mUnk28 = m129;
                            u64 v40 = At<u64>(frame, 0x18);
                            self->mUnk30 = v40;
                            u64 m157;
                            if (m129 == 0) {
                                m157 = m125;
                            } else {
                                for (;;) {
                                    u32 t27 = __atomic_load_n((u32*)((u8*)m129 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t28 = (u32)(t27 + 0x1u);
                                    u32 t29 = t27;
                                    u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m129 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t30 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v41 = At<u64>(frame, 0x10);
                                u64 m148;
                                if (v41 == 0) {
                                    m148 = m125;
                                } else {
                                    u32 m134;
                                    for (;;) {
                                        u32 t31 = __atomic_load_n((u32*)((u8*)v41 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t32 = (u32)(t31 - 0x1u);
                                        u32 t33 = t31;
                                        u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v41 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t34 != 0) {
                                            continue;
                                        } else {
                                            m134 = (u32)(t31 != 0x1u);
                                            break;
                                        }
                                    }
                                    u64 m139;
                                    if (m134 != 0) {
                                        m139 = m125;
                                    } else {
                                        u64 v42 = At<u64>(frame, 0x10);
                                        u64 r11 = Fn_Free(v42);
                                        m139 = r11;
                                    }
                                    m148 = m139;
                                }
                                m157 = m148;
                            }
                            m166 = m157;
                        }
                        m175 = m166;
                    }
                    m184 = m175;
                }
                m194 = m184;
            }
            u32 t35 = (u32)((u32)l1 + 0x1u);
            if (t35 != t2) {
                u64 nl0 = m194;
                u64 nl1 = (u64)t35;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m204 = m194;
                break;
            }
        }
        m219 = m204;
    }

}
