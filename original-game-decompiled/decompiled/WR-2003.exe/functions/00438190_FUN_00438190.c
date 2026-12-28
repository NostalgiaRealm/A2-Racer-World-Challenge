
/* ==== FUN_00438190 @ 00438190 ==== 
 * signature: undefined FUN_00438190(void)
 * body: 00438190-00438474
 */

undefined4 __thiscall FUN_00438190(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  
  fVar1 = *(float *)(param_1 + 0xd0) - *(float *)(param_1 + 0x1ac);
  fVar3 = *(float *)(param_1 + 0xd4) - *(float *)(param_1 + 0x1b0);
  fVar2 = *(float *)(param_1 + 0xd8) - *(float *)(param_1 + 0x1b4);
  if ((fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2 <= 0.0001) &&
     (fVar1 = *(float *)(param_1 + 0x100) * *(float *)(param_1 + 0x18c) +
              *(float *)(param_1 + 400) * *(float *)(param_1 + 0x104) +
              *(float *)(param_1 + 0x194) * *(float *)(param_1 + 0x108) +
              *(float *)(param_1 + 0x198) * *(float *)(param_1 + 0x10c), fVar1 = 1.0 - fVar1 * fVar1
     , (fVar1 + fVar1) * *(float *)(param_1 + 4) * *(float *)(param_1 + 4) <= 2.5e-05)) {
    if (*(float *)(*(int *)(param_1 + 0xc) + 0x88) <
        ((param_2 - *(float *)(param_1 + 0x17c)) + param_3) - *(float *)(param_1 + 0x180)) {
      return 3;
    }
    return 2;
  }
  *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(param_1 + 0xd8);
  iVar4 = __ftol();
  *(float *)(param_1 + 0x17c) = (float)iVar4;
  *(float *)(param_1 + 0x180) = (float)(extraout_ST0 - (float10)iVar4);
  fVar1 = *(float *)(param_1 + 0xd0) - *(float *)(param_1 + 0x1bc);
  fVar3 = *(float *)(param_1 + 0xd4) - *(float *)(param_1 + 0x1c0);
  fVar2 = *(float *)(param_1 + 0xd8) - *(float *)(param_1 + 0x1c4);
  if ((0.010000001 < fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) ||
     (fVar1 = *(float *)(param_1 + 0x19c) * *(float *)(param_1 + 0xf0) +
              *(float *)(param_1 + 0x1a0) * *(float *)(param_1 + 0xf4) +
              *(float *)(param_1 + 0x1a4) * *(float *)(param_1 + 0xf8) +
              *(float *)(param_1 + 0x1a8) * *(float *)(param_1 + 0xfc), fVar1 = 1.0 - fVar1 * fVar1,
     0.040000003 < (fVar1 + fVar1) * *(float *)(param_1 + 4) * *(float *)(param_1 + 4))) {
    *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_1 + 0xf0);
    *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(param_1 + 0xf4);
    *(undefined4 *)(param_1 + 0x1a4) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_1 + 0xd0);
    *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_1 + 0xd4);
    *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(param_1 + 0xd8);
    iVar4 = __ftol();
    *(float *)(param_1 + 0x184) = (float)iVar4;
    *(float *)(param_1 + 0x188) = (float)(extraout_ST0_00 - (float10)iVar4);
  }
  else if (4.0 < ((param_2 - *(float *)(param_1 + 0x184)) + param_3) - *(float *)(param_1 + 0x188))
  {
    return 3;
  }
  return 1;
}


