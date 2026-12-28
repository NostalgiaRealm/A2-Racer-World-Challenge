
/* ==== FUN_00461140 @ 00461140 ==== 
 * signature: undefined FUN_00461140(void)
 * body: 00461140-004612e5
 */

undefined4 * __thiscall FUN_00461140(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_00616228;
  iVar3 = *(int *)((int)param_1 + 0x34a);
  iVar1 = iVar3 + (uint)*(ushort *)((int)param_1 + 0x34e) * 4;
  for (; iVar3 != iVar1; iVar3 = iVar3 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x34a),(uint)*(ushort *)(param_1 + 0xd4) << 2);
  *(undefined2 *)((int)param_1 + 0x34e) = 0;
  *(undefined2 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)((int)param_1 + 0x34a) = 0;
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  iVar1 = param_1[0xca];
  iVar3 = FUN_004c25f0();
  FUN_004b7210(iVar1,iVar1 + iVar3 * 4);
  uVar2 = FUN_00477030();
  FUN_00477080(param_1[0xca],uVar2);
  FUN_0049ca90(0);
  FUN_00477020(0);
  param_1[0xca] = 0;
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
  FUN_00497ec0();
  FUN_00497ec0();
  FUN_00460720();
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00463fd0();
  FUN_00460740();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


