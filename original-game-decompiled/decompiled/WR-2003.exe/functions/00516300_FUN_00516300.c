
/* ==== FUN_00516300 @ 00516300 ==== 
 * signature: undefined FUN_00516300(void)
 * body: 00516300-005164d6
 */

void __fastcall FUN_00516300(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  *param_1 = &PTR_FUN_0061af90;
  iVar3 = 0;
  if (*(short *)(param_1 + 0x30) != 0) {
    do {
      iVar4 = param_1[0x2f];
      FUN_004c2d30(iVar4 + 4 + iVar3 * 4,iVar4 + (uint)*(ushort *)(param_1 + 0x30) * 4,
                   iVar4 + iVar3 * 4);
      iVar4 = param_1[0x2f] + (uint)*(ushort *)(param_1 + 0x30) * 4;
      FUN_00476f10(iVar4 + -4,iVar4);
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
        FUN_004780e0(iVar3);
      }
      iVar3 = param_1[0x2b] + (uint)*(ushort *)(param_1 + 0x2c) * 4;
      FUN_0041bd80(iVar3 + -4,iVar3);
      *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + -1;
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  iVar4 = param_1[0x2f];
  iVar3 = iVar4 + (uint)*(ushort *)(param_1 + 0x30) * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_004af560(0);
  }
  FUN_0047bb80(param_1[0x2f],(uint)*(ushort *)((int)param_1 + 0xc2) << 2);
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 0;
  param_1[0x2f] = 0;
  FUN_004780a0();
  puVar2 = (undefined4 *)param_1[0x2d];
  if (((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  iVar4 = param_1[0x2b];
  iVar3 = iVar4 + (uint)*(ushort *)(param_1 + 0x2c) * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_0041c3a0(0);
  }
  FUN_0047bb80(param_1[0x2b],(uint)*(ushort *)((int)param_1 + 0xb2) << 2);
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  param_1[0x2b] = 0;
  FUN_004a3fe0();
  return;
}


