
/* ==== FUN_0054a670 @ 0054a670 ==== 
 * signature: undefined FUN_0054a670(void)
 * body: 0054a670-0054a74c
 */

void __fastcall FUN_0054a670(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00611040;
  iVar2 = param_1[0xf];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0x10) * 8;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 8) {
    FUN_004b4890(0);
  }
  FUN_00479a20(param_1[0xf],(uint)*(ushort *)((int)param_1 + 0x42) << 3);
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  param_1[0xf] = 0;
  iVar2 = param_1[0xd];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0xe) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0050b260(0);
  }
  FUN_00479a20(param_1[0xd],(uint)*(ushort *)((int)param_1 + 0x3a) << 2);
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  param_1[0xd] = 0;
  FUN_00479a20(param_1[8],(uint)*(ushort *)((int)param_1 + 0x26) << 3);
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  param_1[8] = 0;
  FUN_00479a20(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 3);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  return;
}


