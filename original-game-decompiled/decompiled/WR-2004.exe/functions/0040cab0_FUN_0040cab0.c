
/* ==== FUN_0040cab0 @ 0040cab0 ==== 
 * signature: undefined FUN_0040cab0(void)
 * body: 0040cab0-0040cb02
 */

undefined4 * __thiscall FUN_0040cab0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_1[6];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


