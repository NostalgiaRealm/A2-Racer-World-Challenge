
/* ==== FUN_00468280 @ 00468280 ==== 
 * signature: undefined FUN_00468280(void)
 * body: 00468280-004682f2
 */

uint __thiscall FUN_00468280(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_00478090(param_1 + 0x354);
  uVar3 = 0;
  if (*(short *)(param_1 + 2) != 0) {
    do {
      iVar1 = FUN_005594b1((int)*(char *)(uVar3 + 6 + param_1));
      iVar2 = FUN_005594b1((int)param_2);
      if (iVar2 == iVar1) {
        FUN_004780a0();
        return uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 2));
  }
  FUN_004780a0();
  return 0xffffffff;
}


