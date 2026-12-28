
/* ==== FUN_004b0950 @ 004b0950 ==== 
 * signature: undefined FUN_004b0950(void)
 * body: 004b0950-004b0a0c
 */

undefined4 __thiscall FUN_004b0950(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  
  uVar3 = (uint)*(ushort *)(param_1 + 1);
  if (uVar3 < 2) {
    return 0;
  }
  iVar1 = 1;
  if (1 < uVar3) {
    piVar4 = (int *)*param_1;
    do {
      piVar4 = piVar4 + 2;
      if (param_2 < *piVar4) {
        uVar2 = __ftol();
        return uVar2;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)uVar3);
  }
  uVar2 = __ftol();
  return uVar2;
}


