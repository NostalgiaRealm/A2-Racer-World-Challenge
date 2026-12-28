
/* ==== FUN_00499c60 @ 00499c60 ==== 
 * signature: undefined FUN_00499c60(void)
 * body: 00499c60-00499d4b
 */

undefined4 * __thiscall FUN_00499c60(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = param_1 + 0xd;
  *param_1 = &PTR_FUN_006180bc;
  iVar2 = *piVar1;
  iVar3 = FUN_004c25f0();
  FUN_004b7210(iVar2,iVar2 + iVar3 * 4);
  uVar4 = FUN_00477030();
  FUN_00477080(*piVar1,uVar4);
  FUN_0049ca90(0);
  FUN_00477020(0);
  *piVar1 = 0;
  iVar3 = param_1[10];
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 0xb) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(param_1[10],(uint)*(ushort *)((int)param_1 + 0x2e) << 2);
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[10] = 0;
  iVar3 = param_1[7];
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 8) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(param_1[7],(uint)*(ushort *)((int)param_1 + 0x22) << 2);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


