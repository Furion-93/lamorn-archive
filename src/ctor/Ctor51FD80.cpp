// Notifies the linked handles of a component (kind 0xD8 at +0x1C, ready flag +0x70, mode 10 at +0x40)
// with a rectangle, scaled by the world's factor when the component's description asks for it. Names
// are guesses.
#include "types.h"

struct World51FD80;
struct Desc51FD80 {
    u8 _00[0x88];
    u8 mKind;    // 0x88
    u8 _89;
    u8 mScaled;  // 0x8A
};

struct Obj51FD80 {
    u8 _00[0x1C];
    u8 mType;           // 0x1C, high 5 bits
    u8 _1D[0x30 - 0x1D];
    Desc51FD80* mDesc;  // 0x30
    u8 mList[8];        // 0x38, HandleList8B3D80
    u8 mMode;           // 0x40
    u8 _41[0x70 - 0x41];
    u8 mReady;          // 0x70
};

struct Rect51FD80 {
    s32 v[4];
};

// the notification: the list's first handle, the rectangle, a kind and a mask
struct Visit51FD80 {
    u64 mHandle;       // 0x00
    Rect51FD80 mRect;  // 0x08
    u8 _18[0x10];
    u16 mKind;         // 0x28
    u16 mMask;         // 0x2A
    u8 _2C[4];
};

void Prepare51FD80(Obj51FD80* self, World51FD80* world) __asm__("Fn_71001B40D0");      // 0x71001B40D0
void* Settings51FD80(void* p) __asm__("Fn_71001B487C");                                // 0x71001B487C
f32 Scale51FD80(void* settings, u32 which) __asm__("Fn_71001B4908");                   // 0x71001B4908
void InitVisit51FD80(Visit51FD80* out, const void* list, const Rect51FD80* r) __asm__("Fn_7100DA5044");  // 0x7100DA5044
void VisitLinked51FD80(void* list, World51FD80* world, void* arg)
    __asm__("_Z17VisitLinked8B3D80P16HandleList8B3D80P11EntityWorldPv");  // 0x71008B3D80

void Notify51FD80(Obj51FD80* self, World51FD80* world, const Rect51FD80* rect) __asm__("Fn_710051FD80");  // 0x710051FD80

// 0x710051FD80
void Notify51FD80(Obj51FD80* self, World51FD80* world, const Rect51FD80* rect) {
    if ((self->mType & 0xF8) != 0xD8)
        return;
    if (!self->mReady) {
        Prepare51FD80(self, world);  // cold
        if (!self->mReady)  // cold
            return;  // cold
    }
    if (self->mMode != 10)
        return;
    void* list = self->mList;
    __asm__("" : "+r"(list));
    Rect51FD80 r = *rect;
    if (self->mDesc->mScaled) {
        f32 s = Scale51FD80(Settings51FD80(*(void**)((u8*)world + 0x6F0280)), 0);
        for (int i = 0; i < 4; i++)
            r.v[i] = (s32)(s * (f32)r.v[i]);
    }
    u8 kind = self->mDesc->mKind;
    Visit51FD80 visit;
    InitVisit51FD80(&visit, list, &r);
    visit.mKind = kind;
    visit.mMask = 0xFFFF;
    VisitLinked51FD80(self, world, &visit);
}
