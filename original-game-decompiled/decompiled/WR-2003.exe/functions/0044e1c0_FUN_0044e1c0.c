
/* ==== FUN_0044e1c0 @ 0044e1c0 ==== 
 * signature: undefined FUN_0044e1c0(void)
 * body: 0044e1c0-0044e2b5
 */

void __thiscall FUN_0044e1c0(int param_1,float *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  
  pfVar4 = (float *)(param_1 + 0x54);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *param_2;
    param_2 = param_2 + 1;
    pfVar4 = pfVar4 + 1;
  }
  *(undefined4 *)(param_1 + 0x78) = *param_3;
  *(undefined4 *)(param_1 + 0x7c) = param_3[1];
  *(undefined4 *)(param_1 + 0x80) = param_3[2];
  fVar1 = *(float *)(param_1 + 0x54);
  fVar2 = *(float *)(*(int *)(param_1 + 0x30) + 0x5c);
  if (((0.01 < ABS((*(float *)(param_1 + 0x60) * *(float *)(param_1 + 0x60) +
                   fVar1 * fVar1 + *(float *)(param_1 + 0x6c) * *(float *)(param_1 + 0x6c)) - fVar2)
       ) || (0.01 < ABS((*(float *)(param_1 + 100) * *(float *)(param_1 + 100) +
                        *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) +
                        *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x70)) - fVar2))) ||
     (0.01 < ABS((*(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x68) +
                 *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x5c) +
                 *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x74)) - fVar2))) {
    FUN_005b52e0();
  }
  return;
}


