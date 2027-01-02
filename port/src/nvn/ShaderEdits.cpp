#include "ShaderEdits.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <cstdio>
#include <cstring>
#include <set>
#include <string_view>

namespace port::nvn {
namespace {
constexpr std::string_view kLayout = "layout(location = ";

// Calls each(line, place) for the lines that begin with kLayout
template <typename F>
void Declarations(std::string_view text, F each) {
    for (size_t at = 0; at < text.size();) {
        size_t end = text.find('\n', at);
        if (end == std::string_view::npos) end = text.size();
        const std::string_view line = text.substr(at, end - at);
        if (line.substr(0, kLayout.size()) == kLayout) each(line, at);
        at = end + 1;
    }
}
int Location(const std::string& line) {
    int loc = -1;
    return std::sscanf(line.c_str(), "layout(location = %d)", &loc) == 1 ? loc : -1;
}
bool Word(char c) { return std::isalnum((unsigned char)c) || c == '_'; }

constexpr std::string_view kComponents = "xyzw";
// The components of each out_attr<n> a stage writes, one bit each; whole vectors (also through an index) count as all four
std::array<uint8_t, 32> WrittenComponents(std::string_view text) {
    std::array<uint8_t, 32> written{};
    constexpr std::string_view kOut = "out_attr";
    for (size_t at = text.find(kOut); at != std::string_view::npos; at = text.find(kOut, at)) {
        const bool own = at == 0 || !Word(text[at - 1]);
        at += kOut.size();
        size_t loc = 0, digits = 0;
        for (; at < text.size() && std::isdigit((unsigned char)text[at]); at++, digits++) loc = loc * 10 + (size_t)(text[at] - '0');
        if (!own || !digits || loc >= written.size()) continue;
        if (at < text.size() && text[at] == '[') at = std::min(text.find(']', at), text.size() - 1) + 1;
        if (text.substr(at, 1) == ";" || text.substr(at, 3) == "[];") continue;  // its declaration
        const size_t c = text.substr(at, 1) == "." && at + 2 < text.size() && !Word(text[at + 2]) ? kComponents.find(text[at + 1]) : std::string_view::npos;
        written[loc] |= c == std::string_view::npos ? 15 : (uint8_t)(1u << c);
    }
    return written;
}

// Reads of single components nobody writes become constants
std::string MissingComponents(std::string src, const std::array<uint8_t, 32>& written) {
    constexpr std::string_view kIn = "in_attr";
    std::string out;
    size_t done = 0;
    for (size_t at = src.find(kIn); at != std::string::npos; at = src.find(kIn, at)) {
        const size_t from = at;
        at += kIn.size();
        size_t loc = 0, digits = 0;
        for (; at < src.size() && std::isdigit((unsigned char)src[at]); at++, digits++) loc = loc * 10 + (size_t)(src[at] - '0');
        if ((from && Word(src[from - 1])) || !digits || loc >= written.size() || !written[loc] || written[loc] == 15) continue;
        if (at + 2 >= src.size() || src[at] != '.' || Word(src[at + 2])) continue;
        const size_t c = kComponents.find(src[at + 1]);
        if (c == std::string_view::npos || (written[loc] >> c & 1)) continue;
        at += 2;
        out.append(src, done, from - done).append(c == 3 ? "1.0" : "0.0");
        done = at;
    }
    return done ? out.append(src, done) : src;
}
}  // namespace

std::string MissingInputsToConstants(std::string src, const std::string& previous) {
    std::set<int> written;
    Declarations(previous, [&](std::string_view line, size_t) {
        const size_t out = line.find(" out ");
        if (out == std::string_view::npos || line.find("out_attr", out) == std::string_view::npos) return;
        if (const int loc = Location(std::string(line)); loc >= 0) written.insert(loc);
    });
    struct Change {
        size_t at, size;
        std::string text;
    };
    std::vector<Change> changes;
    Declarations(src, [&](std::string_view view, size_t at) {
        const size_t in = view.find(" in ");
        if (in == std::string_view::npos || view.find("in_attr") == std::string_view::npos || view.find('[') != std::string_view::npos) return;
        const std::string line(view);
        const int loc = Location(line);
        char type[16] = {}, name[32] = {};
        if (loc < 0 || written.count(loc) || std::sscanf(line.c_str() + in + 4, "%15s %31[A-Za-z0-9_]", type, name) != 2) return;
        const std::string t = type;
        const char* one = t[0] == 'i' ? "1" : t[0] == 'u' ? "1u" : "1.0";
        const char* zero = t[0] == 'i' ? "0" : t[0] == 'u' ? "0u" : "0.0";
        std::string value;
        if (t == "vec4" || t == "ivec4" || t == "uvec4") value = t + "(" + zero + ", " + zero + ", " + zero + ", " + one + ")";
        else value = t + "(" + zero + ")";
        changes.push_back({at, view.size(), "const " + t + " " + name + " = " + value + ";  // not written by the previous stage"});
    });
    for (size_t i = changes.size(); i-- > 0;) src.replace(changes[i].at, changes[i].size, changes[i].text);
    return MissingComponents(std::move(src), WrittenComponents(previous));
}

std::string PatchIntegerTextures(std::string src, const std::vector<port::shader::TextureBinding>& list, uint64_t key, int first) {
    for (size_t i = 0; i < list.size(); i++) {
        const int bit = 2 * (first + (int)i);
        if (bit >= 64) break;
        const uint32_t kind = (uint32_t)(key >> bit) & 3;
        if (!kind || list[i].shadow) continue;
        const std::string& name = list[i].name;
        const size_t decl = src.find(" " + name + ";");
        if (decl == std::string::npos) continue;
        const size_t type = src.rfind("uniform sampler", decl);
        if (type == std::string::npos || src.find('\n', type) < decl) continue;
        src.insert(type + 8, kind == 1 ? "u" : "i");
        const std::string_view conv = kind == 1 ? "uintBitsToFloat(" : "intBitsToFloat(";
        static constexpr std::string_view kCalls[] = {"texture", "texelFetch", "textureLod", "textureGrad", "textureOffset", "textureLodOffset",
                                                      "texelFetchOffset", "textureGather", "textureGatherOffset", "textureProj", "textureGradOffset"};
        const std::string use = "(" + name + ",";
        for (size_t open = type; (open = src.find(use, open)) != std::string::npos;) {
            size_t call = open;
            while (call > 0 && Word(src[call - 1])) call--;
            const std::string_view what = std::string_view(src).substr(call, open - call);
            bool reads = false;
            for (const std::string_view c : kCalls) reads |= c == what;
            size_t end = open;
            for (int depth = 0; reads && end < src.size(); end++) {
                if (src[end] == '(') depth++;
                else if (src[end] == ')' && --depth == 0) break;
            }
            if (reads && end < src.size()) {
                src.insert(end + 1, ")");
                src.insert(call, conv);
                open += conv.size();
            }
            open += use.size();
        }
    }
    return src;
}

}  // namespace port::nvn
