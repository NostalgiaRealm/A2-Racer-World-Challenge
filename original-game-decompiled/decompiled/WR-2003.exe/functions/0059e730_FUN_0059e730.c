
/* ==== FUN_0059e730 @ 0059e730 ==== 
 * signature: undefined FUN_0059e730(void)
 * body: 0059e730-0059e7dc
 */

undefined4 * __thiscall FUN_0059e730(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x120) = 1;
  if ((param_3 < *(undefined4 **)(param_1 + 0xf0)) && (param_3 < *(undefined4 **)(param_1 + 0x130)))
  {
    iVar1 = *(int *)(*(int *)(param_1 + 0x128) + (int)param_3 * 4);
    *(undefined4 *)(*(int *)(param_1 + 0x128) + (int)param_3 * 4) = 0;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + -1;
    }
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x130) + -1);
    if (param_3 == puVar2) {
      *(undefined4 **)(param_1 + 0x130) = puVar2;
    }
  }
  FUN_00584220(&param_3,param_3);
  if ((-1 < (int)*(uint *)(param_1 + 0x118)) &&
     (*(uint *)(param_1 + 0xf4) <= *(uint *)(param_1 + 0x118))) {
    *(uint *)(param_1 + 0x118) = *(uint *)(param_1 + 0xf4) - 1;
  }
  *param_2 = param_3;
  if (param_3 != (undefined4 *)0x0) {
    param_3[1] = param_3[1] + 1;
    if (((param_3 != (undefined4 *)0x0) &&
        (iVar1 = param_3[1], param_3[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
       (param_3 != (undefined4 *)0x0)) {
      (**(code **)*param_3)(1);
    }
  }
  return param_2;
}


