// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_InputDevices_AssignSlot(void*, s32, s32) __asm__("_ZN12InputDevices10AssignSlotEii");
u64 Fn_nn_hid(void*, void*) __asm__("_ZN2nn3hid21ShowControllerSupportEPNS0_27ControllerSupportResultInfoERKNS0_20ControllerSupportArgE");

struct ObjD352A0 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u8 mPad18[0x7];
    u8 mUnk1F;  // 0x1F
};

u64 Fn_7100D352A0(ObjD352A0* self) __asm__("Fn_7100D352A0");

// 0x7100D352A0
u64 Fn_7100D352A0(ObjD352A0* self) {
    alignas(16) u8 frame[0x460];
    u32 v0 = self->mUnk10;
    u32 v1 = self->mUnk14;
    self->mUnk1F = 0x0;
    At<u8>(frame, 0x27) = 0x0;
    At<u8>(frame, 0x0) = (u8)v0;
    At<u8>(frame, 0x1) = (u8)v1;
    At<u16>(frame, 0x2) = 0x101;
    u32 t0 = (u32)((v1 == 0x1u) ? 1 : 0);
    At<u8>(frame, 0x4) = 0x1;
    At<u8>(frame, 0x5) = (u8)t0;
    At<u8>(frame, 0x6) = 0x1;
    u64 r0 = Fn_nn_hid((frame + 0x448), (frame + 0x0));
    u32 v2 = self->mUnk14;
    u64 m36;
    if (v2 == 0x1u) {
        u32 v3 = At<u32>(frame, 0x44C);
        u64 m11;
        if (v3 > 0x7u) {
            u64 m4;
            if (v3 != 0x20u) {
                m4 = r0;
            } else {
                u64 r1 = Fn_InputDevices_AssignSlot(self, 0x0, 0x0);
                m4 = r1;
            }
            m11 = m4;
        } else {
            u32 m6;
            switch (v3) {
            case 0:
                {
                    m6 = 0x1;
                }
                break;
            case 1:
                {
                    m6 = 0x2;
                }
                break;
            case 2:
                {
                    m6 = 0x3;
                }
                break;
            case 3:
                {
                    m6 = 0x4;
                }
                break;
            case 4:
                {
                    m6 = 0x5;
                }
                break;
            case 5:
                {
                    m6 = 0x6;
                }
                break;
            case 6:
                {
                    m6 = 0x7;
                }
                break;
            case 7:
                {
                    m6 = 0x8;
                }
                break;
            }
            u64 r2 = Fn_InputDevices_AssignSlot(self, 0x0, (u64)m6);
            m11 = r2;
        }
        m36 = m11;
    } else {
        u32 v4 = (u32)At<u8>(frame, 0x448);
        u64 m30;
        if (v4 == 0x1u) {
            u32 v5 = At<u32>(frame, 0x44C);
            u64 m24;
            if (v5 > 0x7u) {
                u64 m17;
                if (v5 != 0x20u) {
                    m17 = r0;
                } else {
                    u64 r3 = Fn_InputDevices_AssignSlot(self, 0x0, 0x0);
                    m17 = r3;
                }
                m24 = m17;
            } else {
                u32 m19;
                switch (v5) {
                case 0:
                    {
                        m19 = 0x1;
                    }
                    break;
                case 1:
                    {
                        m19 = 0x2;
                    }
                    break;
                case 2:
                    {
                        m19 = 0x3;
                    }
                    break;
                case 3:
                    {
                        m19 = 0x4;
                    }
                    break;
                case 4:
                    {
                        m19 = 0x5;
                    }
                    break;
                case 5:
                    {
                        m19 = 0x6;
                    }
                    break;
                case 6:
                    {
                        m19 = 0x7;
                    }
                    break;
                case 7:
                    {
                        m19 = 0x8;
                    }
                    break;
                }
                u64 r4 = Fn_InputDevices_AssignSlot(self, 0x0, (u64)m19);
                m24 = r4;
            }
            m30 = m24;
        } else {
            Fn_InputDevices_AssignSlot(self, 0x0, 0x1);
            Fn_InputDevices_AssignSlot(self, 0x1, 0x2);
            Fn_InputDevices_AssignSlot(self, 0x2, 0x3);
            Fn_InputDevices_AssignSlot(self, 0x3, 0x4);
            Fn_InputDevices_AssignSlot(self, 0x4, 0x5);
            Fn_InputDevices_AssignSlot(self, 0x5, 0x6);
            Fn_InputDevices_AssignSlot(self, 0x6, 0x7);
            Fn_InputDevices_AssignSlot(self, 0x7, 0x8);
            u64 r13 = Fn_InputDevices_AssignSlot(self, 0x8, 0x0);
            m30 = r13;
        }
        m36 = m30;
    }
    return m36;
}
