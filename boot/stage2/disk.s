; MBR bootloader, currently unnamed
; Copyright (C) 2017  Yggdrasill <kaymeerah@lambda.is>

; This program is free software; you can redistribute it and/or
; modify it under the terms of the GNU General Public License
; as published by the Free Software Foundation; either version 2
; of the License, or (at your option) any later version.

; This program is distributed in the hope that it will be useful,
; but WITHOUT ANY WARRANTY; without even the implied warranty of
; MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
; GNU General Public License for more details.

; You should have received a copy of the GNU General Public License
; along with this program; if not, write to the Free Software
; Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston, MA  02110-1301, USA.

global __edd_available
global __edd_geometry

%include "s2_generated.s"

bits 16
section .text

__edd_available:
    push  bp
    mov   bp, sp
    xor   eax, eax
    xor   ecx, ecx
    mov   ah, 0x41
    mov   bx, 0x55AA
    mov   dl, byte [bp + 4]
    int   0x13
    ; return values
    movzx eax, ah
    movzx edx, cx
    jc    edd_avail_err
    cmp   bx, 0xAA55
    jne   edd_avail_err
    test  cx, cx
    jnz   edd_avail_ret
edd_avail_err:
    neg   eax
edd_avail_ret:
    pop   bp
    ret

; int32_t __edd_geometry(
;    struct edd_params *params,
;    uint8_t drive);
__edd_geometry:
    push  bp
    mov   bp, sp

    mov   esi, [ss:bp + 0x04]
    mov   edx, [ss:bp + 0x08]

    ror   esi, 4
    mov   ds, si
    shr   esi, 28
    xor   eax, eax
    mov   ah, 0x48
    int   0x13

    movzx eax, ah
    jc    edd_geometry_err
    test  al, al
    jz    edd_geometry_ret
edd_geometry_err:
    neg   eax
edd_geometry_ret:
    pop   bp
    ret
