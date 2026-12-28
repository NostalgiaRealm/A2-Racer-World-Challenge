
/* ==== FUN_00503f30 @ 00503f30 ==== 
 * signature: undefined FUN_00503f30(void)
 * body: 00503f30-00503fcf
 */

void __thiscall FUN_00503f30(int param_1,float param_2)

{
  byte *pbVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 4) != '\0') {
    if (*(int *)(param_1 + 0x10) == -0x40800000) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(float *)(param_1 + 0x10) = param_2 + *(float *)(param_1 + 0x10);
    }
    fVar2 = *(float *)(param_1 + 0x10) / *(float *)(param_1 + 0x14);
    if (fVar2 <= 1.0) {
      if (0.0 <= fVar2) {
        fVar2 = fVar2 * fVar2;
      }
      else {
        fVar2 = 0.0;
      }
    }
    else {
      fVar2 = 1.0;
    }
    iVar4 = 4;
    pfVar3 = (float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x18) + 0xc);
    do {
      if (*(int *)(param_1 + 0x18) == 1) {
        *pfVar3 = fVar2;
      }
      else if (*(int *)(param_1 + 0x18) == 2) {
        *pfVar3 = 1.0 - fVar2;
      }
      pfVar3 = pfVar3 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    pbVar1 = (byte *)(*(int *)(param_1 + 0xc) + 0x1c);
    *pbVar1 = *pbVar1 | 2;
  }
  return;
}


