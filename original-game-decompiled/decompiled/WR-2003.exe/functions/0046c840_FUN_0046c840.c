
/* ==== FUN_0046c840 @ 0046c840 ==== 
 * signature: undefined FUN_0046c840(void)
 * body: 0046c840-0046c9d5
 */

undefined4 * __thiscall FUN_0046c840(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = &PTR_FUN_006171f0;
  FUN_004fc460(1);
  iVar1 = *(int *)((int)param_1 + 0x1da);
  iVar2 = FUN_004c25f0();
  FUN_004b7210(iVar1,iVar1 + iVar2 * 4);
  uVar3 = FUN_00477030();
  FUN_00477080(*(undefined4 *)((int)param_1 + 0x1da),uVar3);
  FUN_0049ca90(0);
  FUN_00477020(0);
  *(undefined4 *)((int)param_1 + 0x1da) = 0;
  FUN_004780a0();
  param_1[0x72] = &PTR_FUN_00615f70;
  FUN_00403c40();
  FUN_004fc460(1);
  iVar1 = *(int *)((int)param_1 + 0x1aa);
  iVar2 = FUN_004c25f0();
  FUN_004b7210(iVar1,iVar1 + iVar2 * 4);
  uVar3 = FUN_00477030();
  FUN_00477080(*(undefined4 *)((int)param_1 + 0x1aa),uVar3);
  FUN_0049ca90(0);
  FUN_00477020(0);
  *(undefined4 *)((int)param_1 + 0x1aa) = 0;
  FUN_004780a0();
  param_1[0x66] = &PTR_FUN_00614338;
  *param_1 = &PTR_FUN_00616000;
  FUN_00463fd0();
  FUN_00469d20();
  FUN_00461a80();
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00463fd0();
  FUN_004fbdc0(1);
  FUN_004aeff0();
  FUN_00476500(1);
  *param_1 = &PTR_FUN_00616108;
  FUN_004af240();
  FUN_0049fe10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


