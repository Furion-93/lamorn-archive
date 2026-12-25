// Loads a list of ids (after a skipped word); when one of them is not negative (-1 = none?), a FourCC follows that
// picks the object kept at +0x10: 'CCAD' (0x43434144, Fn_71003D4C4C, 0x30 bytes) or 'CCAT' (0x43434154, made by
// Fn_71003D4C00). Names are guesses.
#include "game/PropertyStream.h"

void* operator new(size_t size, const char* tag, void* heap);

struct Poly3D48E4 {
    virtual ~Poly3D48E4();
};
struct Unique3D48E4 {
    [[gnu::always_inline]] ~Unique3D48E4() {
        if (mPtr)
            delete mPtr;
    }
    [[gnu::always_inline]] Poly3D48E4* Release() {
        Poly3D48E4* p = mPtr;
        mPtr = nullptr;
        return p;
    }
    [[gnu::always_inline]] void Reset(Poly3D48E4* p) {
        Poly3D48E4* old = mPtr;
        if (old != p) {
            mPtr = p;
            if (old)
                delete old;  // count 1000
        }
    }
    Poly3D48E4* mPtr;
};
struct Obj3D48E4 {
    u32 mCount;          // 0x00
    u32 mCapacity;       // 0x04
    s32* mIds;           // 0x08
    Unique3D48E4 mPart;  // 0x10
};

void LoadIds3D48E4(Obj3D48E4* self, CInputStream& in) __asm__("Fn_71003D4A70");
void InitCcad3D48E4(Poly3D48E4* self, CInputStream& in) __asm__("_Z10Init3D4C4CP9Obj3D4C4CPh");
// returned through memory (x8) like a smart pointer
struct Made3D48E4 {
    Made3D48E4(const Made3D48E4&);
    Poly3D48E4* mPtr;
};
Made3D48E4 MakeCcat3D48E4(CInputStream& in) __asm__("Fn_71003D4C00");
u32 ReadLong3D48E4(CInputStream& in) __asm__("fn_71001024D4");
void LoadTagged3D48E4(Obj3D48E4* self, CInputStream& in) __asm__("fn_71003D48E4");

// M: block order of the tag paths and the swap after a buffered read (csel instead of a branch);
// Status M: REAL-EQUAL on hand-made states (tools/synth/LoadTagged3D48E4.py, --no-step-in), 97 % covered;
// ids > 0, a wrong 'CCAD' tag and a missing delete of the old part are caught (DIFFERENT).
// 0x71003D48E4
void LoadTagged3D48E4(Obj3D48E4* self, CInputStream& in) {  // hot
    self->mCount = 0;
    self->mCapacity = 0;
    self->mIds = nullptr;
    self->mPart.mPtr = nullptr;
    in.ReadLongInline();  // inline ReadLongInline
    LoadIds3D48E4(self, in);
    bool any = false;
    for (u32 i = 0; i < self->mCount; i++) {  // count 10000
        if (self->mIds[i] >= 0) {  // count 10000
            any = true;
            break;
        }
    }
    if (!any)
        return;
    u32 tag;
    if (in.mNativeOrder != 0)
        tag = ReadLongSwapLoaded(in);  // inline ReadLongSwapLoaded
    else
        tag = __builtin_bswap32(ReadLong3D48E4(in));  // cold
    if (tag == 0x43434144) {
        Poly3D48E4* part = (Poly3D48E4*)operator new(0x30, "NA(0)", nullptr);
        InitCcad3D48E4(part, in);
        Poly3D48E4* old = self->mPart.mPtr;
        if (old != part) {
            self->mPart.mPtr = part;
            if (old)
                delete old;  // count 1000
        }
    } else if (tag == 0x43434154) {
        self->mPart.Reset(MakeCcat3D48E4(in).mPtr);
    }
}
