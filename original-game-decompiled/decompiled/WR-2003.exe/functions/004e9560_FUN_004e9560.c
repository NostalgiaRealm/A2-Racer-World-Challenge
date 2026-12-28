
/* ==== FUN_004e9560 @ 004e9560 ==== 
 * signature: undefined FUN_004e9560(void)
 * body: 004e9560-004e9607
 */

undefined4 * __thiscall FUN_004e9560(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[4];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 5) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0041c3a0(0);
  }
  FUN_0047bb80(param_1[4],(uint)*(ushort *)((int)param_1 + 0x16) << 2);
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[4] = 0;
  iVar2 = param_1[2];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 3) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0041c3a0(0);
  }
  FUN_0047bb80(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 2);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


