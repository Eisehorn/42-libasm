section .text
	global ft_write
	extern __errno_location			;

ft_write:
	mov		rax, 1					;
	syscall							;
	test 	rax, rax				;
	js		fail					;
	ret								;

fail:
	neg		rax						;
	push	rax						;
	call __errno_location wrt ..plt	;
	pop		QWORD [rax]				;
	mov		rax, -1					;
	ret								;
