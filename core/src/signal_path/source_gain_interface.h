#pragma once
#include <string>

// Optional module-communication interface that a source module can register so
// other modules (e.g. the frequency manager) can read/set its RF gain in dB.
//
// Interface name: SOURCE_GAIN_IFACE_NAME(<source name as shown in the Source menu>)
//   e.g. "source_gain:RTL-SDR"
//
// Header-only (constants), so it does not change the core ABI.

#define SOURCE_GAIN_IFACE_PREFIX "source_gain:"

inline std::string SOURCE_GAIN_IFACE_NAME(const std::string& sourceName) {
    return std::string(SOURCE_GAIN_IFACE_PREFIX) + sourceName;
}

enum {
    // out: float* -> current gain in dB, or a negative value if gain is automatic (AGC)
    SOURCE_GAIN_IFACE_CMD_GET_GAIN_DB,
    // in: const float* -> requested gain in dB (the source snaps to the nearest supported step
    //     and turns its tuner AGC off)
    SOURCE_GAIN_IFACE_CMD_SET_GAIN_DB,
};
