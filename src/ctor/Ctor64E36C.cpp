// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64, u64) __asm__("_Z4FreePv");
Floats4f Fn_Init64E7B8(void*, void*) __asm__("_Z10Init64E7B8P9Obj64E7B8Ph");
void Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Obj64E36C {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u32 mUnk1C;  // 0x1C
};

void Init64E36C(Obj64E36C* self, u8* a1, u64 a2);

// 0x710064E36C
void Init64E36C(Obj64E36C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x0);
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
        u64 l1 = 0x0;
        u64 l2 = (u64)(u64)(frame + 0x0);
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x0);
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
            At<u16>(frame, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m11 = v16;
                m12 = v15;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m11 = v13;
                m12 = v19;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m12;
            }
            if ((s32)m9 > (s32)0xAF069EF3u) {
                if ((s32)m9 > (s32)0x3FD27671u) {
                    if (m9 != 0x61E5ABE2u) {
                        if (m9 != 0x539686F8u) {
                            if (m9 != 0x3FD27672u) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadBool((u8*)self + 0x2B, a1, a2);
                            }
                        } else {
                            Fn_ReadProperty((u8*)self + 0x24, a1, a2);
                        }
                    } else {
                        Fn_ReadBool((u8*)self + 0x29, a1, a2);
                    }
                } else {
                    if (m9 != 0xAF069EF4u) {
                        if (m9 != 0xC1B65ED5u) {
                            if (m9 != 0x7A19707u) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadBool((u8*)self + 0x2A, a1, a2);
                            }
                        } else {
                            Fn_ReadProperty((u8*)self + 0x18, a1, a2);
                        }
                    } else {
                        u32 v21 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x0) = 0x0;
                        u32 m25;
                        u32 m26;
                        if (v21 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                            u32 v22 = At<u32>(frame, 0x0);
                            u32 v23 = At<u32>(a1, 0x38);
                            m25 = v23;
                            m26 = v22;
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = At<u32>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                            m25 = m11;
                            m26 = v26;
                        }
                        u32 m27;
                        if (m25 == 0) {
                            u32 t8 = (u32)__builtin_bswap32(m26);
                            m27 = t8;
                        } else {
                            m27 = m26;
                        }
                        self->mUnk1C = m27;
                    }
                }
            } else {
                if (m9 != 0xA835FD69u) {
                    if (m9 != 0x84B0B3FBu) {
                        if (m9 != 0x9C5CE296u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadProperty((u8*)self + 0x20, a1, a2);
                        }
                    } else {
                        Fn_ReadBool((u8*)self + 0x28, a1, a2);
                    }
                } else {
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = 0x0;
                    Floats4f r14 = Fn_Init64E7B8((frame + 0x0), a1);
                    if (l2 == (u64)((u64)self + 0x8)) {
                        u64 v28 = (u64)(s32)At<u32>(frame, 0x0);
                        u64 v29 = self->mUnk10;
                        u64 m46;
                        if ((u32)v28 == 0) {
                            m46 = v29;
                        } else {
                            u64 t9 = (u64)(v28 + (v28 << 1));
                            u64 t10 = (u64)(t9 << 3);
                            u8* l4 = (u8*)v29 + 0x10;
                            u8* e3 = (u8*)((u64)(l4 + (t10)));
                            for (;;) {
                                u64 v30 = At<u64>(l4, 0x0);
                                Fn_Free(v30, 0x0);
                                u8* nl4 = l4 + 0x18;
                                if (nl4 != e3) {
                                    l4 = nl4;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v31 = self->mUnk10;
                            m46 = v31;
                        }
                        if (!(m46 == 0)) {
                            HeapFree((void*)m46);
                        }
                    } else {
                        u64 v38 = self->mUnk10;
                        u64 v39 = (u64)(s32)self->mUnk08;
                        u64 m82;
                        if ((u32)v39 == 0) {
                            m82 = v38;
                        } else {
                            u64 t17 = (u64)(v39 + (v39 << 1));
                            u64 t18 = (u64)(t17 << 3);
                            u8* l9 = (u8*)(v38);
                            u8* e10 = (u8*)((u64)(l9 + (t18)));
                            for (;;) {
                                u64 v40 = At<u64>(l9, 0x10);
                                if (v40 != 0) {
                                    HeapFree((void*)v40);
                                }
                                u8* nl9 = l9 + 0x18;
                                if (nl9 != e10) {
                                    l9 = nl9;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v47 = self->mUnk10;
                            m82 = v47;
                        }
                        self->mUnk08 = 0x0;
                        if (m82 != 0) {
                            HeapFree((void*)m82);
                        }
                        u32 v54 = At<u32>(frame, 0x0);
                        u32 v55 = At<u32>(frame, 0x4);
                        self->mUnk08 = v54;
                        self->mUnk0C = v55;
                        u64 v56 = At<u64>(frame, 0x8);
                        self->mUnk10 = v56;
                    }
                }
            }
            u32 t30 = (u32)((u32)l1 + 0x1u);
            if (t30 != t2) {
                l1 = (u64)t30;
                continue;
            } else {
                break;
            }
        }
    }
}
