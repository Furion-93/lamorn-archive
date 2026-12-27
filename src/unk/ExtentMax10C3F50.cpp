// How large something of the kind 0x34 is: its width, its height or the larger of the two, as the settings say; the
// height can be made comparable to the width with the picture's aspect. Class 0x8633A644, not known. Names are guesses.
#include "camera/View.h"

struct SizedItem {
    u8 _00[0x18];
    u8 mIsActive;  // 0x18
    u8 _19[0x1B];
    f32 mLeft;    // 0x34
    f32 mBottom;  // 0x38
    u8 _3C[4];
    f32 mRight;  // 0x40
    f32 mTop;    // 0x44
};

struct ItemList {
    SizedItem* Find(s32 kind) __asm__("_ZN17IdSlotOwner76E1044FindEi");  // 0x710076E104
};

struct SizeSettings {
    u8 _00[8];
    u8 mUsesWidth;     // 0x08
    u8 mUsesHeight;    // 0x09
    u8 mScalesHeight;  // 0x0A
};

struct SizeSource {
    u8 _00[8];
    SizeSettings* mSettings;  // 0x08
    u8 _10[8];
    f32 mSize;  // 0x18
};

static inline f32 Max(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }

void UpdateSize(SizeSource* self, const void* world, ItemList* items) __asm__(
    "_Z19UpdateExtent10C3F50P10Obj10C3F50P11View10C3F50P17IdSlotOwner76E104");  // 0x71010C3F50

// 0x71010C3F50
// m: the two argument movs before the Find call are swapped
[[gnu::cold]] void UpdateSize(SizeSource* self, const void* world, ItemList* items) {  // hot
    SizedItem* item = items->Find(0x34);
    if (!item || !item->mIsActive)
        return;
    SizeSettings* settings = self->mSettings;
    f32 size;
    if (settings->mUsesWidth) {
        size = Max(0.0f, item->mRight - item->mLeft);
    } else {
        size = 0.0f;  // cold
    }
    if (settings->mUsesHeight) {
        f32 height;
        if (settings->mScalesHeight) {
            f32 aspect = GetAspect(MainViewOf(world));
            height = aspect * (item->mTop - item->mBottom);
        } else {                                  // cold
            height = item->mTop - item->mBottom;  // cold
        }
        size = Max(size, height);
    }
    self->mSize = size;
}
