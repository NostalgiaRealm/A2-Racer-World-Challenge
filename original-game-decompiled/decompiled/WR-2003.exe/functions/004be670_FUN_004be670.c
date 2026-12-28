
/* ==== FUN_004be670 @ 004be670 ==== 
 * signature: undefined FUN_004be670(void)
 * body: 004be670-004beaf6
 */

void __thiscall FUN_004be670(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int local_c;
  int local_8;
  int local_4;
  
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00401e50();
  }
  *(undefined4 **)(param_1 + 0x1c) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    iVar4 = param_2[4];
    if (iVar4 == 0) {
      if (*(char *)(param_1 + 0xa7) == '\0') {
        iVar4 = FUN_00423d90(0x14);
        if (iVar4 == 0) {
          local_c = 0;
        }
        else {
          local_c = FUN_004b8340();
        }
        FUN_004fbe10(param_2);
        FUN_004c2750(*(ushort *)(param_2 + 3) / 3);
        uVar7 = 0;
        if (*(ushort *)(param_2 + 3) / 3 != 0) {
          iVar4 = 0;
          do {
            local_4 = iVar4;
            FUN_004b6b50(&local_4);
            uVar7 = uVar7 + 1;
            iVar4 = iVar4 + 3;
          } while (uVar7 < *(ushort *)(param_2 + 3) / 3);
        }
        if (local_c != 0) {
          *(int *)(local_c + 4) = *(int *)(local_c + 4) + 1;
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          FUN_00401e50();
        }
        *(int *)(param_1 + 0xa8) = local_c;
      }
      else {
        uVar7 = (uint)*(ushort *)(param_1 + 0xc);
        iVar4 = 0;
        if (uVar7 != 0) {
          do {
            local_4 = (int)(iVar4 + 1 + uVar7 * 10) % (int)uVar7;
            puVar5 = (undefined4 *)FUN_00423d90(0x14);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              FUN_004012b0();
              FUN_004dcef0();
              puVar5[4] = 0;
              *puVar5 = &PTR_FUN_00618c90;
            }
            iVar6 = *(int *)(*(int *)(param_1 + 8) + local_4 * 4);
            iVar3 = *(int *)(*(int *)(param_1 + 8) + ((int)(iVar4 + uVar7 * 10) % (int)uVar7) * 4);
            FUN_004c1c20(param_2,iVar3 + 8,iVar3 + 0x48,iVar6 + 8,iVar6 + 0x48);
            FUN_004fbe10(puVar5);
            uVar7 = (uint)*(ushort *)(param_1 + 0xc);
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)uVar7);
        }
        uVar7 = (uint)*(ushort *)(param_1 + 0xc);
        iVar4 = 0;
        if (uVar7 != 0) {
          do {
            local_4 = (int)(iVar4 + uVar7 * 10) % (int)uVar7;
            iVar6 = (int)(iVar4 + 1 + uVar7 * 10) % (int)uVar7;
            puVar5 = (undefined4 *)FUN_00423d90(0x14);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              FUN_004012b0();
              FUN_004dcef0();
              puVar5[4] = 0;
              *puVar5 = &PTR_FUN_00618c90;
            }
            iVar3 = *(int *)(*(int *)(param_1 + 8) + local_4 * 4);
            FUN_004c1a50(*(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + iVar6 * 4) + 0x54),
                         *(undefined4 *)(iVar3 + 0x54),*(undefined4 *)(iVar3 + 0x58));
            piVar8 = (int *)(*(int *)(*(int *)(param_1 + 8) + iVar6 * 4) + 0x58);
            if (puVar5 != (undefined4 *)0x0) {
              puVar5[1] = puVar5[1] + 1;
            }
            puVar2 = (undefined4 *)*piVar8;
            if (puVar2 != (undefined4 *)0x0) {
              piVar1 = puVar2 + 1;
              *piVar1 = *piVar1 + -1;
              if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
                (**(code **)*puVar2)(1);
              }
            }
            *piVar8 = (int)puVar5;
            uVar7 = (uint)*(ushort *)(param_1 + 0xc);
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)uVar7);
        }
      }
    }
    else {
      piVar8 = (int *)(iVar4 + 0xe4);
      if (piVar8 != param_2 + 2) {
        FUN_0041b870(1);
        FUN_004c2ab0(piVar8);
      }
      local_4 = *piVar8;
      FUN_0047bb80(local_4,(uint)*(ushort *)(iVar4 + 0xea) * 0xc);
      iVar6 = 0;
      *(undefined2 *)(iVar4 + 0xe8) = 0;
      *(undefined2 *)(iVar4 + 0xea) = 0;
      *piVar8 = 0;
      if (*(char *)(param_1 + 0xa7) == '\0') {
        iVar6 = *(int *)(param_1 + 0x1c);
        iVar3 = FUN_00423d90(0x14);
        if (iVar3 == 0) {
          local_c = 0;
        }
        else {
          local_c = FUN_004b8340();
        }
        FUN_004fbe10(iVar6);
        FUN_004c2750(*(ushort *)(iVar6 + 0xc) / 3);
        uVar7 = 0;
        if (*(ushort *)(iVar6 + 0xc) / 3 != 0) {
          local_8 = 0;
          do {
            local_4 = local_8;
            FUN_004b6b50(&local_4);
            local_8 = local_8 + 3;
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(ushort *)(iVar6 + 0xc) / 3);
        }
        if (local_c != 0) {
          *(int *)(local_c + 4) = *(int *)(local_c + 4) + 1;
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          FUN_00401e50();
        }
        *(int *)(param_1 + 0xa8) = local_c;
      }
      else if (*(short *)(param_1 + 0xc) != 0) {
        do {
          FUN_004fbe10(param_2);
          FUN_004fbe10(*(undefined4 *)(*(int *)(iVar4 + 0xec) + iVar6 * 4));
          FUN_004fbe10(param_2);
          FUN_004fbe10(*(undefined4 *)(*(int *)(iVar4 + 0xf4) + iVar6 * 4));
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0xc));
      }
      FUN_004b7210(*(int *)(iVar4 + 0xec),
                   *(int *)(iVar4 + 0xec) + (uint)*(ushort *)(iVar4 + 0xf0) * 4);
      FUN_0047bb80(*(undefined4 *)(iVar4 + 0xec),(uint)*(ushort *)(iVar4 + 0xf2) << 2);
      *(undefined2 *)(iVar4 + 0xf0) = 0;
      *(undefined2 *)(iVar4 + 0xf2) = 0;
      *(undefined4 *)(iVar4 + 0xec) = 0;
      FUN_004b7210(*(int *)(iVar4 + 0xf4),
                   *(int *)(iVar4 + 0xf4) + (uint)*(ushort *)(iVar4 + 0xf8) * 4);
      FUN_0047bb80(*(undefined4 *)(iVar4 + 0xf4),(uint)*(ushort *)(iVar4 + 0xfa) << 2);
      *(undefined2 *)(iVar4 + 0xf8) = 0;
      *(undefined2 *)(iVar4 + 0xfa) = 0;
      *(undefined4 *)(iVar4 + 0xf4) = 0;
      FUN_004e1fd0(0);
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar8 = param_2 + 1;
    *piVar8 = *piVar8 + -1;
    if (*piVar8 == 0) {
      param_2[1] = 0xffffffff;
      (**(code **)*param_2)(1);
    }
  }
  return;
}


