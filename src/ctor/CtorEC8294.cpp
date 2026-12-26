// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BD838[] __asm__("g_71017BD838");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjEC8294 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
};

void InitEC8294(ObjEC8294* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100EC8294
void InitEC8294(ObjEC8294* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk08;
    self->mVtable = Vtable_71017BD838;
    if (v0 == 0) {
        return;  // cold
    }
    u64 v1 = At<u64>(v0, 0x8);
    u64 v2 = (u64)(s32)At<u32>(v0, 0);
    u64 m61;
    if ((u32)v2 == 0) {
        m61 = v1;
    } else {
        u64 t0 = v1 + (v2 << 5);
        u64 l10 = v1;
        for (;;) {
            u64 v3 = At<u64>(l10, 0x18);  // cold
            u64 v4 = (u64)(s32)At<u32>(l10, 0x10);  // cold
            u64 m24;  // cold
            if ((u32)v4 == 0) {  // cold
                m24 = v3;  // cold
            } else {  // cold
                u8* l27 = (u8*)(v3);  // cold
                u8* e26 = (u8*)((u64)(l27 + ((v4 + (v4 << 1)) << 3)));  // cold
                for (;;) {  // cold
                    u8* nl27 = l27 + 0x18;
                    u64 v5 = At<u64>(l27, 0x10);  // cold
                    if (v5 != 0) {  // cold
                        u64 v6 = At<u64>(G_710182C348, 0);  // cold
                        u8* v7 = At<u8*>(G_710182C348, 0x10);  // cold
                        u8* t6 = (u8*)((u64)(v7) + (((v5 - v6) >> 17) & 0x7FFFFFFFFFF8ull));  // cold
                        u64 v8 = At<u64>(t6, 0);  // cold
                        u64 v9 = At<u64>(G_710182C368, 0);  // cold
                        u64 t7 = (v8 == 0) ? v9 : v8;  // cold
                        if (t7 != 0) {  // cold
                            u8* v10 = At<u8*>(t7, 0);  // cold
                            u64 v11 = At<u64>(v10, 0x30);  // cold
                            ((u64 (*)(u64, u64))v11)(t7, v5);  // cold
                        }
                    }
                    if (nl27 == e26) {  // cold
                        break;  // cold
                    }
                    l27 = nl27;  // cold
                }
                u64 v12 = At<u64>(l10, 0x18);  // cold
                m24 = v12;  // cold
            }
            if (m24 != 0) {  // cold
                u64 v13 = At<u64>(G_710182C348, 0);  // cold
                u8* v14 = At<u8*>(G_710182C348, 0x10);  // cold
                u8* t12 = (u8*)((u64)(v14) + (((m24 - v13) >> 17) & 0x7FFFFFFFFFF8ull));  // cold
                u64 v15 = At<u64>(t12, 0);  // cold
                u64 v16 = At<u64>(G_710182C368, 0);  // cold
                u64 t13 = (v15 == 0) ? v16 : v15;  // cold
                if (t13 != 0) {  // cold
                    u8* v17 = At<u8*>(t13, 0);  // cold
                    u64 v18 = At<u64>(v17, 0x30);  // cold
                    ((u64 (*)(u64, u64))v18)(t13, m24);  // cold
                }
            }
            u64 v19 = At<u64>(l10, 0x8);  // cold
            if (v19 != 0) {  // cold
                u64 v20 = At<u64>(G_710182C348, 0);  // cold
                u8* v21 = At<u8*>(G_710182C348, 0x10);  // cold
                u8* t17 = (u8*)((u64)(v21) + (((v19 - v20) >> 17) & 0x7FFFFFFFFFF8ull));  // cold
                u64 v22 = At<u64>(t17, 0);  // cold
                u64 v23 = At<u64>(G_710182C368, 0);  // cold
                u64 t18 = (v22 == 0) ? v23 : v22;  // cold
                if (t18 != 0) {  // cold
                    u8* v24 = At<u8*>(t18, 0);  // cold
                    u64 v25 = At<u64>(v24, 0x30);  // cold
                    ((u64 (*)(u64, u64))v25)(t18, v19);  // cold
                }
            }
            if ((u64)l10 + 0x20 != t0) {  // cold
                l10 = (u64)l10 + 0x20;  // cold
                continue;  // cold
            }  // cold
            break;  // cold
        }
        u64 v26 = At<u64>(v0, 0x8);
        m61 = v26;
    }
    u64 v27 = At<u64>(G_710182C348, 0x10);
    u64 v28 = At<u64>(G_710182C348, 0);
    u64 v29 = At<u64>(G_710182C368, 0);
    u64 m77;
    u64 m78;
    u64 m79;
    if (m61 != 0) {
        u8* t22 = (u8*)((u64)((u8*)v27) + (((m61 - v28) >> 17) & 0x7FFFFFFFFFF8ull));  // warm 10
        u64 v30 = At<u64>(t22, 0);  // warm 10
        u64 t23 = (v30 == 0) ? v29 : v30;  // warm 10
        u64 m68;  // warm 10
        u64 m69;  // warm 10
        u64 m70;  // warm 10
        if (t23 == 0) {  // warm 10
            m68 = v28;  // warm 1
            m69 = v27;  // warm 1
            m70 = v29;  // warm 1
        } else {  // warm 10
            u8* v31 = At<u8*>(t23, 0);  // warm 1
            u64 v32 = At<u64>(v31, 0x30);  // warm 1
            ((void (*)(u64, u64))v32)(t23, m61);  // warm 1
            u64 v33 = At<u64>(G_710182C348, 0x10);  // warm 1
            u64 v34 = At<u64>(G_710182C348, 0);  // warm 1
            u64 v35 = At<u64>(G_710182C368, 0);  // warm 1
            m68 = v34;  // warm 1
            m69 = v33;  // warm 1
            m70 = v35;  // warm 1
        }
        m77 = m68;  // warm 10
        m78 = m69;  // warm 10
        m79 = m70;  // warm 10
    } else {
        m77 = v28;
        m78 = v27;
        m79 = v29;
    }
    u8* t27 = (u8*)((u64)((u8*)m78) + (((v0 - m77) >> 17) & 0x7FFFFFFFFFF8ull));
    u64 v36 = At<u64>(t27, 0);
    u64 t28 = (v36 == 0) ? m79 : v36;
    if (t28 == 0) {
        return;  // warm 1
    }
    u8* v37 = At<u8*>(t28, 0);
    u64 v38 = At<u64>(v37, 0x30);
    ((u64 (*)(u64, u64, u64))v38)(t28, v0, v38);
}
