
/* ==== FUN_00498be0 @ 00498be0 ==== 
 * signature: undefined FUN_00498be0(void)
 * body: 00498be0-00498d4c
 */

void __fastcall FUN_00498be0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_006180e8;
  FUN_00498d50();
  FUN_0050fe10(param_1[5],param_1[5] + (uint)*(ushort *)(param_1 + 6) * 4);
  FUN_0047bb80(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  piVar1 = param_1 + 8;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  FUN_0041b600(1);
  iVar3 = param_1[0xb];
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 0xc) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_0041c6c0(0);
  }
  FUN_0047bb80(param_1[0xb],(uint)*(ushort *)((int)param_1 + 0x32) << 2);
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  param_1[0xb] = 0;
  iVar3 = *piVar1;
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 9) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_0041c6c0(0);
  }
  FUN_0047bb80(*piVar1,(uint)*(ushort *)((int)param_1 + 0x26) << 2);
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *piVar1 = 0;
  iVar3 = param_1[5];
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 6) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_0041c6c0(0);
  }
  FUN_0047bb80(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  FUN_0047bb80(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  FUN_0047bb80(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 3);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  return;
}


