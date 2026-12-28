
/* ==== FUN_00573430 @ 00573430 ==== 
 * signature: undefined FUN_00573430(void)
 * body: 00573430-005734ee
 */

void __thiscall FUN_00573430(int param_1,undefined4 *param_2)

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
        piVar3 = (int *)FUN_004fbce0(0);
        iVar1 = *(int *)(*(int *)(param_1 + 0x188) + uVar4 * 4);
        iVar2 = *piVar3;
        FUN_004fbcc0();
        if (iVar1 != iVar2) {
          *(int *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + -1;
        }
      }
      else {
        *(uint *)(param_1 + 400) = uVar4 + 1;
      }
      FUN_004fc050(&param_2);
      if (((param_2 != (undefined4 *)0x0) &&
          (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
         (param_2 != (undefined4 *)0x0)) {
        (**(code **)*param_2)(1);
      }
    }
  }
  return;
}


