
/* ==== FUN_004b2020 @ 004b2020 ==== 
 * signature: undefined FUN_004b2020(void)
 * body: 004b2020-004b2207
 */

void __fastcall FUN_004b2020(int *param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  char cStack_15;
  int local_14;
  int local_10;
  int local_c;
  int iStack_8;
  int *local_4;
  
  if ((param_1[10] != 0) && (local_c = 0, (short)param_1[1] != 0)) {
    local_10 = 0;
    local_4 = param_1;
    do {
      iVar9 = *local_4 + local_10;
      if (*(char *)(*local_4 + 0x18 + local_10) != '\0') {
        piVar1 = *(int **)(iVar9 + 0x14);
        iVar6 = piVar1[0x11];
        local_14 = iVar9;
        if (*(char *)(iVar6 + 0x40) != '\0') {
          piVar1[2] = 0;
          if ((char)piVar1[7] == '\0') {
            iVar9 = piVar1[0x14];
            iVar2 = *piVar1;
            fVar10 = (float10)FUN_004ae710();
            (**(code **)(iVar2 + 0xc))
                      ((float)(fVar10 * (float10)*(float *)(iVar6 + 0x38) *
                               (float10)*(float *)(iVar9 + 0x10) * (float10)(float)piVar1[3] *
                              (float10)0.0));
            iVar9 = local_14;
          }
          else {
            iVar2 = piVar1[0x14];
            uVar8 = (uint)*(ushort *)(iVar2 + 0x40);
            fVar3 = 1.0;
            if (uVar8 != 0) {
              piVar5 = *(int **)(iVar2 + 0x3c);
              do {
                fVar3 = fVar3 * *(float *)(*piVar5 + 0x10);
                piVar5 = piVar5 + 1;
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
            (**(code **)(*piVar1 + 0x14))
                      (fVar3 * *(float *)(iVar2 + 0x10) * (float)piVar1[3] *
                       *(float *)(iVar6 + 0x38) * 0.0);
          }
        }
        piVar1 = *(int **)(iVar9 + 0x14);
        if (*(char *)(piVar1[0x11] + 0x40) != '\0') {
          *(undefined1 *)(piVar1 + 5) = 1;
          if ((*(char *)(piVar1[0x11] + 0x40) != '\0') && (cStack_15 = '\x01', piVar1[0x15] == 0)) {
            iVar6 = FUN_004af960(piVar1,piVar1[0x14],&cStack_15);
            piVar1[0x15] = iVar6;
            if (cStack_15 == '\0') goto LAB_004b21d8;
          }
          bVar4 = true;
          if (((short)piVar1[0x17] == 0) && (iVar6 = *(int *)(piVar1[0x14] + 0x48), 0 < iVar6)) {
            do {
              iStack_8 = (**(code **)(*(int *)piVar1[0x13] + 8))(piVar1,piVar1[0x14]);
              if (iStack_8 == 0) {
                FUN_004ac990(1);
                bVar4 = false;
              }
              else {
                FUN_00495670(&iStack_8);
              }
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
            iVar9 = local_14;
            if (!bVar4) goto LAB_004b21d8;
          }
          if (((char)piVar1[7] != '\0') && ((char)piVar1[0xf] == '\0')) {
            iVar6 = piVar1[0x11];
            uVar8 = *(ushort *)(iVar6 + 8) + 1;
            if (*(ushort *)(iVar6 + 10) < uVar8) {
              uVar7 = FUN_004bf5f0(uVar8);
              FUN_0048bc30(uVar7);
            }
            piVar5 = (int *)(*(int *)(iVar6 + 4) + (uint)*(ushort *)(iVar6 + 8) * 4);
            if (piVar5 != (int *)0x0) {
              *piVar5 = (int)piVar1;
            }
            *(short *)(iVar6 + 8) = *(short *)(iVar6 + 8) + 1;
          }
          *(undefined1 *)(piVar1 + 0xf) = 1;
          (**(code **)(*piVar1 + 4))(1);
        }
      }
LAB_004b21d8:
      *(undefined1 *)(iVar9 + 0x19) = 1;
      local_c = local_c + 1;
      local_10 = local_10 + 0x1c;
    } while (local_c < (int)(uint)*(ushort *)(local_4 + 1));
  }
  return;
}


