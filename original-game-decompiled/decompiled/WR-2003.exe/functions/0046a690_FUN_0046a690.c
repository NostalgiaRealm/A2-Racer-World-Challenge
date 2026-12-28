
/* ==== FUN_0046a690 @ 0046a690 ==== 
 * signature: undefined FUN_0046a690(void)
 * body: 0046a690-0046a810
 */

undefined4 * __thiscall FUN_0046a690(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)((int)param_1 + 0x362);
  *param_1 = &PTR_FUN_00616cfc;
  iVar2 = *piVar1;
  iVar3 = FUN_004c25f0();
  FUN_004b7210(iVar2,iVar2 + iVar3 * 4);
  uVar4 = FUN_00477030();
  FUN_00477080(*piVar1,uVar4);
  FUN_0049ca90(0);
  FUN_00477020(0);
  *piVar1 = 0;
  iVar2 = *(int *)((int)param_1 + 0x35a);
  iVar3 = FUN_004c25f0();
  FUN_004b7210(iVar2,iVar2 + iVar3 * 4);
  uVar4 = FUN_00477030();
  FUN_00477080(*(undefined4 *)((int)param_1 + 0x35a),uVar4);
  FUN_0049ca90(0);
  FUN_00477020(0);
  *(undefined4 *)((int)param_1 + 0x35a) = 0;
  FUN_004780a0();
  param_1[0xd2] = &PTR_FUN_00614338;
  *param_1 = &PTR_FUN_006167ac;
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004780a0();
  param_1[0xc0] = &PTR_FUN_00615f70;
  FUN_00403c40();
  *param_1 = &PTR_FUN_006162f4;
  FUN_00463fd0();
  FUN_00463fd0();
  FUN_00463fd0();
  FUN_00463fd0();
  FUN_00463fd0();
  FUN_00463fd0();
  FUN_00461a80();
  FUN_00460740();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


