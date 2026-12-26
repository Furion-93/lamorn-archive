// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B7500[] __asm__("g_71017B7500");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjE82090 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void InitE82090(ObjE82090* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E82090
void InitE82090(ObjE82090* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk18;
    self->mVtable = Vtable_71017B7500;
    u64 v1 = (u64)(s32)self->mUnk10;
    u64 m57;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x60u;  // warm 1
        u64 l9 = v0;  // warm 1
        u64 l16 = t0;  // warm 1
        for (;;) {  // warm 1
            u64 v2 = At<u64>(l9, 0x50);
            u64 m12;
            u64 m13;
            if (v2 != 0) {
                u64 v3 = At<u64>(G_710182C348, 0);
                u8* t4 = (u8*)((u64)(At<u8*>(G_710182C348, 0x10)) + (((v2 - v3) >> 17) & 0x7FFFFFFFFFF8ull));
                u64 v5 = At<u64>(t4, 0);
                u64 v6 = At<u64>(G_710182C368, 0);
                u64 t5 = (v5 == 0) ? v6 : v5;
                u64 m5;
                u64 m6;
                if (t5 == 0) {
                    m5 = l9;
                    m6 = l16;
                } else {
                    u8* v7 = At<u8*>(t5, 0);
                    At<u64>(frame, 0x28) = l9;
                    At<u64>(frame, 0x8) = l16;
                    ((u64 (*)(u64, u64))At<u64>(v7, 0x30))(t5, v2);
                    u64 v9 = At<u64>(frame, 0x8);
                    u64 v10 = At<u64>(frame, 0x28);
                    m5 = v10;
                    m6 = v9;
                }
                m12 = m5;
                m13 = m6;
            } else {
                m12 = l9;
                m13 = l16;
            }
            u8* v11 = At<u8*>(m12, 0x38);
            u64 m43;
            u64 m44;
            if (v11 != 0) {
                At<u64>(frame, 0x8) = m13;
                At<u64>(frame, 0x28) = m12;
                u32 t6 = __atomic_fetch_sub(&At<u32>(v11, 0x8), 1, __ATOMIC_ACQ_REL);
                u32 m16 = t6 != 1;
                u64 v12 = At<u64>(frame, 0x28);
                u64 v13 = At<u64>(frame, 0x8);
                u64 m36;
                u64 m37;
                if (m16 != 0) {
                    m36 = v12;
                    m37 = v13;
                } else {
                    u64 v14 = At<u64>(v12, 0x38);
                    u64 m29;
                    u64 m30;
                    if (v14 == 0) {
                        m29 = v12;
                        m30 = v13;
                    } else {
                        u64 v15 = At<u64>(G_710182C348, 0);
                        u8* v16 = At<u8*>(G_710182C348, 0x10);
                        u8* t13 = (u8*)((u64)(v16) + (((v14 - v15) >> 17) & 0x7FFFFFFFFFF8ull));
                        u64 v17 = At<u64>(t13, 0);
                        u64 v18 = At<u64>(G_710182C368, 0);
                        u64 t14 = (v17 == 0) ? v18 : v17;
                        u64 m22;
                        u64 m23;
                        if (t14 == 0) {
                            m22 = v12;
                            m23 = v13;
                        } else {
                            u8* v19 = At<u8*>(t14, 0);
                            ((u64 (*)(u64, u64))At<u64>(v19, 0x30))(t14, v14);
                            u64 v21 = At<u64>(frame, 0x8);
                            u64 v22 = At<u64>(frame, 0x28);
                            m22 = v22;
                            m23 = v21;
                        }
                        m29 = m22;
                        m30 = m23;
                    }
                    m36 = m29;
                    m37 = m30;
                }
                m43 = m36;
                m44 = m37;
            } else {
                m43 = m12;
                m44 = m13;
            }
            if ((u64)((u64)m43 + 0x60) == m44) {
                break;
            }
            l9 = (u64)m43 + 0x60;
            l16 = m44;
        }
        u64 v23 = self->mUnk18;  // warm 1
        m57 = v23;  // warm 1
    } else {
        m57 = v0;
    }
    u64 v24 = At<u64>(G_710182C348, 0x10);
    u64 v25 = At<u64>(G_710182C348, 0);
    u64 v26 = At<u64>(G_710182C368, 0);
    u64 m73;
    u64 m74;
    u64 m75;
    if (m57 != 0) {
        u8* t18 = (u8*)((u64)((u8*)v24) + (((m57 - v25) >> 17) & 0x7FFFFFFFFFF8ull));
        u64 v27 = At<u64>(t18, 0);
        u64 t19 = (v27 == 0) ? v26 : v27;
        u64 m64;
        u64 m65;
        u64 m66;
        if (t19 == 0) {
            m64 = v25;
            m65 = v24;
            m66 = v26;
        } else {
            ((void (*)(u64, u64))VtableEntry(t19, 0x30))(t19, m57);
            u64 v30 = At<u64>(G_710182C348, 0x10);
            u64 v31 = At<u64>(G_710182C348, 0);
            u64 v32 = At<u64>(G_710182C368, 0);
            m64 = v31;
            m65 = v30;
            m66 = v32;
        }
        m73 = m64;
        m74 = m65;
        m75 = m66;
    } else {
        m73 = v25;
        m74 = v24;
        m75 = v26;
    }
    u8* t23 = (u8*)((u64)((u8*)m74) + ((((u64)self - m73) >> 17) & 0x7FFFFFFFFFF8ull));
    u64 v33 = At<u64>(t23, 0);
    u64 t24 = (v33 == 0) ? m75 : v33;
    if (t24 == 0) {
        return;
    }
    u8* v34 = At<u8*>(t24, 0);
    u64 v35 = At<u64>(v34, 0x30);
    ((u64 (*)(u64, void*, u64))v35)(t24, self, v35);
}
