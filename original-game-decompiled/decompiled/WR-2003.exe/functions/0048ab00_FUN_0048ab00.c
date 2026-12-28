
/* ==== FUN_0048ab00 @ 0048ab00 ==== 
 * signature: undefined FUN_0048ab00(void)
 * body: 0048ab00-0048abbb
 */

undefined4 * __thiscall FUN_0048ab00(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00617be0;
  FUN_0047bb80(param_1[7],(uint)*(ushort *)((int)param_1 + 0x22) * 0xc);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  param_1[7] = 0;
  FUN_0047bb80(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) * 0xc);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_00617b70;
  iVar2 = param_1[1];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 2) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_004fbcc0();
  }
  FUN_0047bb80(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


