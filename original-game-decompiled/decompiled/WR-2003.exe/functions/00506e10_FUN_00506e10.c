
/* ==== FUN_00506e10 @ 00506e10 ==== 
 * signature: undefined FUN_00506e10(void)
 * body: 00506e10-00506e57
 */

undefined4 * __thiscall FUN_00506e10(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[3] = 0x3f800000;
  *param_1 = &PTR_FUN_0061aa44;
  puVar1 = (undefined4 *)param_1[2];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  param_1[2] = 0;
  return param_1;
}


