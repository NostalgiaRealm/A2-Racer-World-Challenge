
/* ==== FUN_004b1700 @ 004b1700 ==== 
 * signature: undefined FUN_004b1700(void)
 * body: 004b1700-004b1927
 */

void __thiscall
FUN_004b1700(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,char param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  uint uVar6;
  float10 fVar7;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 extraout_ST1_03;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 local_8;
  float fStack_4;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    FUN_004b0ed0(param_3,param_4,param_5,*(undefined1 *)(param_1 + 8),&local_40);
    piVar1 = *(int **)(param_1 + 0x14);
    iVar2 = piVar1[0x11];
    if (param_6 == '\0') {
      if (*(char *)(iVar2 + 0x40) != '\0') {
        piVar1[2] = local_40;
        if ((char)piVar1[7] == '\0') {
          iVar2 = *piVar1;
          fVar7 = (float10)FUN_004af490();
          (**(code **)(iVar2 + 0xc))((float)fVar7);
        }
        else {
          iVar3 = *piVar1;
          fVar7 = (float10)FUN_004ae710();
          (**(code **)(iVar3 + 0x14))
                    ((float)(fVar7 * (float10)*(float *)(iVar2 + 0x38) *
                             (float10)*(float *)(piVar1[0x14] + 0x10) * (float10)(float)piVar1[3] *
                            extraout_ST1_02));
        }
      }
      piVar1 = *(int **)(param_1 + 0x14);
      iVar2 = piVar1[0x11];
      if (*(char *)(iVar2 + 0x40) != '\0') {
        piVar1[4] = (int)local_24;
        if ((char)piVar1[7] != '\0') {
          iVar3 = *piVar1;
          fVar7 = (float10)FUN_004ae730();
          (**(code **)(iVar3 + 0x18))
                    ((float)(fVar7 * (float10)*(float *)(iVar2 + 0x3c) * extraout_ST1_03));
          return;
        }
        uVar6 = (uint)*(ushort *)(piVar1[0x14] + 0x40);
        fVar4 = 1.0;
        if (uVar6 != 0) {
          piVar5 = *(int **)(piVar1[0x14] + 0x3c);
          do {
            fVar4 = fVar4 * *(float *)(*piVar5 + 0xc);
            piVar5 = piVar5 + 1;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        (**(code **)(*piVar1 + 0x10))(fVar4 * local_24 * *(float *)(iVar2 + 0x3c));
      }
    }
    else {
      if (*(char *)(iVar2 + 0x40) != '\0') {
        piVar1[2] = local_40;
        if ((char)piVar1[7] == '\0') {
          iVar2 = *piVar1;
          fVar7 = (float10)FUN_004af490();
          (**(code **)(iVar2 + 0xc))((float)fVar7);
        }
        else {
          iVar3 = *piVar1;
          fVar7 = (float10)FUN_004ae710();
          (**(code **)(iVar3 + 0x14))
                    ((float)(fVar7 * (float10)*(float *)(iVar2 + 0x38) *
                             (float10)*(float *)(piVar1[0x14] + 0x10) * (float10)(float)piVar1[3] *
                            extraout_ST1));
        }
      }
      if (*(char *)(param_1 + 8) != '\0') {
        local_18 = local_38;
        local_14 = local_34;
        local_1c = local_3c;
        local_c = local_2c;
        local_8 = local_28;
        local_20[0] = 1;
        uStack_10 = local_30;
        fStack_4 = local_24;
        (**(code **)(**(int **)(param_1 + 0x14) + 0x30))(local_20);
        return;
      }
      piVar1 = *(int **)(param_1 + 0x14);
      iVar2 = piVar1[0x11];
      if (*(char *)(iVar2 + 0x40) != '\0') {
        piVar1[4] = (int)local_24;
        iVar3 = *piVar1;
        if ((char)piVar1[7] != '\0') {
          fVar7 = (float10)FUN_004ae730();
          (**(code **)(iVar3 + 0x18))
                    ((float)(fVar7 * (float10)*(float *)(iVar2 + 0x3c) * extraout_ST1_00));
          return;
        }
        fVar7 = (float10)FUN_004ae730();
        (**(code **)(iVar3 + 0x10))
                  ((float)(fVar7 * (float10)*(float *)(iVar2 + 0x3c) * extraout_ST1_01));
        return;
      }
    }
  }
  return;
}


