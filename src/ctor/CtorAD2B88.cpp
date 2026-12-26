// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710019B184[] __asm__("g_710019B184");
extern u8 G_7100C23D70[] __asm__("g_7100C23D70");
u64 Fn_7100575B08(u64) __asm__("Fn_7100575B08");
Result Fn_71006C5CEC(u64, void*) __asm__("Fn_71006C5CEC") NOCAPTURE;
Result Fn_71008C1F54(u64, void*) __asm__("Fn_71008C1F54") NOCAPTURE;
u64 Fn_7100AD2CDC(void*, u64) __asm__("Fn_7100AD2CDC");
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 FindEntity4EA1F0(u64, u64) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
void SetHandleFlag(u64, u64, u64) __asm__("_Z13SetHandleFlagP14FlagTableOwnerjb");

struct ObjAD2B88 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x54];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x4];
    u32 mUnkA4;  // 0xA4
};

u64 InitAD2B88(ObjAD2B88* self, u64 a1);

// 0x7100AD2B88
u64 InitAD2B88(ObjAD2B88* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u64 r0 = FindEntity4EA0D0(self->mUnk20, a1);
    u64 m18;
    if (r0 == 0) {
        m18 = r0;
    } else {
        u8* r1 = (u8*)Fn_7100575B08(r0);
        u64 v1 = At<u64>(r1, 0x8);
        u64 r2 = LookupName632F00(v1, ((u8*)self->mUnk30) + 0x8, 3);
        self->mUnk9C = (u32)r2;
        u64 r3 = Fn_7100AD2CDC(self, v1);
        u64 m15;
        if ((((u32)r3 >> 0) & 1) == 0) {
            m15 = r3;
        } else {
            SetHandleFlag(v1, (u64)self->mUnkA4, 1);
            u64 r5 = FindEntity4EA1F0(self->mUnk20, a1);
            u64 m12;
            if (r5 == 0) {
                m12 = r5;
            } else {
                At<void*>(frame, 0) = self;
                At<void*>(frame, 0x8) = G_710019B184;
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                new (frame + 0x38) Result(Fn_71006C5CEC(r5, frame));
                u64 v5 = At<u64>(frame, 0x38);
                At<u64>(frame, 0x38) = 0;
                u64 v6 = self->mUnk38;
                if ((u8*)v6 != (u8*)v5) {
                    self->mUnk38 = v5;
                    if (v6 != 0) {
                        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
                        u64 v9 = At<u64>(frame, 0x38);
                        if (v9 != 0) {
                            At<u64>(frame, 0x38) = 0;
                            ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
                        }
                    }
                }
                At<void*>(frame, 0) = self;
                At<void*>(frame, 0x8) = G_7100C23D70;
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                new (frame + 0x38) Result(Fn_71008C1F54(r5, frame));
                u64 v12 = At<u64>(frame, 0x38);
                At<u64>(frame, 0x38) = 0;
                u64 v13 = self->mUnk40;
                u64 m10;
                if ((u8*)v13 != (u8*)v12) {
                    self->mUnk40 = v12;
                    u64 m8;
                    if (v13 == 0) {
                        m8 = v13;
                    } else {
                        ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
                        u64 v16 = At<u64>(frame, 0x38);
                        u64 m6;
                        if (v16 == 0) {
                            m6 = v16;
                        } else {
                            At<u64>(frame, 0x38) = 0;
                            u64 r11 = ((u64 (*)(u64))VtableEntry(v16, 0x8))(v16);
                            m6 = r11;
                        }
                        m8 = m6;
                    }
                    m10 = m8;
                } else {
                    m10 = v13;
                }
                m12 = m10;
            }
            m15 = m12;
        }
        m18 = m15;
    }
    return m18;
}
