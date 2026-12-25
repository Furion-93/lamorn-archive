// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710013FF44(void*, void*) __asm__("Fn_710013FF44");
u64 Fn_710029F348(u64) __asm__("Fn_710029F348");
u64 Fn_7100B541B4(u64, u64) __asm__("Fn_7100B541B4");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjB53F74 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void* InitB53F74(ObjB53F74* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100B53F74
void* InitB53F74(ObjB53F74* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    void* m94;
    if ((u64)(u64)self == (u64)a1) {
        m94 = self;
    } else {
        u64 v0 = (u64)(s32)At<u32>(self, 0x0);
        if ((u32)v0 != 0) {
            u64 v1 = self->mUnk08;
            u64 t0 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x58u);
            u64 l10 = t0;
            u64 l11 = (u64)((u64)v1 + 0x10);
            for (;;) {
                u64 v2 = At<u64>((void*)l11, 0x10);
                u64 v3 = At<u64>((void*)l11, 0x0);
                if (v3 != v2) {
                    if (!(v2 == 0)) {
                        HeapFree((void*)v2);
                    }
                } else {
                    At<void*>((void*)l11, 0x0) = (u8*)l11 - 0x8;
                }
                u64 t6 = (u64)(l10 - 0x58ull);
                if (l10 == 0x58ull) {
                    break;
                } else {
                    u64 nl10 = t6;
                    u64 nl11 = (u64)((u64)l11 + 0x58);
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                }
            }
        }
        At<u32>(self, 0x0) = 0x0;
        u32 v10 = At<u32>(a1, 0x0);
        if (v10 == 0) {
            u64 v11 = self->mUnk08;
            Fn_Free(v11);
            At<u64>(self, 0x0) = 0x0;
            self->mUnk08 = 0x0;
        } else {
            u32 v12 = At<u32>(self, 0x4);
            u64 t7 = (u64)(s32)v10;
            u64 m89;
            if (v12 >= v10) {
                u64 v13 = self->mUnk08;
                u64 v14 = At<u64>(a1, 0x8);
                u64 t8 = (u64)(v14 + (u64)(s64)(s32)(u32)t7 * (u64)(s64)(s32)0x58u);
                u64 l18 = v13;
                u64 l19 = v14;
                for (;;) {
                    u32 v15 = (u32)At<u16>((void*)l19, 0x0);
                    At<u16>((void*)l18, 0x0) = (u16)v15;
                    Fn_710013FF44((u8*)l18 + 0x8, (u8*)l19 + 0x8);
                    u64 v16 = At<u64>((void*)l19, 0x38);
                    u64 v17 = At<u64>((void*)l19, 0x40);
                    u64 v18 = At<u64>((void*)l19, 0x48);
                    u32 v19 = At<u32>((void*)l19, 0x50);
                    At<u32>((void*)l18, 0x50) = v19;
                    At<u64>((void*)l18, 0x40) = v17;
                    At<u64>((void*)l18, 0x48) = v18;
                    At<u64>((void*)l18, 0x38) = v16;
                    if ((u64)((u64)l19 + 0x58) != t8) {
                        u64 nl18 = (u64)((u64)l18 + 0x58);
                        u64 nl19 = (u64)((u64)l19 + 0x58);
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v20 = At<u32>(a1, 0x0);
                m89 = (u64)v20;
            } else {
                u64 t9 = (u64)((u64)(s64)(s32)(u32)t7 * (u64)(s64)(s32)0x58u);
                u64 r3 = Fn_AllocTagged(t9, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 v21 = self->mUnk08;
                u64 v22 = (u64)(s32)At<u32>(self, 0x0);
                u64 m65;
                if ((u32)v22 != 0) {
                    u64 t10 = (u64)((u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x58u);
                    u8* l20 = (u8*)(v21);
                    u64 l21 = r3;
                    u8* e22 = (u8*)((u64)(l20 + (t10)));
                    for (;;) {
                        Fn_7100B541B4(l21, (u64)l20);
                        u8* nl20 = l20 + 0x58;
                        if (nl20 != e22) {
                            u64 nl21 = (u64)((u64)l21 + 0x58);
                            l20 = nl20;
                            l21 = nl21;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v23 = self->mUnk08;
                    u64 v24 = (u64)(s32)At<u32>(self, 0x0);
                    u64 m61;
                    if ((u32)v24 == 0) {
                        m61 = v23;
                    } else {
                        u64 t12 = (u64)((u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x58u);
                        u64 l24 = (u64)((u64)v23 + 0x8);
                        u64 l25 = t12;
                        for (;;) {
                            Fn_710029F348(l24);
                            u64 t13 = (u64)(l25 - 0x58ull);
                            if (l25 != 0x58ull) {
                                u64 nl24 = (u64)((u64)l24 + 0x58);
                                u64 nl25 = t13;
                                l24 = nl24;
                                l25 = nl25;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v25 = self->mUnk08;
                        m61 = v25;
                    }
                    m65 = m61;
                } else {
                    m65 = v21;
                }
                if (m65 != 0) {
                    HeapFree((void*)m65);
                }
                self->mUnk08 = r3;
                At<u32>(self, 0x4) = v10;
                u64 v32 = (u64)(s32)At<u32>(a1, 0x0);
                u64 m84;
                if ((u32)v32 == 0) {
                    m84 = v32;
                } else {
                    u64 v33 = At<u64>(a1, 0x8);
                    u64 t19 = (u64)(v33 + (u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)0x58u);
                    u64 l27 = r3;
                    u64 l28 = v33;
                    for (;;) {
                        u32 v34 = (u32)At<u16>((void*)l28, 0x0);
                        At<u16>((void*)l27, 0x0) = (u16)v34;
                        Fn_710013FF44((u8*)l27 + 0x8, (u8*)l28 + 0x8);
                        u64 v35 = At<u64>((void*)l28, 0x38);
                        u64 v36 = At<u64>((void*)l28, 0x40);
                        u64 v37 = At<u64>((void*)l28, 0x48);
                        u32 v38 = At<u32>((void*)l28, 0x50);
                        At<u32>((void*)l27, 0x50) = v38;
                        At<u64>((void*)l27, 0x40) = v36;
                        At<u64>((void*)l27, 0x48) = v37;
                        At<u64>((void*)l27, 0x38) = v35;
                        if ((u64)((u64)l28 + 0x58) != t19) {
                            u64 nl27 = (u64)((u64)l27 + 0x58);
                            u64 nl28 = (u64)((u64)l28 + 0x58);
                            l27 = nl27;
                            l28 = nl28;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v39 = At<u32>(a1, 0x0);
                    m84 = (u64)v39;
                }
                m89 = m84;
            }
            At<u32>(self, 0x0) = (u32)m89;
        }
        m94 = self;
    }
    return m94;
}
