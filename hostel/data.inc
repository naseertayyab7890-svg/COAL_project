.data
    memberIDs  DWORD OFFSET member1, OFFSET member2, OFFSET member3, OFFSET member4, OFFSET member5
    memberPins DWORD 169, 130, 245, 198, 214
    
    member1      BYTE "Tayyab", 0
    member2      BYTE "Rabia", 0
    member3      BYTE "Saba", 0
    member4      BYTE "Ammar", 0
    member5      BYTE "Uswa", 0
    usernameInput BYTE 20 DUP(0)

    recordActive BYTE 10 DUP(0)
    studentIDs   DWORD 10 DUP(0)
    roomNumbers  DWORD 10 DUP(0)
    feeStatus    DWORD 10 DUP(0)

    loginHeader  BYTE "=== HOSTEL SYSTEM LOGIN ===", 0dh, 0ah, 0
    promptID     BYTE "Enter Username: ", 0
    promptPin    BYTE "Enter Password: ", 0
    loginFail    BYTE "Invalid username or password! Try again.", 0dh, 0ah, 0
    loginSuccess BYTE "Login Successful! Welcome.", 0dh, 0ah, 0

    menuMsg      BYTE 0dh, 0ah, "=== MAIN MENU ===", 0dh, 0ah
                 BYTE "1. New Entry", 0dh, 0ah
                 BYTE "2. Existing Entries", 0dh, 0ah
                 BYTE "3. Update Info", 0dh, 0ah
                 BYTE "4. Search", 0dh, 0ah
                 BYTE "5. Exit", 0dh, 0ah
                 BYTE "Enter Choice: ", 0

    msgStuID     BYTE "Enter Student ID: ", 0
    msgRoom      BYTE "Enter Room Number: ", 0
    msgFee       BYTE "Fee Status (1=Paid, 0=Unpaid): ", 0
    msgSaved     BYTE "Record Saved Successfully!", 0dh, 0ah, 0
    msgUpdated   BYTE "Record Updated Successfully!", 0dh, 0ah, 0
    msgFull      BYTE "Hostel Database is Full!", 0dh, 0ah, 0
    msgNotFound  BYTE "Student ID Not Found!", 0dh, 0ah, 0

    lblID        BYTE "Student ID: ", 0
    lblRoom      BYTE " | Room: ", 0
    lblFee       BYTE " | Fee (1=Paid, 0=Unpaid): ", 0