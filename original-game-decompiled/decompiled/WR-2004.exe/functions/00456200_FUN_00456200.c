
/* ==== FUN_00456200 @ 00456200 ==== 
 * signature: undefined FUN_00456200(void)
 * body: 00456200-004562aa
 */

void FUN_00456200(int param_1,uint param_2)

{
  uint uVar1;
  float *pfVar2;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float *pfVar3;
  float *extraout_EDX;
  int iVar4;
  
  if (1 < param_2) {
    FUN_00456160(param_1,(*(float *)(param_1 + 8) + *(float *)(param_1 + 8)) -
                         *(float *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x28),0x3f800000,
                 0x3f800000);
    uVar1 = param_2 - 1;
    pfVar3 = extraout_ECX;
    if (1 < uVar1) {
      iVar4 = param_2 - 2;
      pfVar2 = extraout_ECX;
      do {
        FUN_00456160(pfVar2 + 8,pfVar2[2],pfVar2[0x12],pfVar2[8] - *pfVar2,pfVar2[0x10] - pfVar2[8])
        ;
        iVar4 = iVar4 + -1;
        pfVar2 = extraout_EDX;
        pfVar3 = extraout_ECX_00;
      } while (iVar4 != 0);
    }
    FUN_00456160(pfVar3 + uVar1 * 8,pfVar3[(param_2 - 2) * 8 + 2],
                 (pfVar3[uVar1 * 8 + 2] + pfVar3[uVar1 * 8 + 2]) - pfVar3[(param_2 - 2) * 8 + 2],
                 0x3f800000,0x3f800000);
  }
  return;
}


