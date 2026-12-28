
/* ==== FUN_004b1ca0 @ 004b1ca0 ==== 
 * signature: undefined FUN_004b1ca0(void)
 * body: 004b1ca0-004b1d1e
 */

void __thiscall FUN_004b1ca0(int *param_1,float param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  int *piVar5;
  
  if (*(char *)(param_1[0x11] + 0x40) != '\0') {
    param_1[4] = (int)param_2;
    fVar1 = *(float *)(param_1[0x11] + 0x3c);
    fVar3 = 1.0;
    iVar2 = param_1[0x14];
    if ((char)param_1[7] != '\0') {
      uVar4 = (uint)*(ushort *)(iVar2 + 0x40);
      if (uVar4 != 0) {
        piVar5 = *(int **)(iVar2 + 0x3c);
        do {
          fVar3 = fVar3 * *(float *)(*piVar5 + 0xc);
          piVar5 = piVar5 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      (**(code **)(*param_1 + 0x18))(fVar3 * fVar1 * param_2);
      return;
    }
    uVar4 = (uint)*(ushort *)(iVar2 + 0x40);
    if (uVar4 != 0) {
      piVar5 = *(int **)(iVar2 + 0x3c);
      do {
        fVar3 = fVar3 * *(float *)(*piVar5 + 0xc);
        piVar5 = piVar5 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    (**(code **)(*param_1 + 0x10))(fVar3 * fVar1 * param_2);
  }
  return;
}


