
/* ==== FUN_00461a80 @ 00461a80 ==== 
 * signature: undefined FUN_00461a80(void)
 * body: 00461a80-00461bd8
 */

void __fastcall FUN_00461a80(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x10];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0x11) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(param_1[0x10],(uint)*(ushort *)((int)param_1 + 0x46) << 2);
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  param_1[0x10] = 0;
  iVar2 = param_1[0xe];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0xf) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(param_1[0xe],(uint)*(ushort *)((int)param_1 + 0x3e) << 2);
  *(undefined2 *)(param_1 + 0xf) = 0;
  *(undefined2 *)((int)param_1 + 0x3e) = 0;
  param_1[0xe] = 0;
  iVar2 = param_1[0xc];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0xd) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(param_1[0xc],(uint)*(ushort *)((int)param_1 + 0x36) << 2);
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  param_1[0xc] = 0;
  iVar2 = param_1[10];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0xb) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(param_1[10],(uint)*(ushort *)((int)param_1 + 0x2e) << 2);
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[10] = 0;
  FUN_004fc460(1);
  FUN_004b7210(*(int *)((int)param_1 + 0x12),
               *(int *)((int)param_1 + 0x12) + (uint)*(ushort *)((int)param_1 + 0x16) * 4);
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x12),(uint)*(ushort *)(param_1 + 6) << 2);
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  return;
}


