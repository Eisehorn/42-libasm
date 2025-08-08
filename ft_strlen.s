section .text
	global ft_strlen			        ;

ft_strlen:							    ;
	xor     rax, rax					;

while:
	cmp	    BYTE [rdi + rax], 0	 		;
	je	    return				 		;
	inc	    rax                         ;
	jmp	    while                       ;

return:
	ret                                 ; return rax