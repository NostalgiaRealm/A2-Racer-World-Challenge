
/* ==== FUN_0051d56b @ 0051d56b ==== 
 * signature: undefined FUN_0051d56b(void)
 * body: 0051d56b-0051da5d
 */

void __fastcall FUN_0051d56b(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  switch(*(undefined4 *)(param_1 + 0xf0)) {
  case 1:
    FUN_0051ec31();
    FUN_005340e0();
    iVar2 = FUN_00534d30();
    if (iVar2 == 4) {
      FUN_0051d0f4(0x12);
    }
    else if (iVar2 == 5) {
      FUN_0051d0f4(0x11);
    }
    else {
      FUN_0051ec81();
      FUN_0051d0f4(2);
    }
    break;
  case 2:
    FUN_00538910();
    uVar1 = FUN_005355e0();
    switch(uVar1) {
    case 1:
      FUN_0051d0f4(10);
      break;
    case 2:
      FUN_0051d0f4(0x11);
      break;
    case 3:
      FUN_0051d0f4(10);
      break;
    case 4:
      FUN_0051d0f4(0xd);
      break;
    case 5:
      uVar1 = 0;
      FUN_00538910(0);
      FUN_00534d70(uVar1);
      FUN_0051d0f4(5);
      break;
    case 6:
      uVar1 = 1;
      FUN_00538910(1);
      FUN_00534d70(uVar1);
      FUN_0051d0f4(5);
      break;
    case 7:
      FUN_0051d0f4(3);
      break;
    case 8:
      FUN_0051d0f4(4);
      break;
    case 9:
      FUN_0051d0f4(6);
      break;
    case 10:
      FUN_0051d0f4(8);
      break;
    case 0xb:
      FUN_0051d0f4(9);
      break;
    case 0xc:
      FUN_00534ae0(2);
      FUN_0051d0f4(0x14);
    }
    break;
  case 3:
    FUN_0051d0f4(2);
    break;
  case 4:
    FUN_0051d0f4(7);
    break;
  case 5:
    FUN_0051d0f4(7);
    break;
  case 6:
    FUN_0051d0f4(7);
    break;
  case 7:
    FUN_0051d0f4(2);
    break;
  case 8:
    FUN_0051d0f4(2);
    break;
  case 9:
    FUN_0051d0f4(2);
    break;
  case 10:
    FUN_00538910();
    iVar2 = FUN_005355e0();
    if (iVar2 == 1) {
      FUN_0051d0f4(0xb);
    }
    else if (iVar2 == 2) {
      FUN_0051d0f4(2);
    }
    break;
  case 0xb:
    FUN_00538910();
    iVar2 = FUN_00534d50();
    if (iVar2 == 1) {
      FUN_0051d0f4(0xc);
    }
    else if (iVar2 == 2) {
      FUN_0051d0f4(10);
    }
    break;
  case 0xc:
    FUN_00538910();
    iVar2 = FUN_005355e0();
    if (iVar2 == 1) {
      FUN_0051dc6c();
      thunk_FUN_00480530();
      FUN_005335c0();
      FUN_0050a270();
      FUN_00534ae0(1);
      FUN_0051d0f4(0x14);
    }
    else if (iVar2 == 2) {
      FUN_0051d0f4(0xb);
    }
    break;
  case 0xd:
    FUN_00538910();
    iVar2 = FUN_005355e0();
    if (iVar2 == 1) {
      FUN_0051d0f4(0xe);
    }
    else if (iVar2 == 2) {
      FUN_0051d0f4(2);
    }
    break;
  case 0xe:
    FUN_00538910();
    iVar2 = FUN_00534d50();
    if (iVar2 == 1) {
      FUN_0051d0f4(0xf);
    }
    else if (iVar2 == 2) {
      FUN_0051d0f4(0xd);
    }
    break;
  case 0xf:
    FUN_00538910();
    iVar2 = FUN_00534d50();
    if (iVar2 == 1) {
      FUN_0051d0f4(0x10);
    }
    else if (iVar2 == 2) {
      FUN_0051d0f4(0xe);
    }
    break;
  case 0x10:
    FUN_00538910();
    iVar2 = FUN_005355e0();
    if (iVar2 == 1) {
      FUN_0051dc6c();
      thunk_FUN_00480530();
      FUN_005335c0();
      FUN_0050a270();
      FUN_00534ae0(1);
      FUN_0051d0f4(0x14);
    }
    else if (iVar2 == 2) {
      FUN_0051d0f4(0xf);
    }
    break;
  case 0x11:
    FUN_00538910();
    iVar2 = FUN_005355e0();
    if (iVar2 == 1) {
      FUN_0051d0f4(0x12);
    }
    else if (iVar2 == 2) {
      FUN_0051d0f4(2);
    }
    break;
  case 0x12:
    FUN_00538910();
    iVar2 = FUN_005355e0();
    if (iVar2 == 1) {
      FUN_0051d0f4(0x13);
    }
    else if (iVar2 == 2) {
      FUN_0051d0f4(0x11);
    }
    break;
  case 0x13:
    FUN_00538910();
    iVar2 = FUN_00534d50();
    if (iVar2 == 1) {
      FUN_0051e53c();
      thunk_FUN_00480530();
      FUN_005335c0();
      FUN_0050a270();
      FUN_00534ae0(1);
      FUN_0051d0f4(0x14);
    }
    else if (iVar2 == 2) {
      FUN_0051d0f4(0x12);
    }
  }
  return;
}


