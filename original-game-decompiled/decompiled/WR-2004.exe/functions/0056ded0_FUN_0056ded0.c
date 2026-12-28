
/* ==== FUN_0056ded0 @ 0056ded0 ==== 
 * signature: undefined FUN_0056ded0(void)
 * body: 0056ded0-0056df8a
 */

void __thiscall FUN_0056ded0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(uint *)(param_1 + 400) != 0) {
    piVar3 = *(int **)(param_1 + 0x188);
    while ((undefined4 *)*piVar3 != param_2) {
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
      if (*(uint *)(param_1 + 400) <= uVar4) {
        return;
      }
    }
    param_2 = (undefined4 *)0x0;
    if (uVar4 < *(uint *)(param_1 + 0x18c)) {
      if (uVar4 < *(uint *)(param_1 + 400)) {
        piVar3 = (int *)FUN_004bf0d0(0);
        iVar1 = *(int *)(*(int *)(param_1 + 0x188) + uVar4 * 4);
        iVar2 = *piVar3;
        FUN_0048ba30();
        if (iVar1 != iVar2) {
          *(int *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + -1;
        }
      }
      else {
        *(uint *)(param_1 + 400) = uVar4 + 1;
      }
      FUN_004595c0(&param_2);
      if ((param_2 != (undefined4 *)0x0) &&
         (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        (**(code **)*param_2)(1);
      }
    }
  }
  return;
}


