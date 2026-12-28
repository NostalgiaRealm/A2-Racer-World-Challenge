
/* ==== FUN_0057d530 @ 0057d530 ==== 
 * signature: undefined FUN_0057d530(void)
 * body: 0057d530-0057d5d0
 */

undefined4 * __thiscall
FUN_0057d530(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  puVar2 = param_3;
  *(undefined4 *)(param_1 + 0x120) = 1;
  local_4 = 0;
  if (*(undefined4 **)(param_1 + 300) <= param_3) {
    FUN_0045bbd0(*(int *)(param_1 + 0x138) + (int)param_3);
  }
  FUN_0045ba20(puVar2,&local_4);
  FUN_005844a0(&param_3,puVar2,param_4);
  if (*(int *)(param_1 + 0xf4) == 1) {
    *(undefined4 *)(param_1 + 0x118) = 0;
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


