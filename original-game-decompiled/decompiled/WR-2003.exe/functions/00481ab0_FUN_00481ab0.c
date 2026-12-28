
/* ==== FUN_00481ab0 @ 00481ab0 ==== 
 * signature: undefined FUN_00481ab0(void)
 * body: 00481ab0-00481bbb
 */

void __fastcall FUN_00481ab0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_8 [2];
  
  puVar2 = *(undefined4 **)(param_1 + 0xe8);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 0xe8) = 0;
  iVar4 = *(int *)(param_1 + 0x164);
  if (iVar4 != 0) {
    FUN_004810f0();
    FUN_00423dd0(iVar4);
  }
  FUN_004782f0();
  *(undefined4 *)(param_1 + 0x368) = 0;
  iVar4 = 0;
  if (*(short *)(param_1 + 0x364) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x360) + iVar4 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x360) + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x364));
  }
  auStack_8[0] = *(undefined4 *)(param_1 + 0x360);
  *(undefined2 *)(param_1 + 0x364) = 0;
  FUN_004894c0(auStack_8);
  iVar4 = *(int *)(param_1 + 0xec);
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x12);
    iVar3 = (uint)*(ushort *)(iVar4 + 0x16) * 0x10 + iVar5;
    for (; iVar5 != iVar3; iVar5 = iVar5 + 0x10) {
      FUN_0048e030(0);
    }
    *(undefined2 *)(iVar4 + 0x16) = 0;
    puVar2 = *(undefined4 **)(param_1 + 0xec);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  return;
}


