
/* ==== FUN_004b0d00 @ 004b0d00 ==== 
 * signature: undefined FUN_004b0d00(void)
 * body: 004b0d00-004b0e3c
 */

void __fastcall FUN_004b0d00(int *param_1)

{
  int *piVar1;
  ushort uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  
  if (((char)param_1[0x10] != '\0') && (*(char *)((int)param_1 + 0x41) != '\0')) {
    uVar7 = (uint)*(ushort *)(param_1 + 2);
    if (uVar7 != 0) {
      iVar5 = FUN_00423d90(uVar7 * 4);
      iVar6 = 0;
      if (uVar7 != 0) {
        do {
          *(undefined4 *)(iVar5 + iVar6 * 4) = *(undefined4 *)(param_1[1] + iVar6 * 4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)uVar7);
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          FUN_004b2120();
        }
      }
      FUN_00423dd0(iVar5);
    }
    if (((char)param_1[0x10] != '\0') && (*(char *)((int)param_1 + 0x41) != '\0')) {
      uVar7 = (uint)*(ushort *)(param_1 + 0xc);
      while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
        iVar5 = uVar7 * 4;
        cVar4 = (**(code **)(**(int **)(param_1[0xb] + uVar7 * 4) + 0x2c))();
        if (cVar4 == '\0') {
          iVar6 = param_1[0xb];
          puVar3 = *(undefined4 **)(iVar6 + iVar5);
          if (puVar3 != (undefined4 *)0x0) {
            piVar8 = puVar3 + 1;
            *piVar8 = *piVar8 + -1;
            if ((*piVar8 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
              (**(code **)*puVar3)(1);
            }
          }
          *(undefined4 *)(iVar6 + iVar5) = 0;
          uVar2 = *(ushort *)(param_1 + 0xc);
          iVar6 = param_1[0xb];
          for (iVar5 = iVar6 + 4 + iVar5; iVar5 != iVar6 + (uint)uVar2 * 4; iVar5 = iVar5 + 4) {
            FUN_004c3da0(iVar5);
          }
          piVar1 = (int *)(param_1[0xb] + (uint)*(ushort *)(param_1 + 0xc) * 4);
          for (piVar8 = piVar1 + -1; piVar8 != piVar1; piVar8 = piVar8 + 1) {
            if (*piVar8 != 0) {
              FUN_00401e50();
            }
          }
          *(short *)(param_1 + 0xc) = (short)param_1[0xc] + -1;
        }
      }
    }
    (**(code **)(*param_1 + 0x1c))();
  }
  return;
}


