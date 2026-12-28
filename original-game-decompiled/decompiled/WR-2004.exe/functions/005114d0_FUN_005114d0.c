
/* ==== FUN_005114d0 @ 005114d0 ==== 
 * signature: undefined FUN_005114d0(void)
 * body: 005114d0-005116a3
 */

void __fastcall FUN_005114d0(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar3 = 0;
  *param_1 = &PTR_FUN_0060efbc;
  if (*(short *)(param_1 + 0x30) != 0) {
    do {
      iVar4 = param_1[0x2f];
      FUN_004bf3e0(iVar4 + 4 + iVar3 * 4,iVar4 + (uint)*(ushort *)(param_1 + 0x30) * 4,
                   iVar4 + iVar3 * 4);
      iVar4 = param_1[0x2f] + (uint)*(ushort *)(param_1 + 0x30) * 4;
      FUN_004f75e0(iVar4 + -4,iVar4);
      *(short *)(param_1 + 0x30) = *(short *)(param_1 + 0x30) + -1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x30));
  }
  local_4 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      iVar4 = param_1[0x2b];
      uVar1 = *(ushort *)(param_1 + 0x2c);
      for (iVar3 = iVar4 + 4 + local_4 * 4; iVar3 != iVar4 + (uint)uVar1 * 4; iVar3 = iVar3 + 4) {
        FUN_00475eb0(iVar3);
      }
      iVar3 = param_1[0x2b] + (uint)*(ushort *)(param_1 + 0x2c) * 4;
      FUN_0041b8e0(iVar3 + -4,iVar3);
      *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + -1;
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  iVar4 = param_1[0x2f];
  iVar3 = iVar4 + (uint)*(ushort *)(param_1 + 0x30) * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_004acd70(0);
  }
  FUN_00479a20(param_1[0x2f],(uint)*(ushort *)((int)param_1 + 0xc2) << 2);
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 0;
  param_1[0x2f] = 0;
  FUN_00475e70();
  puVar2 = (undefined4 *)param_1[0x2d];
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  iVar4 = param_1[0x2b];
  iVar3 = iVar4 + (uint)*(ushort *)(param_1 + 0x2c) * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_0041bdb0(0);
  }
  FUN_00479a20(param_1[0x2b],(uint)*(ushort *)((int)param_1 + 0xb2) << 2);
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  param_1[0x2b] = 0;
  FUN_004a1b80();
  return;
}


