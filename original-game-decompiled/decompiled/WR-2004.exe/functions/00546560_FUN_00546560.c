
/* ==== FUN_00546560 @ 00546560 ==== 
 * signature: undefined FUN_00546560(void)
 * body: 00546560-00546600
 */

void __fastcall FUN_00546560(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[0x22];
  *param_1 = &PTR_FUN_00610cdc;
  if (iVar1 != 0) {
    FUN_004a1eb0();
    thunk_FUN_00479b20(iVar1);
  }
  param_1[0x22] = 0;
  puVar2 = (undefined4 *)param_1[0xa7];
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  FUN_00475e70();
  puVar2 = (undefined4 *)param_1[0x9b];
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  puVar2 = (undefined4 *)param_1[0x99];
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    (**(code **)*puVar2)(1);
  }
  FUN_004dc5c0();
  FUN_004d0d60();
  return;
}


