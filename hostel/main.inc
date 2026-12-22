.code
main PROC
    call LoginSystem

MenuLoop:
    mov edx, OFFSET menuMsg
    call WriteString
    call ReadInt

    cmp eax, 1
    je CallNew
    cmp eax, 2
    je CallView
    cmp eax, 3
    je CallUpdate
    cmp eax, 4
    je CallSearch
    cmp eax, 5
    je QuitApp
    jmp MenuLoop

CallNew:
    call NewEntry
    jmp MenuLoop
CallView:
    call ExistingEntries
    jmp MenuLoop
CallUpdate:
    call UpdateInfo
    jmp MenuLoop
CallSearch:
    call SearchRecord
    jmp MenuLoop
QuitApp:
    exit
main ENDP