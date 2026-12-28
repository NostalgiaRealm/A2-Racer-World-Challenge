
/* ==== FUN_004f66e0 @ 004f66e0 ==== 
 * signature: undefined FUN_004f66e0(void)
 * body: 004f66e0-004f68ba
 */

void __thiscall FUN_004f66e0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  float10 fVar8;
  int local_8;
  undefined4 *local_4;
  
  FUN_00477bd0(s_TRAIL_00639f30);
  uVar3 = FUN_00478670(s_NrRings_0063a270,*(undefined4 *)(param_1 + 0xb4));
  *(undefined4 *)(param_1 + 0xb4) = uVar3;
  uVar3 = FUN_00478670(s_NrSides_0063a268,*(undefined4 *)(param_1 + 0xb8));
  *(undefined4 *)(param_1 + 0xb8) = uVar3;
  fVar8 = (float10)FUN_004785c0(s_Radius_00637308,*(undefined4 *)(param_1 + 0xc0));
  *(float *)(param_1 + 0xc0) = (float)fVar8;
  fVar8 = (float10)FUN_004785c0(s_Interval_00639fc4,*(undefined4 *)(param_1 + 0xa4));
  *(float *)(param_1 + 0xa4) = (float)fVar8;
  fVar8 = (float10)FUN_004785c0(s_FadeSpeed_00639fb8,*(undefined4 *)(param_1 + 0xa8));
  *(float *)(param_1 + 0xa8) = (float)fVar8;
  FUN_00478720(&param_3,s_CloneMaterialFrom_00638ee8,&DAT_00654ebc);
  if (*(short *)(param_3 + 2) != 0) {
    FUN_004f5cd0(&local_8,param_2,&param_3);
    puVar1 = local_4;
    piVar4 = (int *)FUN_004e55d0(&param_2,local_4);
    iVar5 = __strcmpi((char *)(*piVar4 + 6),(char *)(local_8 + 6));
    FUN_00475e70();
    puVar6 = puVar1;
    if (iVar5 == 0) {
LAB_004f6853:
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = puVar6[1] + 1;
        puVar1 = *(undefined4 **)(param_1 + 0x98);
        if (puVar1 != (undefined4 *)0x0) {
          piVar4 = puVar1 + 1;
          *piVar4 = *piVar4 + -1;
          if (*piVar4 == 0) {
            (**(code **)*puVar1)(1);
          }
        }
        *(undefined4 **)(param_1 + 0x98) = puVar6;
        FUN_004e5650(puVar6,0);
      }
    }
    else {
      uVar7 = 0;
      if (puVar1[0x3c] != 0) {
        do {
          piVar4 = *(int **)(puVar1[0x3a] + uVar7 * 4);
          if (piVar4 != (int *)0x0) {
            for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar6 != (undefined4 *)0x0;
                puVar6 = (undefined4 *)puVar6[1]) {
              if (puVar6 == &DAT_00658890) {
                bVar2 = 1;
                goto LAB_004f6828;
              }
            }
            bVar2 = 0;
LAB_004f6828:
            if (((-(uint)bVar2 & (uint)piVar4) != 0) &&
               (puVar6 = (undefined4 *)FUN_004f5df0(-(uint)bVar2 & (uint)piVar4),
               puVar6 != (undefined4 *)0x0)) goto LAB_004f6853;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)puVar1[0x3c]);
      }
    }
    if ((local_4 != (undefined4 *)0x0) &&
       (iVar5 = local_4[1], local_4[1] = iVar5 + -1, iVar5 + -1 == 0)) {
      (**(code **)*local_4)(1);
    }
    FUN_00475e70();
  }
  FUN_00475e70();
  return;
}


