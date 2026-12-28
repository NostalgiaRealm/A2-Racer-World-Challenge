
/* ==== FUN_004a3df0 @ 004a3df0 ==== 
 * signature: undefined FUN_004a3df0(void)
 * body: 004a3df0-004a4019
 */

void __thiscall FUN_004a3df0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int local_24;
  undefined1 auStack_20 [20];
  int aiStack_c [3];
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
    uVar10 = 0;
    local_24 = param_1;
    if (*(int *)(iVar5 + 0xf4) != 0) {
      do {
        piVar6 = *(int **)(*(int *)(iVar5 + 0xe8) + uVar10 * 4);
        if (piVar6 != (int *)0x0) {
          for (puVar3 = (undefined4 *)(**(code **)(*piVar6 + 4))(); puVar3 != (undefined4 *)0x0;
              puVar3 = (undefined4 *)puVar3[1]) {
            if (puVar3 == &DAT_00658890) {
              bVar2 = 1;
              goto LAB_004a3e54;
            }
          }
          bVar2 = 0;
LAB_004a3e54:
          uVar4 = -(uint)bVar2 & (uint)piVar6;
          if (uVar4 != 0) {
            FUN_00475d20(s_UserSettings_00634c0c);
            FUN_004898b0(auStack_30,uVar4);
            FUN_00476930(auStack_2c,auStack_30);
            FUN_00475e70();
            FUN_00475e70();
            iVar5 = FUN_004774d0(s_GENERAL_00632010);
            if (iVar5 != 0) {
              puVar11 = auStack_28;
              FUN_00478330(&DAT_0062ca8c,s_Corona_0063423c);
              piVar6 = (int *)FUN_00479110(puVar11);
              iVar5 = __strcmpi(s_Corona_0063423c,(char *)(*piVar6 + 6));
              FUN_00475e70();
              if (iVar5 == 0) {
                FUN_0041b5b0(uVar4);
                puVar3 = (undefined4 *)FUN_004acb20(param_2);
                puVar11 = auStack_20;
                puVar3 = (undefined4 *)*puVar3;
                uVar9 = param_3;
                FUN_004bf620(auStack_2c);
                iVar5 = (*(code *)*puVar3)(param_3,puVar11,param_2,uVar9);
                if ((unaff_ESI != (undefined4 *)0x0) &&
                   (iVar1 = unaff_ESI[1], unaff_ESI[1] = iVar1 + -1, iVar1 + -1 == 0)) {
                  (**(code **)*unaff_ESI)(1);
                }
                piVar6 = (int *)(unaff_EBX + 0x40);
                if (iVar5 == 0) {
                  if (*piVar6 != 0) {
                    FUN_00401e10();
                  }
                  *piVar6 = 0;
                }
                else {
                  piVar7 = (int *)FUN_00479ca0(aiStack_c);
                  iVar5 = *piVar7;
                  if (iVar5 != 0) {
                    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                  }
                  if (((aiStack_c[0] != 0) && (iVar1 = *(int *)(aiStack_c[0] + 8), iVar1 != 0)) &&
                     (iVar8 = FUN_004020f0(), iVar8 == 1)) {
                    FUN_004020d0(iVar1);
                  }
                  FUN_0041b5d0();
                  FUN_0041b330(iVar5);
                  if (iVar5 != 0) {
                    FUN_00401e10();
                  }
                }
                uVar9 = 0;
                if (*piVar6 != 0) {
                  uVar9 = *(undefined4 *)(*piVar6 + 8);
                }
                FUN_0049b750(uVar9);
                FUN_004769d0();
                return;
              }
            }
            FUN_004769d0();
          }
        }
        iVar5 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
        uVar10 = uVar10 + 1;
        if (*(uint *)(iVar5 + 0xf4) <= uVar10) {
          return;
        }
      } while( true );
    }
  }
  return;
}


