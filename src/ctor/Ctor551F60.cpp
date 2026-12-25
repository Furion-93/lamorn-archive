// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
void Fn_7100552438(u64, void*) __asm__("Fn_7100552438");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadBool(void*) __asm__("_ZN12CInputStream8ReadBoolEv");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_Init5524C0(u64) __asm__("_Z10Init5524C0P9Obj5524C0");

struct Obj551F60 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 Init551F60(Obj551F60* self, u64 a1);

// 0x7100551F60
u64 Init551F60(Obj551F60* self, u64 a1) {
    alignas(8) u8 frame[0xD0];
    alignas(8) u8 loc8[0x8];
    At<u64>(frame, 0x68) = 0x0;
    Fn_7100552438(a1, (frame + 0x68));
    u64 v0 = At<u64>(frame, 0x68);
    Fn_Init5524C0(v0);
    u64 r2 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r2 & 0xFFFFu);
    if (!((u32)((u32)r2 & 0xFFFFu) == 0)) {
        At<void*>(frame, 0x10) = (u8*)v0 + 0x9C;
        At<void*>(frame, 0x18) = (u8*)v0 + 0xE4;
        At<void*>(loc8, 0x0) = (u8*)v0 + 0x54;
        u64 l0 = 0x0;
        for (;;) {
            u32 v1 = (u32)self->mUnk29;
            At<u32>(frame, 0x20) = 0x0;
            u32 m6;
            if (v1 == 0) {
                Fn_CInputStream_Read(self, (frame + 0x20), 0x4, 0x0);
                u32 v2 = At<u32>(frame, 0x20);
                m6 = v2;
            } else {
                u64 v3 = self->mUnk20;
                u64 v4 = At<u64>(self, 0x8);
                u64 t1 = (u64)((u8*)v3) + v4;
                u32 v5 = At<u32>((void*)t1, 0x0);
                At<void*>(self, 0x8) = (u8*)v4 + 0x4;
                u64 v6 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v6 + 0x4;
                m6 = v5;
            }
            u32 v7 = self->mUnk38;
            u32 m9;
            if (v7 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m6);
                m9 = t2;
            } else {
                m9 = m6;
            }
            u32 v8 = (u32)self->mUnk29;
            At<u16>(frame, 0x20) = 0x0;
            u32 m18;
            u32 m17;
            if (v8 == 0) {
                Fn_CInputStream_Read(self, (frame + 0x20), 0x2, 0x0);
                u32 v9 = (u32)At<u16>(frame, 0x20);
                u32 v10 = self->mUnk38;
                m18 = v10;
                m17 = v9;
            } else {
                u64 v11 = self->mUnk20;
                u64 v12 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v11) + v12;
                u32 v13 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x2;
                u64 v14 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v14 + 0x2;
                m18 = v7;
                m17 = v13;
            }
            u32 m19;
            if (m18 == 0) {
                u32 t4 = (u32)(u32)(((m17 >> 8) & 0x00FF00FF) | ((m17 & 0x00FF00FF) << 8));
                m19 = t4;
            } else {
                m19 = m17;
            }
            if ((s32)m9 > (s32)0xF7CD8518u) {
                if ((s32)m9 > (s32)0x8AC1B92u) {
                    if (m9 == 0x6B7049C5u) {
                        Fn_71004C6670((frame + 0x20), self);
                        u32 v15 = At<u32>(frame, 0x20);
                        u64 v16 = At<u64>(loc8, 0x0);
                        At<u32>((void*)v16, 0x0) = v15;
                        if (!(v16 == (u64)(u64)((frame + 0x20)))) {
                            u64 v17 = (u64)(s32)At<u32>(frame, 0x24);
                            At<u32>((void*)v0, 0x58) = (u32)v17;
                            if (!((u32)v17 == 0)) {
                                u64 t5 = (u64)((u64)(u64)((frame + 0x28)) + (v17 << 3));
                                u64 l1 = (u64)(u64)(frame + 0x28);
                                u64 l2 = (u64)(u64)(u8*)v0 + 0x5C;
                                for (;;) {
                                    u32 v18 = At<u32>((void*)l1, 0x0);
                                    At<u32>((void*)l2, 0x0) = v18;
                                    u32 v19 = At<u32>((void*)l1, 0x4);
                                    At<u32>((void*)l2, 0x4) = v19;
                                    if ((u8*)((u8*)l1 + 0x8) != (u8*)t5) {
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        if (m9 == 0x8AC1B93u) {
                            u64 r6 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x134) = (u32)r6;
                        } else {
                            if (m9 != 0x28909D3Du) {
                                goto tail0;
                            }
                            u64 r7 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x130) = (u32)r7;
                        }
                    }
                } else {
                    if (m9 == 0xF7CD8519u) {
                        Fn_71004C6670((frame + 0x20), self);
                        u32 v20 = At<u32>(frame, 0x20);
                        u64 v21 = At<u64>(frame, 0x18);
                        At<u32>((void*)v21, 0x0) = v20;
                        if (!(v21 == (u64)(u64)((frame + 0x20)))) {
                            u64 v22 = (u64)(s32)At<u32>(frame, 0x24);
                            At<u32>((void*)v0, 0xE8) = (u32)v22;
                            if (!((u32)v22 == 0)) {
                                u64 t6 = (u64)((u64)(u64)((frame + 0x28)) + (v22 << 3));
                                u64 l3 = (u64)(u64)(frame + 0x28);
                                u64 l4 = (u64)(u64)(u8*)v0 + 0xEC;
                                for (;;) {
                                    u32 v23 = At<u32>((void*)l3, 0x0);
                                    At<u32>((void*)l4, 0x0) = v23;
                                    u32 v24 = At<u32>((void*)l3, 0x4);
                                    At<u32>((void*)l4, 0x4) = v24;
                                    if ((u8*)((u8*)l3 + 0x8) != (u8*)t6) {
                                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        if (m9 != 0xFE924D2Fu) {
                            if (m9 != 0xFBFF436Du) {
                                goto tail0;
                            }
                            u64 r9 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x138) = (u32)r9;
                        } else {
                            Fn_71004C6670((frame + 0x20), self);
                            u32 v25 = At<u32>(frame, 0x20);
                            u64 v26 = At<u64>(frame, 0x10);
                            At<u32>((void*)v26, 0x0) = v25;
                            if (!(v26 == (u64)(u64)((frame + 0x20)))) {
                                u64 v27 = (u64)(s32)At<u32>(frame, 0x24);
                                At<u32>((void*)v0, 0xA0) = (u32)v27;
                                if (!((u32)v27 == 0)) {
                                    u64 t7 = (u64)((u64)(u64)((frame + 0x28)) + (v27 << 3));
                                    u64 l5 = (u64)(u64)(frame + 0x28);
                                    u64 l6 = (u64)(u64)(u8*)v0 + 0xA4;
                                    for (;;) {
                                        u32 v28 = At<u32>((void*)l5, 0x0);
                                        At<u32>((void*)l6, 0x0) = v28;
                                        u32 v29 = At<u32>((void*)l5, 0x4);
                                        At<u32>((void*)l6, 0x4) = v29;
                                        if ((u64)(u64)((u8*)l5 + 0x8) != t7) {
                                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x8;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 > (s32)0xB77D4272u) {
                    if (m9 == 0xDB9F8AB8u) {
                        u64 r11 = Fn_CInputStream_ReadBool(self);
                        u32 t8 = (u32)((u32)r11 & 0x1u);
                        At<u8>((void*)v0, 0x12C) = (u8)t8;
                    } else {
                        if (m9 != 0xBE2EC614u) {
                            if (m9 != 0xB77D4273u) {
                                goto tail0;
                            }
                            u64 r12 = Fn_71005523C4(self);
                            At<u32>((void*)v0, 0x13C) = (u32)r12;
                        } else {
                            u64 r13 = Fn_CInputStream_ReadBool(self);
                            u32 t9 = (u32)((u32)r13 & 0x1u);
                            At<u8>((void*)v0, 0x12F) = (u8)t9;
                        }
                    }
                } else {
                    if (m9 == 0x81E4AD3Cu) {
                        Fn_71004C6670((frame + 0x20), self);
                        u32 v30 = At<u32>(frame, 0x20);
                        At<u32>((void*)v0, 0xC) = v30;
                        if (!((u64)(u64)((u8*)v0 + 0xC) == (u64)(u64)((frame + 0x20)))) {
                            u64 v31 = (u64)(s32)At<u32>(frame, 0x24);
                            At<u32>((void*)v0, 0x10) = (u32)v31;
                            if (!((u32)v31 == 0)) {
                                u64 t10 = (u64)((u64)(u64)((frame + 0x28)) + (v31 << 3));
                                u64 l7 = (u64)(u64)(frame + 0x28);
                                u64 l8 = (u64)(u64)(u8*)v0 + 0x14;
                                for (;;) {
                                    u32 v32 = At<u32>((void*)l7, 0x0);
                                    At<u32>((void*)l8, 0x0) = v32;
                                    u32 v33 = At<u32>((void*)l7, 0x4);
                                    At<u32>((void*)l8, 0x4) = v33;
                                    if ((u64)(u64)((u8*)l7 + 0x8) != t10) {
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x8;
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        if (m9 == 0x81FF75DBu) {
                            u64 r15 = Fn_CInputStream_ReadBool(self);
                            u32 t11 = (u32)((u32)r15 & 0x1u);
                            At<u8>((void*)v0, 0x12D) = (u8)t11;
                        } else {
                            if (m9 != 0xB7710E22u) {
                                goto tail0;
                            }
                            u64 r16 = Fn_CInputStream_ReadBool(self);
                            u32 t12 = (u32)((u32)r16 & 0x1u);
                            At<u8>((void*)v0, 0x12E) = (u8)t12;
                        }
                    }
                }
            }
            goto tail3;
            tail0:;
            {
                Fn_CInputStream_ReadBuffered(self, 0x0, (u64)m19);
            }
            tail3:;
            u32 t13 = (u32)((u32)l0 + 0x1u);
            if (t13 != t0) {
                l0 = (u64)t13;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
