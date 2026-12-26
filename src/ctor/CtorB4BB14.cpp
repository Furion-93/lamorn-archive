// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_7100345B84(void*, u64) __asm__("Fn_7100345B84");
u32 Fn_7100B4BC1C(void*, u64, void*, void*, f32) __asm__("Fn_7100B4BC1C");

struct ObjB4BB14 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8C];
    u8 mUnkA8;  // 0xA8
};

u32 GetB4BB14(ObjB4BB14* self, u64 a1);

// 0x7100B4BB14
u32 GetB4BB14(ObjB4BB14* self, u64 a1) {
    if (self->mUnkA8 != 0) {
        u64 r0 = Fn_7100345B84(self, a1);  // cold
        u8* v1 = At<u8*>(r0, 0xA8);  // cold
        u32 v2 = self->mUnk18;  // cold
        u64 m12;  // cold
        u64 m9;  // cold
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v2, 0x228A335Du);  // cold
        if (!ent0) {  // cold
            m9 = 0;
        } else {  // cold
            u64 m6 = (u64)ent0;
            m9 = m6;
        }
        m12 = m9;  // cold
        u8* t5 = (u8*)((Stride<16>*)(u64)a1 + ((u64)self->mUnk18 & 0x1FFFFull));  // cold
        u64 t6 = (u64)(t5) + 0x570160ull;  // cold
        u64 v9 = At<u64>(t6, 0);  // cold
        ((void (*)(u64))VtableEntry(v9, 0x10))(v9);  // cold
        u8* v13 = At<u8*>(At<u64>(v9, 0x20), 0x38);  // cold
        f32 v15 = At<f32>(At<u64>(r0, 0x30), 0xB0);  // cold
        return Fn_7100B4BC1C((u8*)m12 + 0x170, r0, v13 + 0x3C, v1 + 0xBF1, v15);  // cold
    }
    return 0;
}
