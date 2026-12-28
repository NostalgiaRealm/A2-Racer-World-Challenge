
/* ==== FUN_004bcf80 @ 004bcf80 ==== 
 * signature: undefined FUN_004bcf80(void)
 * body: 004bcf80-004bd001
 */

int __thiscall FUN_004bcf80(int param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  float local_4;
  
  uVar5 = (uint)*(ushort *)(param_1 + 0xc);
  iVar7 = 0;
  local_4 = 3.4028235e+38;
  if (uVar5 != 0) {
    piVar6 = *(int **)(param_1 + 8);
    do {
      iVar1 = *piVar6;
      if ((*(int *)(iVar1 + 4) != -1) &&
         (((param_3 == -1 || (param_3 == *(int *)(iVar1 + 0x20))) &&
          (fVar2 = *param_2 - *(float *)(iVar1 + 0x24),
          fVar3 = param_2[1] - *(float *)(iVar1 + 0x28),
          fVar4 = param_2[2] - *(float *)(iVar1 + 0x2c),
          fVar2 = fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4, fVar2 < local_4)))) {
        iVar7 = iVar1;
        local_4 = fVar2;
      }
      piVar6 = piVar6 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return iVar7;
}


