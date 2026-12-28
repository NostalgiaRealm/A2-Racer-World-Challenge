
/* ==== FUN_00463c00 @ 00463c00 ==== 
 * signature: undefined FUN_00463c00(void)
 * body: 00463c00-00463c51
 */

undefined4 * __thiscall
FUN_00463c00(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = param_1;
  uVar3 = param_4;
  FUN_0050fda0(&param_3);
  FUN_00475e90(param_2,puVar2,uVar3);
  *param_1 = &PTR_FUN_0061674c;
  if (param_3 != (undefined4 *)0x0) {
    iVar1 = param_3[1];
    param_3[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (param_3[1] = -1, param_3 != (undefined4 *)0x0)) {
      (**(code **)*param_3)(1);
    }
  }
  return param_1;
}


