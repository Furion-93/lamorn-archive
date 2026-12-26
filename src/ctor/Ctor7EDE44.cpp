// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
u64 Fn_71007EE06C() __asm__("Fn_71007EE06C");
Pair2 Fn_71007EE078(u64, u32, void*) __asm__("Fn_71007EE078");
void CEntityComponent_SendState(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Pair2 RawMemcpy(void*, void*, u32) __asm__("memcpy");

struct Obj7EDE44 {
    u8 mPad00[0x48];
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

void Fn_71007EDE44(Obj7EDE44* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71007EDE44");

// 0x71007EDE44
void Fn_71007EDE44(Obj7EDE44* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (((u32)self->mUnk89) != 0) {
        u64 v1 = (u64)(s32)self->mUnk108;
        void* m49;
        if ((u32)v1 != 0) {
            u64 l11 = self->mUnk110;  // warm 10
            u64 l12 = v1 << 2;  // warm 10
            for (;;) {  // warm 10
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, At<u32>((void*)l11, 0));
                if (ent0) {
                    u64 v4 = (u64)ent0;
                    Pair2 p0 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v4, 0), 0x10)))(v4);
                    u64 y0 = p0.y;
                    if ((u32)p0.x == 0x57312ED0u) {
                        At<u32>((void*)v4, 0x258) = 0;
                        Pair2 p1 = RawMemcpy((u8*)v4 + 0x25C, kIdentity, 0x30);
                        u64 y1 = p1.y;
                        u32 v9 = (u32)At<u8>((void*)v4, 0x1A8);
                        At<u64>((void*)v4, 0x28C) = 0;
                        At<u32>((void*)v4, 0x294) = 0;
                        if (v9 != 0) {
                            u64 r2 = Fn_71007EE06C();
                            Pair2 p3 = Fn_71007EE078(r2, (u64)At<u32>((void*)v4, 0x18), (u8*)v4 + 0x258);
                            u64 y3 = p3.y;
                        }
                    }
                }
                u64 t5 = l12 - 4;
                if (l12 == 4) {
                    break;
                }
                l11 = (u64)(u8*)l11 + 0x4;
                l12 = t5;
            }
            m49 = a1;  // warm 10
        } else {
            m49 = a1;
        }
        u64 v11 = (u64)(s32)self->mUnk118;
        if ((u32)v11 != 0) {
            u64 l20 = self->mUnk120;
            u64 l21 = v11 << 2;
            for (;;) {
                u32 v13 = At<u32>((void*)l20, 0);
                if (!((u32)(v13 + 1) == 0)) {
                    u64 t7 = (u64)((u64)v13 & 0x1FFFFull);
                    u8* t9 = (u8*)((u64)&((Elem10*)((u8*)m49 + 0x570160))[t7]);
                    u64 v14 = At<u64>(t9, 0);
                    if (v14 != 0) {
                        if (At<u32>((void*)v14, 0x18) == v13) {
                            u32 t10 = (u32)(((u32)At<u8>((void*)v14, 0x1C)) & 6);
                            if (t10 == 2) {
                                Pair2 p4 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v14, 0), 0x10)))(v14);
                                u64 y4 = p4.y;
                                if ((u32)p4.x == 0x57312ED0u) {
                                    At<u32>((void*)v14, 0x258) = 0;
                                    Pair2 p5 = RawMemcpy((u8*)v14 + 0x25C, kIdentity, 0x30);
                                    u64 y5 = p5.y;
                                    u32 v19 = (u32)At<u8>((void*)v14, 0x1A8);
                                    At<u64>((void*)v14, 0x28C) = 0;
                                    At<u32>((void*)v14, 0x294) = 0;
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
                u64 t11 = l21 - 4;
                if (l21 == 4) {
                    break;
                }
                l20 = (u64)(u8*)l20 + 0x4;
                l21 = t11;
            }
        }
        u32 v21 = (u32)self->mUnk8A;
        self->mUnk89 = 0;
        if (v21 != 0) {
            CEntityComponent_SendState(self, 0x4AF3F171, m49);
            self->mUnk8A = 0;
        }
    }
    u64 v22 = self->mUnk48;
    if (v22 == 0) {
        return;
    }
    u64 v24 = (u64)VtableEntry(v22, 0x10);
    ((u64 (*)(u64, void*, u32, u64))v24)(v22, (u8*)self + 0x40, 0, v24);
}
