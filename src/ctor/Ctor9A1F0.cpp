// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_710009A364(u64, void*, f32, f32, f32) __asm__("Fn_710009A364");

struct Obj9A1F0 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
};

void Get9A1F0(Obj9A1F0* self, u8* a1, f32 f0, f32 f1);

// 0x710009A1F0
void Get9A1F0(Obj9A1F0* self, u8* a1, f32 f0, f32 f1) {
    u32 v2 = At<u8>(At<u8*>((u8*)self->mUnk48, 0), 0x7AE);
    if (v2 == 0) {
        return;  // cold
    }
    u8* v3 = (u8*)self->mUnk20;
    u64 v4 = At<u64>(v3, 0xF0);
    u64 v5 = (u64)(s32)At<u32>(v3, 0xE8);
    u64 m11;
    if ((u32)v5 == 0) {
        u64 m0;  // cold
        if (v4 == (v4 + (v5 << 2))) {  // cold
            m0 = (u64)kNoParam;  // warm 1
        } else {  // cold
            u64 v6 = At<u64>(v3, 0xB0);
            m0 = v6 + (v4 - v4);
        }
        m11 = m0;  // cold
    } else {
        u64 m4;
        u64 l0 = v4;
        u64 l1 = v5 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0xE7D5ED8Bu) {
                if (l0 == (v4 + (v5 << 2))) {
                    m4 = (u64)kNoParam;  // warm 2
                    break;
                }
                m4 = At<u64>(v3, 0xB0) + (l0 - v4);
                break;
            }
            if (l1 != 4) {
                l0 = nl0;
                l1 = t7;
                continue;
            }
            m4 = (u64)kNoParam;
            break;
        }
        m11 = m4;
    }
    u32 v9 = At<u32>(m11, 0);
    void* m59;
    f32 m56;
    if ((u32)(v9 + 1) == 0) {
        m59 = a1;
        m56 = f0;
    } else {
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v9 & 0x1FFFFull)));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v10 = At<u64>(t10, 0);
        void* m51;
        f32 m48;
        if (v10 == 0) {
            m51 = a1;
            m48 = f0;
        } else {
            u32 v11 = At<u32>(v10, 0x18);
            void* m43;
            f32 m40;
            if (v11 != v9) {
                m43 = a1;
                m40 = f0;
            } else {
                u32 v12 = At<u8>(v10, 0x1C);
                void* m35;
                f32 m32;
                if ((v12 & 6) != 2) {
                    m35 = a1;
                    m32 = f0;
                } else {
                    u64 v14 = (u64)VtableEntry(v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v14)(v10);
                    void* m27;
                    f32 m24;
                    if ((u32)r0 != 0xE7D5ED8Bu) {
                        m27 = a1;
                        m24 = f0;
                    } else {
                        u64 r1 = ((u64 (*)(u64))VtableEntry(v10, 0x10))(v10);
                        void* m19;
                        f32 m18;
                        if ((u32)r1 != 0xE7D5ED8Bu) {
                            m19 = a1;
                            m18 = f0;
                        } else {
                            u32 v17 = At<u8>(v10, 0x495);
                            u64 v18 = At<u64>(v10, 0x30);
                            u8* t12 = (u8*)((u64)((v17 == 0) ? (u64)((u64)v18 + 0x80) : (u64)((u64)v10 + 0x494)));
                            u32 v19 = At<u8>(t12, 0);
                            void* m16;
                            f32 m15;
                            if (v19 == 0) {
                                u8* t13 = (u8*)((u64)(a1) + 0x6F02E0ull);  // warm 3
                                f32 v21 = At<f32>(At<u8*>(t13, 0), 0x4);  // warm 3
                                m16 = a1;  // warm 3
                                m15 = v21;  // warm 3
                            } else {
                                m16 = a1;
                                m15 = f0;
                            }
                            m19 = m16;
                            m18 = m15;
                        }
                        m27 = m19;
                        m24 = m18;
                    }
                    m35 = m27;
                    m32 = m24;
                }
                m43 = m35;
                m40 = m32;
            }
            m51 = m43;
            m48 = m40;
        }
        m59 = m51;
        m56 = m48;
    }
    u64 v22 = self->mUnk48;
    Fn_710009A364(v22, m59, m56, m56, f1);
}
