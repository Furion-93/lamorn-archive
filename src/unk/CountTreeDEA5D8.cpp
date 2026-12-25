// Counts a node and everything below it (children report their own counts). Names are guesses.
#include "types.h"

class NodeDEA5D8 {
public:
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual void v48();
    virtual void v50();
    virtual void v58();
    virtual s32 CountNodes();  // 0x60
};

struct GroupDEA5D8 {
    u8 _00[0x60];
    NodeDEA5D8** mChildren;  // 0x60
    s32 mChildCount;         // 0x68

    s32 CountNodes() const;  // 0x7100DEA5D8
};

// 0x7100DEA5D8
[[gnu::cold]] s32 GroupDEA5D8::CountNodes() const {
    s32 n = 1;
    s32 count = mChildCount;
    for (s32 i = 0; i < count; i++)
        n += mChildren[i]->CountNodes();
    return n;
}
