// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B14F8[] __asm__("g_71017B14F8");
extern u8 Vtable_71017B6E78[] __asm__("g_71017B6E78");
extern u8 G_7101874BA8[] __asm__("g_7101874BA8");
u64 Init2F7EBC(void*, u64, u64, u64, u64, u64) __asm__("_Z10Init2F7EBCP9Obj2F7EBCPhmmjm");

struct Obj2F7CA8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xD8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
};

u64 Fn_71002F7CA8(Obj2F7CA8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_71002F7CA8");

// 0x71002F7CA8
u64 Fn_71002F7CA8(Obj2F7CA8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    if ((((u32)a4 >> 3) & 1) == 0) {
        return Init2F7EBC(self, a1, a2, a3, a4, a5);
    } else {
        if (((u32)a4 & 0x30u) == 0) {
            return Init2F7EBC(self, a1, a2, a3, a4, a5);
        } else {
            if ((((u32)a4 >> 4) & 1) == 0) {
                if ((((u32)a4 >> 5) & 1) == 0) {
                    return Init2F7EBC(self, a1, a2, a3, a4, a5);
                } else {
                    u64 v0 = self->mUnk08;
                    u64 t1 = (u64)(((u64)a1 > 8) ? (u64)a1 : 8);
                    u64 v1 = At<u64>(G_7101874BA8, 0x8);
                    u32 t2 = (u32)a3 & 0xFFFFFFFEu;
                    u64 v2 = At<u64>(G_7101874BA8, 0);
                    u64 v4 = (u64)VtableEntry(v0, 0x28);
                    u64 r3 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v4)(v0, 0x20, 8, (u64)t2, 0xFF, 0);
                    u64 m16;
                    if (r3 == 0) {
                        m16 = r3;
                    } else {
                        u64 v5 = self->mUnk100;
                        u64 t4 = -v1;
                        u64 t5 = (t1 + v1) - 1;
                        u64 t6 = (u64)((v2 > (u64)a2) ? v2 : (u64)a2);
                        u64 t7 = t5 & t4;
                        u64 v7 = (u64)VtableEntry(v5, 0x28);
                        u64 r4 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v7)(v5, t7, t6, 1, 0xFF, a5);
                        u64 m7;
                        if (r4 == 0) {
                            u64 v8 = self->mUnk08;
                            ((void (*)(u64, u64))VtableEntry(v8, 0x30))(v8, r3);
                            m7 = 0;
                        } else {
                            u64 v11 = self->mUnk20;
                            u64 v12 = self->mUnk108;
                            At<void*>(r3, 0) = Vtable_71017B14F8;
                            At<u64>(r3, 0x8) = v11;
                            u64 r6 = ((u64 (*)(u64))VtableEntry(v11, 0x18))(v11);
                            At<u32>(r3, 0x10) = (u32)r4 - (u32)r6;
                            At<u32>(r3, 0x14) = (u32)t7;
                            At<void*>(r3, 0) = Vtable_71017B6E78;
                            u32 m0;
                            if (v12 != 0) {
                                m0 = (u32)r3 - (u32)v12;
                            } else {
                                m0 = 2;
                            }
                            At<u32>(r3, 0x18) = m0;
                            self->mUnk108 = r3;
                            m7 = r3;
                        }
                        m16 = m7;
                    }
                    return m16;
                }
            } else {
                u64 v15 = self->mUnk08;
                u64 t10 = (u64)(((u64)a1 > 8) ? (u64)a1 : 8);
                u32 t11 = (u32)a3 & 0xFFFFFFFEu;
                u64 v17 = (u64)VtableEntry(v15, 0x28);
                u64 r7 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v17)(v15, 0x20, 8, (u64)t11, 0xFF, 0);
                u64 m35;
                if (r7 == 0) {
                    m35 = r7;
                } else {
                    u64 v18 = self->mUnk100;
                    u64 v20 = (u64)VtableEntry(v18, 0x28);
                    u64 r8 = ((u64 (*)(u64, u64, u64, u64, u64, u64))v20)(v18, t10, a2, 1, 0xFF, a5);
                    u64 m26;
                    if (r8 == 0) {
                        u64 v21 = self->mUnk08;
                        ((void (*)(u64, u64))VtableEntry(v21, 0x30))(v21, r7);
                        m26 = 0;
                    } else {
                        u64 v24 = self->mUnk20;
                        u64 v25 = self->mUnk108;
                        At<void*>(r7, 0) = Vtable_71017B14F8;
                        At<u64>(r7, 0x8) = v24;
                        u64 r10 = ((u64 (*)(u64))VtableEntry(v24, 0x18))(v24);
                        At<u32>(r7, 0x10) = (u32)r8 - (u32)r10;
                        At<u32>(r7, 0x14) = (u32)t10;
                        u32 t13 = (u32)r7 - (u32)v25;
                        At<void*>(r7, 0) = Vtable_71017B6E78;
                        At<u32>(r7, 0x18) = (v25 == 0) ? 2 : t13;
                        self->mUnk108 = r7;
                        m26 = r7;
                    }
                    m35 = m26;
                }
                return m35;
            }
        }
    }
}
