
/* ==== FUN_00549ba0 @ 00549ba0 ==== 
 * signature: undefined FUN_00549ba0(void)
 * body: 00549ba0-00549c77
 */

/* WARNING: Removing unreachable block (ram,0x00549bd7) */
/* WARNING: Removing unreachable block (ram,0x00549be0) */
/* WARNING: Removing unreachable block (ram,0x00549be7) */

void __fastcall FUN_00549ba0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_0061cb78;
  puVar1 = (undefined4 *)param_1[0x14];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  param_1[0x14] = 0;
  iVar3 = param_1[0x12];
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 0x13) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_00519260(0);
  }
  FUN_0047bb80(param_1[0x12],(uint)*(ushort *)((int)param_1 + 0x4e) << 2);
  *(undefined2 *)(param_1 + 0x13) = 0;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  param_1[0x12] = 0;
  iVar3 = param_1[0x10];
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 0x11) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_0041beb0();
  }
  FUN_0047bb80(param_1[0x10],(uint)*(ushort *)((int)param_1 + 0x46) << 2);
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  param_1[0x10] = 0;
  FUN_0054a890();
  return;
}


