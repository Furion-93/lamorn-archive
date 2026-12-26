// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 Fn_7100191968(u64, u64, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100191968");
void Fn_71004D1564(u64, u64, u32, u64) __asm__("Fn_71004D1564");
void Fn_71005C086C(void*, u64) __asm__("Fn_71005C086C");
void Fn_71005C091C(void*, u64) __asm__("Fn_71005C091C");
void Fn_71007FFAD4(u64, u64, u32) __asm__("Fn_71007FFAD4");

struct ObjC053F4 {
    u8 mPad00[0x90];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u8 mPad98[0x680];
    u8 mUnk718;  // 0x718
};

u64 Fn_7100C053F4(ObjC053F4* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100C053F4");

// 0x7100C053F4
u64 Fn_7100C053F4(ObjC053F4* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    void* m73;
    if ((u32)a2 == 2) {
        self->mUnk718 = 0xFF;  // warm 300
        m73 = self;  // warm 300
    } else {
        void* m66;
        if ((u32)a2 == 0) {
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, self->mUnk94, 0x21C57D2Bu);  // warm 300
            if (ent0) {  // warm 300
                Fn_71004D1564((u64)ent0, a1, 0, 1);
            }
            EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, self->mUnk90, 0xA60A6693u);  // warm 300
            if (ent1) {  // warm 300
                Fn_71007FFAD4((u64)ent1, a1, 0);
            }
            Fn_71005C086C(self, a1);  // warm 300
            Fn_71005C091C(self, a1);  // warm 300
            m66 = self;  // warm 300
        } else {
            m66 = self;
        }
        m73 = m66;
    }
    u8* t9 = (u8*)((Stride<16>*)(u64)a1 + ((u64)At<u32>(m73, 0x88) & 0x1FFFFull));
    u64 t10 = (u64)(t9) + 0x570160ull;
    u64 v13 = At<u64>(t10, 0);
    Floats4f r6 = ((Floats4f (*)(u64))VtableEntry(v13, 0x10))(v13);
    u64 v17 = At<u64>(At<u64>(v13, 0x2E8), 0);
    return Fn_7100191968(v17, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, r6.f1, r6.f2, r6.f3);
}
