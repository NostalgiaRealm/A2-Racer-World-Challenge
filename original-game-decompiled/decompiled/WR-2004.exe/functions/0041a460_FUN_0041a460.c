
/* ==== FUN_0041a460 @ 0041a460 ==== 
 * signature: undefined FUN_0041a460(void)
 * body: 0041a460-0041a4b0
 */

undefined4 * __thiscall FUN_0041a460(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00608e8c;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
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


