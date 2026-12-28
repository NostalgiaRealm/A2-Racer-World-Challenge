
/* ==== FUN_00470600 @ 00470600 ==== 
 * signature: undefined FUN_00470600(void)
 * body: 00470600-00470859
 */

void __thiscall FUN_00470600(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  int local_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  FUN_00477f50(s_CreateTree____0063f8ac);
  FUN_0050fda0(param_1 + 0x30);
  FUN_004af240();
  if (local_10 != 0) {
    FUN_00470860(&local_10);
    FUN_00489a70(&local_c);
    FUN_004af240();
  }
  FUN_004780a0();
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x5c) + 8);
  cVar2 = FUN_00470bf0(iVar4);
  iVar7 = iVar4;
  if (cVar2 == '\0') {
    uVar8 = 0;
    if (*(int *)(iVar4 + 0xf0) != 0) {
      do {
        piVar1 = *(int **)(*(int *)(iVar4 + 0xe8) + uVar8 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar3 != (undefined4 *)0x0;
              puVar3 = (undefined4 *)puVar3[1]) {
            if (puVar3 == &DAT_00666f00) {
              cVar2 = FUN_00407a70(&DAT_00666f00);
              iVar7 = FUN_00470cb0(-(uint)(cVar2 != '\0') & (uint)piVar1);
              if (iVar7 != 0) goto LAB_004706da;
              break;
            }
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(iVar4 + 0xf0));
    }
    iVar7 = 0;
  }
LAB_004706da:
  FUN_0048b9d0(&local_10,iVar7);
  FUN_0048bb40(&local_c,iVar7);
  iVar4 = FUN_0047bb40(0x20);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00478c00(&local_10,&local_c);
  }
  FUN_004780a0();
  FUN_004780a0();
  puVar12 = auStack_4;
  puVar11 = &DAT_006633a4;
  puVar10 = &DAT_0063ab3c;
  FUN_00479ef0(s_General_0063a020);
  FUN_0047a670(puVar10,puVar11);
  FUN_0047b470(puVar12);
  puVar12 = auStack_8;
  puVar11 = &DAT_006633a4;
  puVar10 = &DAT_0063f5c0;
  FUN_00479ef0(s_General_0063a020);
  FUN_0047a670(puVar10,puVar11);
  FUN_0047b470(puVar12);
  iVar4 = FUN_00423d90(0x1c);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar13 = extraout_ECX;
    FUN_00478090(auStack_8);
    uVar6 = *(undefined4 *)(param_1 + 0x34);
    uVar9 = extraout_ECX_00;
    FUN_0041b670(iVar7);
    uVar5 = FUN_00470380(0,uVar9,uVar5,uVar6,uVar13);
  }
  iVar4 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x28) + iVar4 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  local_c = *(undefined4 *)(param_1 + 0x28);
  *(undefined2 *)(param_1 + 0x2c) = 0;
  uVar8 = *(ushort *)(param_1 + 0x2c) + 1;
  if (*(ushort *)(param_1 + 0x2e) < uVar8) {
    uVar6 = FUN_00558420(uVar8);
    FUN_0048de20(uVar6);
  }
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 0x2c) * 4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = uVar5;
  }
  *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + 1;
  FUN_00470880(uVar5,iVar7,param_2);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(uint *)(param_1 + 0x3c) = (uint)*(ushort *)(param_1 + 0x2c);
  FUN_004780a0();
  FUN_004780a0();
  return;
}


