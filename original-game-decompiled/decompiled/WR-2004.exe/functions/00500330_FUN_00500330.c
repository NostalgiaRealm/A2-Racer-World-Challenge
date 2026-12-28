
/* ==== FUN_00500330 @ 00500330 ==== 
 * signature: undefined FUN_00500330(void)
 * body: 00500330-0050056a
 */

undefined4 * __fastcall FUN_00500330(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined2 extraout_var;
  undefined4 uVar5;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  int iVar6;
  undefined4 uVar7;
  int local_20;
  uint local_1a;
  undefined4 local_c;
  undefined2 local_8;
  uint local_6;
  
  FUN_004ff720();
  piVar1 = param_1 + 3;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *piVar1 = 0;
  *param_1 = &PTR_FUN_0060e8fc;
  piVar3 = (int *)FUN_004ff7b0(&local_20,&DAT_0063ad4c);
  if (*piVar3 != 0) {
    piVar2 = (int *)(*piVar3 + 4);
    *piVar2 = *piVar2 + 1;
  }
  iVar6 = *piVar1;
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    FUN_00401e00();
  }
  *piVar1 = *piVar3;
  if ((local_20 != 0) &&
     (iVar6 = *(int *)(local_20 + 4) + -1, *(int *)(local_20 + 4) = iVar6, iVar6 == 0)) {
    FUN_00401e00();
  }
  FUN_004ff900(0xd);
  uVar5 = CONCAT22(extraout_var,1);
  piVar3 = &local_20;
  uVar7 = 0;
  FUN_004ff790(uVar5,0,piVar3);
  uVar5 = FUN_00497070(uVar5,uVar7);
  uVar5 = FUN_004ffa60(uVar5,piVar3);
  FUN_004ff820(piVar1,uVar5);
  FUN_0041b570(1);
  FUN_0041b570(1);
  FUN_004ff900(0x38);
  uVar5 = CONCAT22(extraout_var_00,1);
  piVar3 = &local_20;
  uVar7 = 0;
  FUN_004ff790(uVar5,0,piVar3);
  uVar5 = FUN_00497070(uVar5,uVar7);
  uVar5 = FUN_004ffa60(uVar5,piVar3);
  FUN_004ff820(piVar1,uVar5);
  FUN_00479a20(local_c,(local_6 & 0xffff) << 2);
  local_8 = 0;
  local_6 = local_6 & 0xffff0000;
  local_c = 0;
  FUN_00479a20(local_20,(local_1a & 0xffff) << 2);
  FUN_004ff900(0x1b);
  uVar5 = CONCAT22(extraout_var_01,1);
  piVar3 = &local_20;
  uVar7 = 0;
  FUN_004ff790(uVar5,0,piVar3);
  uVar5 = FUN_00497070(uVar5,uVar7);
  uVar5 = FUN_004ffa60(uVar5,piVar3);
  FUN_004ff820(piVar1,uVar5);
  FUN_00479a20(local_c,(local_6 & 0xffff) << 2);
  local_8 = 0;
  local_6 = local_6 & 0xffff0000;
  local_c = 0;
  FUN_00479a20(local_20,(local_1a & 0xffff) << 2);
  FUN_004ff900(0);
  uVar5 = CONCAT22(extraout_var_02,1);
  piVar3 = &local_20;
  uVar7 = 0;
  FUN_004ff790(uVar5,0,piVar3);
  uVar5 = FUN_00497070(uVar5,uVar7);
  uVar5 = FUN_004ffa60(uVar5,piVar3);
  FUN_004ff820(piVar1,uVar5);
  FUN_00479a20(local_c,(local_6 & 0xffff) << 2);
  local_8 = 0;
  local_6 = local_6 & 0xffff0000;
  local_c = 0;
  FUN_00479a20(local_20,(local_1a & 0xffff) << 2);
  return param_1;
}


