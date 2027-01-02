// GLSL as the OpenGL backend writes it -> SPIR-V. See VkShader.h.
// The sources are regular (shader/Translate.cpp, nvn/Astc.cpp, nvn/PicturePass.inc), so the few differences between the
// two dialects are changed in the text: binding numbers (one space for all kinds and stages), plain uniforms (push
// constants), built-in names, and what OpenGL has as state or by default (point size, tessellation levels, feedback).
#include "VkShader.h"

#include "VkState.h"

#include <SDL_thread.h>
#include <glslang/Include/glslang_c_interface.h>
#include <glslang/Public/resource_limits_c.h>

#include <algorithm>
#include <atomic>
#include <condition_variable>
#include <cctype>
#include <cstdio>
#include <cstring>
#include <deque>
#include <map>
#include <mutex>
#include <thread>
#include <unordered_map>
#include <utility>

#include "port/Port.h"

namespace port::vk {
namespace {

bool WordChar(char c) { return std::isalnum((unsigned char)c) || c == '_'; }

size_t FindWord(const std::string& s, const std::string& w, size_t from = 0) {
    for (size_t at = from; (at = s.find(w, at)) != std::string::npos; at++)
        if ((at == 0 || !WordChar(s[at - 1])) && (at + w.size() >= s.size() || !WordChar(s[at + w.size()]))) return at;
    return std::string::npos;
}
int CountWord(const std::string& s, const std::string& w) {
    int n = 0;
    for (size_t at = FindWord(s, w); at != std::string::npos; at = FindWord(s, w, at + 1)) n++;
    return n;
}
void ReplaceWord(std::string& s, const std::string& w, const std::string& by) {
    for (size_t at = 0; (at = FindWord(s, w, at)) != std::string::npos; at += by.size()) s.replace(at, w.size(), by);
}
void ReplaceText(std::string& s, const std::string& w, const std::string& by) {
    for (size_t at = 0; (at = s.find(w, at)) != std::string::npos; at += by.size()) s.replace(at, w.size(), by);
}
std::vector<std::string> Words(const std::string& s) {
    std::vector<std::string> out(1);
    for (char c : s)
        if (WordChar(c)) out.back() += c;
        else if (!out.back().empty()) out.emplace_back();
    if (out.back().empty()) out.pop_back();
    return out;
}
// the number after "key =" in the text between the parentheses of a layout; -1: not there
int Number(const std::string& layout, const char* key) {
    const size_t at = FindWord(layout, key);
    if (at == std::string::npos) return -1;
    const size_t eq = layout.find('=', at);
    return eq == std::string::npos ? -1 : std::atoi(layout.c_str() + eq + 1);
}
std::string Without(const std::string& layout, std::initializer_list<const char*> keys) {
    std::string out;
    for (size_t at = 0; at < layout.size();) {
        size_t end = layout.find(',', at);
        if (end == std::string::npos) end = layout.size();
        const std::string part = layout.substr(at, end - at);
        const std::vector<std::string> w = Words(part);
        if (!w.empty() && std::none_of(keys.begin(), keys.end(), [&](const char* k) { return w[0] == k; }))
            out += (out.empty() ? "" : ", ") + part.substr(part.find_first_not_of(' '));
        at = end + 1;
    }
    return out;
}

VkShaderStageFlagBits StageBit(GLenum s) {
    switch (s) {
    case GL_VERTEX_SHADER: return VK_SHADER_STAGE_VERTEX_BIT;
    case GL_FRAGMENT_SHADER: return VK_SHADER_STAGE_FRAGMENT_BIT;
    case GL_GEOMETRY_SHADER: return VK_SHADER_STAGE_GEOMETRY_BIT;
    case GL_TESS_CONTROL_SHADER: return VK_SHADER_STAGE_TESSELLATION_CONTROL_BIT;
    case GL_TESS_EVALUATION_SHADER: return VK_SHADER_STAGE_TESSELLATION_EVALUATION_BIT;
    default: return VK_SHADER_STAGE_COMPUTE_BIT;
    }
}
glslang_stage_t GlslangStage(GLenum s) {
    switch (s) {
    case GL_VERTEX_SHADER: return GLSLANG_STAGE_VERTEX;
    case GL_FRAGMENT_SHADER: return GLSLANG_STAGE_FRAGMENT;
    case GL_GEOMETRY_SHADER: return GLSLANG_STAGE_GEOMETRY;
    case GL_TESS_CONTROL_SHADER: return GLSLANG_STAGE_TESSCONTROL;
    case GL_TESS_EVALUATION_SHADER: return GLSLANG_STAGE_TESSEVALUATION;
    default: return GLSLANG_STAGE_COMPUTE;
    }
}

GLenum SamplerTarget(const std::string& type) {
    const bool array = type.find("Array") != std::string::npos;
    if (type.find("1D") != std::string::npos) return array ? GL_TEXTURE_1D_ARRAY : GL_TEXTURE_1D;
    if (type.find("3D") != std::string::npos) return GL_TEXTURE_3D;
    if (type.find("Cube") != std::string::npos) return array ? GL_TEXTURE_CUBE_MAP_ARRAY : GL_TEXTURE_CUBE_MAP;
    if (type.find("2DMS") != std::string::npos) return array ? GL_TEXTURE_2D_MULTISAMPLE_ARRAY : GL_TEXTURE_2D_MULTISAMPLE;
    return array ? GL_TEXTURE_2D_ARRAY : GL_TEXTURE_2D;
}

struct TypeSize {
    uint32_t size, align;
};
TypeSize SizeOf(const std::string& t) {
    if (t == "float" || t == "int" || t == "uint" || t == "bool") return {4, 4};
    if (t == "vec2" || t == "ivec2" || t == "uvec2") return {8, 8};
    if (t == "vec3" || t == "ivec3" || t == "uvec3") return {12, 16};
    if (t == "vec4" || t == "ivec4" || t == "uvec4") return {16, 16};
    return {0, 0};
}

struct Linker {
    Linked& p;
    std::vector<std::pair<std::string, std::string>> plain;  // type, name of p.uniforms

    Slot& SlotFor(const std::string& name, Slot::Type type, int point) {
        for (Slot& s : p.slots)
            if (s.name == name && s.type == type) return s;
        Slot s;
        s.name = name, s.type = type, s.point = std::max(0, point), s.binding = (uint32_t)p.slots.size();
        p.slots.push_back(s);
        return p.slots.back();
    }

    // Declarations "layout(...) ... uniform / buffer ...": new binding numbers, plain uniforms go
    void Declarations(std::string& text, GLenum stage) {
        const uint32_t bit = StageBit(stage);
        for (size_t at = 0; (at = FindWord(text, "layout", at)) != std::string::npos;) {
            const size_t open = text.find('(', at), close = text.find(')', open);
            const size_t end = text.find_first_of("{;", close);
            if (open == std::string::npos || close == std::string::npos || end == std::string::npos) break;
            const std::string layout = text.substr(open + 1, close - open - 1);
            const std::string head = text.substr(close + 1, end - close - 1);
            const std::vector<std::string> w = Words(head);
            const bool uniform = std::find(w.begin(), w.end(), "uniform") != w.end();
            const bool buffer = std::find(w.begin(), w.end(), "buffer") != w.end();
            if ((!uniform && !buffer) || w.size() < 2) {
                at = close;
                continue;
            }
            std::string replaced;
            if (text[end] == '{') {
                const std::string block = w.back();
                const size_t over = text.find(';', text.find('}', end));
                const std::vector<std::string> tail = Words(text.substr(text.find('}', end), over - text.find('}', end)));
                std::string instance = tail.empty() ? "" : tail[0];
                // cbN_ is only read by its function cbN; cbNf in place. OpenGL drops blocks nobody reads
                bool used = true;
                if (uniform && !instance.empty()) {
                    if (instance.back() == '_') {
                        const std::string function = instance.substr(0, instance.size() - 1);
                        used = CountWord(text, function) > 1;
                        if (!used) {
                            const size_t line = text.find("uint " + function + "(uint o)");
                            if (line != std::string::npos) text.replace(line, text.find('\n', line) - line, "");
                        }
                    } else {
                        used = CountWord(text, instance) > 1;
                    }
                }
                if (!used) {
                    text.replace(at, over + 1 - at, "");
                    continue;
                }
                // <block> and its float view <block>F are one block of the program: one binding
                std::string name = block;
                if (uniform && block.size() > 1 && block.back() == 'F' && std::isdigit((unsigned char)block[block.size() - 2])) name.pop_back();
                Slot& s = SlotFor(name, uniform ? Slot::Uniforms : Slot::Storage, Number(layout, "binding"));
                s.stages |= bit;
                if (buffer && std::find(w.begin(), w.end(), "readonly") == w.end()) s.writes = true;
                replaced = "layout(" + Without(layout, {"binding", "location"}) + ", set = 0, binding = " + std::to_string(s.binding) + ")";
                text.replace(at, close + 1 - at, replaced);
                at += replaced.size();
                continue;
            }
            const std::string name = w.back(), type = w[w.size() - 2];
            const size_t sampler = type.find("sampler"), image = type.find("image");
            if (sampler <= 1 || image <= 1) {
                const bool isImage = image <= 1;
                if (!isImage && CountWord(text, name) < 2) {
                    text.replace(at, end + 1 - at, "");
                    continue;
                }
                Slot& s = SlotFor(name, isImage ? Slot::Image : Slot::Texture, Number(layout, "binding"));
                s.stages |= bit;
                s.target = SamplerTarget(type);
                s.kind = type[0] == 'u' ? 1 : type[0] == 'i' && type[1] != 'm' ? 2 : 0;
                s.shadow = type.find("Shadow") != std::string::npos;
                if (isImage && std::find(w.begin(), w.end(), "readonly") == w.end()) s.writes = true;
                std::string rest = Without(layout, {"binding", "location"});
                replaced = "layout(" + rest + (rest.empty() ? "" : ", ") + "set = 0, binding = " + std::to_string(s.binding) + ")";
                text.replace(at, close + 1 - at, replaced);
                at += replaced.size();
                continue;
            }
            Plain(type, name, Number(layout, "location"));
            text.replace(at, end + 1 - at, "");
        }
    }

    uint32_t Plain(const std::string& type, const std::string& name, int location) {
        for (const Uniform& u : p.uniforms)
            if (u.name == name) return u.offset;
        const TypeSize t = SizeOf(type);
        if (!t.size) {
            p.log += "uniform " + name + " has a type the Vulkan renderer does not know: " + type + "\n";
            return 0;
        }
        const uint32_t at = (p.pushSize + t.align - 1) / t.align * t.align;
        p.uniforms.push_back({name, location, at, t.size});
        plain.push_back({type, name});
        p.pushSize = at + t.size;
        return at;
    }

    std::string PushBlock() const {
        std::string s = "layout(push_constant) uniform VkPush {";
        if (Spills(p)) s = "layout(std140, set = 0, binding = " + std::to_string(p.slots.back().binding) + ") uniform VkPush {";
        for (size_t i = 0; i < p.uniforms.size(); i++)
            s += " layout(offset = " + std::to_string(p.uniforms[i].offset) + ") " + plain[i].first + " " + plain[i].second + ";";
        return s + " };\n";
    }
};

// after the last #extension line, or #version
size_t AfterDirectives(const std::string& text) {
    size_t at = text.rfind("\n#extension");
    at = at == std::string::npos ? text.find("#version") : at + 1;
    if (at == std::string::npos) return 0;
    const size_t end = text.find('\n', at);
    return end == std::string::npos ? text.size() : end + 1;
}

// a switch that ends with a label, which OpenGL's compilers take
void EmptyCases(std::string& text) {
    for (size_t at = 0; (at = text.find(": {\n", at)) != std::string::npos; at++)
        if (const size_t next = text.find_first_not_of(" \n", at + 3); next != std::string::npos && text[next] == '}') text.insert(at + 3, " break;");
    for (size_t at = 0; (at = text.find(":\n", at)) != std::string::npos; at++) {
        size_t next = text.find_first_not_of(" \n", at + 1);
        while (next != std::string::npos && text.compare(next, 2, "//") == 0) next = text.find_first_not_of(" \n", text.find('\n', next));
        const size_t line = text.find_first_not_of(' ', text.rfind('\n', at) + 1);
        if (next == std::string::npos || text[next] != '}') continue;
        if (text.compare(line, 5, "case ") == 0 || text.compare(line, 7, "default") == 0) text.insert(at + 1, " break;");
    }
}

void Dialect(std::string& text, GLenum stage) {
    if (const size_t v = text.find("#version"); v != std::string::npos) text.replace(v, text.find('\n', v) - v, "#version 460");
    // warp operations: the KHR subgroups in place of ARB_shader_ballot and ARB_shader_group_vote
    if (text.find("GL_ARB_shader_ballot") != std::string::npos || text.find("GL_ARB_shader_group_vote") != std::string::npos) {
        ReplaceText(text, "#extension GL_ARB_shader_ballot : enable\n",
                    "#extension GL_KHR_shader_subgroup_basic : enable\n#extension GL_KHR_shader_subgroup_ballot : enable\n");
        ReplaceText(text, "#extension GL_ARB_shader_group_vote : enable\n", "#extension GL_KHR_shader_subgroup_vote : enable\n");
        ReplaceText(text, "#extension GL_ARB_gpu_shader_int64 : enable\n", "");
        ReplaceText(text, "#if defined(GL_ARB_shader_ballot) && defined(GL_ARB_gpu_shader_int64)\n", R"(#if 1
uint lane_id() { return gl_SubgroupInvocationID; }
uint ballot32(bool p) { return subgroupBallot(p).x; }
#define LANE_EQ gl_SubgroupEqMask.x
#define LANE_LT gl_SubgroupLtMask.x
#define LANE_LE gl_SubgroupLeMask.x
#define LANE_GT gl_SubgroupGtMask.x
#define LANE_GE gl_SubgroupGeMask.x
#elif 0
)");
        ReplaceText(text, "#ifdef GL_ARB_shader_group_vote\n", R"(#if 1
bool vote_all(bool p) { return subgroupAll(p); }
bool vote_any(bool p) { return subgroupAny(p); }
bool vote_eq(bool p) { return subgroupAllEqual(p); }
#elif 0
)");
    }
    ReplaceText(text, "#extension GL_NV_shader_thread_shuffle : enable\n", "");
    EmptyCases(text);
    // `precise` reaches no conversion in SPIR-V, so a driver may fold these two back to x: made of integers instead
    if (text.find("float d2f_rm(") != std::string::npos) {
        ReplaceText(text, "precise float v = unpackHalf2x16(h).x;", "float v = exact_half(h);");
        ReplaceText(text, "precise double back = double(f);", "double back = exact_double(floatBitsToUint(f));");
        text.insert(AfterDirectives(text), R"(float exact_half(uint h) {
    uint e = h >> 10 & 31u, m = h & 1023u, s = (h & 0x8000u) << 16;
    if (e == 0u) return uintBitsToFloat(floatBitsToUint(float(m) * 5.9604644775390625e-08) | s);
    return uintBitsToFloat(s | (e == 31u ? 0x7F800000u : e + 112u << 23) | m << 13);
}
double exact_double(uint u) {
    uint e = u >> 23 & 255u, m = u & 0x7FFFFFu, s = u & 0x80000000u;
    if (e == 0u) {
        double d = double(m) * 1.40129846432481707e-45lf;
        return s != 0u ? -d : d;
    }
    return packDouble2x32(uvec2(m << 29, s | (e == 255u ? 0x7FF00000u : e + 896u << 20) | m >> 3));
}
)");
    }
    if (stage == GL_VERTEX_SHADER) {
        ReplaceWord(text, "gl_VertexID", "gl_VertexIndex");
        ReplaceWord(text, "gl_InstanceID", gDev.drawParameters ? "(gl_InstanceIndex - gl_BaseInstance)" : "gl_InstanceIndex");
    }
    // OpenGL's points have their origin at the top, which is the last row in memory
    if (stage == GL_FRAGMENT_SHADER) ReplaceText(text, "gl_PointCoord.y", "(1.0 - gl_PointCoord.y)");
    // clip distances are off in OpenGL unless enabled, which the backend never does
    if (text.find("gl_ClipDistance[") != std::string::npos) {
        ReplaceWord(text, "gl_ClipDistance", "vk_clip_unused");
        text.insert(AfterDirectives(text), "float vk_clip_unused[8];\n");
    }
}

void Feedback(std::string& text, const std::vector<std::string>& names, std::string& log) {
    const std::string stride = std::to_string(names.size() * 16);
    for (size_t i = 0; i < names.size(); i++) {
        const std::string place = "xfb_buffer = 0, xfb_offset = " + std::to_string(i * 16) + ", xfb_stride = " + stride;
        if (names[i] == "gl_Position") {
            std::string block = "layout(xfb_buffer = 0, xfb_stride = " + stride + ") out gl_PerVertex { layout(xfb_offset = " +
                                std::to_string(i * 16) + ") vec4 gl_Position; float gl_PointSize; };\n";
            text.insert(AfterDirectives(text), block);
            continue;
        }
        const size_t at = text.find("out vec4 " + names[i] + ";");
        const size_t open = at == std::string::npos ? at : text.rfind("layout(", at);
        if (open == std::string::npos) {
            log += "transform feedback: no output " + names[i] + "\n";
            continue;
        }
        text.insert(open + 7, place + ", ");
    }
}

// OpenGL takes the tessellation levels from its state when there is no control shader; Vulkan wants one
std::string ControlShader(const std::string& evaluation) {
    std::string s = "#version 460\nlayout(vertices = 3) out;\n", body;
    for (int i = 0; i < 32; i++) {
        const std::string n = std::to_string(i);
        if (FindWord(evaluation, "in_attr" + n) == std::string::npos) continue;
        s += "layout(location = " + n + ") in vec4 in_attr" + n + "[];\nlayout(location = " + n + ") out vec4 out_attr" + n + "[];\n";
        body += "    out_attr" + n + "[gl_InvocationID] = in_attr" + n + "[gl_InvocationID];\n";
    }
    return s + "void main() {\n    gl_out[gl_InvocationID].gl_Position = gl_in[gl_InvocationID].gl_Position;\n" + body +
           "    gl_TessLevelOuter[0] = vk_outer.x; gl_TessLevelOuter[1] = vk_outer.y; gl_TessLevelOuter[2] = vk_outer.z; "
           "gl_TessLevelOuter[3] = vk_outer.w;\n    gl_TessLevelInner[0] = vk_inner.x; gl_TessLevelInner[1] = vk_inner.y;\n}\n";
}

void Interface(const std::string& text, GLenum stage, Linked& p) {
    for (size_t at = 0; (at = FindWord(text, "layout", at)) != std::string::npos; at++) {
        const size_t open = text.find('(', at), close = text.find(')', open), end = text.find_first_of("{;", close);
        if (end == std::string::npos) break;
        const std::string layout = text.substr(open + 1, close - open - 1);
        const std::vector<std::string> w = Words(text.substr(close + 1, end - close - 1));
        const int location = Number(layout, "location");
        auto has = [&](const char* s) { return std::find(w.begin(), w.end(), s) != w.end(); };
        if (stage == GL_VERTEX_SHADER && has("in") && w.size() >= 2 && location >= 0 && location < 32) {
            p.inputs |= 1u << location;
            const std::string& type = w[w.size() - 2];
            p.inputKinds |= (uint64_t)(type[0] == 'u' ? 1 : type[0] == 'i' ? 2 : 0) << (2 * location);
        }
        if (stage == GL_FRAGMENT_SHADER && has("out") && location >= 0 && location < 8) p.outputs |= 1u << location;
        if (stage == GL_GEOMETRY_SHADER && w.size() == 1 && w[0] == "out") {
            if (FindWord(layout, "points") != std::string::npos) p.geometryOut = GL_POINTS;
            if (FindWord(layout, "line_strip") != std::string::npos) p.geometryOut = GL_LINE_STRIP;
            if (FindWord(layout, "triangle_strip") != std::string::npos) p.geometryOut = GL_TRIANGLE_STRIP;
        }
    }
    if (stage != GL_FRAGMENT_SHADER && text.find("gl_ViewportIndex = ") != std::string::npos) p.viewports = true;
}

bool Compile(const std::string& text, GLenum stage, std::vector<uint32_t>* code, std::string* log) {
    static const bool init = glslang_initialize_process() != 0;
    if (!init) return false;
    glslang_input_t in{};
    in.language = GLSLANG_SOURCE_GLSL, in.stage = GlslangStage(stage);
    in.client = GLSLANG_CLIENT_VULKAN, in.client_version = GLSLANG_TARGET_VULKAN_1_2;
    in.target_language = GLSLANG_TARGET_SPV, in.target_language_version = GLSLANG_TARGET_SPV_1_5;
    in.code = text.c_str(), in.default_version = 460, in.default_profile = GLSLANG_NO_PROFILE;
    in.messages = (glslang_messages_t)(GLSLANG_MSG_SPV_RULES_BIT | GLSLANG_MSG_VULKAN_RULES_BIT);
    in.resource = glslang_default_resource();
    glslang_shader_t* shader = glslang_shader_create(&in);
    glslang_program_t* program = nullptr;
    bool ok = glslang_shader_preprocess(shader, &in) && glslang_shader_parse(shader, &in);
    if (!ok) *log += glslang_shader_get_info_log(shader);
    if (ok) {
        program = glslang_program_create();
        glslang_program_add_shader(program, shader);
        ok = glslang_program_link(program, in.messages) != 0;
        if (!ok) *log += glslang_program_get_info_log(program);
    }
    if (ok) {
        glslang_program_SPIRV_generate(program, in.stage);
        code->resize(glslang_program_SPIRV_get_size(program));
        glslang_program_SPIRV_get(program, code->data());
        ok = !code->empty();
    }
    if (program) glslang_program_delete(program);
    glslang_shader_delete(shader);
    return ok;
}

// The console adds and multiplies as written; only fma() is one step. A driver may join a * b and + c of its own accord, and
// differently in two shaders that place the same vertices: the depth drawn first and the color drawn where it is equal then
// miss each other, and thin differences (soft particles, fades that end at 0) come out wrong. lavapipe never does that. So
// every such operation is marked, the position is invariant, and infinity and NaN are what they are.
void Exact(std::vector<uint32_t>* code) {
    enum { kEntry = 15, kMode = 16, kCapability = 17, kTypeFirst = 19, kTypeArray = 28, kTypePointer = 32, kTypeLast = 39,
           kDecorate = 71, kMemberDecorate = 72, kFAdd = 129, kFSub = 131, kFMul = 133, kDot = 148 };
    enum { kNoContraction = 42, kInvariant = 18, kBuiltIn = 11, kPosition = 0, kOutput = 3, kPreserveMode = 4461, kPreserve = 4466 };
    const std::vector<uint32_t> in = std::move(*code);
    std::vector<uint32_t>& out = *code;
    out.clear();
    if (in.size() < 5) return void(out = in);
    std::vector<uint32_t> add;
    std::map<uint32_t, uint32_t> elementOf, position;  // array -> its elements; block -> the member with the position
    std::vector<uint32_t> outputs;
    size_t types = 0, modes = 0;  // where annotations and execution modes end
    uint32_t entry = 0;
    for (size_t at = 5; at < in.size();) {
        const uint32_t op = in[at] & 0xFFFF, words = in[at] >> 16;
        if (!words || at + words > in.size()) return void(out = in);
        const uint32_t* w = &in[at];
        if (op == kEntry) entry = w[2];
        if (op == kEntry || op == kMode) modes = at + words;
        if (!types && op >= kTypeFirst && op <= kTypeLast) types = at;
        if (op == kTypeArray) elementOf[w[1]] = w[2];
        if (op == kTypePointer && w[2] == kOutput) outputs.push_back(w[3]);
        if (op == kMemberDecorate && words == 5 && w[3] == kBuiltIn && w[4] == kPosition) position[w[1]] = w[2];
        if (op == kFAdd || op == kFSub || op == kFMul || (op >= 142 && op <= kDot)) add.insert(add.end(), {3u << 16 | kDecorate, w[2], kNoContraction});
        at += words;
    }
    if (!types || !modes) return void(out = in);
    for (uint32_t t : outputs) {
        while (elementOf.count(t)) t = elementOf[t];
        const auto it = position.find(t);
        if (it == position.end()) continue;
        add.insert(add.end(), {4u << 16 | kMemberDecorate, t, it->second, kInvariant});
        position.erase(it);
    }
    out.reserve(in.size() + add.size() + 5);
    out.assign(in.begin(), in.begin() + 5);
    if (gDev.preserveNan) out.insert(out.end(), {2u << 16 | kCapability, kPreserve});
    out.insert(out.end(), in.begin() + 5, in.begin() + (ptrdiff_t)modes);
    if (gDev.preserveNan) out.insert(out.end(), {4u << 16 | kMode, entry, kPreserveMode, 32});
    out.insert(out.end(), in.begin() + (ptrdiff_t)modes, in.begin() + (ptrdiff_t)types);
    out.insert(out.end(), add.begin(), add.end());
    out.insert(out.end(), in.begin() + (ptrdiff_t)types, in.end());
}

// The same vertex shader comes with many pixel shaders (3630 stored programs of the game had 1215 different ones): it is
// translated once. Two threads with the same text: the second waits for the first
struct Translated {
    std::once_flag once;
    bool ok = false;
    std::vector<uint32_t> code;
    std::string log;
};
bool CompileVertex(const std::string& text, std::vector<uint32_t>* code, std::string* log) {
    static std::mutex mutex;
    static std::unordered_map<std::string, std::shared_ptr<Translated>> all;
    static size_t bytes = 0;
    std::shared_ptr<Translated> t;
    {
        std::lock_guard<std::mutex> lock(mutex);
        if (bytes > (64u << 20)) all.clear(), bytes = 0;
        std::shared_ptr<Translated>& known = all[text];
        if (!known) known = std::make_shared<Translated>(), bytes += text.size() * 2;  // the code is about as long
        t = known;
    }
    std::call_once(t->once, [&] {
        t->ok = Compile(text, GL_VERTEX_SHADER, &t->code, &t->log);
        if (t->ok) Exact(&t->code);
    });
    *code = t->code, *log += t->log;
    return t->ok;
}

}  // namespace

Linked Link(const std::vector<ShaderSource>& given, const std::vector<std::string>& feedback) {
    Linked p;
    Linker linker{p, {}};
    std::vector<ShaderSource> sources = given;
    // the order of the pipeline; `last` is the one before the rasterizer
    auto order = [](GLenum s) {
        return s == GL_VERTEX_SHADER ? 0 : s == GL_TESS_CONTROL_SHADER ? 1 : s == GL_TESS_EVALUATION_SHADER ? 2 : s == GL_GEOMETRY_SHADER ? 3 : 4;
    };
    std::stable_sort(sources.begin(), sources.end(), [&](const auto& a, const auto& b) { return order(a.stage) < order(b.stage); });
    auto find = [&](GLenum s) { return std::find_if(sources.begin(), sources.end(), [&](const auto& x) { return x.stage == s; }); };
    if (auto te = find(GL_TESS_EVALUATION_SHADER); te != sources.end() && find(GL_TESS_CONTROL_SHADER) == sources.end())
        sources.insert(te, ShaderSource{GL_TESS_CONTROL_SHADER, ControlShader(te->text)});
    ShaderSource* last = nullptr;
    for (ShaderSource& s : sources)
        if (order(s.stage) < 4) last = &s;
    for (ShaderSource& s : sources) {
        Dialect(s.text, s.stage);
        Interface(s.text, s.stage, p);
        linker.Declarations(s.text, s.stage);
    }
    if (last && !feedback.empty()) Feedback(last->text, feedback, p.log), p.feedback = true;
    // a point size the shader does not write comes from OpenGL's state
    if (last && last->text.find("gl_PointSize = ") == std::string::npos &&
        (last->stage == GL_VERTEX_SHADER || (last->stage == GL_TESS_EVALUATION_SHADER && gDev.pointSizeInTessGeom))) {
        const size_t at = last->text.find("void main() {");
        if (at != std::string::npos) {
            p.pointSizeAt = (int32_t)linker.Plain("float", "vk_point_size", -1);
            last->text.insert(at + 13, " gl_PointSize = vk_point_size;");
        }
    }
    if (auto tc = find(GL_TESS_CONTROL_SHADER); tc != sources.end() && FindWord(tc->text, "vk_outer") != std::string::npos) {
        p.tessLevelsAt = (int32_t)linker.Plain("vec4", "vk_outer", -1);
        linker.Plain("vec2", "vk_inner", -1);
    }
    p.pushSize = (p.pushSize + 3) & ~3u;
    if (p.pushSize > gDev.props.limits.maxPushConstantsSize) {  // no more than 128 bytes are promised, and some drivers have just that
        Slot& s = linker.SlotFor("VkPush", Slot::Uniforms, 0);
        s.point = kSpill;
        for (const ShaderSource& source : sources) s.stages |= StageBit(source.stage);
    }
    p.ok = p.log.empty();
    static const char* const dump = std::getenv("MP4_VKSHADERS");  // a folder for the changed sources
    for (ShaderSource& s : sources) {
        if (!p.uniforms.empty()) s.text.insert(AfterDirectives(s.text), linker.PushBlock());
        if (dump) {
            static std::atomic<int> n{0};
            const std::string file = std::string(dump) + "/" + std::to_string(n++) + "_" + std::to_string(order(s.stage)) + ".glsl";
            if (std::FILE* f = std::fopen(file.c_str(), "wb")) std::fwrite(s.text.data(), 1, s.text.size(), f), std::fclose(f);
        }
        Linked::Stage out;
        out.stage = StageBit(s.stage);
        if (s.stage == GL_VERTEX_SHADER) p.ok &= CompileVertex(s.text, &out.code, &p.log);
        else if (!Compile(s.text, s.stage, &out.code, &p.log)) p.ok = false;
        else Exact(&out.code);
        out.words = out.code.size();
        p.stages.push_back(std::move(out));
    }
    return p;
}

// ============================================================================ threads

namespace {
std::mutex gQueueMutex;
std::condition_variable gQueued;
struct Work {
    std::function<void()> run;
    size_t weight = 0;
};
constexpr int kAsks = (int)Asks::Needed + 1;
std::deque<Work> gWork[kAsks];                           // pipelines and parts of them, by Asks; those of left out objects with the effects'
std::deque<std::shared_ptr<LinkJob>> gLinkQueue[kAsks];  // a hurried one also stays in its old queue
std::deque<std::function<void()>> gLater;                // after everything
std::vector<std::thread> gThreads;
bool gStop = false;
bool gAll = false;    // AllAtOnce
bool gAllLater = false;  // LaterAtOnce
int gMost = 0;        // threads that work while the game is played
int gBusy = 0;        // threads that work now
int gUnhurried = 0;   // of them with something nobody waits for yet
int gLaterRuns = 0;   // of those with what can wait (StartLater)

// What a thread takes next. A driver takes 100 to 200 ms for a large shader, so what a draw was left out for must not find
// every thread at something nobody has asked for: a quarter of them stays free of that. Behind a loading screen everybody waits for
// the whole, so there kSpare threads more than it uses are ready for what the screen itself draws and the first picture after it.
// What can wait never has all of the others either: at the start it is thousands of shaders, and the links of a room waited behind those
// that ran, and a draw behind the links
struct Next {
    std::function<void()> work;
    std::shared_ptr<LinkJob> job;
    bool unhurried = false, later = false;
};
constexpr int kSpare = 2;
int Unhurried(int n) { return gAll ? n - kSpare : n < 2 ? 1 : n - std::max(1, n / 4); }
int Latest(int n) { return gAll && gAllLater ? Unhurried(n) : gAll ? std::max(1, n - kSpare - std::max(1, (n - kSpare) / 4)) : std::max(1, Unhurried(n) - std::max(1, n / 8)); }
int Allowed() { return gAll ? (int)gThreads.size() : gMost; }
template <typename Q, typename W>
size_t Pick(const Q& queue, const W& weight, bool largest) {  // the oldest of equal ones
    size_t best = 0;
    for (size_t i = 1; i < queue.size(); i++)
        if (largest ? weight(queue[i]) > weight(queue[best]) : weight(queue[i]) < weight(queue[best])) best = i;
    return best;
}
bool CanTake() {  // gQueueMutex held
    const int n = Allowed();
    if (gBusy >= (int)gThreads.size()) return false;
    const auto any = [](Asks a) { return !gWork[(int)a].empty() || !gLinkQueue[(int)a].empty(); };
    if (any(Asks::Needed)) return true;  // the game stands still for it, so it needs no core of its own
    // just after a loading screen more run than may: what was kept free of the less urgent stays so until they have ended
    const int most = Unhurried(n), latest = Latest(n);
    if (any(Asks::Effect) || any(Asks::Object)) return gBusy < n || gBusy - gUnhurried < n - most;
    if (any(Asks::Room) || any(Asks::List)) return (gBusy < n && gUnhurried < most) || (gLaterRuns > latest && gUnhurried - gLaterRuns < most - latest && gBusy < (int)gThreads.size() - 1);
    return !gLater.empty() && gBusy < n && gUnhurried < most && gLaterRuns < latest;
}
Next Take() {  // gQueueMutex held, CanTake said yes
    Next next;
    for (int asks = kAsks - 1; asks >= 0; asks--) {
        auto& work = gWork[asks];
        auto& links = gLinkQueue[asks];
        next.unhurried = asks <= (int)Asks::Room;
        // the picture waits for all of them: the largest first ends soonest. Else the smallest, so that half of what is missing is there soon
        const bool largest = gAll || asks == (int)Asks::Needed;
        size_t i = 0;
        while (i < work.size() && work[i].weight) i++;  // a draw waits
        // a link that a draw needs is only the first half of its way to the driver, so it goes before shaders that are there already
        if (i < work.size() || (!work.empty() && (links.empty() || asks != (int)Asks::Needed))) {
            if (i == work.size()) i = Pick(work, [&](const Work& w) { return w.weight > 1 ? w.weight : largest ? ~(size_t)0 : 0; }, largest);  // 1: takes no time (MakeAhead)
            next.work = std::move(work[i].run);
            work.erase(work.begin() + (ptrdiff_t)i);
            return next;
        }
        if (links.empty()) continue;
        i = Pick(links, [](const std::shared_ptr<LinkJob>& j) { return j->weight; }, largest);
        next.job = std::move(links[i]);
        links.erase(links.begin() + (ptrdiff_t)i);
        return next;
    }
    next.work = std::move(gLater.front()), next.unhurried = next.later = true;
    gLater.pop_front();
    return next;
}
}  // namespace

bool LinkJob::Run(bool worker) {
    int waits = kWaits;
    if (!state.compare_exchange_strong(waits, kRuns)) return false;
    result = Link(sources, feedback);
    parts = MakeParts(result);
    const std::shared_ptr<Parts> made = parts;  // the program takes its own as soon as this is done
    Finished();
    const Asks who = asks.load(std::memory_order_relaxed);
    if (made && worker) CompileParts(made, who > Asks::Room, who);
    else if (made) StartLater([made] { CompileParts(made, false); });
    return true;
}
void LinkJob::Finished() {
    state.store(kDone, std::memory_order_release);
    state.notify_all();
}
void LinkJob::Wait() {
    if (!Run(false)) state.wait(kRuns, std::memory_order_acquire);
}

void RunLinks() {
    SDL_SetThreadPriority(SDL_THREAD_PRIORITY_LOW);  // the game's threads go first
    std::unique_lock<std::mutex> lock(gQueueMutex);
    for (;;) {
        gQueued.wait(lock, [] { return gStop || CanTake(); });
        if (gStop) return;
        Next next = Take();
        gBusy++, gUnhurried += next.unhurried, gLaterRuns += next.later;
        lock.unlock();
        if (next.work) next.work();
        else next.job->Run(true);
        const bool unhurried = next.unhurried, later = next.later;
        next = Next();  // may be the last user of a program
        lock.lock();
        gBusy--, gUnhurried -= unhurried, gLaterRuns -= later;
        if (CanTake()) gQueued.notify_one();  // for a thread that was not allowed to
    }
}

static void StartThreads() {  // gQueueMutex held
    if (!gThreads.empty()) return;
    // in a new room hundreds of links wait, and effects and objects are missing until theirs are done
    const int cores = (int)std::thread::hardware_concurrency();
    gMost = gDev.slowCompile ? 12 : std::clamp(cores * 3 / 4, 1, 12);  // those only sleep
    const int n = std::clamp(cores - 1, gMost, 24) + kSpare;
    std::atexit(StopLinks);  // for programs that end without Stop
    for (int i = 0; i < n; i++) gThreads.emplace_back(RunLinks);
}

void StartLink(std::shared_ptr<LinkJob> job) {
    std::lock_guard<std::mutex> lock(gQueueMutex);
    StartThreads();
    for (const ShaderSource& s : job->sources) job->weight += s.text.size();
    gLinkQueue[(int)Asks::Room].push_back(std::move(job));
    gQueued.notify_one();
}
void HurryLink(const std::shared_ptr<LinkJob>& job, Asks asks) {
    if (!job || job->asks.load(std::memory_order_relaxed) >= asks || job->state.load() != LinkJob::kWaits) return;
    job->asks = asks;
    std::lock_guard<std::mutex> lock(gQueueMutex);
    if (gStop) return;
    gLinkQueue[(int)asks].push_back(job);
    gQueued.notify_one();
}
void StartWork(std::function<void()> work, size_t weight, Asks asks) {
    std::lock_guard<std::mutex> lock(gQueueMutex);
    StartThreads();
    gWork[(int)(weight ? asks : Asks::Needed)].push_back({std::move(work), weight});
    gQueued.notify_one();
}
void StartLater(std::function<void()> work) {
    std::lock_guard<std::mutex> lock(gQueueMutex);
    StartThreads();
    gLater.push_back(std::move(work));
    gQueued.notify_one();
}
void AllAtOnce(bool all) {
    std::lock_guard<std::mutex> lock(gQueueMutex);
    if (std::exchange(gAll, all) != all && all) gQueued.notify_all();
}
void LaterAtOnce(bool all) {
    std::lock_guard<std::mutex> lock(gQueueMutex);
    if (std::exchange(gAllLater, all) != all && all) gQueued.notify_all();
}
int CompileThreads(bool needed) {
    std::lock_guard<std::mutex> lock(gQueueMutex);
    StartThreads();
    return needed ? (int)gThreads.size() : Allowed();
}

int CompilesOpen() {
    std::lock_guard<std::mutex> lock(gQueueMutex);
    size_t n = gLater.size();
    for (const auto& queue : gWork) n += queue.size();
    return (int)n + gBusy;
}
std::string WorkOpen() {
    std::lock_guard<std::mutex> lock(gQueueMutex);
    std::string s;
    size_t links = 0;
    for (int i = kAsks - 1; i >= 0; i--) s += std::to_string(gWork[i].size()) + "+", links += gLinkQueue[i].size();
    return s + std::to_string(gLater.size()) + ", links " + std::to_string(links);
}

void StopLinks() {
    {
        std::lock_guard<std::mutex> lock(gQueueMutex);
        gStop = true;
    }
    gQueued.notify_all();
    for (std::thread& t : gThreads) t.join();
    gThreads.clear();
}

// ============================================================================ on disk

namespace {
constexpr uint32_t kMagic = 0x32474B56;  // "VKG2": another number when Linked or Link's output changes
struct Writer {
    std::vector<uint8_t> out;
    void Bytes(const void* p, size_t n) {
        const auto* b = static_cast<const uint8_t*>(p);
        out.insert(out.end(), b, b + n);
    }
    template <typename T>
    void Num(const T& v) { Bytes(&v, sizeof(T)); }
    void Text(const std::string& s) { Num((uint32_t)s.size()), Bytes(s.data(), s.size()); }
};
struct Reader {
    const uint8_t* p;
    size_t left;
    bool ok = true;
    void Bytes(void* to, size_t n) {
        if (n > left) ok = false, n = 0;
        if (n) std::memcpy(to, p, n), p += n, left -= n;
    }
    template <typename T>
    void Num(T& v) { Bytes(&v, sizeof(T)); }
    void Text(std::string& s) {
        uint32_t n = 0;
        Num(n);
        if (n > left) return void(ok = false);
        s.assign(reinterpret_cast<const char*>(p), n), p += n, left -= n;
    }
};
template <typename IO, typename P>
void Fields(IO& io, P& p) {
    io.Num(p.pushSize), io.Num(p.pointSizeAt), io.Num(p.tessLevelsAt), io.Num(p.inputs), io.Num(p.inputKinds);
    io.Num(p.outputs), io.Num(p.geometryOut), io.Num(p.viewports), io.Num(p.feedback);
}
template <typename IO, typename S>
void SlotFields(IO& io, S& s) {
    io.Text(s.name), io.Num(s.type), io.Num(s.stages), io.Num(s.binding), io.Num(s.point), io.Num(s.target), io.Num(s.kind);
    io.Num(s.shadow), io.Num(s.writes);
}
}  // namespace

std::vector<uint8_t> Store(const Linked& p) {
    Writer w;
    w.Num(kMagic);
    Fields(w, p);
    w.Num((uint32_t)p.stages.size());
    for (const auto& s : p.stages) w.Num(s.stage), w.Num((uint32_t)s.code.size()), w.Bytes(s.code.data(), s.code.size() * 4);
    w.Num((uint32_t)p.slots.size());
    for (const Slot& s : p.slots) SlotFields(w, s);
    w.Num((uint32_t)p.uniforms.size());
    for (const Uniform& u : p.uniforms) w.Text(u.name), w.Num(u.location), w.Num(u.offset), w.Num(u.size);
    return std::move(w.out);
}

bool Load(const void* data, size_t size, Linked* p) {
    Reader r{static_cast<const uint8_t*>(data), size};
    uint32_t magic = 0, n = 0;
    r.Num(magic);
    if (magic != kMagic) return false;
    Fields(r, *p);
    r.Num(n);
    for (uint32_t i = 0; i < n && r.ok; i++) {
        Linked::Stage s;
        uint32_t words = 0;
        r.Num(s.stage), r.Num(words);
        if (words > r.left / 4) return false;
        s.code.resize(words);
        r.Bytes(s.code.data(), words * 4ull);
        s.words = words;
        p->stages.push_back(std::move(s));
    }
    r.Num(n);
    for (uint32_t i = 0; i < n && r.ok; i++) SlotFields(r, p->slots.emplace_back());
    r.Num(n);
    for (uint32_t i = 0; i < n && r.ok; i++) {
        Uniform& u = p->uniforms.emplace_back();
        r.Text(u.name), r.Num(u.location), r.Num(u.offset), r.Num(u.size);
    }
    return p->ok = r.ok && !p->stages.empty();
}

}  // namespace port::vk
