section .text
	global ft_strcpy

ft_strcpy:              ;
	push	rdi         ;
	xor		r8, r8

while:
	mov		r8b, [rsi]  ;
	mov		[rdi], r8b  ;
	cmp		r8b, 0      ;
	je		return      ;
	inc		rdi         ;
	inc		rsi         ;
	jmp		while	    ;

return:
	pop		rax         ;
	ret                 ;