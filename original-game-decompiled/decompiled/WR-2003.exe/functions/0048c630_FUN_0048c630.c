
/* ==== FUN_0048c630 @ 0048c630 ==== 
 * signature: undefined FUN_0048c630(void)
 * body: 0048c630-0048c689
 */

uint FUN_0048c630(uint param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = *(int *)(param_1 + 0x1d0) + -1;
  if (-1 < iVar4) {
    fVar2 = -param_2[3];
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x1bc) + iVar4 * 4);
    do {
      pfVar1 = (float *)*puVar5;
      fVar3 = (*pfVar1 * *param_2 + pfVar1[2] * param_2[2] + pfVar1[1] * param_2[1]) - pfVar1[3];
      param_1 = CONCAT22((short)((uint)pfVar1 >> 0x10),
                         (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                         (ushort)(fVar3 == fVar2) << 0xe);
      if (fVar3 < fVar2 || (fVar3 == fVar2) != 0) {
        return CONCAT31((int3)(param_1 >> 8),1);
      }
      iVar4 = iVar4 + -1;
      puVar5 = puVar5 + -1;
    } while (-1 < iVar4);
  }
  return param_1 & 0xffffff00;
}


