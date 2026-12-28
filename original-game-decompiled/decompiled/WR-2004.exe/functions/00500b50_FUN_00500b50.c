
/* ==== FUN_00500b50 @ 00500b50 ==== 
 * signature: undefined FUN_00500b50(void)
 * body: 00500b50-00500ba1
 */

void __fastcall FUN_00500b50(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060e93c;
  puVar1 = (undefined4 *)param_1[8];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  param_1[8] = 0;
  puVar1 = (undefined4 *)param_1[8];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  FUN_004ffcc0();
  return;
}


