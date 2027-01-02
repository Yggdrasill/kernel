/*
 * MBR bootloader, currently unnamed
 * Copyright (C) 2017  Yggdrasill <kaymeerah@lambda.is>
 *
 * This program is free software; you can redistribute it and/or
 * modify it under the terms of the GNU General Public License
 * as published by the Free Software Foundation; either version 2
 * of the License, or (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software
 * Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston, MA  02110-1301,
 * USA.
 *
 */

#ifndef S2_DISK_H
#define S2_DISK_H

#include <stdint.h>

struct edd_params {
    uint16_t size;
    uint16_t flags;
    uint16_t cylinders[2];
    uint16_t heads[2];
    uint16_t track_sectors[2];
    uint16_t total_sectors[4];
    uint16_t sector_bytes;
    uint16_t edd_config[2];
};

#define EDD_PARAM_SIZE_OFFSET  (offsetof(struct edd_params, size))
#define EDD_PARAM_FLAGS_OFFSET (offsetof(struct edd_params, flags))
#define EDD_PARAM_CYL_OFFSET   (offsetof(struct edd_params, cylinders[0]))
#define EDD_PARAM_HEAD_OFFSET  (offsetof(struct edd_params, heads[0]))
#define EDD_PARAM_SPT_OFFSET   (offsetof(struct edd_params, track_sectors[0]))
#define EDD_PARAM_BYTES_OFFSET (offsetof(struct edd_params, bytes))
#define EDD_PARAM_CONF_OFFSET  (offsetof(struct edd_params, edd_config[0]))

#endif
