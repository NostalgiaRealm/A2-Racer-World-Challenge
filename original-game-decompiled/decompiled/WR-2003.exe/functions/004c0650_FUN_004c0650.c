
/* ==== FUN_004c0650 @ 004c0650 ==== 
 * signature: undefined FUN_004c0650(void)
 * body: 004c0650-004c06da
 */

int __thiscall FUN_004c0650(int param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  float local_4;
  
  uVar6 = (uint)*(ushort *)(param_1 + 0xc);
  iVar7 = 0;
  local_4 = 3.4028235e+38;
  if (uVar6 == 0) {
    return 0;
  }
  piVar5 = *(int **)(param_1 + 8);
  do {
    iVar1 = *piVar5;
    if ((*(int *)(iVar1 + 4) != -1) &&
       (((param_3 == -1 || (param_3 == *(int *)(iVar1 + 0x20))) &&
        (fVar2 = *param_2 - *(float *)(iVar1 + 0x24), fVar3 = param_2[1] - *(float *)(iVar1 + 0x28),
        fVar4 = param_2[2] - *(float *)(iVar1 + 0x2c),
        fVar2 = fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4, fVar2 < local_4)))) {
      iVar7 = iVar1;
      local_4 = fVar2;
    }
    piVar5 = piVar5 + 1;
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
  return iVar7;
}


