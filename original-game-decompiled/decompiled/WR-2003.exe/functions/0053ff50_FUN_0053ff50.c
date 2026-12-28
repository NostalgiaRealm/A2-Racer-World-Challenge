
/* ==== FUN_0053ff50 @ 0053ff50 ==== 
 * signature: undefined FUN_0053ff50(void)
 * body: 0053ff50-0054000c
 */

void __fastcall FUN_0053ff50(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061c608;
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x45),(uint)*(ushort *)((int)param_1 + 0x4b) << 2);
  *(undefined2 *)((int)param_1 + 0x49) = 0;
  *(undefined2 *)((int)param_1 + 0x4b) = 0;
  *(undefined4 *)((int)param_1 + 0x45) = 0;
  FUN_0047bb80(param_1[0xc],(uint)*(ushort *)((int)param_1 + 0x36) << 2);
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  param_1[0xc] = 0;
  FUN_0047bb80(param_1[10],(uint)*(ushort *)((int)param_1 + 0x2e) << 2);
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[10] = 0;
  iVar2 = param_1[8];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 9) * 8;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 8) {
    FUN_00540010();
  }
  FUN_0047bb80(param_1[8],(uint)*(ushort *)((int)param_1 + 0x26) << 3);
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  param_1[8] = 0;
  return;
}


