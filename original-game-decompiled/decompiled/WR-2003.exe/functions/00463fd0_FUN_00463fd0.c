
/* ==== FUN_00463fd0 @ 00463fd0 ==== 
 * signature: undefined FUN_00463fd0(void)
 * body: 00463fd0-0046406a
 */

void __fastcall FUN_00463fd0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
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
  return;
}


