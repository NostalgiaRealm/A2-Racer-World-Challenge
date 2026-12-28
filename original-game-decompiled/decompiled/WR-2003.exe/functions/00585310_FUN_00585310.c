
/* ==== FUN_00585310 @ 00585310 ==== 
 * signature: undefined FUN_00585310(void)
 * body: 00585310-0058537a
 */

void __thiscall FUN_00585310(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  FUN_00585090(&param_2,param_2,1);
  uVar3 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x70))(param_2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xf0));
  }
  if (((param_2 != (undefined4 *)0x0) &&
      (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


