
/* ==== FUN_00499460 @ 00499460 ==== 
 * signature: undefined FUN_00499460(void)
 * body: 00499460-0049954d
 */

undefined4 * __thiscall FUN_00499460(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = param_1 + 0xd;
  *param_1 = &PTR_FUN_0060c090;
  iVar2 = *piVar1;
  iVar3 = FUN_004f72e0();
  FUN_004bf3a0(iVar2,iVar2 + iVar3 * 4);
  uVar4 = FUN_00475190();
  FUN_0049a420(*piVar1,uVar4);
  FUN_004749d0(0);
  FUN_00475180(0);
  *piVar1 = 0;
  iVar3 = param_1[10];
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 0xb) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(param_1[10],(uint)*(ushort *)((int)param_1 + 0x2e) << 2);
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[10] = 0;
  iVar3 = param_1[7];
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 8) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(param_1[7],(uint)*(ushort *)((int)param_1 + 0x22) << 2);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


