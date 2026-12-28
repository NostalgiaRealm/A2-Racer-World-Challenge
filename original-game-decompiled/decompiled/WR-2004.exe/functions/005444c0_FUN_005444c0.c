
/* ==== FUN_005444c0 @ 005444c0 ==== 
 * signature: undefined FUN_005444c0(void)
 * body: 005444c0-0054458e
 */

/* WARNING: Removing unreachable block (ram,0x005444f3) */
/* WARNING: Removing unreachable block (ram,0x005444fc) */

void __fastcall FUN_005444c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_00610c54;
  puVar1 = (undefined4 *)param_1[0x14];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  param_1[0x14] = 0;
  iVar3 = param_1[0x12];
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 0x13) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_005143e0(0);
  }
  FUN_00479a20(param_1[0x12],(uint)*(ushort *)((int)param_1 + 0x4e) << 2);
  *(undefined2 *)(param_1 + 0x13) = 0;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  param_1[0x12] = 0;
  iVar3 = param_1[0x10];
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 0x11) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_0053eb80();
  }
  FUN_00479a20(param_1[0x10],(uint)*(ushort *)((int)param_1 + 0x46) << 2);
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  param_1[0x10] = 0;
  FUN_00545170();
  return;
}


