
/* ==== FUN_004b5090 @ 004b5090 ==== 
 * signature: undefined FUN_004b5090(void)
 * body: 004b5090-004b5264
 */

void __fastcall FUN_004b5090(int *param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  char cStack_15;
  int *local_14;
  int local_10;
  int local_c;
  float local_8;
  int iStack_4;
  
  if ((param_1[10] != 0) && (local_10 = 0, (short)param_1[1] != 0)) {
    local_c = 0;
    local_14 = param_1;
    do {
      iVar7 = local_c + *param_1;
      if (*(char *)(local_c + 0x18 + *param_1) != '\0') {
        piVar2 = *(int **)(iVar7 + 0x14);
        if (*(char *)(piVar2[0x11] + 0x40) != '\0') {
          piVar2[2] = 0;
          local_8 = *(float *)(piVar2[0x11] + 0x38);
          if ((char)piVar2[7] == '\0') {
            fVar8 = (float10)FUN_004b1240();
            (**(code **)(*piVar2 + 0xc))
                      ((float)((float10)*(float *)(piVar2[0x14] + 0x10) * (float10)(float)piVar2[3]
                               * (float10)(float)piVar2[2] * (float10)local_8 * fVar8));
          }
          else {
            for (uVar4 = (uint)*(ushort *)(piVar2[0x14] + 0x40); uVar4 != 0; uVar4 = uVar4 - 1) {
            }
            (**(code **)(*piVar2 + 0x14))(0);
          }
        }
        piVar2 = *(int **)(iVar7 + 0x14);
        if (*(char *)(piVar2[0x11] + 0x40) != '\0') {
          *(undefined1 *)(piVar2 + 5) = 1;
          if ((*(char *)(piVar2[0x11] + 0x40) != '\0') && (cStack_15 = '\x01', piVar2[0x15] == 0)) {
            iVar5 = FUN_004b2650(piVar2,piVar2[0x14],&cStack_15);
            piVar2[0x15] = iVar5;
            param_1 = local_14;
            if (cStack_15 == '\0') goto LAB_004b5237;
          }
          bVar3 = true;
          if (((short)piVar2[0x17] == 0) && (iVar5 = *(int *)(piVar2[0x14] + 0x48), 0 < iVar5)) {
            do {
              iStack_4 = (**(code **)(*(int *)piVar2[0x13] + 8))(piVar2,piVar2[0x14]);
              if (iStack_4 == 0) {
                FUN_004fbdc0(1);
                bVar3 = false;
              }
              else {
                FUN_004b6b50(&iStack_4);
              }
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
            param_1 = local_14;
            if (!bVar3) goto LAB_004b5237;
          }
          if (((char)piVar2[7] != '\0') && ((char)piVar2[0xf] == '\0')) {
            iVar5 = piVar2[0x11];
            uVar4 = *(ushort *)(iVar5 + 8) + 1;
            if (*(ushort *)(iVar5 + 10) < uVar4) {
              uVar6 = FUN_00558420(uVar4);
              FUN_0048de20(uVar6);
            }
            piVar1 = (int *)(*(int *)(iVar5 + 4) + (uint)*(ushort *)(iVar5 + 8) * 4);
            if (piVar1 != (int *)0x0) {
              *piVar1 = (int)piVar2;
            }
            *(short *)(iVar5 + 8) = *(short *)(iVar5 + 8) + 1;
          }
          *(undefined1 *)(piVar2 + 0xf) = 1;
          (**(code **)(*piVar2 + 4))(1);
          param_1 = local_14;
        }
      }
LAB_004b5237:
      *(undefined1 *)(iVar7 + 0x19) = 1;
      local_10 = local_10 + 1;
      local_c = local_c + 0x1c;
    } while (local_10 < (int)(uint)*(ushort *)(param_1 + 1));
  }
  return;
}


