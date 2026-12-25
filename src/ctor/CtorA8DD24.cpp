// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001E2C20(u64, u64, u64) __asm__("Fn_71001E2C20");
u32 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadIdGuid16D604(void*, u64) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperty(void*, u64, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct ObjA8DD24 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x10];
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
};

u64 Fn_7100A8DD24(ObjA8DD24* self, u64 a1, u64 a2) __asm__("Fn_7100A8DD24");

// 0x7100A8DD24
u64 Fn_7100A8DD24(ObjA8DD24* self, u64 a1, u64 a2) {
    alignas(16) u8 loc0[0x5C];
    alignas(4) u8 loc5C[0x74];
    At<u64>(loc0, 0x50) = a2;
    u64 r0 = Fn_CInputStream_ReadShort(a1);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m126;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m126 = r0;
    } else {
        At<void*>(loc0, 0x40) = (u8*)self + 0x100;
        At<void*>(loc0, 0x48) = (u8*)self + 0x114;
        At<void*>(loc0, 0x30) = (u8*)self + 0xD8;
        At<void*>(loc0, 0x38) = (u8*)self + 0xEC;
        At<void*>(loc0, 0x20) = (u8*)self + 0xB0;
        At<void*>(loc0, 0x28) = (u8*)self + 0xC4;
        At<void*>(loc0, 0x10) = (u8*)self + 0x88;
        At<void*>(loc0, 0x18) = (u8*)self + 0x9C;
        At<void*>(loc0, 0x0) = (u8*)self + 0x8;
        At<void*>(loc0, 0x8) = (u8*)self + 0x74;
        u64 m118;
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = Fn_CInputStream_ReadLong(a1);
            u64 r2 = Fn_CInputStream_ReadShort(a1);
            u64 m112;
            if ((s32)r1 > (s32)0x36B799E7u) {
                u64 m52;
                if ((s32)r1 > (s32)0x67314C19u) {
                    u64 m16;
                    if (r1 == 0x67314C1Au) {
                        u64 r3 = Fn_ReadIdGuid16D604((loc5C + 0x0), a1);
                        u64 v0 = At<u64>(loc5C, 0x0);
                        u64 v1 = At<u64>(loc5C, 0x8);
                        At<u64>(self, 0x4C) = v0;
                        At<u64>(self, 0x54) = v1;
                        u32 v2 = At<u32>(loc5C, 0x10);
                        self->mUnk5C = v2;
                        m16 = r3;
                    } else {
                        u64 m10;
                        if (r1 == 0x6CB61755u) {
                            u64 r4 = Fn_ReadIdGuid16D604((loc5C + 0x0), a1);
                            u64 v3 = At<u64>(loc5C, 0x0);
                            u64 v4 = At<u64>(loc5C, 0x8);
                            u64 v5 = At<u64>(loc0, 0x30);
                            At<u64>((void*)v5, 0x0) = v3;
                            At<u64>((void*)v5, 0x8) = v4;
                            u32 v6 = At<u32>(loc5C, 0x10);
                            At<u32>((void*)v5, 0x10) = v6;
                            m10 = r4;
                        } else {
                            u64 m4;
                            if (r1 != 0x6FAE5A5Du) {
                                u64 t1 = (u64)(r2 & 0xFFFFull);
                                u64 r5 = Fn_CInputStream_Skip(a1, t1);
                                m4 = r5;
                            } else {
                                u64 r6 = Fn_ReadIdGuid16D604((loc5C + 0x0), a1);
                                u64 v7 = At<u64>(loc5C, 0x0);
                                u64 v8 = At<u64>(loc5C, 0x8);
                                self->mUnk60 = v7;
                                self->mUnk68 = v8;
                                u32 v9 = At<u32>(loc5C, 0x10);
                                self->mUnk70 = v9;
                                m4 = r6;
                            }
                            m10 = m4;
                        }
                        m16 = m10;
                    }
                    m52 = m16;
                } else {
                    u64 m46;
                    if ((s32)r1 > (s32)0x619CABB6u) {
                        u64 m28;
                        if (r1 != 0x63B72E47u) {
                            u64 m22;
                            if (r1 != 0x619CABB7u) {
                                u64 t2 = (u64)(r2 & 0xFFFFull);
                                u64 r7 = Fn_CInputStream_Skip(a1, t2);
                                m22 = r7;
                            } else {
                                u64 v10 = At<u64>(loc0, 0x50);
                                u64 r8 = Fn_ReadProperty((u8*)self + 0x128, a1, v10);
                                m22 = r8;
                            }
                            m28 = m22;
                        } else {
                            u64 r9 = Fn_ReadIdGuid16D604((loc5C + 0x0), a1);
                            u64 v11 = At<u64>(loc5C, 0x0);
                            u64 v12 = At<u64>(loc5C, 0x8);
                            u64 v13 = At<u64>(loc0, 0x28);
                            At<u64>((void*)v13, 0x0) = v11;
                            At<u64>((void*)v13, 0x8) = v12;
                            u32 v14 = At<u32>(loc5C, 0x10);
                            At<u32>((void*)v13, 0x10) = v14;
                            m28 = r9;
                        }
                        m46 = m28;
                    } else {
                        u64 m40;
                        if (r1 == 0x36B799E8u) {
                            u64 r10 = Fn_ReadIdGuid16D604((loc5C + 0x0), a1);
                            u64 v15 = At<u64>(loc5C, 0x0);
                            u64 v16 = At<u64>(loc5C, 0x8);
                            u64 v17 = At<u64>(loc0, 0x18);
                            At<u64>((void*)v17, 0x0) = v15;
                            At<u64>((void*)v17, 0x8) = v16;
                            u32 v18 = At<u32>(loc5C, 0x10);
                            At<u32>((void*)v17, 0x10) = v18;
                            m40 = r10;
                        } else {
                            u64 m34;
                            if (r1 != 0x42340FE6u) {
                                u64 t3 = (u64)(r2 & 0xFFFFull);
                                u64 r11 = Fn_CInputStream_Skip(a1, t3);
                                m34 = r11;
                            } else {
                                u64 r12 = Fn_ReadIdGuid16D604((loc5C + 0x0), a1);
                                u64 v19 = At<u64>(loc5C, 0x0);
                                u64 v20 = At<u64>(loc5C, 0x8);
                                u64 v21 = At<u64>(loc0, 0x20);
                                At<u64>((void*)v21, 0x0) = v19;
                                At<u64>((void*)v21, 0x8) = v20;
                                u32 v22 = At<u32>(loc5C, 0x10);
                                At<u32>((void*)v21, 0x10) = v22;
                                m34 = r12;
                            }
                            m40 = m34;
                        }
                        m46 = m40;
                    }
                    m52 = m46;
                }
                m112 = m52;
            } else {
                u64 m106;
                if ((s32)r1 <= (s32)0xB4BF232Eu) {
                    u64 m70;
                    if (r1 == 0x8C9BD544u) {
                        u64 r13 = Fn_ReadIdGuid16D604((loc5C + 0x0), a1);
                        u64 v23 = At<u64>(loc5C, 0x0);
                        u64 v24 = At<u64>(loc5C, 0x8);
                        u64 v25 = At<u64>(loc0, 0x10);
                        At<u64>((void*)v25, 0x0) = v23;
                        At<u64>((void*)v25, 0x8) = v24;
                        u32 v26 = At<u32>(loc5C, 0x10);
                        At<u32>((void*)v25, 0x10) = v26;
                        m70 = r13;
                    } else {
                        u64 m64;
                        if (r1 == 0x923B1469u) {
                            u64 v27 = At<u64>(loc0, 0x0);
                            u64 v28 = At<u64>(loc0, 0x50);
                            u64 r14 = Fn_71001E2C20(v27, a1, v28);
                            m64 = r14;
                        } else {
                            u64 m58;
                            if (r1 != 0xADA0EB8Fu) {
                                u64 t4 = (u64)(r2 & 0xFFFFull);
                                u64 r15 = Fn_CInputStream_Skip(a1, t4);
                                m58 = r15;
                            } else {
                                u64 r16 = Fn_ReadIdGuid16D604((loc5C + 0x0), a1);
                                u64 v29 = At<u64>(loc5C, 0x0);
                                u64 v30 = At<u64>(loc5C, 0x8);
                                u64 v31 = At<u64>(loc0, 0x40);
                                At<u64>((void*)v31, 0x0) = v29;
                                At<u64>((void*)v31, 0x8) = v30;
                                u32 v32 = At<u32>(loc5C, 0x10);
                                At<u32>((void*)v31, 0x10) = v32;
                                m58 = r16;
                            }
                            m64 = m58;
                        }
                        m70 = m64;
                    }
                    m106 = m70;
                } else {
                    u64 m100;
                    if ((s32)r1 > (s32)0xF11352B2u) {
                        u64 m82;
                        if (r1 == 0xF11352B3u) {
                            u64 r17 = Fn_ReadIdGuid16D604((loc5C + 0x0), a1);
                            u64 v33 = At<u64>(loc5C, 0x0);
                            u64 v34 = At<u64>(loc5C, 0x8);
                            u64 v35 = At<u64>(loc0, 0x38);
                            At<u64>((void*)v35, 0x0) = v33;
                            At<u64>((void*)v35, 0x8) = v34;
                            u32 v36 = At<u32>(loc5C, 0x10);
                            At<u32>((void*)v35, 0x10) = v36;
                            m82 = r17;
                        } else {
                            u64 m76;
                            if (r1 != 0xFE5169EBu) {
                                u64 t5 = (u64)(r2 & 0xFFFFull);
                                u64 r18 = Fn_CInputStream_Skip(a1, t5);
                                m76 = r18;
                            } else {
                                u64 r19 = Fn_ReadIdGuid16D604((loc5C + 0x0), a1);
                                u64 v37 = At<u64>(loc5C, 0x0);
                                u64 v38 = At<u64>(loc5C, 0x8);
                                self->mUnk38 = v37;
                                self->mUnk40 = v38;
                                u32 v39 = At<u32>(loc5C, 0x10);
                                self->mUnk48 = v39;
                                m76 = r19;
                            }
                            m82 = m76;
                        }
                        m100 = m82;
                    } else {
                        u64 m94;
                        if (r1 == 0xB4BF232Fu) {
                            u64 r20 = Fn_ReadIdGuid16D604((loc5C + 0x0), a1);
                            u64 v40 = At<u64>(loc5C, 0x0);
                            u64 v41 = At<u64>(loc5C, 0x8);
                            u64 v42 = At<u64>(loc0, 0x8);
                            At<u64>((void*)v42, 0x0) = v40;
                            At<u64>((void*)v42, 0x8) = v41;
                            u32 v43 = At<u32>(loc5C, 0x10);
                            At<u32>((void*)v42, 0x10) = v43;
                            m94 = r20;
                        } else {
                            u64 m88;
                            if (r1 != 0xBF1DD421u) {
                                u64 t6 = (u64)(r2 & 0xFFFFull);
                                u64 r21 = Fn_CInputStream_Skip(a1, t6);
                                m88 = r21;
                            } else {
                                u64 r22 = Fn_ReadIdGuid16D604((loc5C + 0x0), a1);
                                u64 v44 = At<u64>(loc5C, 0x0);
                                u64 v45 = At<u64>(loc5C, 0x8);
                                u64 v46 = At<u64>(loc0, 0x48);
                                At<u64>((void*)v46, 0x0) = v44;
                                At<u64>((void*)v46, 0x8) = v45;
                                u32 v47 = At<u32>(loc5C, 0x10);
                                At<u32>((void*)v46, 0x10) = v47;
                                m88 = r22;
                            }
                            m94 = m88;
                        }
                        m100 = m94;
                    }
                    m106 = m100;
                }
                m112 = m106;
            }
            u32 t7 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t7;
                continue;
            } else {
                m118 = m112;
                break;
            }
        }
        m126 = m118;
    }
    return m126;
}
