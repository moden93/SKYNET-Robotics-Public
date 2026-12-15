#pragma once
#include <stdint.h>

// Simulation only. No physical outputs.
struct SimDrive {
  int left = 0, right = 0;
  bool armed = false;
  uint32_t last = 0;
  const char* reason = "startup";
  static constexpr uint32_t timeoutMs = 500;
  void stop(const char* why) { left=right=0; armed=false; reason=why; }
  void arm(uint32_t now) { left=right=0; last=now; armed=true; reason="armed"; }
  void tick(uint32_t now, bool connected) {
    if (!connected) { stop("wifi_lost"); return; }
    if (armed && uint32_t(now-last)>=timeoutMs) stop("timeout");
  }
  bool drive(int l,int r,uint32_t now,bool connected) {
    tick(now,connected);
    if (!armed) return false;
    if(l < -100 || l > 100 || r < -100 || r > 100) { stop("invalid_command"); return false; }
    left=l; right=r; last=now; reason="command"; return true;
  }
};
