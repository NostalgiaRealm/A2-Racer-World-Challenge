
/* ==== FUN_004fb060 @ 004fb060 ==== 
 * signature: undefined FUN_004fb060(void)
 * body: 004fb060-004fb239
 */

void __thiscall FUN_004fb060(int param_1,undefined4 param_2,int param_3)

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
  
  FUN_00479ef0(s_TRAIL_006483a4);
  uVar3 = FUN_0047a9c0(s_NrRings_006486f4,*(undefined4 *)(param_1 + 0xb4));
  *(undefined4 *)(param_1 + 0xb4) = uVar3;
  uVar3 = FUN_0047a9c0(s_NrSides_006486ec,*(undefined4 *)(param_1 + 0xb8));
  *(undefined4 *)(param_1 + 0xb8) = uVar3;
  fVar8 = (float10)FUN_0047a910(s_Radius_006456f4,*(undefined4 *)(param_1 + 0xc0));
  *(float *)(param_1 + 0xc0) = (float)fVar8;
  fVar8 = (float10)FUN_0047a910(s_Interval_0064843c,*(undefined4 *)(param_1 + 0xa4));
  *(float *)(param_1 + 0xa4) = (float)fVar8;
  fVar8 = (float10)FUN_0047a910(s_FadeSpeed_00648430,*(undefined4 *)(param_1 + 0xa8));
  *(float *)(param_1 + 0xa8) = (float)fVar8;
  FUN_0047aa70(&param_3,s_CloneMaterialFrom_00647338,&DAT_006633a4);
  if (*(short *)(param_3 + 2) != 0) {
    FUN_004fa6b0(&local_8,param_2,&param_3);
    puVar1 = local_4;
    piVar4 = (int *)FUN_004e9c20(&param_2,local_4);
    iVar5 = __strcmpi((char *)(*piVar4 + 6),(char *)(local_8 + 6));
    FUN_004780a0();
    puVar6 = puVar1;
    if (iVar5 == 0) {
LAB_004fb1cc:
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = puVar6[1] + 1;
        puVar1 = *(undefined4 **)(param_1 + 0x98);
        if (puVar1 != (undefined4 *)0x0) {
          piVar4 = puVar1 + 1;
          *piVar4 = *piVar4 + -1;
          if ((*piVar4 == 0) && (puVar1 != (undefined4 *)0x0)) {
            (**(code **)*puVar1)(1);
          }
        }
        *(undefined4 **)(param_1 + 0x98) = puVar6;
        FUN_004e9ca0(puVar6,0);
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
              if (puVar6 == &DAT_00666f00) {
                bVar2 = 1;
                goto LAB_004fb1a1;
              }
            }
            bVar2 = 0;
LAB_004fb1a1:
            if (((-(uint)bVar2 & (uint)piVar4) != 0) &&
               (puVar6 = (undefined4 *)FUN_004fa7e0(-(uint)bVar2 & (uint)piVar4),
               puVar6 != (undefined4 *)0x0)) goto LAB_004fb1cc;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)puVar1[0x3c]);
      }
    }
    if (((local_4 != (undefined4 *)0x0) &&
        (iVar5 = local_4[1], local_4[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
       (local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
    FUN_004780a0();
  }
  FUN_004780a0();
  return;
}


