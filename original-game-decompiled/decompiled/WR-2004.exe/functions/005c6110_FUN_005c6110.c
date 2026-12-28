
/* ==== FUN_005c6110 @ 005c6110 ==== 
 * signature: undefined FUN_005c6110(void)
 * body: 005c6110-005c612c
 */

int __fastcall FUN_005c6110(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(*(int *)(*(int *)(param_1 + 4) + 0x20) + *(int *)(param_1 + 4));
  iVar1 = piVar2[1];
  if (*piVar2 == 0) {
    return iVar1 + (int)piVar2;
  }
  if (iVar1 != 0) {
    return iVar1 + (int)piVar2;
  }
  return 0;
}


