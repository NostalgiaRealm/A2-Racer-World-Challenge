
/* ==== FUN_0046c070 @ 0046c070 ==== 
 * signature: undefined FUN_0046c070(void)
 * body: 0046c070-0046c0bd
 */

undefined4 * __thiscall
FUN_0046c070(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = param_1;
  uVar3 = param_4;
  FUN_0050fda0(&param_3);
  FUN_00462bc0(param_2,puVar2,uVar3);
  *param_1 = &PTR_FUN_00617190;
  if (((param_3 != (undefined4 *)0x0) &&
      (iVar1 = param_3[1], param_3[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (param_3 != (undefined4 *)0x0)) {
    (**(code **)*param_3)(1);
  }
  return param_1;
}


