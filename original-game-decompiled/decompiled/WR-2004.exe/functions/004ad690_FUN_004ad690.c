
/* ==== FUN_004ad690 @ 004ad690 ==== 
 * signature: undefined FUN_004ad690(void)
 * body: 004ad690-004ad825
 */

void __fastcall FUN_004ad690(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined *puVar10;
  undefined1 *puVar11;
  uint local_c;
  undefined1 local_8 [4];
  int local_4;
  
  if ((*(char *)(param_1 + 0x40) != '\0') && (*(char *)(param_1 + 0x41) != '\0')) {
    puVar11 = local_8;
    puVar10 = &DAT_0063158c;
    pcVar9 = s_Count_006311cc;
    FUN_00477bd0(s_SndGroups_00635750);
    FUN_00478330(pcVar9,puVar10);
    FUN_00479110(puVar11);
    iVar3 = FUN_00475480();
    local_4 = iVar3;
    FUN_00475e70();
    if (0 < iVar3) {
      iVar8 = 0;
      do {
        FUN_00477bd0(s_SndGroups_00635750);
        FUN_00479110(local_8);
        puVar4 = (undefined4 *)thunk_FUN_00479a60(0x14);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[1] = 0;
          *puVar4 = &PTR_FUN_00608340;
          FUN_00475e60(local_8);
          puVar4[3] = 0x3f800000;
          puVar4[4] = 0x3f800000;
          *puVar4 = &PTR_FUN_0060ca5c;
          puVar4[1] = puVar4[1] + 1;
        }
        uVar5 = (uint)*(ushort *)(param_1 + 0x10);
        if ((uint)*(ushort *)(param_1 + 0x12) < uVar5 + 1) {
          uVar7 = uVar5;
          if (uVar5 < 2) {
            uVar7 = 1;
          }
          local_c = uVar5 + uVar7;
          if ((uint)DAT_00631b00 < uVar5 + uVar7) {
            local_c = (uint)DAT_00631b00;
          }
          uVar6 = FUN_0048be90(&local_c);
          FUN_0049a480(*(int *)(param_1 + 0xc),
                       *(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4,uVar6);
          FUN_00479a20(*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x12) << 2);
          *(undefined4 *)(param_1 + 0xc) = uVar6;
          *(undefined2 *)(param_1 + 0x12) = (undefined2)local_c;
          iVar3 = local_4;
        }
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0xc) + (uint)*(ushort *)(param_1 + 0x10) * 4);
        if ((puVar2 != (undefined4 *)0x0) && (*puVar2 = puVar4, puVar4 != (undefined4 *)0x0)) {
          puVar4[1] = puVar4[1] + 1;
        }
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
        if (puVar4 != (undefined4 *)0x0) {
          piVar1 = puVar4 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            puVar4[1] = 0xffffffff;
            (**(code **)*puVar4)(1);
          }
        }
        FUN_00475e70();
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar3);
    }
  }
  return;
}


