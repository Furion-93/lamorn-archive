// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct ObjC7FD00 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u8 mPad58[0x10];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x8];
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u8 mUnk98;  // 0x98
};

void InitC7FD00(ObjC7FD00* self, u8* a1, u64 a2);

// 0x7100C7FD00
void InitC7FD00(ObjC7FD00* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x10);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        u64 l1 = a2;
        u64 l2 = (u64)t2;
        u64 l3 = (u64)(u64)(u8*)self + 0x38;
        u64 l4 = (u64)(u64)(u8*)self + 0x58;
        u64 l5 = (u64)(u64)(frame + 0x10);
        u64 l6 = (u64)(u64)(frame + 0x30);
        u64 l7 = 0xD8171986;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x10);
                m8 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0x0;
            u32 m12;
            u32 m11;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x10);
                u32 v16 = At<u32>(a1, 0x38);
                m12 = v15;
                m11 = v16;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m12 = v19;
                m11 = v13;
            }
            u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m11 != 0x0u) ? m12 : t6);
            u64 m159;
            u64 m160;
            u64 m161;
            if ((s32)m9 <= (s32)(u32)l7) {
                if (m9 != 0xC85850CBu) {
                    Fn_CInputStream_Skip(a1, (u64)t7);
                } else {
                    Fn_ReadKeyList1E2D58((frame + 0x10), a1, 0x0);
                    if ((u8*)l5 == (u8*)l3) {
                        u64 v21 = At<u64>((void*)l6, 0x0);
                        At<u64>((void*)l4, 0x0) = v21;
                        u64 v22 = At<u64>(frame, 0x28);
                        u64 v23 = At<u64>(frame, 0x18);
                        u32 v24 = At<u32>((void*)l6, 0x7);
                        At<u32>((void*)l4, 0x7) = v24;
                        if (!((u8*)v23 == (u8*)v22)) {
                            if (!(v22 == 0)) {
                                HeapFree((void*)v22);
                            }
                        }
                    } else {
                        u64 v31 = self->mUnk50;
                        self->mUnk48 = 0x0;
                        if (!(v31 == 0)) {
                            u64 v32 = self->mUnk40;
                            if ((u8*)v32 != (u8*)v31) {
                                HeapFree((void*)v31);
                            }
                        }
                        u64 v39 = At<u64>(frame, 0x10);
                        u64 v40 = At<u64>(frame, 0x18);
                        self->mUnk38 = v39;
                        self->mUnk40 = 0x0;
                        if (v40 != 0) {
                            if ((u8*)v40 == (u8*)l5) {
                                self->mUnk40 = l3;
                            } else {
                                At<u64>(frame, 0x18) = l5;
                                self->mUnk40 = v40;
                            }
                        } else {
                            At<u64>(frame, 0x18) = l5;
                        }
                        u32 v41 = At<u32>(frame, 0x20);
                        u32 v42 = At<u32>(frame, 0x24);
                        self->mUnk48 = v41;
                        self->mUnk4C = v42;
                        u64 v43 = At<u64>(frame, 0x28);
                        u64 v44 = At<u64>((void*)l6, 0x0);
                        u32 v45 = At<u32>((void*)l6, 0x7);
                        self->mUnk50 = v43;
                        At<u64>((void*)l4, 0x0) = v44;
                        At<u32>((void*)l4, 0x7) = v45;
                    }
                }
                m159 = l1;
                m160 = l3;
                m161 = l7;
            } else {
                u64 m153;
                u64 m154;
                u64 m155;
                if ((s32)m9 <= (s32)0x1677468Eu) {
                    if (m9 != 0xD8171987u) {
                        Fn_CInputStream_Skip(a1, (u64)t7);
                    } else {
                        u32 v46 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0x10) = 0x0;
                        u32 m63;
                        if (v46 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);
                            u32 v47 = (u32)At<u8>(frame, 0x10);
                            m63 = v47;
                        } else {
                            u64 v48 = At<u64>(a1, 0x20);
                            u64 v49 = At<u64>(a1, 0x8);
                            u64 t18 = (u64)((u8*)v48) + v49;
                            u32 v50 = (u32)At<u8>((void*)t18, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v49 + 0x1;
                            u64 v51 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v51 + 0x1;
                            m63 = v50;
                        }
                        u32 t19 = (u32)((m63 != 0x0u) ? 1 : 0);
                        self->mUnk98 = (u8)t19;
                    }
                    m153 = l1;
                    m154 = l3;
                    m155 = l7;
                } else {
                    At<u64>(frame, 0x8) = l3;
                    u64 m147;
                    u64 m148;
                    u64 m149;
                    if (m9 != 0x75A2B772u) {
                        u64 m108;
                        u64 m109;
                        if (m9 != 0x1677468Fu) {
                            if (m9 != 0x763CECB2u) {
                                Fn_CInputStream_Skip(a1, (u64)t7);
                            } else {
                                Fn_ReadBool((u8*)self + 0x99, a1);
                            }
                            m108 = l3;
                            m109 = l7;
                        } else {
                            Fn_ReadKeyList1E2D58((frame + 0x10), a1, 0x0);
                            if (l5 == (u64)(u64)((u8*)self + 0x8)) {
                                u64 v52 = At<u64>((void*)l5, 0x20);
                                u64 v53 = At<u64>(frame, 0x28);
                                At<u64>(self, 0x28) = v52;
                                u64 v54 = At<u64>(frame, 0x18);
                                u32 v55 = At<u32>((void*)l5, 0x27);
                                At<u32>(self, 0x2F) = v55;
                                if (!((u8*)v54 == (u8*)v53)) {
                                    if (!(v53 == 0)) {
                                        HeapFree((void*)v53);
                                    }
                                }
                            } else {
                                u64 v62 = self->mUnk20;
                                self->mUnk18 = 0x0;
                                u64 v63 = At<u64>(self, 0x10);
                                if ((u8*)v63 != (u8*)v62) {
                                    Fn_Free(v62);
                                }
                                u64 v64 = At<u64>(frame, 0x10);
                                u64 v65 = At<u64>(frame, 0x18);
                                self->mUnk08 = v64;
                                At<u64>(self, 0x10) = 0x0;
                                if (v65 != 0) {
                                    if ((u8*)v65 == (u8*)l5) {
                                        At<void*>(self, 0x10) = (u8*)self + 0x8;
                                    } else {
                                        At<u64>(frame, 0x18) = l5;
                                        At<u64>(self, 0x10) = v65;
                                    }
                                } else {
                                    At<u64>(frame, 0x18) = l5;
                                }
                                u32 v66 = At<u32>(frame, 0x20);
                                u32 v67 = At<u32>(frame, 0x24);
                                u64 v68 = At<u64>(frame, 0x28);
                                self->mUnk18 = v66;
                                self->mUnk1C = v67;
                                u64 v69 = At<u64>((void*)l5, 0x20);
                                u32 v70 = At<u32>((void*)l5, 0x27);
                                self->mUnk20 = v68;
                                At<u64>(self, 0x28) = v69;
                                At<u32>(self, 0x2F) = v70;
                            }
                            u64 v71 = At<u64>(frame, 0x8);
                            m108 = v71;
                            m109 = 0xD8171986;
                        }
                        m147 = l1;
                        m148 = m108;
                        m149 = m109;
                    } else {
                        At<u64>(frame, 0x0) = l1;
                        Fn_ReadKeyList1E2D58((frame + 0x10), a1, 0x0);
                        if ((u64)(u64)((frame + 0x10)) == (u64)(u64)((u8*)self + 0x68)) {
                            u64 v72 = At<u64>(frame, 0x30);
                            u64 v73 = At<u64>(frame, 0x28);
                            u64 v74 = At<u64>(frame, 0x18);
                            At<u64>(self, 0x88) = v72;
                            u32 v75 = At<u32>(frame, 0x37);
                            At<u32>(self, 0x8F) = v75;
                            if (!((u8*)v74 == (u8*)v73)) {
                                if (!(v73 == 0)) {
                                    HeapFree((void*)v73);
                                }
                            }
                        } else {
                            u64 v82 = self->mUnk80;
                            self->mUnk78 = 0x0;
                            u64 v83 = At<u64>(self, 0x70);
                            if ((u8*)v83 != (u8*)v82) {
                                Fn_Free(v82);
                            }
                            u64 v84 = At<u64>(frame, 0x10);
                            u64 v85 = At<u64>(frame, 0x18);
                            self->mUnk68 = v84;
                            At<u64>(self, 0x70) = 0x0;
                            if (v85 != 0) {
                                if (v85 == (u64)(u64)((frame + 0x10))) {
                                    At<void*>(self, 0x70) = (u8*)self + 0x68;
                                } else {
                                    At<void*>(frame, 0x18) = (frame + 0x10);
                                    At<u64>(self, 0x70) = v85;
                                }
                            } else {
                                At<void*>(frame, 0x18) = (frame + 0x10);
                            }
                            u32 v86 = At<u32>(frame, 0x20);
                            u32 v87 = At<u32>(frame, 0x24);
                            u64 v88 = At<u64>(frame, 0x28);
                            self->mUnk78 = v86;
                            self->mUnk7C = v87;
                            u64 v89 = At<u64>(frame, 0x30);
                            u32 v90 = At<u32>(frame, 0x37);
                            self->mUnk80 = v88;
                            At<u64>(self, 0x88) = v89;
                            At<u32>(self, 0x8F) = v90;
                        }
                        u64 v91 = At<u64>(frame, 0x0);
                        u64 v92 = At<u64>(frame, 0x8);
                        m147 = v91;
                        m148 = v92;
                        m149 = 0xD8171986;
                    }
                    m153 = m147;
                    m154 = m148;
                    m155 = m149;
                }
                m159 = m153;
                m160 = m154;
                m161 = m155;
            }
            u32 t30 = (u32)((u32)l2 - 0x1u);
            if ((u32)l2 != 0x1u) {
                u64 nl1 = m159;
                u64 nl2 = (u64)t30;
                u64 nl3 = m160;
                u64 nl7 = m161;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
    }
}
