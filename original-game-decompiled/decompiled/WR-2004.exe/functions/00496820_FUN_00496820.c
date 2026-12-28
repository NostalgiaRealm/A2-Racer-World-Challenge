
/* ==== FUN_00496820 @ 00496820 ==== 
 * signature: undefined FUN_00496820(void)
 * body: 00496820-0049696e
 */

void __fastcall FUN_00496820(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_0060c0bc;
  FUN_00496970();
  FUN_0050b130(param_1[5],param_1[5] + (uint)*(ushort *)(param_1 + 6) * 4);
  FUN_00479a20(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  piVar1 = param_1 + 8;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  FUN_0041b060(1);
  iVar3 = param_1[0xb];
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 0xc) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_0041c140(0);
  }
  FUN_00479a20(param_1[0xb],(uint)*(ushort *)((int)param_1 + 0x32) << 2);
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  param_1[0xb] = 0;
  iVar3 = *piVar1;
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 9) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_0041c140(0);
  }
  FUN_00479a20(*piVar1,(uint)*(ushort *)((int)param_1 + 0x26) << 2);
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *piVar1 = 0;
  iVar3 = param_1[5];
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 6) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_0041c140(0);
  }
  FUN_00479a20(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  FUN_00479a20(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  FUN_00479a20(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 3);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  return;
}


