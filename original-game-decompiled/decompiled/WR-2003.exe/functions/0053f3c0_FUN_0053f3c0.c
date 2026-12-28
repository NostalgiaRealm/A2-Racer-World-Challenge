
/* ==== FUN_0053f3c0 @ 0053f3c0 ==== 
 * signature: undefined FUN_0053f3c0(void)
 * body: 0053f3c0-0053f421
 */

void FUN_0053f3c0(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = param_1;
  uVar3 = 0;
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
  if (param_1[0x3c] != 0) {
    do {
      iVar1 = *(int *)(piVar2[0x3a] + uVar3 * 4);
      if (iVar1 != 0) {
        (**(code **)(*piVar2 + 0xa0))(&param_1,iVar1);
        if (((param_1 != (int *)0x0) &&
            (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
           (param_1 != (int *)0x0)) {
          (**(code **)*param_1)(1);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)piVar2[0x3c]);
  }
  return;
}


