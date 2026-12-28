
/* ==== FUN_0045d520 @ 0045d520 ==== 
 * signature: undefined FUN_0045d520(void)
 * body: 0045d520-0045d589
 */

int __fastcall FUN_0045d520(int param_1)

{
  float fVar1;
  float fVar2;
  undefined2 extraout_var;
  uint3 uVar3;
  float10 fVar4;
  float10 fVar5;
  
  if (*(int *)(param_1 + 0x50) == -0x40800000) {
    fVar4 = (float10)FUN_00569c00();
    *(float *)(param_1 + 0x50) = (float)fVar4;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  fVar4 = (float10)FUN_00569c00();
  *(float *)(param_1 + 0x4c) = (float)fVar4;
  fVar5 = fVar4 - (float10)*(float *)(param_1 + 0x50);
  *(float *)(param_1 + 0x54) = (float)fVar5;
  if (fVar5 < (float10)0.002) {
    *(undefined4 *)(param_1 + 0x54) = 0x3b03126f;
  }
  *(float *)(param_1 + 0x50) = (float)fVar4;
  fVar1 = *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x54);
  *(float *)(param_1 + 0x58) = fVar1;
  fVar2 = *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x70);
  uVar3 = (uint3)(CONCAT22(extraout_var,
                           (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe) >> 8);
  if (fVar1 < fVar2) {
    return (uint)uVar3 << 8;
  }
  *(float *)(param_1 + 0x70) = fVar1;
  return CONCAT31(uVar3,1);
}


