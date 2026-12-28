
/* ==== FUN_004ffcc0 @ 004ffcc0 ==== 
 * signature: undefined FUN_004ffcc0(void)
 * body: 004ffcc0-004ffd17
 */

void __fastcall FUN_004ffcc0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060e870;
  FUN_004ffd30();
  puVar1 = (undefined4 *)param_1[7];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)param_1[6];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  return;
}


