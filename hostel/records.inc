NewEntry PROC
    mov ecx, 10
    mov esi, 0

FindSlot:
    cmp recordActive[esi], 0
    je SlotFound
    inc esi
    loop FindSlot

    mov edx, OFFSET msgFull
    call WriteString
    ret

SlotFound:
    mov recordActive[esi], 1

    mov edx, OFFSET msgStuID
    call WriteString
    call ReadInt
    mov studentIDs[esi*4], eax

    mov edx, OFFSET msgRoom
    call WriteString
    call ReadInt
    mov roomNumbers[esi*4], eax

    mov edx, OFFSET msgFee
    call WriteString
    call ReadInt
    mov feeStatus[esi*4], eax

    mov edx, OFFSET msgSaved
    call WriteString
    ret
NewEntry ENDP

ExistingEntries PROC
    mov ecx, 10
    mov esi, 0

PrintLoop:
    cmp recordActive[esi], 1
    jne SkipPrint

    mov edx, OFFSET lblID
    call WriteString
    mov eax, studentIDs[esi*4]
    call WriteDec

    mov edx, OFFSET lblRoom
    call WriteString
    mov eax, roomNumbers[esi*4]
    call WriteDec

    mov edx, OFFSET lblFee
    call WriteString
    mov eax, feeStatus[esi*4]
    call WriteDec
    call Crlf

SkipPrint:
    inc esi
    loop PrintLoop
    ret
ExistingEntries ENDP

UpdateInfo PROC
    mov edx, OFFSET msgStuID
    call WriteString
    call ReadInt
    mov ebx, eax

    mov ecx, 10
    mov esi, 0

FindToUpdate:
    cmp recordActive[esi], 1
    jne NextUpd
    cmp ebx, studentIDs[esi*4]
    je FoundForUpdate

NextUpd:
    inc esi
    loop FindToUpdate

    mov edx, OFFSET msgNotFound
    call WriteString
    ret

FoundForUpdate:
    mov edx, OFFSET msgRoom
    call WriteString
    call ReadInt
    mov roomNumbers[esi*4], eax

    mov edx, OFFSET msgFee
    call WriteString
    call ReadInt
    mov feeStatus[esi*4], eax

    mov edx, OFFSET msgUpdated
    call WriteString
    ret
UpdateInfo ENDP

SearchRecord PROC
    mov edx, OFFSET msgStuID
    call WriteString
    call ReadInt
    mov ebx, eax

    mov ecx, 10
    mov esi, 0

SearchLoop:
    cmp recordActive[esi], 1
    jne NextSrch
    cmp ebx, studentIDs[esi*4]
    je FoundRecord

NextSrch:
    inc esi
    loop SearchLoop

    mov edx, OFFSET msgNotFound
    call WriteString
    ret

FoundRecord:
    mov edx, OFFSET lblRoom
    call WriteString
    mov eax, roomNumbers[esi*4]
    call WriteDec

    mov edx, OFFSET lblFee
    call WriteString
    mov eax, feeStatus[esi*4]
    call WriteDec
    call Crlf
    ret
SearchRecord ENDP