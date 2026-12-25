// Creates an nn movie::Extractor on the heap and hands it out as an owning pointer. Names are guesses.
#include "memory/Alloc.h"

namespace movie {
enum ContainerType : int {};
enum CacheSize : int {};
class Extractor {
public:
    Extractor(ContainerType type, CacheSize cache);  // SDK
    u8 mData[0x10];
};
}  // namespace movie

// owning pointer returned through memory
struct ExtractorPtr96A9A0 {
    movie::Extractor* mPtr;
    explicit ExtractorPtr96A9A0(movie::Extractor* p) : mPtr(p) {}
    ExtractorPtr96A9A0(const ExtractorPtr96A9A0& o) : mPtr(o.mPtr) {}
};

ExtractorPtr96A9A0 MakeExtractor96A9A0(const movie::ContainerType& type, const movie::CacheSize& cache);  // 0x710096A9A0

// 0x710096A9A0
ExtractorPtr96A9A0 MakeExtractor96A9A0(const movie::ContainerType& type, const movie::CacheSize& cache) {
    return ExtractorPtr96A9A0(new ("NA(0)", nullptr) movie::Extractor(type, cache));
}
