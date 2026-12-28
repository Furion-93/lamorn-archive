// Clears the GUID of a movie ('FMV0') that is not there. Names are guesses.
#include "res/AssetRequest.h"

extern const AssetGuid kNoSceneKey __asm__("g_71013C19FC");  // 0x71013C19FC

void ClearMissingMovie(AssetGuid* movie) __asm__("_Z21ValidateMovieId752BA4P13AssetId752BA4");  // 0x7100752BA4

// m: the operands of the orr are swapped (register choice)
// 0x7100752BA4
void ClearMissingMovie(AssetGuid* movie) {  // hot
    if (__builtin_memcmp(movie, "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0", 16) == 0)
        return;
    AssetRequest request;
    ConstructRequest(&request, 'FMV0', movie, &kNoSceneKey, 0);
    if (!gAssetLoader->Has(request)) {
        movie->mData[0] = 0;  // cold
        movie->mData[1] = 0;  // cold
    }
}
