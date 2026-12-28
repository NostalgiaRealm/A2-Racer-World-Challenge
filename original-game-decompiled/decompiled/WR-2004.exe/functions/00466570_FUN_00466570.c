
/* ==== FUN_00466570 @ 00466570 ==== 
 * signature: undefined FUN_00466570(void)
 * body: 00466570-004665e0
 */

uint __thiscall FUN_00466570(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_00475e60(param_1 + 0x354);
  uVar3 = 0;
  if (*(short *)(param_1 + 2) != 0) {
    do {
      iVar1 = FUN_00553961((int)*(char *)(uVar3 + 6 + param_1));
      iVar2 = FUN_00553961((int)param_2);
      if (iVar2 == iVar1) {
        FUN_00475e70();
        return uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 2));
  }
  FUN_00475e70();
  return 0xffffffff;
}


