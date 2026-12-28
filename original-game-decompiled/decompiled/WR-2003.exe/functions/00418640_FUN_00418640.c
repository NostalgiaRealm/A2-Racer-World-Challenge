
/* ==== FUN_00418640 @ 00418640 ==== 
 * signature: undefined FUN_00418640(void)
 * body: 00418640-004186d6
 */

void __fastcall FUN_00418640(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  iVar4 = (**(code **)(*param_1 + 0x24))();
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1 = (undefined4 *)param_1[9];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  uVar7 = 0;
  pcVar6 = s_EnableLevelIntroduction_0063b238;
  pcVar5 = s_General_0063a020;
  param_1[9] = iVar4;
  thunk_FUN_004825b0(s_General_0063a020,s_EnableLevelIntroduction_0063b238,0);
  FUN_00481f60();
  FUN_00479ef0(pcVar5);
  uVar3 = FUN_0047ae80(pcVar6,uVar7);
  *(undefined1 *)(param_1 + 10) = uVar3;
  iVar4 = FUN_0047bbc0(0x40);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00519c22();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  FUN_00504a70(iVar4);
  FUN_004189a0(1);
  return;
}


