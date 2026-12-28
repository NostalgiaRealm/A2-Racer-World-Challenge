
/* ==== FUN_004b37a0 @ 004b37a0 ==== 
 * signature: undefined FUN_004b37a0(void)
 * body: 004b37a0-004b385e
 */

undefined4 __thiscall FUN_004b37a0(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = *(ushort *)(param_1 + 1);
  if (uVar1 < 2) {
    return 0;
  }
  iVar3 = 1;
  if (1 < uVar1) {
    piVar4 = (int *)*param_1;
    do {
      piVar4 = piVar4 + 2;
      if (param_2 < *piVar4) {
        uVar2 = __ftol();
        return uVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)uVar1);
  }
  uVar2 = __ftol();
  return uVar2;
}


