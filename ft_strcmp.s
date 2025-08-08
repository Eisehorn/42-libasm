section .text
	global ft_strcmp

ft_strcmp:
	xor	rax, rax			;
	xor	r8, r8				;

while:
	mov	al, BYTE [rdi]		;
	mov r8b, BYTE [rsi]
	cmp al, r8b				;
	jne	return				;
	cmp al, 0				;
	je	return				;
	cmp	r8b, 0				;
	je	return				;
	inc	rdi					;
	inc	rsi					;
	jmp while				;

return:
	sub rax, r8				;
	ret						;

