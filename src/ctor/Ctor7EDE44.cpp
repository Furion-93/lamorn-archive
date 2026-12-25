// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_71007EE06C() __asm__("Fn_71007EE06C");
Pair2 Fn_71007EE078(u64, u32, void*) __asm__("Fn_71007EE078");
void Fn_CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Pair2 Fn_memcpy(void*, void*, u32) __asm__("memcpy");

struct Obj7EDE44 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x39];
    u8 mUnk89;  // 0x89
    u8 mUnk8A;  // 0x8A
    u8 mPad8B[0x7D];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u64 mUnk120;  // 0x120
};

void Fn_71007EDE44(Obj7EDE44* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71007EDE44");

// 0x71007EDE44
void Fn_71007EDE44(Obj7EDE44* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)self->mUnk89;
    if (!(v0 == 0)) {
        u64 v1 = (u64)(s32)self->mUnk108;
        void* m49;
        if ((u32)v1 != 0) {
            u64 v2 = self->mUnk110;  // warm 10
            u64 t0 = (u64)(v1 << 2);  // warm 10
            u64 l11 = v2;  // warm 10
            u64 l12 = t0;  // warm 10
            for (;;) {  // warm 10
                u32 v3 = At<u32>((void*)l11, 0x0);
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v3);
                if (ent0) {
                    u64 v4 = (u64)ent0;
                    u64 v7 = At<u64>((void*)v4, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x10);
                    Pair2 p0 = ((Pair2 (*)(u64))v8)(v4);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    if (!((u32)r0 != 0x57312ED0u)) {
                        At<u32>((void*)v4, 0x258) = 0x0;
                        Pair2 p1 = Fn_memcpy((u8*)v4 + 0x25C, G_71013C0168, 0x30);
                        u64 y1 = p1.y;
                        u32 v9 = (u32)At<u8>((void*)v4, 0x1A8);
                        At<u64>((void*)v4, 0x28C) = 0x0;
                        At<u32>((void*)v4, 0x294) = 0x0;
                        if (v9 != 0) {
                            u64 r2 = Fn_71007EE06C();
                            u32 v10 = At<u32>((void*)v4, 0x18);
                            Pair2 p3 = Fn_71007EE078(r2, (u64)v10, (u8*)v4 + 0x258);
                            u64 y3 = p3.y;
                        }
                    }
                }
                u64 t5 = (u64)(l12 - 0x4ull);
                if (l12 == 0x4ull) {
                    break;
                } else {
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x4;
                    u64 nl12 = t5;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
            }
            m49 = a1;  // warm 10
        } else {
            m49 = a1;
        }
        u64 v11 = (u64)(s32)self->mUnk118;
        if ((u32)v11 != 0) {
            u64 v12 = self->mUnk120;
            u64 t6 = (u64)(v11 << 2);
            u64 l20 = v12;
            u64 l21 = t6;
            for (;;) {
                u32 v13 = At<u32>((void*)l20, 0x0);
                if (!((u32)(v13 + 0x1u) == 0)) {
                    u64 t7 = (u64)((u64)v13 & 0x1FFFFull);
                    u64 t9 = (u64)&((Elem10*)((u8*)m49 + 0x570160))[t7];
                    u64 v14 = At<u64>((void*)t9, 0x0);
                    if (!(v14 == 0)) {
                        u32 v15 = At<u32>((void*)v14, 0x18);
                        if (!(v15 != v13)) {
                            u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                            u32 t10 = (u32)(v16 & 0x6u);
                            if (!(t10 != 0x2u)) {
                                u64 v17 = At<u64>((void*)v14, 0x0);
                                u64 v18 = At<u64>((void*)v17, 0x10);
                                Pair2 p4 = ((Pair2 (*)(u64))v18)(v14);
                                u64 r4 = p4.x;
                                u64 y4 = p4.y;
                                if (!((u32)r4 != 0x57312ED0u)) {
                                    At<u32>((void*)v14, 0x258) = 0x0;
                                    Pair2 p5 = Fn_memcpy((u8*)v14 + 0x25C, G_71013C0168, 0x30);
                                    u64 y5 = p5.y;
                                    u32 v19 = (u32)At<u8>((void*)v14, 0x1A8);
                                    At<u64>((void*)v14, 0x28C) = 0x0;
                                    At<u32>((void*)v14, 0x294) = 0x0;
                                    if (v19 != 0) {
                                        u64 r6 = Fn_71007EE06C();
                                        u32 v20 = At<u32>((void*)v14, 0x18);
                                        Pair2 p7 = Fn_71007EE078(r6, (u64)v20, (u8*)v14 + 0x258);
                                        u64 y7 = p7.y;
                                    }
                                }
                            }
                        }
                    }
                }
                u64 t11 = (u64)(l21 - 0x4ull);
                if (l21 == 0x4ull) {
                    break;
                } else {
                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x4;
                    u64 nl21 = t11;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                }
            }
        }
        u32 v21 = (u32)self->mUnk8A;
        self->mUnk89 = 0x0;
        if (!(v21 == 0)) {
            Fn_CEntityComponent_SendState(self, 0x4AF3F171, m49);
            self->mUnk8A = 0x0;
        }
    }
    u64 v22 = self->mUnk48;
    if (v22 == 0) {
        return;
    } else {
        u64 v23 = At<u64>((void*)v22, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x10);
        ((u64 (*)(u64, void*, u32, u64))v24)(v22, (u8*)self + 0x40, 0x0, v24);
        return;
    }
}
