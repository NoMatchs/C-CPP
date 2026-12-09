	.file	"demo.cpp"
 # GNU C++20 (x86_64-win32-seh-rev1, Built by MinGW-Builds project) version 16.2.0 (x86_64-w64-mingw32)
 #	compiled by GNU C version 16.2.0, GMP version 6.2.1, MPFR version 4.1.0, MPC version 1.2.1, isl version isl-0.27-GMP

 # GGC heuristics: --param ggc-min-expand=100 --param ggc-min-heapsize=131072
 # options passed: -mtune=core2 -march=nocona
	.text
	.section .rdata,"dr"
.LC0:
	.ascii "%d \0"
	.text
	.globl	main
	.def	main;	.scl	2;	.type	32;	.endef
	.seh_proc	main
main:
.LFB114:
	pushq	%rbp	 #
	.seh_pushreg	%rbp
	movq	%rsp, %rbp	 #,
	.seh_setframe	%rbp, 0
	subq	$48, %rsp	 #,
	.seh_stackalloc	48
	.seh_endprologue
 # demo.cpp:4: {
	call	__main	 #
 # demo.cpp:7:     for (i = 0; i < 10; i++)
	movl	$0, -4(%rbp)	 #, i
 # demo.cpp:7:     for (i = 0; i < 10; i++)
	jmp	.L2	 #
.L3:
 # demo.cpp:8:         printf("%d ", i);
	movl	-4(%rbp), %edx	 # i, tmp100
	leaq	.LC0(%rip), %rax	 #, tmp101
	movq	%rax, %rcx	 # tmp101,
	call	printf	 #
 # demo.cpp:7:     for (i = 0; i < 10; i++)
	addl	$1, -4(%rbp)	 #, i
.L2:
 # demo.cpp:7:     for (i = 0; i < 10; i++)
	cmpl	$9, -4(%rbp)	 #, i
	jle	.L3	 #,
 # demo.cpp:9:     putchar('\n');
	movl	$10, %ecx	 #,
	call	putchar	 #
 # demo.cpp:11:     return 0;
	movl	$0, %eax	 #, _6
 # demo.cpp:12: }
	addq	$48, %rsp	 #,
	popq	%rbp	 #
	ret	
	.seh_endproc
	.def	__main;	.scl	2;	.type	32;	.endef
	.ident	"GCC: (x86_64-win32-seh-rev1, Built by MinGW-Builds project) 16.2.0"
	.def	printf;	.scl	2;	.type	32;	.endef
	.def	putchar;	.scl	2;	.type	32;	.endef
