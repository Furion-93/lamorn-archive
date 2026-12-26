// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71006E935C[] __asm__("g_71006E935C");
extern u8 G_7100C3D350[] __asm__("g_7100C3D350");
extern u8 G_7100C3D6A0[] __asm__("g_7100C3D6A0");
extern u8 G_7100C3DC6C[] __asm__("g_7100C3DC6C");
extern u8 G_7100C3DF5C[] __asm__("g_7100C3DF5C");
extern u8 G_7100FF792C[] __asm__("g_7100FF792C");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
void AddCallback(u64, void*) __asm__("Fn_71003AFF20");
Result ListenForScript(u64, void*) __asm__("Fn_71003E6A4C");
u64 Fn_710040DB28(u64) __asm__("Fn_710040DB28");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0");
Result Fn_71008C1F4C(u64, void*) __asm__("Fn_71008C1F4C");
void Fn_710096C3F8(void*, u32, void*) __asm__("Fn_710096C3F8");
void CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback");
u64 FindEntity4758B0(u64, u64) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
void Init6E94C8(void*, u64) __asm__("_Z10Init6E94C8P9Obj6E94C8m");

struct ObjC3D0E0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4D0];
    u64 mUnk508;  // 0x508
    u8 mPad510[0x38];
    u64 mUnk548;  // 0x548
    u8 mPad550[0x30];
    u64 mUnk580;  // 0x580
    u64 mUnk588;  // 0x588
    u64 mUnk590;  // 0x590
    u8 mPad598[0x60];
    u32 mUnk5F8;  // 0x5F8
};

void InitC3D0E0(ObjC3D0E0* self, u64 a1);

// 0x7100C3D0E0
void InitC3D0E0(ObjC3D0E0* self, u64 a1) {
    alignas(16) u8 loc10[0x20];
    alignas(8) u8 loc8[0x8];
    u32 v0 = self->mUnk1C;
    u64 r0 = FindEntity4EA0D0(self->mUnk20, a1);
    if (r0 != 0) {
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_7100C3D350;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        new (loc8) Result(ListenForScript(r0, loc10));
        u64 v2 = At<u64>(loc8, 0);
        At<u64>(loc8, 0) = 0;
        u64 v3 = self->mUnk580;
        if (v3 != v2) {
            self->mUnk580 = v2;  // cold
            if (v3 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // cold
                u64 v6 = At<u64>(loc8, 0);  // cold
                if (v6 != 0) {  // cold
                    At<u64>(loc8, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
                }
            }
        }
        At<u64>(loc10, 0x10) = 0;
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_7100C3D6A0;
        At<u64>(loc10, 0x18) = 0;
        new (loc8) Result(Fn_71008C1F4C(r0, loc10));
        u64 v9 = At<u64>(loc8, 0);
        At<u64>(loc8, 0) = 0;
        u64 v10 = self->mUnk588;
        if (v10 != v9) {
            self->mUnk588 = v9;  // cold
            if (v10 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // cold
                u64 v13 = At<u64>(loc8, 0);  // cold
                if (v13 != 0) {  // cold
                    At<u64>(loc8, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // cold
                }
            }
        }
        u64 r7 = Fn_710040DB28(r0);
        At<u64>(loc10, 0x10) = 0;
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_7100C3DC6C;
        At<u64>(loc10, 0x18) = 0;
        new (loc8) Result(Fn_710040DFB0(r7, loc10));
        u64 v16 = At<u64>(loc8, 0);
        At<u64>(loc8, 0) = 0;
        u64 v17 = self->mUnk590;
        if (v17 != v16) {
            self->mUnk590 = v16;  // cold
            if (v17 != 0) {  // cold
                ((void (*)(u64))VtableEntry(v17, 0x8))(v17);  // cold
                u64 v20 = At<u64>(loc8, 0);  // cold
                if (v20 != 0) {  // cold
                    At<u64>(loc8, 0) = 0;  // cold
                    ((void (*)(u64))VtableEntry(v20, 0x8))(v20);  // cold
                }
            }
        }
    }
    u64 r11 = FindEntity4758B0(self->mUnk20, a1);
    if (r11 != 0) {
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_7100FF792C;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        AddCallback(r11, loc10);
        At<void*>(loc10, 0) = self;
        At<void*>(loc10, 0x8) = G_71006E935C;
        At<u64>(loc10, 0x10) = 0;
        At<u64>(loc10, 0x18) = 0;
        CallbackHolder3B00CC_AddCallback(r11, loc10);
    }
    u32 t0 = v0 & 0xF8u;
    RemoveRegistryEntry(At<u8*>((u8*)self->mUnk20, 0x90) + 0x4C0, (u8*)self + 0x500);
    u64 v26 = self->mUnk508;
    if (v26 != 0) {
        ((void (*)(u64, void*, u64))VtableEntry(v26, 0x10))(v26, (u8*)self + 0x500, (u64)(t0 == 0xD8u));
    }
    RemoveRegistryEntry(At<u8*>((u8*)self->mUnk20, 0x90) + 0x6C0, (u8*)self + 0x540);
    u64 v31 = self->mUnk548;
    if (v31 != 0) {
        ((void (*)(u64, void*, u64))VtableEntry(v31, 0x10))(v31, (u8*)self + 0x540, (u64)(t0 == 0xD8u));
    }
    Init6E94C8(self, a1);
    u32 v35 = At<u32>((u8*)self->mUnk30, 0x8);
    At<u64>(self, 0x5FC) = 0;
    At<u64>(self, 0x604) = 0;
    At<u64>(loc10, 0x10) = 0;
    At<u64>(loc10, 0x18) = 0;
    At<void*>(loc10, 0) = self;
    At<void*>(loc10, 0x8) = G_7100C3DF5C;
    self->mUnk5F8 = v35;
    Fn_710096C3F8((u8*)self + 0x4D0, 0, loc10);
}
