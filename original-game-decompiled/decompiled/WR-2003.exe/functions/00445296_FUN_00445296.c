
/* ==== FUN_00445296 @ 00445296 ==== 
 * signature: undefined FUN_00445296(void)
 * body: 00445296-0044529f
 */

void __fastcall
FUN_00445296(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int unaff_EBX;
  float10 in_ST0;
  int unaff_retaddr;
  
  *(char *)(unaff_EBX + -0x7afbdbbc) = *(char *)(unaff_EBX + -0x7afbdbbc) + (char)unaff_retaddr;
  pbVar1 = (byte *)(unaff_EBX + 0x560c2454);
  *pbVar1 = *pbVar1 >> 7 | *pbVar1 << 1;
  fVar2 = param_2[1];
  fRam5f0000b3 = fVar2 * *(float *)(unaff_retaddr + 0x88) +
                 (float)(in_ST0 * (float10)*(float *)(unaff_retaddr + 0x78) + (float10)fRam5f0000b3)
  ;
  fRam5f0000b7 = fVar2 * *(float *)(unaff_retaddr + 0x8c) +
                 (float)(in_ST0 * (float10)*(float *)(unaff_retaddr + 0x7c) + (float10)fRam5f0000b7)
  ;
  fRam5f0000af = fVar2 * *(float *)(unaff_retaddr + 0x84) +
                 (float)(in_ST0 * (float10)*(float *)(unaff_retaddr + 0x74) + (float10)fRam5f0000af)
  ;
  if (param_5 != 0) {
    fVar4 = -*param_2;
    fVar2 = *(float *)(unaff_retaddr + 0xa8);
    fVar3 = *(float *)(unaff_retaddr + 0xa4);
    *(float *)(param_5 + 0xb8) =
         fVar4 * *(float *)(unaff_retaddr + 0xac) + *(float *)(param_5 + 0xb8);
    *(float *)(param_5 + 0xb0) = fVar4 * fVar3 + *(float *)(param_5 + 0xb0);
    *(float *)(param_5 + 0xb4) = fVar4 * fVar2 + *(float *)(param_5 + 0xb4);
    fVar4 = -param_2[1];
    fVar2 = *(float *)(unaff_retaddr + 0xb8);
    fVar3 = *(float *)(unaff_retaddr + 0xb4);
    *(float *)(param_5 + 0xb8) =
         fVar4 * *(float *)(unaff_retaddr + 0xbc) + *(float *)(param_5 + 0xb8);
    *(float *)(param_5 + 0xb0) = fVar4 * fVar3 + *(float *)(param_5 + 0xb0);
    *(float *)(param_5 + 0xb4) = fVar4 * fVar2 + *(float *)(param_5 + 0xb4);
  }
  return;
}


