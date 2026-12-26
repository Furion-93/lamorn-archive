// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100787E40(u64, u64) __asm__("Fn_7100787E40");
void Fn_7100823A04(void*, u64) __asm__("Fn_7100823A04");

struct Obj79A4A0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg2_79A4A0 {
    u32 mUnk00;  // 0x00
};

void Fn_710079A4A0(Obj79A4A0* self, u64 a1, Arg2_79A4A0* a2) __asm__("Fn_710079A4A0");

// 0x710079A4A0
void Fn_710079A4A0(Obj79A4A0* self, u64 a1, Arg2_79A4A0* a2) {
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk00 = 0;
    self->mUnk08 = v0;
    ADD_REF_COUNT(v0);
    EntityBase* ent0 = FindTypedEntityEven18((EntityWorld*)a1, a2->mUnk00, 0x7AA90231u);
    if (ent0) {
        u64 r1 = Fn_7100787E40(a1, At<u64>((u64)ent0, 0x20));
        if (r1 != 0) {
            u64 r2 = ((u64 (*)(u64))VtableEntry(r1, 0x80))(r1);
            Fn_7100823A04(self, r2);
            u64 v10 = self->mUnk00;
            if (v10 != 0) {
                u64 r4 = ((u64 (*)(u64))VtableEntry(v10, 0x10))(v10);
                if ((u32)r4 == 0xBA0B192Cu) {
                } else {
                    if ((s32)DROP_REF_COUNT(self->mUnk08) > 0) {
                    } else {
                        u64 v14 = self->mUnk08;
                        ((u64 (*)(u64))VtableEntry(v14, 0x8))(v14);
                    }
                    self->mUnk00 = 0;
                    self->mUnk08 = v0;
                    ADD_REF_COUNT(v0);
                }
            }
        }
    }
}
