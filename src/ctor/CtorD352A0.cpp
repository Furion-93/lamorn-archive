// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 InputDevices_AssignSlot(void*, s32, s32) __asm__("_ZN12InputDevices10AssignSlotEii");
u64 ShowControllerSupport(void*,
                          void*) __asm__("_ZN2nn3hid21ShowControllerSupportEPNS0_27ControllerSupportResultInfoERKNS0_20ControllerSupportArgE");

struct ObjD352A0 {
    u8 mPad00[0x10];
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
    self->mUnk1F = 0;
    At<u8>(frame, 0x27) = 0;
    At<u8>(frame, 0) = (u8)v0;
    At<u8>(frame, 0x1) = (u8)v1;
    At<u16>(frame, 0x2) = 0x101;
    At<u8>(frame, 0x4) = 1;
    At<u8>(frame, 0x5) = (u8)(v1 == 1);
    At<u8>(frame, 0x6) = 1;
    u64 r0 = ShowControllerSupport(frame + 0x448, frame);
    u32 v2 = self->mUnk14;
    u64 m36;
    if (v2 == 1) {
        u32 v3 = At<u32>(frame, 0x44C);
        u64 m11;
        if (v3 > 7) {
            u64 m4;
            if (v3 != 0x20u) {
                m4 = r0;
            } else {
                u64 r1 = InputDevices_AssignSlot(self, 0, 0);
                m4 = r1;
            }
            m11 = m4;
        } else {
            u32 m6;
            switch (v3) {
            case 0:
                {
                    m6 = 1;
                }
                break;
            case 1:
                {
                    m6 = 2;
                }
                break;
            case 2:
                {
                    m6 = 3;
                }
                break;
            case 3:
                {
                    m6 = 4;
                }
                break;
            case 4:
                {
                    m6 = 5;
                }
                break;
            case 5:
                {
                    m6 = 6;
                }
                break;
            case 6:
                {
                    m6 = 7;
                }
                break;
            case 7:
                {
                    m6 = 8;
                }
                break;
            }
            u64 r2 = InputDevices_AssignSlot(self, 0, (u64)m6);
            m11 = r2;
        }
        m36 = m11;
    } else {
        u32 v4 = At<u8>(frame, 0x448);
        u64 m30;
        if (v4 == 1) {
            u32 v5 = At<u32>(frame, 0x44C);
            u64 m24;
            if (v5 > 7) {
                u64 m17;
                if (v5 != 0x20u) {
                    m17 = r0;
                } else {
                    u64 r3 = InputDevices_AssignSlot(self, 0, 0);
                    m17 = r3;
                }
                m24 = m17;
            } else {
                u32 m19;
                switch (v5) {
                case 0:
                    {
                        m19 = 1;
                    }
                    break;
                case 1:
                    {
                        m19 = 2;
                    }
                    break;
                case 2:
                    {
                        m19 = 3;
                    }
                    break;
                case 3:
                    {
                        m19 = 4;
                    }
                    break;
                case 4:
                    {
                        m19 = 5;
                    }
                    break;
                case 5:
                    {
                        m19 = 6;
                    }
                    break;
                case 6:
                    {
                        m19 = 7;
                    }
                    break;
                case 7:
                    {
                        m19 = 8;
                    }
                    break;
                }
                u64 r4 = InputDevices_AssignSlot(self, 0, (u64)m19);
                m24 = r4;
            }
            m30 = m24;
        } else {
            InputDevices_AssignSlot(self, 0, 1);
            InputDevices_AssignSlot(self, 1, 2);
            InputDevices_AssignSlot(self, 2, 3);
            InputDevices_AssignSlot(self, 3, 4);
            InputDevices_AssignSlot(self, 4, 5);
            InputDevices_AssignSlot(self, 5, 6);
            InputDevices_AssignSlot(self, 6, 7);
            InputDevices_AssignSlot(self, 7, 8);
            u64 r13 = InputDevices_AssignSlot(self, 8, 0);
            m30 = r13;
        }
        m36 = m30;
    }
    return m36;
}
