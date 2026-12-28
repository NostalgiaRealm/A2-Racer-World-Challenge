
/* ==== FUN_004b22f0 @ 004b22f0 ==== 
 * signature: undefined FUN_004b22f0(void)
 * body: 004b22f0-004b24f4
 */

void __thiscall FUN_004b22f0(int *param_1,char param_2)

{
  undefined1 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  char cStack_d;
  int local_c;
  int *local_8;
  int local_4;
  
  if ((param_1[10] != 0) && (local_4 = 0, (short)param_1[1] != 0)) {
    local_c = 0;
    local_8 = param_1;
    do {
      iVar9 = *param_1 + local_c;
      if (param_2 == '\0') {
        piVar2 = *(int **)(iVar9 + 0x14);
        iVar5 = piVar2[0x11];
        uVar1 = *(undefined1 *)(iVar9 + 0x19);
        if (*(char *)(iVar5 + 0x40) != '\0') {
          *(undefined1 *)(piVar2 + 0xf) = 0;
          if ((char)piVar2[7] != '\0') {
            iVar4 = 0;
            if (*(ushort *)(iVar5 + 8) != 0) {
              piVar8 = *(int **)(iVar5 + 4);
              do {
                if ((int *)*piVar8 == piVar2) {
                  FUN_004ddb20(iVar4,1);
                  goto LAB_004b2387;
                }
                iVar4 = iVar4 + 1;
                piVar8 = piVar8 + 1;
              } while (iVar4 < (int)(uint)*(ushort *)(iVar5 + 8));
              (**(code **)(*piVar2 + 8))();
              *(undefined1 *)(iVar9 + 0x19) = uVar1;
              param_1 = local_8;
              goto LAB_004b24cb;
            }
          }
LAB_004b2387:
          (**(code **)(*piVar2 + 8))();
          param_1 = local_8;
        }
        *(undefined1 *)(iVar9 + 0x19) = uVar1;
      }
      else if ((*(char *)(iVar9 + 0x19) != '\0') &&
              (cVar3 = (**(code **)(**(int **)(iVar9 + 0x14) + 0x2c))(), cVar3 == '\0')) {
        if (*(char *)(iVar9 + 0x18) != '\0') {
          piVar2 = *(int **)(iVar9 + 0x14);
          iVar5 = piVar2[0x11];
          if (*(char *)(iVar5 + 0x40) != '\0') {
            iVar4 = *piVar2;
            piVar2[2] = 0;
            if ((char)piVar2[7] == '\0') {
              fVar10 = (float10)FUN_004ae710();
              (**(code **)(iVar4 + 0xc))
                        ((float)(fVar10 * (float10)*(float *)(iVar5 + 0x38) *
                                 (float10)*(float *)(piVar2[0x14] + 0x10) *
                                 (float10)(float)piVar2[3] * (float10)0.0));
            }
            else {
              fVar10 = (float10)FUN_004ae710();
              (**(code **)(iVar4 + 0x14))
                        ((float)(fVar10 * (float10)*(float *)(iVar5 + 0x38) *
                                 (float10)*(float *)(piVar2[0x14] + 0x10) *
                                 (float10)(float)piVar2[3] * (float10)0.0));
            }
          }
          piVar2 = *(int **)(iVar9 + 0x14);
          if (*(char *)(piVar2[0x11] + 0x40) != '\0') {
            *(undefined1 *)(piVar2 + 5) = 1;
            if ((*(char *)(piVar2[0x11] + 0x40) != '\0') && (cStack_d = '\x01', piVar2[0x15] == 0))
            {
              iVar5 = FUN_004af960(piVar2,piVar2[0x14],&cStack_d);
              piVar2[0x15] = iVar5;
              if (cStack_d == '\0') goto LAB_004b24c3;
            }
            cVar3 = FUN_004af1a0();
            if (cVar3 != '\0') {
              if (((char)piVar2[7] != '\0') && ((char)piVar2[0xf] == '\0')) {
                iVar5 = piVar2[0x11];
                uVar6 = *(ushort *)(iVar5 + 8) + 1;
                if (*(ushort *)(iVar5 + 10) < uVar6) {
                  uVar7 = FUN_004bf5f0(uVar6);
                  FUN_0048bc30(uVar7);
                }
                piVar8 = (int *)(*(int *)(iVar5 + 4) + (uint)*(ushort *)(iVar5 + 8) * 4);
                if (piVar8 != (int *)0x0) {
                  *piVar8 = (int)piVar2;
                }
                *(short *)(iVar5 + 8) = *(short *)(iVar5 + 8) + 1;
              }
              *(undefined1 *)(piVar2 + 0xf) = 1;
              (**(code **)(*piVar2 + 4))(1);
            }
          }
        }
LAB_004b24c3:
        *(undefined1 *)(iVar9 + 0x19) = 1;
        param_1 = local_8;
      }
LAB_004b24cb:
      local_4 = local_4 + 1;
      local_c = local_c + 0x1c;
    } while (local_4 < (int)(uint)*(ushort *)(param_1 + 1));
  }
  return;
}


