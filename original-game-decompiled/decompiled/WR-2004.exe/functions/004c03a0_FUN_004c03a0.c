
/* ==== FUN_004c03a0 @ 004c03a0 ==== 
 * signature: undefined FUN_004c03a0(void)
 * body: 004c03a0-004c043b
 */

void __fastcall FUN_004c03a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_0060d008;
  if (*(short *)(param_1 + 2) != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1[1] + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      *(undefined4 *)(param_1[1] + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 2));
  }
  *(undefined2 *)(param_1 + 2) = 0;
  iVar3 = param_1[3];
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 4) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_0041bdb0(0);
  }
  FUN_00479a20(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  FUN_00479a20(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0060cff8;
  return;
}


