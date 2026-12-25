// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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

u64 Fn_71001E2C20(void*, void*) __asm__("Fn_71001E2C20");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");

struct ObjC954F4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u8 mPad58[0x10];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x34];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x34];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
};

void InitC954F4(ObjC954F4* self, u8* a1, u64 a2);

// 0x7100C954F4
void InitC954F4(ObjC954F4* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xB0];
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc18[0x8];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(loc18, 0x0) = a2;
    At<u16>(frame, 0x20) = 0x0;
    u32 m16;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x20);
        m16 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));
    if (!(t2 == 0)) {
        At<void*>(frame, 0x8) = (u8*)self + 0x58;
        At<void*>(loc10, 0x0) = (u8*)self + 0x38;
        At<void*>(loc0, 0x0) = (frame + 0x40);
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m24;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x20);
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
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x20) = 0x0;
            u32 m36;
            u32 m35;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x20);
                u32 v16 = At<u32>(a1, 0x38);
                m36 = v16;
                m35 = v15;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m36 = v13;
                m35 = v19;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m35;
            }
            if ((s32)m27 > (s32)0x2DE4203Cu) {
                if (m27 == 0x67B4FEC8u) {
                    u64 v21 = At<u64>(loc18, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x8);
                    new ((frame + 0x20)) Result(Fn_ReadStringRef3E41D0(a1, v22));
                    u64 v23 = self->mUnk10;
                    u64 v24 = At<u64>(frame, 0x28);
                    if (v23 == 0) {
                        goto tail1;
                    }
                    {
                        if (v23 == v24) {
                            u64 v25 = At<u64>(frame, 0x20);
                            self->mUnk08 = v25;
                            u64 v26 = At<u64>(frame, 0x30);
                            self->mUnk18 = v26;
                            goto tail2;
                        } else {
                            goto tail1;
                        }
                        tail2:;
                        {
                            u32 m42;
                            u32 t7 = __atomic_fetch_sub((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m42 = (u32)(t7 != 0x1u);
                            if (!(m42 != 0)) {
                                u64 v27 = At<u64>(frame, 0x28);
                                Fn_Free(v27);
                            }
                        }
                        goto tail4;
                    }
                    tail1:;
                    {
                        u64 m81;
                        if (v23 != 0) {
                            u32 m63;
                            u32 t11 = __atomic_fetch_sub((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m63 = (u32)(t11 == 0x1u);
                            if (m63 != 0) {
                                u64 v28 = self->mUnk10;
                                Fn_Free(v28);
                            }
                            u64 v29 = At<u64>(frame, 0x28);
                            m81 = v29;
                        } else {
                            m81 = v24;
                        }
                        u64 v30 = At<u64>(frame, 0x20);
                        self->mUnk08 = v30;
                        self->mUnk10 = m81;
                        u64 v31 = At<u64>(frame, 0x30);
                        self->mUnk18 = v31;
                        if (!(m81 == 0)) {
                            __atomic_add_fetch((u32*)((u8*)m81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v32 = At<u64>(frame, 0x28);
                            if (!(v32 == 0)) {
                                u32 m86;
                                u32 t19 = __atomic_fetch_sub((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m86 = (u32)(t19 != 0x1u);
                                if (!(m86 != 0)) {
                                    u64 v33 = At<u64>(frame, 0x28);
                                    Fn_Free(v33);
                                }
                            }
                        }
                    }
                    tail4:;
                } else {
                    if (m27 != 0x41C04B7Fu) {
                        if (m27 != 0x2DE4203Du) {
                            goto tail0;
                        }
                        Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
                        u64 v34 = At<u64>(loc10, 0x0);
                        if ((u64)(u64)((frame + 0x20)) == v34) {
                            u64 v35 = At<u64>(loc0, 0x0);
                            u64 v36 = At<u64>(frame, 0x8);
                            u64 v37 = At<u64>(frame, 0x38);
                            u64 v38 = At<u64>(frame, 0x28);
                            u64 v39 = At<u64>((void*)v35, 0x0);
                            At<u64>((void*)v36, 0x0) = v39;
                            u32 v40 = At<u32>((void*)v35, 0x7);
                            At<u32>((void*)v36, 0x7) = v40;
                            if (!(v38 == v37)) {
                                if (!(v37 == 0)) {
                                    HeapFreeSel((void*)v37);  // inline HeapFreeSel
                                }
                            }
                        } else {
                            u64 v47 = self->mUnk50;
                            self->mUnk48 = 0x0;
                            if (!(v47 == 0)) {
                                u64 v48 = self->mUnk40;
                                if (v48 != v47) {
                                    HeapFree((void*)v47);
                                }
                            }
                            u64 v55 = At<u64>(frame, 0x20);
                            u64 v56 = At<u64>(frame, 0x28);
                            self->mUnk38 = v55;
                            self->mUnk40 = 0x0;
                            if (v56 != 0) {
                                u64 m177;
                                if (v56 == (u64)(u64)((frame + 0x20))) {
                                    u64 v57 = At<u64>(loc10, 0x0);
                                    m177 = v57;
                                } else {
                                    At<void*>(frame, 0x28) = (frame + 0x20);
                                    m177 = v56;
                                }
                                self->mUnk40 = m177;
                            } else {
                                At<void*>(frame, 0x28) = (frame + 0x20);
                            }
                            u32 v58 = At<u32>(frame, 0x30);
                            u32 v59 = At<u32>(frame, 0x34);
                            self->mUnk48 = v58;
                            self->mUnk4C = v59;
                            u64 v60 = At<u64>(loc0, 0x0);
                            u64 v61 = At<u64>(frame, 0x38);
                            u64 v62 = At<u64>((void*)v60, 0x0);
                            u64 v63 = At<u64>(frame, 0x8);
                            self->mUnk50 = v61;
                            At<u64>((void*)v63, 0x0) = v62;
                            u32 v64 = At<u32>((void*)v60, 0x7);
                            At<u32>((void*)v63, 0x7) = v64;
                        }
                    } else {
                        Fn_ReadIdGuid16D604((frame + 0x20), a1);
                        u64 v65 = At<u64>(frame, 0x20);
                        u64 v66 = At<u64>(frame, 0x28);
                        self->mUnk20 = v65;
                        self->mUnk28 = v66;
                        u32 v67 = At<u32>(frame, 0x30);
                        self->mUnk30 = v67;
                    }
                }
            } else {
                void* m230;
                if ((s32)m27 > (s32)0xECF8D9Eu) {
                    if (m27 != 0x23190D4Au) {
                        if (m27 != 0xECF8D9Fu) {
                            if (m27 != 0x224434CFu) {
                                goto tail0;
                            } else {
                                m230 = (u8*)self + 0xC8;
                                goto tail5;
                            }
                        } else {
                            m230 = (u8*)self + 0x80;
                            goto tail5;
                        }
                    }
                    Fn_ReadIdGuid16D604((frame + 0x20), a1);
                    u64 v68 = At<u64>(frame, 0x20);
                    u64 v69 = At<u64>(frame, 0x28);
                    self->mUnkB0 = v68;
                    self->mUnkB8 = v69;
                    u32 v70 = At<u32>(frame, 0x30);
                    self->mUnkC0 = v70;
                } else {
                    if (m27 == 0x9BE431C0u) {
                        Fn_ReadIdGuid16D604((frame + 0x20), a1);
                        u64 v71 = At<u64>(frame, 0x20);
                        u64 v72 = At<u64>(frame, 0x28);
                        self->mUnkF8 = v71;
                        self->mUnk100 = v72;
                        u32 v73 = At<u32>(frame, 0x30);
                        self->mUnk108 = v73;
                    } else {
                        if (m27 != 0xC3400547u) {
                            if (m27 != 0xD0AAEF07u) {
                                goto tail0;
                            } else {
                                m230 = (u8*)self + 0x110;
                                goto tail5;
                            }
                        }
                        Fn_ReadIdGuid16D604((frame + 0x20), a1);
                        u64 v74 = At<u64>(frame, 0x20);
                        u64 v75 = At<u64>(frame, 0x28);
                        self->mUnk68 = v74;
                        self->mUnk70 = v75;
                        u32 v76 = At<u32>(frame, 0x30);
                        self->mUnk78 = v76;
                    }
                }
                goto tail7;
                tail5:;
                {
                    Fn_71001E2C20(m230, a1);
                }
                tail7:;
            }
            goto tail8;
            tail0:;
            {
                Fn_CInputStream_Skip(a1, (u64)m37);
            }
            tail8:;
            u32 t33 = (u32)((u32)l1 + 0x1u);
            if (t33 != t2) {
                u64 nl1 = (u64)t33;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
