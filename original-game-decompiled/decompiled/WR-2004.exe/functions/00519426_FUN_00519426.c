
/* ==== FUN_00519426 @ 00519426 ==== 
 * signature: undefined FUN_00519426(void)
 * body: 00519426-005195ab
 */

void FUN_00519426(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [48];
  int *local_18;
  undefined1 local_14 [11];
  undefined1 local_9;
  
  FUN_00485cc0();
  FUN_00475d20(PTR_DAT_0063c828);
  FUN_00475d20(param_1);
  puVar6 = local_4c;
  puVar5 = local_50;
  puVar4 = local_14;
  thunk_FUN_00480530(puVar4,puVar5,puVar6);
  FUN_004804f0(puVar4,puVar5,puVar6);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475cf0();
  local_9 = FUN_00486070(local_14,local_48,0);
  piVar1 = (int *)FUN_00404680(param_2);
  uVar2 = (**(code **)(*piVar1 + 0x50))();
  FUN_004bf0d0(uVar2);
  FUN_00538910();
  local_18 = (int *)FUN_004892d0();
  if (local_18 != (int *)0x0) {
    uVar2 = FUN_00538910();
    (**(code **)(*local_18 + 0xa0))(local_54,uVar2);
    FUN_0048ba30();
  }
  piVar1 = (int *)FUN_00404680(param_3,&DAT_00658890);
  (**(code **)(*piVar1 + 0x50))();
  uVar2 = FUN_00533c80(param_3);
  FUN_0041b5b0(uVar2);
  uVar2 = FUN_00538910(0);
  piVar1 = (int *)FUN_0048b790(uVar2);
  (**(code **)(*piVar1 + 0x9c))();
  uVar3 = 1;
  uVar2 = 0xbf800000;
  FUN_0048b790(0xbf800000,1);
  FUN_005668b0(uVar2,uVar3);
  FUN_0048b790();
  FUN_00566b50();
  FUN_0048b790();
  FUN_00566ed0();
  FUN_0041b310();
  FUN_0048ba30();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00485db0();
  return;
}


