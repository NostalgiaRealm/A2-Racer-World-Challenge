
/* ==== FUN_004966d0 @ 004966d0 ==== 
 * signature: undefined FUN_004966d0(void)
 * body: 004966d0-0049681a
 */

undefined4 * __thiscall FUN_004966d0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0060c0bc;
  FUN_00496970();
  piVar1 = param_1 + 5;
  FUN_0041b060(1);
  piVar2 = param_1 + 8;
  FUN_0041b060(1);
  iVar4 = param_1[0xb];
  iVar3 = iVar4 + (uint)*(ushort *)(param_1 + 0xc) * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_0041c140(0);
  }
  FUN_00479a20(param_1[0xb],(uint)*(ushort *)((int)param_1 + 0x32) << 2);
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  param_1[0xb] = 0;
  iVar4 = *piVar2;
  iVar3 = iVar4 + (uint)*(ushort *)(param_1 + 9) * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_0041c140(0);
  }
  FUN_00479a20(*piVar2,(uint)*(ushort *)((int)param_1 + 0x26) << 2);
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *piVar2 = 0;
  iVar4 = *piVar1;
  iVar3 = iVar4 + (uint)*(ushort *)(param_1 + 6) * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_0041c140(0);
  }
  FUN_00479a20(*piVar1,(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  *piVar1 = 0;
  FUN_00479a20(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  FUN_00479a20(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 3);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


