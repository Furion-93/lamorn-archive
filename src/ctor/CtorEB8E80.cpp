// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71004C6670(void*, void*) __asm__("Fn_71004C6670");
u64 Fn_71005523C4(void*) __asm__("Fn_71005523C4");
f32 Fn_7100595648(void*) __asm__("Fn_7100595648");
Floats4f Fn_7100EB92F4(u64, void*) __asm__("Fn_7100EB92F4");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
Floats4f Fn_InitEB8D00(u64) __asm__("_Z10InitEB8D00P9ObjEB8D00");

struct ObjEB8E80 {
    u8 mData[1];
};

u64 InitEB8E80(ObjEB8E80* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100EB8E80
u64 InitEB8E80(ObjEB8E80* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 frame[0xC0];
    At<u64>(frame, 0xB0) = 0x0;
    Floats4f r0 = Fn_7100EB92F4(a1, (frame + 0xB0));
    u64 v0 = At<u64>(frame, 0xB0);
    Floats4f r1 = Fn_InitEB8D00(v0);
    u64 r2 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r2 & 0xFFFFu);
    if (!((u32)((u32)r2 & 0xFFFFu) == 0)) {
        At<void*>(frame, 0x58) = (u8*)v0 + 0x12C;
        At<void*>(frame, 0x60) = (u8*)v0 + 0x174;
        At<void*>(frame, 0x28) = (u8*)v0 + 0x134;
        At<void*>(frame, 0x30) = (u8*)v0 + 0x17C;
        At<void*>(frame, 0x48) = (u8*)v0 + 0x9C;
        At<void*>(frame, 0x50) = (u8*)v0 + 0xE4;
        At<void*>(frame, 0x18) = (u8*)v0 + 0xA4;
        At<void*>(frame, 0x20) = (u8*)v0 + 0xEC;
        At<void*>(frame, 0x38) = (u8*)v0 + 0xC;
        At<void*>(frame, 0x40) = (u8*)v0 + 0x54;
        At<void*>(frame, 0x8) = (u8*)v0 + 0x14;
        At<void*>(frame, 0x10) = (u8*)v0 + 0x5C;
        u64 l0 = 0x0;
        for (;;) {
            u64 r3 = Fn_CInputStream_ReadLong(self);
            u64 r4 = Fn_CInputStream_ReadShort(self);
            if ((s32)(u32)r3 > (s32)0xE8C27F29u) {
                if ((s32)(u32)r3 > (s32)0x1F086D09u) {
                    if ((u32)r3 == 0x1F086D0Au) {
                        u64 r5 = Fn_71005523C4(self);
                        At<u32>((void*)v0, 0x1D0) = (u32)r5;
                    } else {
                        if ((u32)r3 == 0x370318A0u) {
                            f32 r6 = Fn_7100595648(self);
                            At<f32>((void*)v0, 0x1BC) = r6;
                        } else {
                            if ((u32)r3 != 0x71CB2E90u) {
                                u64 t1 = (u64)(r4 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t1);
                            } else {
                                Fn_71004C6670((frame + 0x68), self);
                                u64 v1 = At<u64>(frame, 0x58);
                                u32 v2 = At<u32>(frame, 0x68);
                                At<u32>((void*)v1, 0x0) = v2;
                                if (!(v1 == (u64)(u64)((frame + 0x68)))) {
                                    u64 v3 = (u64)(s32)At<u32>(frame, 0x6C);
                                    At<u32>((void*)v0, 0x130) = (u32)v3;
                                    if (!((u32)v3 == 0)) {
                                        u64 v4 = At<u64>(frame, 0x28);
                                        u64 t2 = (u64)((u64)(u64)((frame + 0x70)) + (v3 << 3));
                                        u64 l1 = v4;
                                        u64 l2 = (u64)(u64)(frame + 0x70);
                                        for (;;) {
                                            u32 v5 = At<u32>((void*)l2, 0x0);
                                            At<u32>((void*)l1, 0x0) = v5;
                                            u32 v6 = At<u32>((void*)l2, 0x4);
                                            At<u32>((void*)l1, 0x4) = v6;
                                            if ((u8*)((u64)l2 + 0x8) != (u8*)t2) {
                                                u64 nl1 = (u64)((u64)l1 + 0x8);
                                                u64 nl2 = (u64)((u64)l2 + 0x8);
                                                l1 = nl1;
                                                l2 = nl2;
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
                    if ((u32)r3 == 0xE8C27F2Au) {
                        Fn_71004C6670((frame + 0x68), self);
                        u64 v7 = At<u64>(frame, 0x60);
                        u32 v8 = At<u32>(frame, 0x68);
                        At<u32>((void*)v7, 0x0) = v8;
                        if (!(v7 == (u64)(u64)((frame + 0x68)))) {
                            u64 v9 = (u64)(s32)At<u32>(frame, 0x6C);
                            At<u32>((void*)v0, 0x178) = (u32)v9;
                            if (!((u32)v9 == 0)) {
                                u64 v10 = At<u64>(frame, 0x30);
                                u64 t3 = (u64)((u64)(u64)((frame + 0x70)) + (v9 << 3));
                                u64 l3 = v10;
                                u64 l4 = (u64)(u64)(frame + 0x70);
                                for (;;) {
                                    u32 v11 = At<u32>((void*)l4, 0x0);
                                    At<u32>((void*)l3, 0x0) = v11;
                                    u32 v12 = At<u32>((void*)l4, 0x4);
                                    At<u32>((void*)l3, 0x4) = v12;
                                    if ((u8*)((u64)l4 + 0x8) != (u8*)t3) {
                                        u64 nl3 = (u64)((u64)l3 + 0x8);
                                        u64 nl4 = (u64)((u64)l4 + 0x8);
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
                        if ((u32)r3 == 0x15B0E768u) {
                            Fn_71004C6670((frame + 0x68), self);
                            u64 v13 = At<u64>(frame, 0x48);
                            u32 v14 = At<u32>(frame, 0x68);
                            At<u32>((void*)v13, 0x0) = v14;
                            if (!(v13 == (u64)(u64)((frame + 0x68)))) {
                                u64 v15 = (u64)(s32)At<u32>(frame, 0x6C);
                                At<u32>((void*)v0, 0xA0) = (u32)v15;
                                if (!((u32)v15 == 0)) {
                                    u64 v16 = At<u64>(frame, 0x18);
                                    u64 t4 = (u64)((u64)(u64)((frame + 0x70)) + (v15 << 3));
                                    u64 l5 = v16;
                                    u64 l6 = (u64)(u64)(frame + 0x70);
                                    for (;;) {
                                        u32 v17 = At<u32>((void*)l6, 0x0);
                                        At<u32>((void*)l5, 0x0) = v17;
                                        u32 v18 = At<u32>((void*)l6, 0x4);
                                        At<u32>((void*)l5, 0x4) = v18;
                                        if ((u8*)((u64)l6 + 0x8) != (u8*)t4) {
                                            u64 nl5 = (u64)((u64)l5 + 0x8);
                                            u64 nl6 = (u64)((u64)l6 + 0x8);
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            if ((u32)r3 != 0x19EFDF94u) {
                                u64 t5 = (u64)(r4 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t5);
                            } else {
                                Fn_71004C6670((frame + 0x68), self);
                                u64 v19 = At<u64>(frame, 0x40);
                                u32 v20 = At<u32>(frame, 0x68);
                                At<u32>((void*)v19, 0x0) = v20;
                                if (!(v19 == (u64)(u64)((frame + 0x68)))) {
                                    u64 v21 = (u64)(s32)At<u32>(frame, 0x6C);
                                    At<u32>((void*)v0, 0x58) = (u32)v21;
                                    if (!((u32)v21 == 0)) {
                                        u64 v22 = At<u64>(frame, 0x10);
                                        u64 t6 = (u64)((u64)(u64)((frame + 0x70)) + (v21 << 3));
                                        u64 l7 = v22;
                                        u64 l8 = (u64)(u64)(frame + 0x70);
                                        for (;;) {
                                            u32 v23 = At<u32>((void*)l8, 0x0);
                                            At<u32>((void*)l7, 0x0) = v23;
                                            u32 v24 = At<u32>((void*)l8, 0x4);
                                            At<u32>((void*)l7, 0x4) = v24;
                                            if ((u8*)((u64)l8 + 0x8) != (u8*)t6) {
                                                u64 nl7 = (u64)((u64)l7 + 0x8);
                                                u64 nl8 = (u64)((u64)l8 + 0x8);
                                                l7 = nl7;
                                                l8 = nl8;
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
                }
            } else {
                if ((s32)(u32)r3 > (s32)0xC8601295u) {
                    if ((u32)r3 == 0xC8601296u) {
                        f32 r13 = Fn_7100595648(self);
                        At<f32>((void*)v0, 0x1C8) = r13;
                    } else {
                        if ((u32)r3 == 0xE0092F8Au) {
                            f32 r14 = Fn_7100595648(self);
                            At<f32>((void*)v0, 0x1CC) = r14;
                        } else {
                            if ((u32)r3 != 0xE1C550E3u) {
                                u64 t7 = (u64)(r4 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t7);
                            } else {
                                f32 r16 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x1C4) = r16;
                            }
                        }
                    }
                } else {
                    if ((u32)r3 == 0x80E68E2Eu) {
                        Fn_71004C6670((frame + 0x68), self);
                        u64 v25 = At<u64>(frame, 0x38);
                        u32 v26 = At<u32>(frame, 0x68);
                        At<u32>((void*)v25, 0x0) = v26;
                        if (!(v25 == (u64)(u64)((frame + 0x68)))) {
                            u64 v27 = (u64)(s32)At<u32>(frame, 0x6C);
                            At<u32>((void*)v0, 0x10) = (u32)v27;
                            if (!((u32)v27 == 0)) {
                                u64 v28 = At<u64>(frame, 0x8);
                                u64 t8 = (u64)((u64)(u64)((frame + 0x70)) + (v27 << 3));
                                u64 l9 = v28;
                                u64 l10 = (u64)(u64)(frame + 0x70);
                                for (;;) {
                                    u32 v29 = At<u32>((void*)l10, 0x0);
                                    At<u32>((void*)l9, 0x0) = v29;
                                    u32 v30 = At<u32>((void*)l10, 0x4);
                                    At<u32>((void*)l9, 0x4) = v30;
                                    if ((u8*)((u64)l10 + 0x8) != (u8*)t8) {
                                        u64 nl9 = (u64)((u64)l9 + 0x8);
                                        u64 nl10 = (u64)((u64)l10 + 0x8);
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((u32)r3 == 0x8CB9B6D2u) {
                            Fn_71004C6670((frame + 0x68), self);
                            u64 v31 = At<u64>(frame, 0x50);
                            u32 v32 = At<u32>(frame, 0x68);
                            At<u32>((void*)v31, 0x0) = v32;
                            if (!(v31 == (u64)(u64)((frame + 0x68)))) {
                                u64 v33 = (u64)(s32)At<u32>(frame, 0x6C);
                                At<u32>((void*)v0, 0xE8) = (u32)v33;
                                if (!((u32)v33 == 0)) {
                                    u64 v34 = At<u64>(frame, 0x20);
                                    u64 t9 = (u64)((u64)(u64)((frame + 0x70)) + (v33 << 3));
                                    u64 l11 = v34;
                                    u64 l12 = (u64)(u64)(frame + 0x70);
                                    for (;;) {
                                        u32 v35 = At<u32>((void*)l12, 0x0);
                                        At<u32>((void*)l11, 0x0) = v35;
                                        u32 v36 = At<u32>((void*)l12, 0x4);
                                        At<u32>((void*)l11, 0x4) = v36;
                                        if ((u8*)((u64)l12 + 0x8) != (u8*)t9) {
                                            u64 nl11 = (u64)((u64)l11 + 0x8);
                                            u64 nl12 = (u64)((u64)l12 + 0x8);
                                            l11 = nl11;
                                            l12 = nl12;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            if ((u32)r3 != 0xB03CEBBEu) {
                                u64 t10 = (u64)(r4 & 0xFFFFull);
                                Fn_CInputStream_ReadBuffered(self, 0x0, t10);
                            } else {
                                f32 r20 = Fn_7100595648(self);
                                At<f32>((void*)v0, 0x1C0) = r20;
                            }
                        }
                    }
                }
            }
            u32 t11 = (u32)((u32)l0 + 0x1u);
            if (t11 != t0) {
                l0 = (u64)t11;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
