// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013A0428[] __asm__("g_71013A0428");  // "CWorldMapSuitsGOC-MapCompass"
extern u8 G_71013A3573[] __asm__("g_71013A3573");  // "CWorldMapSuitsGOC-MapCompassShell"
extern u8 G_71013A56C6[] __asm__("g_71013A56C6");  // "CWorldMapSuitsGOC-PlayerIcon"
extern u8 G_71013A7957[] __asm__("g_71013A7957");  // "GuiMapContextNode"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_7100114B90(void*, void*) __asm__("Fn_7100114B90");
void Fn_71001C047C(void*) __asm__("Fn_71001C047C");
void Fn_71001C0480(void*, void*) __asm__("Fn_71001C0480");
void Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
void Fn_71006A5B30(u64, u64) __asm__("Fn_71006A5B30");
Result Fn_71009067A4() __asm__("Fn_71009067A4");
void Fn_7100906800(void*, void*) __asm__("Fn_7100906800");
u64 Fn_7100906884(void*) __asm__("Fn_7100906884");
void Fn_7100906900(void*, u64) __asm__("Fn_7100906900");
void Fn_7100906A34(void*, void*, u64, void*, void*, void*, void*, void*, f32) __asm__("Fn_7100906A34");
void Fn_EnvOwner9070A4_Fill(void*, void*) __asm__("_ZN14EnvOwner9070A44FillEP15EnvParams9070A4");
u64 Fn_Init72AB7C(u64, void*, void*, u64) __asm__("_Z19MakeSimpleModelNodePK10TSharedPtrI10ImageSceneEPK19SimpleModelNodeDescPK5Mtx34b");
void Fn_Init9067C8(void*, void*, u64, void*, void*, void*) __asm__("_Z10Init9067C8P9Obj9067C8mmPhS1_S1_");
u64 Fn_Init906B08(u64, u64, u64, void*) __asm__("_Z10Init906B08P9Obj906B08jjm");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj906344 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x118];
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
};

void Init906344(Obj906344* self, u64 a1, u64 a2);

// 0x7100906344
void Init906344(Obj906344* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x20];
    alignas(8) u8 loc28[0x468];
    u64 v0 = self->mUnkC0;
    u64 m51;
    if (v0 != 0) {
        m51 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk30;
        u64 v2 = At<u64>((void*)v1, 0x50);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x48);
        At<u32>(loc28, 0x274) = (u32)v3;
        if (!((u32)v3 == 0)) {
            u64 t0 = (u64)(v3 << 4);
            u64 l0 = (u64)(u64)(loc28 + 0x278);
            u64 l1 = t0;
            u64 l2 = v2;
            for (;;) {
                u64 v4 = At<u64>((void*)l2, 0x0);
                u64 v5 = At<u64>((void*)l2, 0x8);
                u64 t1 = (u64)(l1 - 0x10ull);
                At<u64>((void*)l0, 0x0) = v4;
                At<u64>((void*)l0, 0x8) = v5;
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t1;
                    u64 nl2 = (u64)((u64)l2 + 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v6 = At<u64>((void*)v1, 0xE0);
        u64 v7 = (u64)(s32)At<u32>((void*)v1, 0xD8);
        At<u32>(loc28, 0x240) = (u32)v7;
        if (!((u32)v7 == 0)) {
            u64 t2 = (u64)(v7 << 4);
            u64 l3 = (u64)(u64)(loc28 + 0x244);
            u64 l4 = t2;
            u64 l5 = v6;
            for (;;) {
                u64 v8 = At<u64>((void*)l5, 0x0);
                u64 v9 = At<u64>((void*)l5, 0x8);
                u64 t3 = (u64)(l4 - 0x10ull);
                At<u64>((void*)l3, 0x0) = v8;
                At<u64>((void*)l3, 0x8) = v9;
                if (l4 != 0x10ull) {
                    u64 nl3 = (u64)((u64)l3 + 0x10);
                    u64 nl4 = t3;
                    u64 nl5 = (u64)((u64)l5 + 0x10);
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v10 = self->mUnk20;
        f32 v11 = At<f32>((void*)v1, 0x420);
        u64 v12 = At<u64>((void*)v10, 0x90);
        Fn_7100906A34((loc28 + 0x30), G_71013A7957, a2, (u8*)v12 + 0x10, (loc28 + 0x274), (u8*)v1 + 0xB8, (u8*)v1 + 0x2E8, (loc28 + 0x240), v11);
        u64 r1 = Fn_Init906B08(a1, 0x1, 0x14, (loc28 + 0x30));
        u64 v13 = self->mUnkC0;
        u64 m12;
        if (v13 == r1) {
            m12 = r1;
        } else {
            self->mUnkC0 = r1;
            u64 m10;
            if (v13 != 0) {
                Fn_71001F3B80(v13);  // cold
                u64 v14 = self->mUnkC0;  // cold
                m10 = v14;  // cold
            } else {
                m10 = r1;
            }
            m12 = m10;
        }
        Fn_71006A5B30(m12, 0x1);
        u64 v15 = self->mUnkC0;
        At<u64>(loc28, 0x20) = 0x0;
        At<u64>(loc28, 0x28) = 0x0;
        At<u64>(loc28, 0x10) = 0x0;
        At<u64>(loc28, 0x18) = 0x0;
        At<u64>(loc28, 0x0) = 0x0;
        At<u64>(loc28, 0x8) = 0x0;
        Fn_7100906900((loc28 + 0x20), 0x1);
        Fn_7100906900((loc28 + 0x10), 0x2);
        Fn_7100906900((loc28 + 0x0), 0x2);
        u64 v16 = self->mUnk1E0;
        u64 m24;
        if (v16 != 0) {
            m24 = v16;
        } else {
            Fn_71001C0480((loc28 + 0x420), G_71013A56C6);
            u64 v17 = self->mUnk30;
            u64 v18 = self->mUnk20;
            u64 v19 = At<u64>(G_7101874E00, 0);
            u64 v20 = At<u64>((void*)v18, 0x90);
            new ((loc8 + 0x0)) Result(Fn_71009067A4());
            Fn_Init9067C8((loc28 + 0x30), (loc28 + 0x420), v19, (u8*)v17 + 0x8, (u8*)v20 + 0x10, (loc8 + 0x0));
            Fn_71001C047C((loc28 + 0x420));
            u64 r11 = Fn_Init72AB7C(a1, (loc28 + 0x30), G_71013C0168, 0x1);
            u64 v21 = self->mUnk1E0;
            u64 m16;
            if (v21 == r11) {
                m16 = r11;
            } else {
                self->mUnk1E0 = r11;
                u64 m14;
                if (v21 != 0) {
                    Fn_71001F3B80(v21);  // cold
                    u64 v22 = self->mUnk1E0;  // cold
                    m14 = v22;  // cold
                } else {
                    m14 = r11;
                }
                m16 = m14;
            }
            At<u16>((void*)m16, 0x94) = 0xD;
            Fn_71001C047C((loc28 + 0x30));
            u64 v23 = self->mUnk1E0;
            m24 = v23;
        }
        Fn_7100906800((loc28 + 0x20), (u8*)m24 + 0x38);
        u64 v24 = self->mUnk1F0;
        u64 m35;
        if (v24 != 0) {
            m35 = v24;
        } else {
            Fn_71001C0480((loc28 + 0x420), G_71013A3573);
            u64 v25 = self->mUnk30;
            u64 v26 = self->mUnk20;
            u64 v27 = At<u64>(G_7101874E00, 0);
            u64 v28 = At<u64>((void*)v26, 0x90);
            new ((loc8 + 0x0)) Result(Fn_71009067A4());
            Fn_Init9067C8((loc28 + 0x30), (loc28 + 0x420), v27, (u8*)v25 + 0x28, (u8*)v28 + 0x10, (loc8 + 0x0));
            Fn_71001C047C((loc28 + 0x420));
            u64 r19 = Fn_Init72AB7C(a1, (loc28 + 0x30), G_71013C0168, 0x1);
            u64 v29 = self->mUnk1F0;
            u64 m27;
            if (v29 == r19) {
                m27 = r19;
            } else {
                self->mUnk1F0 = r19;
                u64 m25;
                if (v29 != 0) {
                    Fn_71001F3B80(v29);  // cold
                    u64 v30 = self->mUnk1F0;  // cold
                    m25 = v30;  // cold
                } else {
                    m25 = r19;
                }
                m27 = m25;
            }
            At<u16>((void*)m27, 0x94) = 0xD;
            Fn_71001C047C((loc28 + 0x30));
            u64 v31 = self->mUnk1F0;
            m35 = v31;
        }
        Fn_7100906800((loc28 + 0x10), (u8*)m35 + 0x38);
        u64 v32 = self->mUnk1F0;
        Fn_7100906800((loc28 + 0x0), (u8*)v32 + 0x38);
        u64 v33 = self->mUnk1E8;
        u64 m46;
        if (v33 != 0) {
            m46 = v33;
        } else {
            Fn_71001C0480((loc28 + 0x420), G_71013A0428);
            u64 v34 = self->mUnk30;
            u64 v35 = self->mUnk20;
            u64 v36 = At<u64>(G_7101874E00, 0);
            u64 v37 = At<u64>((void*)v35, 0x90);
            new ((loc8 + 0x0)) Result(Fn_71009067A4());
            Fn_Init9067C8((loc28 + 0x30), (loc28 + 0x420), v36, (u8*)v34 + 0x18, (u8*)v37 + 0x10, (loc8 + 0x0));
            Fn_71001C047C((loc28 + 0x420));
            u64 r28 = Fn_Init72AB7C(a1, (loc28 + 0x30), G_71013C0168, 0x1);
            u64 v38 = self->mUnk1E8;
            u64 m38;
            if (v38 == r28) {
                m38 = r28;
            } else {
                self->mUnk1E8 = r28;
                u64 m36;
                if (v38 != 0) {
                    Fn_71001F3B80(v38);  // cold
                    u64 v39 = self->mUnk1E8;  // cold
                    m36 = v39;  // cold
                } else {
                    m36 = r28;
                }
                m38 = m36;
            }
            At<u16>((void*)m38, 0x94) = 0xD;
            Fn_71001C047C((loc28 + 0x30));
            u64 v40 = self->mUnk1E8;
            m46 = v40;
        }
        Fn_7100906800((loc28 + 0x10), (u8*)m46 + 0x38);
        u64 v41 = self->mUnk1E8;
        Fn_7100906800((loc28 + 0x0), (u8*)v41 + 0x38);
        Fn_7100114B90((u8*)v15 + 0x498, (loc28 + 0x20));
        Fn_7100114B90((u8*)v15 + 0x4A8, (loc28 + 0x10));
        Fn_7100114B90((u8*)v15 + 0x4B8, (loc28 + 0x0));
        u64 v42 = self->mUnk30;
        u32 v43 = (u32)At<u8>((void*)v42, 0x424);
        u32 t4 = (u32)((v43 == 0x0u) ? 0x0u : 0x3u);
        u64 t5 = (u64)(self) + 0x6F9Cull;
        At<u32>((void*)t5, 0x0) = t4;
        u32 v44 = (u32)At<u8>((void*)v42, 0x424);
        u64 t6 = (u64)((u64)(u64)self + 0x71F0ull);
        u64 t7 = (u64)((u64)(u64)self + 0x7160ull);
        u64 t8 = (u64)((v44 == 0x0u) ? t7 : t6);
        u64 t9 = (u64)((u64)(u64)self + 0x7040ull);
        Fn_memcpy(t9, t8, 0x90);
        u64 t10 = (u64)((u64)(u64)self + 0x6FB0ull);
        Fn_memcpy(t10, t8, 0x90);
        u64 t11 = (u64)((u64)(u64)self + 0x70D0ull);
        Fn_memcpy(t11, t8, 0x90);
        At<u64>((void*)v15, 0x80) = 0x3DCCCCCD00000000;
        Fn_EnvOwner9070A4_Fill(self, (u8*)v15 + 0x1C4);
        Fn_7100906884((loc28 + 0x0));
        Fn_7100906884((loc28 + 0x10));
        u64 r42 = Fn_7100906884((loc28 + 0x20));
        m51 = r42;
    }

}
