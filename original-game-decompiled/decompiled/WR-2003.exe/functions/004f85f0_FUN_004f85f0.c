
/* ==== FUN_004f85f0 @ 004f85f0 ==== 
 * signature: undefined FUN_004f85f0(void)
 * body: 004f85f0-004f872a
 */

void __thiscall FUN_004f85f0(int param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  int local_4;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_004a1430(*(undefined4 *)(param_2 + 4));
    fVar8 = (float10)FUN_004fbd00(*(int *)(param_1 + 0x14) + 0xc);
    *(float *)(param_1 + 0x10) = (float)fVar8;
  }
  local_4 = 0;
  *(float *)(param_1 + 0x98) =
       *(float *)(param_2 + 4) * *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x98);
  if (*(short *)(param_1 + 0xa0) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x9c) + local_4 * 4) + 0xc))(param_2);
      piVar6 = *(int **)(*(int *)(param_1 + 0x9c) + local_4 * 4);
      if (((char)piVar6[0x20] == '\0') || (cVar5 = (**(code **)(*piVar6 + 0x10))(), cVar5 == '\0'))
      {
        local_4 = local_4 + 1;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x9c);
        uVar2 = *(ushort *)(param_1 + 0xa0);
        piVar6 = (int *)(iVar3 + local_4 * 4);
        for (piVar7 = (int *)(iVar3 + 4 + local_4 * 4); piVar7 != (int *)(iVar3 + (uint)uVar2 * 4);
            piVar7 = piVar7 + 1) {
          if (*piVar7 != 0) {
            piVar1 = (int *)(*piVar7 + 4);
            *piVar1 = *piVar1 + 1;
          }
          if (*piVar6 != 0) {
            piVar1 = (int *)(*piVar6 + 4);
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              FUN_004f4230();
            }
          }
          *piVar6 = *piVar7;
          piVar6 = piVar6 + 1;
        }
        piVar7 = (int *)(*(int *)(param_1 + 0x9c) + (uint)*(ushort *)(param_1 + 0xa0) * 4);
        for (piVar6 = piVar7 + -1; piVar6 != piVar7; piVar6 = piVar6 + 1) {
          puVar4 = (undefined4 *)*piVar6;
          if (puVar4 != (undefined4 *)0x0) {
            piVar1 = puVar4 + 1;
            *piVar1 = *piVar1 + -1;
            if ((*piVar1 == 0) && (puVar4[1] = 0xffffffff, puVar4 != (undefined4 *)0x0)) {
              (**(code **)*puVar4)(1);
            }
          }
        }
        *(short *)(param_1 + 0xa0) = *(short *)(param_1 + 0xa0) + -1;
      }
    } while (local_4 < (int)(uint)*(ushort *)(param_1 + 0xa0));
  }
  return;
}


