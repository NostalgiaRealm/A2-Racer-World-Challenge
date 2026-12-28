
/* ==== FUN_0055fea7 @ 0055fea7 ==== 
 * signature: undefined FUN_0055fea7(void)
 * body: 0055fea7-0055ff27
 */

undefined4 FUN_0055fea7(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar2 = 0;
  iVar1 = FUN_0055ff41(8,0);
  if (iVar1 != 0) {
    uVar2 = FUN_0055fff5();
  }
  uVar2 = FUN_0055e5da(local_c,uVar2);
  FUN_00560022(uVar2);
  uVar2 = FUN_0055fe71(local_1c);
  FUN_00560022(uVar2);
  puVar3 = local_24;
  FUN_005603b0(local_2c,0x20);
  uVar2 = FUN_0056042e(puVar3,param_2);
  FUN_005606fa(uVar2);
  FUN_00560022(local_14);
  return param_1;
}


