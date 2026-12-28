
/* ==== FUN_00419320 @ 00419320 ==== 
 * signature: undefined FUN_00419320(void)
 * body: 00419320-004193b6
 */

undefined4 * __thiscall FUN_00419320(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00608e4c;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  FUN_0041b060(1);
  FUN_00475e70();
  param_1[0xe] = &PTR_FUN_00608338;
  FUN_0041b060(1);
  FUN_00475e70();
  param_1[9] = &PTR_FUN_00608338;
  puVar1 = (undefined4 *)param_1[8];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  FUN_004ffcc0();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


