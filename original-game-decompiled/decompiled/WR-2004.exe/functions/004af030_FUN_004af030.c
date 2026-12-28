
/* ==== FUN_004af030 @ 004af030 ==== 
 * signature: undefined FUN_004af030(void)
 * body: 004af030-004af0bd
 */

void __thiscall FUN_004af030(int *param_1,float param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  
  if (*(char *)(param_1[0x11] + 0x40) != '\0') {
    iVar2 = param_1[0x14];
    param_1[2] = (int)param_2;
    fVar1 = *(float *)(param_1[0x11] + 0x38);
    fVar3 = 1.0;
    uVar5 = (uint)*(ushort *)(iVar2 + 0x40);
    if ((char)param_1[7] != '\0') {
      if (uVar5 != 0) {
        piVar4 = *(int **)(iVar2 + 0x3c);
        do {
          fVar3 = fVar3 * *(float *)(*piVar4 + 0x10);
          piVar4 = piVar4 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      (**(code **)(*param_1 + 0x14))
                (fVar3 * *(float *)(iVar2 + 0x10) * (float)param_1[3] * fVar1 * param_2);
      return;
    }
    if (uVar5 != 0) {
      piVar4 = *(int **)(iVar2 + 0x3c);
      do {
        fVar3 = fVar3 * *(float *)(*piVar4 + 0x10);
        piVar4 = piVar4 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    (**(code **)(*param_1 + 0xc))
              (fVar3 * *(float *)(iVar2 + 0x10) * (float)param_1[3] * fVar1 * param_2);
  }
  return;
}


