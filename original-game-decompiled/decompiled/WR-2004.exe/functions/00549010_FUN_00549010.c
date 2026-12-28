
/* ==== FUN_00549010 @ 00549010 ==== 
 * signature: undefined FUN_00549010(void)
 * body: 00549010-00549075
 */

void __fastcall FUN_00549010(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00610eb4;
  puVar1 = (undefined4 *)param_1[0x7b];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  param_1[0x7b] = 0;
  puVar1 = (undefined4 *)param_1[0x7b];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  FUN_00475e70();
  FUN_00548a70();
  return;
}


