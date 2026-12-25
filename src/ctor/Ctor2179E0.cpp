// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/Heap.h"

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C000[] __asm__("g_710182C000");
Result Fn_7100217F10(u64, u64, void*) __asm__("Fn_7100217F10");
void _ZN10SmallArrayIbLi32EE6InsertEPKbb(void*, void*, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbb");
void _ZN10SmallArrayIjLi32EE6InsertEPKjj(void*, void*, u64) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjj");
void Fn_7100248D1C(u64, u64, u64, u64) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjS2_S2_");
void Fn_71002490A4(void*, u64, u64, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbS2_S2_");
void Fn_7100856098(void*, u64) __asm__("Fn_7100856098");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj2179E0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x750];
    u64 mUnk778;  // 0x778
    u64 mUnk780;  // 0x780
    u64 mUnk788;  // 0x788
    u64 mUnk790;  // 0x790
    u32 mUnk798;  // 0x798
    u8 mPad79C[0x4];
    u32 mUnk7A0;  // 0x7A0
    u8 mPad7A4[0x84];
    u32 mUnk828;  // 0x828
    u8 mPad82C[0xC];
    u64 mUnk838;  // 0x838
    u32 mUnk840;  // 0x840
    u8 mPad844[0x4];
    u32 mUnk848;  // 0x848
    u8 mPad84C[0x24];
    u32 mUnk870;  // 0x870
    u8 mPad874[0xC];
    u64 mUnk880;  // 0x880
    u8 mPad888[0x8];
    u64 mUnk890;  // 0x890
    u64 mUnk898;  // 0x898
    u64 mUnk8A0;  // 0x8A0
    u64 mUnk8A8;  // 0x8A8
    u8 mPad8B0[0x8];
    u32 mUnk8B8;  // 0x8B8
    u8 mPad8BC[0x4];
    u32 mUnk8C0;  // 0x8C0
    u8 mPad8C4[0x4];
    u64 mUnk8C8;  // 0x8C8
    u8 mPad8D0[0x8];
    u64 mUnk8D8;  // 0x8D8
    u64 mUnk8E0;  // 0x8E0
    u32 mUnk8E8;  // 0x8E8
    u8 mPad8EC[0x9C];
    u64 mUnk988;  // 0x988
    u32 mUnk990;  // 0x990
    u8 mPad994[0x3C];
    u64 mUnk9D0;  // 0x9D0
    u8 mPad9D8[0x8];
    u64 mUnk9E0;  // 0x9E0
    u64 mUnk9E8;  // 0x9E8
    u64 mUnk9F0;  // 0x9F0
    u64 mUnk9F8;  // 0x9F8
    u64 mUnkA00;  // 0xA00
    u32 mUnkA08;  // 0xA08
};

void Fn_71002179E0(Obj2179E0* self, u64 a1) __asm__("Fn_71002179E0");

// 0x71002179E0
void Fn_71002179E0(Obj2179E0* self, u64 a1) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0x14];
    alignas(16) u8 loc20[0x110];
    u32 v0 = self->mUnk8C0;
    if ((s32)v0 >= (s32)0x1u) {
        u64 v1 = self->mUnk8C8;
        u64 v2 = self->mUnk988;
        u64 v3 = self->mUnk8D8;
        u64 v4 = self->mUnk8E0;
        self->mUnk798 = 0x0;
        self->mUnk7A0 = 0x0;
        self->mUnk828 = 0x0;
        u64 v5 = At<u64>(self, 0x8D0);
        self->mUnk778 = v1;
        self->mUnk788 = v3;
        u64 v6 = self->mUnk838;
        self->mUnk790 = v4;
        At<void*>(loc0, 0x0) = (u8*)self + 0x798;
        self->mUnk780 = v5;
        u64 v7 = (u64)(s32)self->mUnk8E8;
        u64 t0 = (u64)&((f32*)(v2))[v7];
        Fn_7100248D1C((u64)((u64)self + 0x798), v6, v2, t0);
        u64 v8 = self->mUnk9D0;
        self->mUnk840 = 0x0;
        u64 v9 = (u64)(s32)self->mUnk990;
        self->mUnk848 = 0x0;
        u64 v10 = self->mUnk880;
        self->mUnk870 = 0x0;
        u64 t1 = (u64)(v8 + v9);
        Fn_71002490A4((u8*)self + 0x840, v10, v8, t1);
        u64 v11 = self->mUnk9E0;
        self->mUnk890 = v11;
        u64 v12 = self->mUnk9E8;
        self->mUnk898 = v12;
        u32 v13 = self->mUnkA08;
        self->mUnk8B8 = v13;
        u64 v14 = self->mUnkA00;
        At<u64>(self, 0x8B0) = v14;
        u64 v15 = self->mUnk9F0;
        self->mUnk8A0 = v15;
        u64 v16 = self->mUnk9F8;
        self->mUnk8A8 = v16;
        u64 v17 = self->mUnk20;
        u64 v18 = At<u64>((void*)v17, 0xF0);
        u64 v19 = (u64)(s32)At<u32>((void*)v17, 0xE8);
        u64 m3;
        u64 m10;
        if ((u32)v19 == 0) {
            m3 = v18;
            goto tail0;
        }
        {
            u64 t2 = (u64)(v19 << 2);
            u64 l0 = v18;
            u64 l1 = t2;
            for (;;) {
                u32 v20 = At<u32>((void*)l0, 0x0);
                if (v20 == 0x4A8D8E14u) {
                    m3 = l0;
                    goto tail0;
                } else {
                    u64 t3 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t3;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m10 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t4 = (u64)&((f32*)(v18))[v19];
            u64 m6;
            if ((u8*)t4 == (u8*)m3) {
                m6 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v21 = At<u64>((void*)v17, 0xB0);
                u64 t5 = (u64)(m3 - v18);
                u64 t6 = (u64)(v21 + t5);
                m6 = t6;
            }
            m10 = m6;
        }
        tail1:;
        u32 v22 = At<u32>((void*)m10, 0x0);
        EntityBase* ent0 = FindTypedEntity((EntityWorld*)a1, v22, 0x4A8D8E14u);
        if (ent0) {
            u64 v23 = (u64)ent0;
            Fn_memset((loc20 + 0x0), 0x0, 0xF8);
            u64 v30 = self->mUnk8D8;
            u64 v31 = self->mUnk8E0;
            At<void*>(loc20, 0xA0) = (loc20 + 0xC);
            u32 v32 = At<u32>(self, 0x8D4);
            At<void*>(loc20, 0xE8) = (loc20 + 0xB4);
            At<u64>(loc20, 0xD8) = 0x0;
            At<u64>(loc20, 0xE0) = 0x0;
            At<u64>(loc20, 0xF8) = v30;
            At<u64>(loc20, 0x100) = v31;
            _ZN10SmallArrayIjLi32EE6InsertEPKjj((loc20 + 0x0), (loc20 + 0xC), (u64)v32);
            _ZN10SmallArrayIbLi32EE6InsertEPKbb((loc20 + 0xA8), (loc20 + 0xB4), 0x1);
            u64 v33 = (u64)(s32)self->mUnk8C0;
            if (!((u32)v33 == 0)) {
                u64 t11 = (u64)((u64)((u64)self + 0x8C8) + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0x148u);
                u64 l3 = (u64)((u64)self + 0x8C8);
                for (;;) {
                    u64 v34 = At<u64>(loc20, 0xA0);
                    u64 v35 = (u64)(s32)At<u32>(loc20, 0x0);
                    u32 v36 = At<u32>((void*)l3, 0xC);
                    u64 m22;
                    if ((s32)(u32)v35 >= (s32)0x1u) {
                        u64 t12 = (u64)(v35 & 0x3FFFFFFFFFFFFFFFull);
                        u64 m17;
                        u64 l4 = v34;
                        u64 l5 = t12;
                        for (;;) {
                            u64 t13 = (u64)(l5 >> 1);
                            u64 t14 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                            u64 t15 = (u64)(l5 + t14);
                            u64 t16 = (u64)&((f32*)(l4))[t13];
                            u32 v37 = At<u32>((void*)t16, 0x0);
                            u64 t17 = (u64)((v37 < v36) ? t15 : t13);
                            u64 t18 = (u64)((v37 < v36) ? (u64)((u64)t16 + 0x4) : l4);
                            if ((s64)t17 <= (s64)0x0ull) {
                                m17 = t18;
                                break;
                            } else {
                                u64 nl4 = t18;
                                u64 nl5 = t17;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            }
                        }
                        m22 = m17;
                    } else {
                        m22 = v34;
                    }
                    u64 t19 = (u64)&((f32*)(v34))[v35];
                    if (!((u8*)m22 == (u8*)t19)) {
                        u32 v38 = At<u32>((void*)m22, 0x0);
                        if (v38 <= v36) {
                            if (!((u8*)m22 == (u8*)t19)) {
                                u64 v39 = At<u64>(loc20, 0xE8);
                                if (!(v39 == 0)) {
                                    u64 t20 = (u64)(m22 - v34);
                                    u64 t21 = (u64)((s64)t20 >> 2);
                                    u64 t22 = (u64)((u8*)v39) + t21;
                                    At<u8>((void*)t22, 0x0) = 0x1;
                                }
                            }
                        }
                    }
                    if ((u8*)t11 != (u8*)((u64)l3 + 0x148)) {
                        u64 nl3 = (u64)((u64)l3 + 0x148);
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            new ((locC + 0x0)) Result(Fn_7100217F10(v23, a1, (loc20 + 0x0)));
            u64 v40 = (u64)(s32)self->mUnk8C0;
            if (!((u32)v40 == 0)) {
                u32 v41 = At<u32>(locC, 0x0);
                u64 t23 = (u64)((u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)0x148u);
                u64 l7 = 0x0;
                for (;;) {
                    u64 t24 = (u64)((u64)(u64)self + l7);
                    u32 v42 = At<u32>(self, 0x8B4);
                    u64 t25 = (u64)(t24 + 0x8C8ull);
                    u32 v43 = At<u32>((void*)t24, 0xA04);
                    if ((s32)v42 < (s32)v43) {
                        Fn_7100856098((u8*)self + 0x778, t25);
                    } else {
                        u32 v44 = At<u32>((void*)t24, 0x8D4);
                        if (!(v44 != v41)) {
                            u64 v45 = At<u64>((void*)t25, 0x0);
                            u64 v46 = At<u64>((void*)t25, 0x8);
                            u64 v47 = At<u64>((void*)t25, 0x10);
                            u64 v48 = At<u64>((void*)t25, 0x18);
                            self->mUnk788 = v47;
                            self->mUnk790 = v48;
                            self->mUnk778 = v45;
                            self->mUnk780 = v46;
                            if (!((u64)(l7 + 0x150ull) == 0)) {
                                self->mUnk798 = 0x0;
                                u64 v49 = self->mUnk838;
                                u64 v50 = At<u64>(loc0, 0x0);
                                self->mUnk7A0 = 0x0;
                                self->mUnk828 = 0x0;
                                u64 v51 = At<u64>((void*)t24, 0x988);
                                u64 v52 = (u64)(s32)At<u32>((void*)t24, 0x8E8);
                                u64 t26 = (u64)&((f32*)(v51))[v52];
                                Fn_7100248D1C(v50, v49, v51, t26);
                                self->mUnk840 = 0x0;
                                u64 v53 = self->mUnk880;
                                self->mUnk848 = 0x0;
                                self->mUnk870 = 0x0;
                                u64 v54 = At<u64>((void*)t24, 0x9D0);
                                u64 v55 = (u64)(s32)At<u32>((void*)t24, 0x990);
                                u64 t27 = (u64)(v54 + v55);
                                Fn_71002490A4((u8*)self + 0x840, v53, v54, t27);
                            }
                            u64 v56 = At<u64>((void*)t24, 0x9E0);
                            u64 v57 = At<u64>((void*)t24, 0x9E8);
                            self->mUnk890 = v56;
                            self->mUnk898 = v57;
                            u64 v58 = At<u64>((void*)t24, 0x9F0);
                            u64 v59 = At<u64>((void*)t24, 0x9F8);
                            u64 v60 = At<u64>((void*)t24, 0xA00);
                            u32 v61 = At<u32>((void*)t24, 0xA08);
                            self->mUnk8B8 = v61;
                            self->mUnk8A8 = v59;
                            At<u64>(self, 0x8B0) = v60;
                            self->mUnk8A0 = v58;
                        }
                    }
                    if (t23 != (u64)((u64)l7 + 0x148)) {
                        l7 = (u64)((u64)l7 + 0x148);
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v62 = At<u64>(loc20, 0xE0);
            if (v62 != 0) {
                HeapFree((void*)v62);
            }
            u64 v69 = At<u64>(loc20, 0x98);
            if (v69 != 0) {
                HeapFree((void*)v69);
            }
        }
        u32 v76 = self->mUnk8C0;
        if ((s32)v76 >= (s32)0x1u) {
            u64 l8 = 0x0;
            u64 l9 = (u64)((u64)self + 0x980);
            for (;;) {
                u64 v77 = At<u64>((void*)l9, 0x48);
                if (v77 != 0) {
                    HeapFree((void*)v77);
                }
                u64 v84 = At<u64>((void*)l9, 0x0);
                if (v84 != 0) {
                    HeapFree((void*)v84);
                }
                u64 v91 = (u64)(s32)self->mUnk8C0;
                if ((s64)(u64)((u64)l8 + 0x1) >= (s64)v91) {
                    break;
                } else {
                    u64 nl8 = (u64)((u64)l8 + 0x1);
                    u64 nl9 = (u64)((u64)l9 + 0x148);
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                }
            }
        }
        self->mUnk8C0 = 0x0;
    }
}
