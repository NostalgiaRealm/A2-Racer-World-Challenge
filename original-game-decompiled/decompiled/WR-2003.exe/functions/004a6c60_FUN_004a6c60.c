
/* ==== FUN_004a6c60 @ 004a6c60 ==== 
 * signature: undefined FUN_004a6c60(void)
 * body: 004a6c60-004a6ccb
 */

undefined4 * __thiscall FUN_004a6c60(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061835c;
  iVar2 = param_1[6];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 7) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0041bad0();
  }
  FUN_0047bb80(param_1[6],(uint)*(ushort *)((int)param_1 + 0x1e) << 2);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[6] = 0;
  FUN_004780a0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


