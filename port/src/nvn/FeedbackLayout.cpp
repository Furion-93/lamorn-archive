#include "FeedbackLayout.h"

#include <cstdio>
#include <cstring>

namespace port::nvn {
namespace {

constexpr size_t kTable = 128;

bool IsOutput(uint32_t word, uint32_t outputs) {
    if (word >= 0x1C && word <= 0x1F) return true;  // position
    return word >= 0x20 && word < 0x20 + 4 * 32 && (outputs >> ((word - 0x20) / 4) & 1);
}
bool IsPad(uint8_t v) { return v == 0 || v == FeedbackLayout::kSkip; }

// One buffer's table: outputs, each at most once, starting with one, words left out in between, then only padding
bool ReadTable(const uint8_t* t, uint32_t outputs, std::vector<uint8_t>* words) {
    size_t n = 0;
    bool seen[256] = {};
    for (size_t i = 0; i < kTable; i++) {
        if (IsPad(t[i])) continue;
        if (!IsOutput(t[i], outputs) || seen[t[i]]) return false;
        seen[t[i]] = true;
        n = i + 1;
    }
    if (n && IsPad(t[0])) return false;
    words->clear();
    for (size_t i = 0; i < n; i++) words->push_back(IsPad(t[i]) ? FeedbackLayout::kSkip : t[i]);
    return true;
}

}  // namespace

FeedbackLayout FindFeedbackLayout(const uint8_t* control, size_t size, uint32_t outputs) {
    FeedbackLayout found;
    if (!control || !outputs) return found;
    int hits = 0;
    for (size_t at = 0; at + kTable * FeedbackLayout::kBuffers <= size; at++) {
        FeedbackLayout l;
        size_t total = 0, pairs = 0;
        bool ok = !IsPad(control[at]);  // a layout without buffer 0 could not be told from one that starts later
        for (int b = 0; ok && b < FeedbackLayout::kBuffers; b++) {
            ok = ReadTable(control + at + kTable * b, outputs, &l.words[b]);
            for (size_t i = 0; i < l.words[b].size(); i++) {
                total += l.words[b][i] != FeedbackLayout::kSkip;
                pairs += i && l.words[b][i] == l.words[b][i - 1] + 1;
            }
        }
        // the byte before belongs to something else: else this is the middle of a table
        if (!ok || total < 4 || pairs * 3 < total || (at && IsOutput(control[at - 1], outputs))) continue;
        // table 1, 2 or 3 of the place found already
        if (hits && at < (size_t)found.offset + kTable * FeedbackLayout::kBuffers && (at - (size_t)found.offset) % kTable == 0) continue;
        l.offset = (int)at;
        found = std::move(l);
        hits++;
    }
    if (hits != 1) return FeedbackLayout{};  // more than one place fits: do not guess
    for (int b = 0; b < FeedbackLayout::kBuffers; b++) found.stride[b] = (uint32_t)found.words[b].size() * 4;
    // Four strides next to the tables: enough for the words, 0 for unused buffers. Tight ones win.
    int loose = -1, looseHits = 0;
    const size_t end = (size_t)found.offset + kTable * FeedbackLayout::kBuffers;
    for (size_t at = found.offset > 64 ? ((size_t)found.offset - 64 + 3) & ~(size_t)3 : 0; at + 16 <= size && at <= end + 64; at += 4) {
        if (at + 16 > (size_t)found.offset && at < end) continue;
        uint32_t s[4];
        std::memcpy(s, control + at, 16);
        bool fits = true, tight = true;
        for (int b = 0; b < 4; b++) {
            const uint32_t need = found.stride[b];
            fits &= need ? s[b] >= need && s[b] <= 2048 && s[b] % 4 == 0 : s[b] == 0;
            tight &= s[b] == need;
        }
        if (fits && tight) {
            found.strideOffset = (int)at;
            return found;
        }
        if (fits) loose = (int)at, looseHits++;
    }
    if (looseHits == 1) {
        std::memcpy(found.stride, control + loose, 16);
        found.strideOffset = loose;
    }
    return found;
}

std::string DescribeFeedback(const FeedbackLayout& l, const uint8_t* control, size_t size, uint32_t outputs) {
    std::string s;
    char text[96];
    if (l.Found()) {
        std::snprintf(text, sizeof(text), "tables at %03X, strides ", (unsigned)l.offset);
        s = text;
        if (l.strideOffset >= 0) std::snprintf(text, sizeof(text), "at %03X:", (unsigned)l.strideOffset);
        else std::snprintf(text, sizeof(text), "not found, taken as tight:");
        s += text;
        for (int b = 0; b < FeedbackLayout::kBuffers; b++) {
            if (l.words[b].empty()) continue;
            std::snprintf(text, sizeof(text), " buffer %d %u bytes", b, l.stride[b]);
            s += text;
            for (uint8_t w : l.words[b]) std::snprintf(text, sizeof(text), " %02X", w), s += text;
        }
        return s;
    }
    if (!control) return "no control section";
    int rows = 0;
    for (size_t width : {(size_t)1, (size_t)2, (size_t)4})
        for (size_t at = 0; at + width <= size;) {
            auto word = [&](size_t p) {
                uint32_t v = 0;
                std::memcpy(&v, control + p, width);
                return v;
            };
            std::string row;
            bool seen[256] = {};
            size_t n = 0, p = at;
            for (; p + width <= size && IsOutput(word(p), outputs) && !seen[word(p)]; p += width, n++) {
                seen[word(p)] = true;
                std::snprintf(text, sizeof(text), " %02X", word(p));
                row += text;
            }
            if (n >= 3 && rows < 16) {
                std::snprintf(text, sizeof(text), "%s%03X (%zu bit)", rows ? ", " : "", (unsigned)at, width * 8);
                s += text + row;
                rows++;
            }
            at += n >= 3 ? n * width : width == 1 ? 1 : width;
        }
    return rows ? s : "nothing that looks like one";
}

}  // namespace port::nvn
