
/* ==== FUN_004af0c0 @ 004af0c0 ==== 
 * signature: undefined FUN_004af0c0(void)
 * body: 004af0c0-004af136
 */

void __thiscall FUN_004af0c0(int *param_1,float param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  
  if (*(char *)(param_1[0x11] + 0x40) != '\0') {
    param_1[4] = (int)param_2;
    fVar1 = *(float *)(param_1[0x11] + 0x3c);
    fVar3 = 1.0;
    iVar2 = param_1[0x14];
    uVar5 = (uint)*(ushort *)(iVar2 + 0x40);
    if ((char)param_1[7] != '\0') {
      if (uVar5 != 0) {
        piVar4 = *(int **)(iVar2 + 0x3c);
        do {
          fVar3 = fVar3 * *(float *)(*piVar4 + 0xc);
          piVar4 = piVar4 + 1;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      (**(code **)(*param_1 + 0x18))(fVar3 * fVar1 * param_2);
      return;
    }
    if (uVar5 != 0) {
      piVar4 = *(int **)(iVar2 + 0x3c);
      do {
        fVar3 = fVar3 * *(float *)(*piVar4 + 0xc);
        piVar4 = piVar4 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    (**(code **)(*param_1 + 0x10))(fVar3 * fVar1 * param_2);
  }
  return;
}


