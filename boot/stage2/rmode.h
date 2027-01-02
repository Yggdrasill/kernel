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

#ifndef RMODE_H
#define RMODE_H

#include <stdint.h>

#include "disk.h"

#include <boot/common/disk.h>

#include <libk/mmap.h>

union rmode_ret_t {
    int64_t  i64;
    uint64_t u64;
    struct rmode_regs_i32 {
        int32_t eax;
        int32_t edx;
    } regs_i32;
    struct rmode_regs_u32 {
        uint32_t eax;
        uint32_t edx;
    } regs_u32;
    int32_t  i32;
    uint32_t u32;
    void    *ptr;
};

int32_t  bios_mmap(struct e820_info *);
void     bios_print(char *, size_t);
uint32_t bios_disk_reset(uint8_t);
uint32_t bios_chs_geometry(struct chs_info *, uint8_t);
int32_t  bios_chs_read(struct chs_info *, char *, uint32_t, uint16_t, uint8_t);
int32_t  bios_edd_available(uint8_t);
int32_t  bios_edd_read(char *, uint64_t, uint16_t, uint8_t);
int32_t  bios_edd_geometry(struct edd_params *, uint8_t);

#endif
