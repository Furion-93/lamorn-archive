// Sends a message without a value to the listeners of a component. Names are guesses.
#include "ui/Component.h"

extern u8 gNullBytes[] __asm__("g_7101825338");  // 0x7101825338, gNullResource; its size is not known here

void Post(CEntityComponent* self, u32 message, const ConnectionArgs& args)
    __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");  // 0x71004BF7AC

struct PostProps {
    u8 _00[8];
    bool mPosts;  // 0x08
};
struct PostingComponent : CEntityComponent {
    u8 _28[8];
    const PostProps* mProps;  // 0x30

    [[gnu::always_inline]] bool IsActive() const { return (mFlags & 0xF8) == 0xD8; }
};

extern u32 gMessage1A1A924 __asm__("g_7101A1A924");  // 0x7101A1A924

void PostFF9CD0(PostingComponent* self) __asm__("Fn_7100FF9CD0");
// 0x7100FF9CD0
void PostFF9CD0(PostingComponent* self) {  // hot
    if (self->IsActive() && self->mProps->mPosts) {
        ConnectionArgs args((RefCounted*)gNullBytes);
        Post(self, 'ICTV', args);
    }  // inline ~TRef
}

void Post12553A4(PostingComponent* self) __asm__("Fn_71012553A4");
// 0x71012553A4
void Post12553A4(PostingComponent* self) {  // hot
    if (self->IsActive() && self->mProps->mPosts) {
        u32 message = gMessage1A1A924;
        ConnectionArgs args((RefCounted*)gNullBytes);
        Post(self, message, args);
    }  // inline ~TRef
}
