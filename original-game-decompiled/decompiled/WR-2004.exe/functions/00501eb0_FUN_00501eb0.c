
/* ==== FUN_00501eb0 @ 00501eb0 ==== 
 * signature: undefined FUN_00501eb0(void)
 * body: 00501eb0-00501edc
 */

void __fastcall FUN_00501eb0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060ea64;
  FUN_00501f80();
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  return;
}


