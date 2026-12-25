// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100191968(u64, u64, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100191968");
void Fn_71004D1564(u64, u64, u32, u64) __asm__("Fn_71004D1564");
void Fn_71005C086C(void*, u64) __asm__("Fn_71005C086C");
void Fn_71005C091C(void*, u64) __asm__("Fn_71005C091C");
void Fn_71007FFAD4(u64, u64, u32) __asm__("Fn_71007FFAD4");

struct ObjC053F4 {
    u8 mPad0[0x90];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u8 mPad98[0x680];
    u8 mUnk718;  // 0x718
};

u64 Fn_7100C053F4(ObjC053F4* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100C053F4");

// 0x7100C053F4
u64 Fn_7100C053F4(ObjC053F4* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    void* m73;
    if ((u32)a2 == 0x2u) {
        self->mUnk718 = 0xFF;  // warm 300
        m73 = self;  // warm 300
    } else {
        void* m66;
        if ((u32)a2 == 0) {
            u32 v0 = self->mUnk94;  // warm 300
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0x21C57D2Bu);  // warm 300
            if (ent0) {  // warm 300
                u64 v1 = (u64)ent0;
                Fn_71004D1564(v1, a1, 0x0, 0x1);
            }
            u32 v6 = self->mUnk90;  // warm 300
            EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v6, 0xA60A6693u);  // warm 300
            if (ent1) {  // warm 300
                u64 v7 = (u64)ent1;
                Fn_71007FFAD4(v7, a1, 0x0);
            }
            Fn_71005C086C(self, a1);  // warm 300
            Fn_71005C091C(self, a1);  // warm 300
            m66 = self;  // warm 300
        } else {
            m66 = self;
        }
        m73 = m66;
    }
    u32 v12 = At<u32>((void*)m73, 0x88);
    u64 t8 = (u64)((u64)v12 & 0x1FFFFull);
    u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
    u64 t10 = (u64)((u8*)t9) + 0x570160ull;
    u64 v13 = At<u64>((void*)t10, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x0);
    u64 v15 = At<u64>((void*)v14, 0x10);
    Floats4f r6 = ((Floats4f (*)(u64))v15)(v13);
    u64 v16 = At<u64>((void*)v13, 0x2E8);
    u64 v17 = At<u64>((void*)v16, 0x0);
    return Fn_7100191968(v17, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, r6.f1, r6.f2, r6.f3);
}
