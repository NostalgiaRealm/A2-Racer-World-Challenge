
/* ==== FUN_00418280 @ 00418280 ==== 
 * signature: undefined FUN_00418280(void)
 * body: 00418280-00418312
 */

void __fastcall FUN_00418280(int *param_1)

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
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  uVar7 = 0;
  pcVar6 = s_EnableLevelIntroduction_0062d158;
  pcVar5 = s_General_0062bfa8;
  param_1[9] = iVar4;
  thunk_FUN_00480530(s_General_0062bfa8,s_EnableLevelIntroduction_0062d158,0);
  FUN_0047ff00();
  FUN_00477bd0(pcVar5);
  uVar3 = FUN_00478b20(pcVar6,uVar7);
  *(undefined1 *)(param_1 + 10) = uVar3;
  iVar4 = FUN_00479a60(0x44);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00514d02();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  FUN_004fff90(iVar4);
  FUN_004185e0(1);
  return;
}


