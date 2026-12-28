
/* ==== FUN_004a6330 @ 004a6330 ==== 
 * signature: undefined FUN_004a6330(void)
 * body: 004a6330-004a64fb
 */

void __thiscall FUN_004a6330(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [32];
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
    uVar8 = 0;
    if (*(int *)(iVar4 + 0xf4) != 0) {
      do {
        piVar5 = *(int **)(*(int *)(iVar4 + 0xe8) + uVar8 * 4);
        if (piVar5 != (int *)0x0) {
          for (puVar2 = (undefined4 *)(**(code **)(*piVar5 + 4))(); puVar2 != (undefined4 *)0x0;
              puVar2 = (undefined4 *)puVar2[1]) {
            if (puVar2 == &DAT_00666f00) {
              bVar1 = 1;
              goto LAB_004a6387;
            }
          }
          bVar1 = 0;
LAB_004a6387:
          uVar3 = -(uint)bVar1 & (uint)piVar5;
          if (uVar3 != 0) {
            FUN_00477f50(s_UserSettings_00642f18);
            FUN_0048bb40(auStack_2c,uVar3);
            FUN_00478c00(auStack_28,auStack_2c);
            FUN_004780a0();
            FUN_004780a0();
            iVar4 = FUN_004797f0(s_GENERAL_006402fc);
            if (iVar4 != 0) {
              puVar9 = auStack_24;
              FUN_0047a670(&DAT_0063ab3c,s_Corona_00642558);
              piVar5 = (int *)FUN_0047b470(puVar9);
              iVar4 = __strcmpi(s_Corona_00642558,(char *)(*piVar5 + 6));
              FUN_004780a0();
              if (iVar4 == 0) {
                puVar9 = auStack_20;
                iVar4 = param_3;
                uVar7 = param_2;
                iVar10 = param_3;
                FUN_0041b670(uVar3);
                FUN_004af170(param_2,iVar4,puVar9,uVar7,iVar10);
                iVar4 = FUN_004a6d60(iVar4,puVar9,uVar7,iVar10);
                if (iVar4 == 0) {
                  if (*(int *)(param_1 + 0x40) != 0) {
                    piVar5 = (int *)(*(int *)(param_1 + 0x40) + 4);
                    *piVar5 = *piVar5 + -1;
                    if (*piVar5 == 0) {
                      FUN_004f4230();
                    }
                  }
                  *(undefined4 *)(param_1 + 0x40) = 0;
                }
                else {
                  piVar5 = (int *)FUN_0047be10(&param_3);
                  iVar4 = *piVar5;
                  if (iVar4 != 0) {
                    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
                  }
                  if (((param_3 != 0) && (iVar10 = *(int *)(param_3 + 8), iVar10 != 0)) &&
                     (iVar6 = FUN_00402130(), iVar6 == 1)) {
                    FUN_00402110(iVar10);
                  }
                  FUN_0041bad0();
                  if (iVar4 != 0) {
                    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
                  }
                  if (*(int *)(param_1 + 0x40) != 0) {
                    FUN_00401e50();
                  }
                  *(int *)(param_1 + 0x40) = iVar4;
                  FUN_0041bad0();
                }
                uVar7 = 0;
                if (*(int *)(param_1 + 0x40) != 0) {
                  uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 8);
                }
                FUN_0049de60(uVar7);
                FUN_00478ca0();
                return;
              }
            }
            FUN_00478ca0();
          }
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
        uVar8 = uVar8 + 1;
        if (*(uint *)(iVar4 + 0xf4) <= uVar8) {
          return;
        }
      } while( true );
    }
  }
  return;
}


