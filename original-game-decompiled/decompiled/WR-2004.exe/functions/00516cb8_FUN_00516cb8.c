
/* ==== FUN_00516cb8 @ 00516cb8 ==== 
 * signature: undefined FUN_00516cb8(void)
 * body: 00516cb8-00516d8c
 */

undefined4 * __fastcall FUN_00516cb8(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_0046b690();
  FUN_00538360();
  FUN_00538360();
  *param_1 = &PTR_FUN_0060f5d0;
  FUN_00475d20(s_MenuBack_0063d008);
  puVar3 = local_8;
  uVar2 = 3000;
  puVar1 = local_c;
  FUN_00480530(puVar1,3000,puVar3);
  FUN_005336d0();
  uVar2 = FUN_004973c0(puVar1,uVar2,puVar3);
  FUN_00472b80(uVar2);
  FUN_0041b5d0();
  FUN_00475e70();
  FUN_00475d20(s_MenuStart_0063d014);
  puVar3 = local_10;
  uVar2 = 0xbbc;
  puVar1 = local_14;
  FUN_00480530(puVar1,0xbbc,puVar3);
  FUN_005336d0();
  uVar2 = FUN_004973c0(puVar1,uVar2,puVar3);
  FUN_00472b80(uVar2);
  FUN_0041b5d0();
  FUN_00475e70();
  return param_1;
}


