
/* ==== FUN_004767c0 @ 004767c0 ==== 
 * signature: undefined FUN_004767c0(void)
 * body: 004767c0-00476883
 */

undefined4 * __thiscall FUN_004767c0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 3;
  do {
    FUN_004780a0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar2 = *(int *)((int)param_1 + 0x1a);
  iVar1 = iVar2 + (uint)*(ushort *)((int)param_1 + 0x1e) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x1a),(uint)*(ushort *)(param_1 + 8) << 2);
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  iVar2 = *(int *)((int)param_1 + 0x12);
  iVar1 = iVar2 + (uint)*(ushort *)((int)param_1 + 0x16) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x12),(uint)*(ushort *)(param_1 + 6) << 2);
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


