/*
 * Copyright 2025, Cypress Semiconductor Corporation (an Infineon company)
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef INCLUDED_WICED_RESOURCE_PLATFORM_H_
#define INCLUDED_WICED_RESOURCE_PLATFORM_H_

#ifdef __cplusplus
extern "C" {
#endif

#ifdef WHD_ZEPHYR
#include <zephyr/fs/fs.h>

struct wicedfs_file {
    struct fs_file_t zephyr_file;
    int is_open;
};

struct wicedfs_handle {
    const char *mount_point;
};
#endif

#ifdef __cplusplus
}
#endif

#endif /* INCLUDED_WICED_RESOURCE_PLATFORM_H_ */
