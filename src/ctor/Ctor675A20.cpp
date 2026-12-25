// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_7100367754(u64, u64, void*) __asm__("Fn_7100367754") NOCAPTURE;
u64 Fn_7100675B98(u64, void*) __asm__("Fn_7100675B98") NOCAPTURE;
u64 Fn_7100675D64(u64, void*) __asm__("Fn_7100675D64") NOCAPTURE;

struct Obj675A20 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x578];
    u32 mUnk5A0;  // 0x5A0
    u8 mPad5A4[0x8];
    u32 mUnk5AC;  // 0x5AC
};

u32 Fn_7100675A20(Obj675A20* self, u64 a1, u8* a2) __asm__("Fn_7100675A20");

// 0x7100675A20
u32 Fn_7100675A20(Obj675A20* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = At<u64>(a2, 0x0);
    u32 m61;
    if (v0 == 0) {
        m61 = 0x0;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        u32 m54;
        if (v1 != 0x7406E2B9u) {
            m54 = 0x0;
        } else {
            u32 v2 = At<u32>((void*)v0, 0xC);
            u32 v3 = G_71013CB294;
            u32 m48;
            if (v2 == v3) {
                m48 = 0x0;
            } else {
                u32 v4 = self->mUnk5A0;
                u32 m42;
                u32 m36;
                EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v4, 0x3DA7DA05u);
                if (!ent0) {
                    m36 = 0x0;
                } else {
                    u32 m30;
                    u32 m24;
                    u32 m18;
                    u64 v5 = (u64)ent0;
                    u64 v10 = self->mUnk20;
                    void* m0;
                    if (v10 != 0) {
                        m0 = (u8*)v10 + 0x18;
                    } else {
                        m0 = G_71013CE3C0;
                    }
                    u32 v11 = At<u32>((void*)m0, 0x0);
                    u32 v12 = self->mUnk5AC;
                    At<u32>(loc8, 0x4C) = v11;
                    At<u32>(loc8, 0x50) = v12;
                    u32 v13 = At<u32>((void*)v0, 0x1C);
                    u64 v14 = At<u64>((void*)v0, 0xC);
                    u64 v15 = At<u64>((void*)v0, 0x14);
                    At<u64>(loc8, 0x5C) = v15;
                    At<u64>(loc8, 0x54) = v14;
                    At<u32>(loc8, 0x64) = v13;
                    u64 r1 = Fn_7100675B98(v5, (loc8 + 0x4C));
                    u32 m12;
                    if ((((u32)r1 >> 0) & 1) != 0) {
                        m12 = 0x1;
                    } else {
                        u64 r2 = Fn_7100675D64(v5, (loc8 + 0x4C));
                        if ((((u32)r2 >> 0) & 1) == 0) {
                            u64 v16 = self->mUnk20;  // warm 300
                            void* m1;  // warm 300
                            if (v16 != 0) {  // warm 300
                                m1 = (u8*)v16 + 0x18;  // cold
                            } else {  // warm 300
                                m1 = G_71013CE3C0;
                            }
                            u64 v17 = At<u64>((void*)v0, 0xC);  // warm 300
                            u64 v18 = At<u64>((void*)v0, 0x14);  // warm 300
                            u32 v19 = At<u32>((void*)m1, 0x0);  // warm 300
                            At<u64>(loc8, 0x0) = v17;  // warm 300
                            At<u64>(loc8, 0x8) = v18;  // warm 300
                            u32 v20 = At<u32>((void*)v0, 0x1C);  // warm 300
                            At<u64>(loc8, 0x20) = 0x0;  // warm 300
                            At<u64>(loc8, 0x28) = 0x0;  // warm 300
                            At<u32>(loc8, 0x40) = 0x0;  // warm 300
                            At<u32>(loc8, 0x10) = v20;  // warm 300
                            At<u32>(loc8, 0x14) = v19;  // warm 300
                            u32 v21 = self->mUnk5AC;  // warm 300
                            At<u32>(loc8, 0x18) = v21;  // warm 300
                            At<u64>(loc8, 0x30) = 0x0;  // warm 300
                            At<u64>(loc8, 0x38) = 0x0;  // warm 300
                            Fn_7100367754(v5, a1, (loc8 + 0x0));  // warm 300
                        }
                        m12 = 0x0;
                    }
                    m18 = m12;
                    m24 = m18;
                    m30 = m24;
                    m36 = m30;
                }
                m42 = m36;
                m48 = m42;
            }
            m54 = m48;
        }
        m61 = m54;
    }
    return m61;
}
