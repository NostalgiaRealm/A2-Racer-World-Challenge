
/* ==== FUN_004c0ab0 @ 004c0ab0 ==== 
 * signature: undefined FUN_004c0ab0(void)
 * body: 004c0ab0-004c0b40
 */

undefined4 * __thiscall FUN_004c0ab0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00618dec;
  iVar2 = param_1[0x39];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0x3a) * 0x18;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x18) {
    if (*(int *)(iVar2 + 0x14) != 0) {
      FUN_00401e50();
    }
  }
  FUN_0047bb80(param_1[0x39],(uint)*(ushort *)((int)param_1 + 0xea) * 0x18);
  *(undefined2 *)(param_1 + 0x3a) = 0;
  *(undefined2 *)((int)param_1 + 0xea) = 0;
  param_1[0x39] = 0;
  FUN_0056bd80();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


