
/* ==== FUN_005b8990 @ 005b8990 ==== 
 * signature: undefined FUN_005b8990(void)
 * body: 005b8990-005b8b74
 */

void __thiscall FUN_005b8990(int param_1,int *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int *piVar10;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  for (puVar5 = (undefined4 *)(**(code **)(*param_2 + 4))(); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)puVar5[1]) {
    if (puVar5 == &DAT_0065891c) {
      bVar2 = 1;
      goto LAB_005b89c0;
    }
  }
  bVar2 = 0;
LAB_005b89c0:
  if ((-(uint)bVar2 & (uint)param_2) == 0) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x108);
  uVar1 = *(undefined4 *)((-(uint)bVar2 & (uint)param_2) + 0xe8);
  piVar10 = (int *)(iVar9 + 4);
  iVar6 = (**(code **)(*(int *)(iVar9 + 4) + 4))(uVar1);
  for (puVar5 = *(undefined4 **)(*(int *)(iVar9 + 0x10) + iVar6 * 4); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)puVar5[2]) {
    cVar4 = (**(code **)(*piVar10 + 8))(uVar1,*puVar5);
    if (cVar4 != '\0') {
      unaff_EBX = puVar5[1];
      break;
    }
  }
  uVar1 = uRam000000e8;
  iVar6 = (**(code **)(*piVar10 + 4))(uRam000000e8);
  puVar5 = *(undefined4 **)(*(int *)(iVar9 + 0x10) + iVar6 * 4);
  if (puVar5 != (undefined4 *)0x0) {
    cVar4 = (**(code **)(*piVar10 + 8))(uVar1,*puVar5);
    if (cVar4 == '\0') {
      puVar3 = puVar5;
      for (puVar5 = (undefined4 *)puVar5[2]; puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[2]) {
        cVar4 = (**(code **)(*piVar10 + 8))(uVar1,*puVar5);
        if (cVar4 != '\0') {
          puVar3[2] = puVar5[2];
          goto LAB_005b8a96;
        }
        puVar3 = puVar5;
      }
    }
    else {
      *(undefined4 *)(*(int *)(iVar9 + 0x10) + iVar6 * 4) = puVar5[2];
LAB_005b8a96:
      (**(code **)(*piVar10 + 0x10))(puVar5);
      FUN_00479a20(puVar5,0xc);
      *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + -1;
    }
  }
  thunk_FUN_00479b20(unaff_EBP);
  (**(code **)(*piRam00000020 + 0xb0))(piRam00000020,*(undefined4 *)(unaff_EBX + 0xe8),0);
  piVar10 = piRam00000018;
  piVar7 = piRam00000018;
  if (piRam00000018 == (int *)0x0) {
    return;
  }
  while( true ) {
    if (piVar7 == (int *)0x0) {
      iVar9 = 0;
      piVar8 = piVar7;
    }
    else {
      iVar9 = *piVar7;
      piVar8 = (int *)piVar7[1];
    }
    if (unaff_EBX == iVar9) break;
    piVar7 = piVar8;
    if (piVar8 == (int *)0x0) {
      return;
    }
  }
  if (piVar7 == (int *)0x0) {
    return;
  }
  if (piVar7 == piRam00000018) {
    piRam00000018 = (int *)piRam00000018[1];
    if (piRam00000018 == (int *)0x0) {
      piRam0000001c = (int *)0x0;
    }
    else {
      piRam00000018[2] = 0;
    }
    if (piVar10 == (int *)0x0) goto LAB_005b8b69;
  }
  else {
    if (piVar7 == piRam0000001c) {
      FUN_005c5d30();
      return;
    }
    iVar9 = piVar7[2];
    iVar6 = piVar7[1];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = iVar6;
    }
    piVar10 = piVar7;
    if (iVar6 != 0) {
      *(int *)(iVar6 + 8) = iVar9;
    }
  }
  FUN_00479a20(piVar10,0xc);
LAB_005b8b69:
  iRam00000014 = iRam00000014 + -1;
  return;
}


