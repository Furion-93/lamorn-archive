#pragma once
// The MenuItemArea component (type 013daaac, vtable 0x71017DD778): the part of the screen where the pointer hits a
// MenuItem, which links to it. It is either the bounds of the linked texts and images, which every tick works out
// again, or a rectangle or circle around the entity. Names are guesses, except where the hashes of properties are
// given.
#include "ui/Ticker.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

static constexpr u32 kTypeMenuItemArea = 0x013DAAAC;

struct AreaRectangle {
    u8 _00[8];
    f32 mHeight;  // 0x08
    f32 mWidth;   // 0x0C
};
struct AreaCircle {
    u8 _00[0xC];
    f32 mRadiusSquared;  // 0x0C, compared with the squared distance
};

struct MenuItemAreaProps {
    // 240593e5
    enum Shape : s32 {
        kNone = 0,       // fc69dad8
        kContent = 1,    // f7f18ffe, nearly always
        kRectangle = 2,  // 0015982d
        kCircle = 3,     // ad00ad6b
    };

    u8 _00[8];
    TSharedPtr<AreaRectangle> mRectangle;  // 0x08, b839eeb4
    TSharedPtr<AreaCircle> mCircle;        // 0x18, 2fa35ea5
    Shape mShape;                          // 0x28
};
OFFSET_ASSERT(MenuItemAreaProps, mShape, 0x28);

// the component's own object for a shape property
template <typename Shape>
struct AreaShape {
    virtual ~AreaShape();

    Shape* mShape;  // 0x08
};

// an object that is deleted with the component when it was made
template <typename T>
struct OwnedShape {
    static void* operator new(size_t, void* where) { return where; }
    [[gnu::always_inline]] ~OwnedShape() {
        if (mOwned) {
            if (mObject)  // cold
                delete mObject;  // cold
        }
    }

    bool mOwned;  // 0x00
    T* mObject;   // 0x08
};

// like HandleArray; here the memory is freed inline
struct AreaContent {
    [[gnu::always_inline]] ~AreaContent() {
        if (mData)
            HeapFree(mData);  // warm 1
    }

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08
};

class CMenuItemArea : public TPropsComponent<MenuItemAreaProps> {
public:
    static constexpr u32 kLinkContent = 0xCD322625;  // entities with a text or an image

    static void* operator new(size_t, void* where) { return where; }
    explicit CMenuItemArea(ComponentDesc* desc);  // 0x71005BE3DC
    ~CMenuItemArea();                             // 0x7100C4D800
    void Delete();                                // 0x71010290FC
    u32 GetType() const;                          // 0x71010293B0
    u32 GetClassType() const;                     // 0x71010293BC
    void OnLinksResolved(StateContext* ctx);      // 0x7100C4D954
    void Tick(StateContext* ctx, f32 dt);         // 0x71000F557C

    bool IsInside(const f32* position) const;     // 0x7101029320

    struct Point {
        f32 x, y;
    };

    u8 _38[8];
    Ticker mTicker;                                   // 0x40, Tick
    AreaContent mContent;                             // 0x80, the texts and images
    OwnedShape<AreaShape<AreaRectangle>> mRectangle;  // 0x90
    OwnedShape<AreaShape<AreaCircle>> mCircle;        // 0xA0
    // of the content or the rectangle, on the screen
    Point mMin;                                       // 0xB0
    Point mMax;                                       // 0xB8
};
OFFSET_ASSERT(CMenuItemArea, mTicker, 0x40);
OFFSET_ASSERT(CMenuItemArea, mMin, 0xB0);
SIZE_ASSERT(CMenuItemArea, 0xC0);
