LoginSystem PROC
    mov edx, OFFSET loginHeader
    call WriteString

TryLogin:
    mov edx, OFFSET promptID
    call WriteString
    mov edx, OFFSET usernameInput
    mov ecx, 19
    call ReadString

    mov edx, OFFSET promptPin
    call WriteString
    call ReadInt
    mov ebx, eax

    mov ecx, 5
    mov esi, 0

CheckMember:
    mov eax, OFFSET usernameInput
    mov edx, memberIDs[esi*4]
    call CompareStrings
    cmp eax, 0
    jne NextMember
    cmp ebx, memberPins[esi*4]
    je ValidLogin

NextMember:
    inc esi
    loop CheckMember

    mov edx, OFFSET loginFail
    call WriteString
    jmp TryLogin

ValidLogin:
    mov edx, OFFSET loginSuccess
    call WriteString
    ret
LoginSystem ENDP

CompareStrings PROC
    push esi
    push edi
    mov esi, eax
    mov edi, edx

CompareLoop:
    mov al, [esi]
    cmp al, [edi]
    jne StringsNotEqual
    test al, al
    je StringsEqual
    inc esi
    inc edi
    jmp CompareLoop

StringsEqual:
    xor eax, eax
    jmp CompareDone

StringsNotEqual:
    mov eax, 1

CompareDone:
    pop edi
    pop esi
    ret
CompareStrings ENDP