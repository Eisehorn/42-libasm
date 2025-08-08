section .text
	global ft_read
	extern __errno_location	; includes ___error but for linux

ft_read:
	mov		rax, 0						;
	syscall								;
	test 	rax, rax					;
	js		fail						;
	ret									;

fail:
	neg		rax							;
	push	rax							;
	call __errno_location wrt ..plt		;
	pop		QWORD [rax]					;
	mov		rax, -1						;
	ret									;
