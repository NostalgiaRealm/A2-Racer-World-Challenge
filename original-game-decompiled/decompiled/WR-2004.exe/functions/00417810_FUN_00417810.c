
/* ==== FUN_00417810 @ 00417810 ==== 
 * signature: undefined FUN_00417810(void)
 * body: 00417810-004178e4
 */

void __fastcall FUN_00417810(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  switch(*(undefined4 *)(param_1 + 0xf0)) {
  case 1:
    FUN_004172a0(5);
    return;
  case 2:
    FUN_004172a0(3);
    return;
  case 5:
    FUN_004172a0(2);
    thunk_FUN_00480530();
    FUN_00502950();
    return;
  case 6:
    break;
  case 7:
    if (*(int *)(param_1 + 0x100) != 0) {
      FUN_004ffd30();
    }
    puVar2 = *(undefined4 **)(param_1 + 0x104);
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined1 *)(param_1 + 0x108) = 0;
  case 3:
  case 4:
    FUN_004172a0(6);
    return;
  default:
    return;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  iVar3 = puVar2[1];
  iVar1 = puVar2[5];
  puVar2[1] = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  if (iVar1 != 2) {
    FUN_004172a0(8);
    return;
  }
  FUN_004172a0(7);
  return;
}


