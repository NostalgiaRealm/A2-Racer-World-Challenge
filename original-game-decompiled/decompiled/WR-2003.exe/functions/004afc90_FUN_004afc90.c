
/* ==== FUN_004afc90 @ 004afc90 ==== 
 * signature: undefined FUN_004afc90(void)
 * body: 004afc90-004afdf4
 */

undefined4 * __thiscall FUN_004afc90(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00618984;
  FUN_0047bb80(param_1[0x1c],(uint)*(ushort *)((int)param_1 + 0x76) << 2);
  *(undefined2 *)(param_1 + 0x1d) = 0;
  *(undefined2 *)((int)param_1 + 0x76) = 0;
  param_1[0x1c] = 0;
  *param_1 = &PTR_FUN_00618944;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  FUN_004fbdc0(1);
  FUN_004fbdc0(1);
  FUN_004fc460(1);
  FUN_0041bd80(param_1[9],param_1[9] + (uint)*(ushort *)(param_1 + 10) * 4);
  FUN_0047bb80(param_1[9],(uint)*(ushort *)((int)param_1 + 0x2a) << 2);
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  param_1[9] = 0;
  FUN_0047bb80(param_1[7],(uint)*(ushort *)((int)param_1 + 0x22) * 0x3c);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  param_1[7] = 0;
  FUN_004b7210(param_1[5],param_1[5] + (uint)*(ushort *)(param_1 + 6) * 4);
  FUN_0047bb80(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  iVar2 = param_1[3];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 4) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  FUN_0047bb80(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


