
/* ==== FUN_004e5650 @ 004e5650 ==== 
 * signature: undefined FUN_004e5650(void)
 * body: 004e5650-004e57f9
 */

void FUN_004e5650(int *param_1,undefined4 param_2)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *local_4;
  
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    FUN_00489d70(&param_1,param_1,s_Effect_00638620,s_EffectChildrenAction_006386d4,s_Leave_006386ec
                );
    iVar6 = __strcmpi((char *)((int)param_1 + 6),s_Leave_006386ec);
    if (iVar6 != 0) {
      iVar6 = __strcmpi((char *)((int)param_1 + 6),&DAT_00638128);
      if (iVar6 == 0) {
        uVar8 = 0;
        if (piVar4[0x3c] != 0) {
          do {
            iVar6 = *(int *)(piVar4[0x3a] + uVar8 * 4);
            if (iVar6 != 0) {
              pbVar1 = (byte *)(iVar6 + 0x14);
              *pbVar1 = *pbVar1 | 1;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < (uint)piVar4[0x3c]);
        }
      }
      else {
        iVar6 = __strcmpi((char *)((int)param_1 + 6),s_Remove_006386cc);
        if (iVar6 == 0) {
          uVar8 = 0;
          if (piVar4[0x3c] != 0) {
            do {
              iVar6 = *(int *)(piVar4[0x3a] + uVar8 * 4);
              if (((iVar6 != 0) &&
                  ((**(code **)(*piVar4 + 0xa0))(&local_4,iVar6), local_4 != (undefined4 *)0x0)) &&
                 (iVar6 = local_4[1], local_4[1] = iVar6 + -1, iVar6 + -1 == 0)) {
                (**(code **)*local_4)(1);
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < (uint)piVar4[0x3c]);
          }
          FUN_004bee00();
          if (piVar4[0x3c] != 0) {
            do {
              if (*(int *)(piVar4[0x3a] + -4 + piVar4[0x3c] * 4) != 0) break;
              iVar6 = piVar4[0x3c] + -1;
              piVar4[0x3c] = iVar6;
            } while (iVar6 != 0);
          }
        }
      }
    }
    uVar5 = param_2;
    if (((char)param_2 != '\0') && (uVar8 = 0, piVar4[0x3c] != 0)) {
      do {
        piVar2 = *(int **)(piVar4[0x3a] + uVar8 * 4);
        if (piVar2 != (int *)0x0) {
          for (puVar7 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar7 != (undefined4 *)0x0;
              puVar7 = (undefined4 *)puVar7[1]) {
            if (puVar7 == &DAT_00658890) {
              bVar3 = 1;
              goto LAB_004e57c8;
            }
          }
          bVar3 = 0;
LAB_004e57c8:
          if ((-(uint)bVar3 & (uint)piVar2) != 0) {
            FUN_004e5650(-(uint)bVar3 & (uint)piVar2,uVar5);
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)piVar4[0x3c]);
    }
    FUN_00475e70();
  }
  return;
}


