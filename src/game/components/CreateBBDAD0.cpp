// A component of type 3449a5df, with a sorted map whose first nodes are kept inside. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kComponent3449A5DFVtable[] __asm__("g_71017DBA00");  // 0x71017DBA00
void OnSignal() __asm__("Fn_7100C46B94");                            // 0x7100C46B94

struct Component3449A5DFProps {
    u8 _00[0x64];
    bool mUnk64;  // 0x64
};

struct NodeMap {
    struct Node {
        Node* mNext;  // of the free ones
        u8 mData[0x20];
    };
    // the end of the map, which also has its root
    struct End {
        void* mLeft;
        void* mRight;
    };

    [[gnu::always_inline]] NodeMap() {
        for (int i = 0; i < 8; i++)
            mNodes[i].mNext = &mNodes[i + 1];
        mNodes[8].mNext = nullptr;
        mFree = &mNodes[0];
        mEnd.mLeft = &mEnd;
        mEnd.mRight = &mEnd;
        mFirst = &mEnd;
        mLast = &mEnd;
    }

    u64 mUnk00[4] = {};
    Node** mUnk20 = &mFree;
    Node** mUnk28 = &mFree;
    End* mFirst;     // 0x30
    End* mLast;      // 0x38
    End mEnd;        // 0x40
    s32 mCount = 0;  // 0x50
    Node* mFree;     // 0x58
    u8 _60[0x20];
    Node mNodes[9];       // 0x80
    u64 mUnk1E8[7] = {};  // 0x1E8
    s32 mUnk220 = 0;      // 0x220
};

struct alignas(64) Component3449A5DF : Component {
    Component3449A5DF(ComponentCreateDesc* desc, const Component3449A5DFProps* props)
        : Component(desc),
          mListener(this, OnSignal),
          mUnk2B0(props->mUnk64) {
        vtable = kComponent3449A5DFVtable;
    }

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;  // 0x040
    NodeMap mMap;                 // 0x080
    NodeMap* mUsedMap = &mMap;    // 0x2A8
    bool mUnk2B0;                 // 0x2B0
};
SIZE_ASSERT(Component3449A5DF, 0x2C0);

Component3449A5DF* CreateComponent3449A5DF(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBDAD0P19ComponentCreateDesc");

// 0x7100BBDAD0
Component3449A5DF* CreateComponent3449A5DF(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(Component3449A5DF));
    return new (where) Component3449A5DF(desc, GetProps<Component3449A5DFProps>(desc));
}
