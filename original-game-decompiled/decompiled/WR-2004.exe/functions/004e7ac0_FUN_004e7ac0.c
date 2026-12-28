
/* ==== FUN_004e7ac0 @ 004e7ac0 ==== 
 * signature: undefined FUN_004e7ac0(void)
 * body: 004e7ac0-004e7c51
 */

void __fastcall FUN_004e7ac0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  if (*(char *)(param_1 + 0x98) != '\0') {
    iVar9 = 0;
    if (*(short *)(param_1 + 0xac) != 0) {
      do {
        iVar3 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x3c))
                          (*(undefined4 *)(*(int *)(param_1 + 0xa8) + iVar9 * 4));
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        uVar4 = *(ushort *)(param_1 + 0xbc) + 1;
        if (*(ushort *)(param_1 + 0xbe) < uVar4) {
          uVar5 = FUN_004bf5f0(uVar4);
          FUN_004749e0(uVar5);
        }
        piVar1 = (int *)(*(int *)(param_1 + 0xb8) + (uint)*(ushort *)(param_1 + 0xbc) * 4);
        if ((piVar1 != (int *)0x0) && (*piVar1 = iVar3, iVar3 != 0)) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        *(short *)(param_1 + 0xbc) = *(short *)(param_1 + 0xbc) + 1;
        if (iVar3 != 0) {
          piVar1 = (int *)(iVar3 + 4);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            FUN_00401e00();
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0xac));
    }
    iVar9 = 0;
    if (*(short *)(param_1 + 0xb4) != 0) {
      do {
        puVar6 = (undefined4 *)
                 (**(code **)(**(int **)(param_1 + 0x2c) + 0x3c))
                           (*(undefined4 *)(*(int *)(param_1 + 0xb0) + iVar9 * 4));
        if (puVar6 != (undefined4 *)0x0) {
          puVar6[1] = puVar6[1] + 1;
        }
        uVar4 = (uint)*(ushort *)(param_1 + 0xbc);
        if ((uint)*(ushort *)(param_1 + 0xbe) < uVar4 + 1) {
          uVar8 = uVar4;
          if (uVar4 < 2) {
            uVar8 = 1;
          }
          uVar7 = uVar4 + uVar8;
          if ((uint)DAT_00631b00 < uVar4 + uVar8) {
            uVar7 = (uint)DAT_00631b00;
          }
          FUN_004749e0(uVar7);
        }
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0xb8) + (uint)*(ushort *)(param_1 + 0xbc) * 4);
        if ((puVar2 != (undefined4 *)0x0) && (*puVar2 = puVar6, puVar6 != (undefined4 *)0x0)) {
          puVar6[1] = puVar6[1] + 1;
        }
        *(short *)(param_1 + 0xbc) = *(short *)(param_1 + 0xbc) + 1;
        if (puVar6 != (undefined4 *)0x0) {
          piVar1 = puVar6 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            puVar6[1] = 0xffffffff;
            (**(code **)*puVar6)(1);
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0xb4));
    }
    iVar9 = 0;
    if (*(short *)(param_1 + 0xbc) != 0) {
      do {
        FUN_0049d630(*(undefined4 *)(param_1 + 0x9c));
        FUN_0049d590(*(int *)(*(int *)(*(int *)(param_1 + 0xb8) + iVar9 * 4) + 0xc) + 0x84);
        (**(code **)(**(int **)(param_1 + 0x2c) + 0x40))
                  (*(undefined4 *)(*(int *)(param_1 + 0xb8) + iVar9 * 4));
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0xbc));
    }
  }
  return;
}


