/*
 * Copyright (C) 2025 The LineageOS Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <processgroup/processgroup.h>  // has SetTaskProfiles



bool CompatCgroupGetControllerPath(const std::string& cgroup_name, std::string* path) {
    return CgroupGetControllerPath(cgroup_name, path);
}

bool CompatSetTaskProfiles(pid_t tid,
                           const std::vector<std::string>& profiles,
                           bool use_fd_cache) {
    return SetTaskProfiles(tid, profiles, use_fd_cache);
}

