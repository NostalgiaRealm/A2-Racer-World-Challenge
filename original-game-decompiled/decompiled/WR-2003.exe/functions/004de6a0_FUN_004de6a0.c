
/* ==== FUN_004de6a0 @ 004de6a0 ==== 
 * signature: undefined FUN_004de6a0(void)
 * body: 004de6a0-004de75a
 */

void __fastcall FUN_004de6a0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  piVar1 = (int *)(*(int *)(iVar2 + 0xc0) + *(int *)(iVar2 + 0x98) * 0xc);
  *(undefined1 *)(iVar2 + 0x94) = 0;
  if ((char)piVar1[2] != '\0') {
    *(undefined1 *)(piVar1 + 2) = 0;
    *(undefined1 *)(*(int *)(*(int *)(*piVar1 + 8) + 0x88) + 0x170) = 0;
    iVar3 = piVar1[1];
    if ((iVar3 != 0) && ((char)piVar1[2] != *(char *)(iVar3 + 0x10))) {
      if ((char)piVar1[2] == '\0') {
        FUN_004e1fd0(0);
        *(undefined1 *)(iVar3 + 0x10) = 0;
      }
      else {
        uVar4 = FUN_004b8e40();
        FUN_004e1fd0(uVar4);
        *(undefined1 *)(iVar3 + 0x10) = 1;
      }
    }
  }
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  if (((*(char *)(DAT_00665798 + 0x40) != '\0') && (*(char *)(iVar2 + 0x94) == '\0')) &&
     (*(int *)(iVar2 + 0xa8) != 0)) {
    FUN_004b1b70();
  }
  FUN_004a0b50(*(undefined1 *)(iVar2 + 0x94));
  return;
}


