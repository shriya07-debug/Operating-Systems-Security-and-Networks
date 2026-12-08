	.arch armv8-a
	.file	"address.c"
	.text
	.global	global_var
	.data
	.align	2
	.type	global_var, %object
	.size	global_var, 4
global_var:
	.word	150
	.global	bss_var
	.bss
	.align	2
	.type	bss_var, %object
	.size	bss_var, 4
bss_var:
	.zero	4
	.section	.rodata
	.align	3
.LC0:
	.string	"Variable addresses"
	.align	3
.LC1:
	.string	"global_var: %p (Data)\n"
	.align	3
.LC2:
	.string	"bss_var: %p (BSS)\n"
	.align	3
.LC3:
	.string	"local_var: %p (Stack)\n"
	.align	3
.LC4:
	.string	"local_static: %p (Data)\n"
	.align	3
.LC5:
	.string	"heap_var ptr: %p (Stack - pointer)\n"
	.align	3
.LC6:
	.string	"*heap_var: %p (Heap - data)\n"
	.text
	.align	2
	.global	main
	.type	main, %function
main:
.LFB6:
	.cfi_startproc
	sub	sp, sp, #48
	.cfi_def_cfa_offset 48
	stp	x29, x30, [sp, 32]
	.cfi_offset 29, -16
	.cfi_offset 30, -8
	add	x29, sp, 32
	adrp	x0, :got:__stack_chk_guard
	ldr	x0, [x0, :got_lo12:__stack_chk_guard]
	ldr	x1, [x0]
	str	x1, [sp, 24]
	mov	x1, 0
	mov	w0, 30
	str	w0, [sp, 12]
	mov	x0, 4
	bl	malloc
	str	x0, [sp, 16]
	ldr	x0, [sp, 16]
	mov	w1, 500
	str	w1, [x0]
	adrp	x0, .LC0
	add	x0, x0, :lo12:.LC0
	bl	puts
	adrp	x0, global_var
	add	x1, x0, :lo12:global_var
	adrp	x0, .LC1
	add	x0, x0, :lo12:.LC1
	bl	printf
	adrp	x0, bss_var
	add	x1, x0, :lo12:bss_var
	adrp	x0, .LC2
	add	x0, x0, :lo12:.LC2
	bl	printf
	add	x0, sp, 12
	mov	x1, x0
	adrp	x0, .LC3
	add	x0, x0, :lo12:.LC3
	bl	printf
	adrp	x0, local_static.0
	add	x1, x0, :lo12:local_static.0
	adrp	x0, .LC4
	add	x0, x0, :lo12:.LC4
	bl	printf
	add	x0, sp, 16
	mov	x1, x0
	adrp	x0, .LC5
	add	x0, x0, :lo12:.LC5
	bl	printf
	ldr	x0, [sp, 16]
	mov	x1, x0
	adrp	x0, .LC6
	add	x0, x0, :lo12:.LC6
	bl	printf
	ldr	x0, [sp, 16]
	bl	free
	mov	w0, 0
	mov	w1, w0
	adrp	x0, :got:__stack_chk_guard
	ldr	x0, [x0, :got_lo12:__stack_chk_guard]
	ldr	x3, [sp, 24]
	ldr	x2, [x0]
	subs	x3, x3, x2
	mov	x2, 0
	beq	.L3
	bl	__stack_chk_fail
.L3:
	mov	w0, w1
	ldp	x29, x30, [sp, 32]
	add	sp, sp, 48
	.cfi_restore 29
	.cfi_restore 30
	.cfi_def_cfa_offset 0
	ret
	.cfi_endproc
.LFE6:
	.size	main, .-main
	.data
	.align	2
	.type	local_static.0, %object
	.size	local_static.0, 4
local_static.0:
	.word	20
	.ident	"GCC: (Ubuntu 15.2.0-16ubuntu1) 15.2.0"
	.section	.note.GNU-stack,"",@progbits
