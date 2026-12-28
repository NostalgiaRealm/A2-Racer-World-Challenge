
/* ==== FUN_005721e0 @ 005721e0 ==== 
 * signature: undefined FUN_005721e0(void)
 * body: 005721e0-0057245c
 */

void __fastcall FUN_005721e0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = -*(float *)(param_1 + 0x134) * *(float *)(param_1 + 0x84) +
          -*(float *)(param_1 + 0x138) * *(float *)(param_1 + 0x88) +
          -*(float *)(param_1 + 0x13c) * *(float *)(param_1 + 0x8c);
  fVar2 = 1.0 / (*(float *)(param_1 + 0x15c) - *(float *)(param_1 + 0x158));
  fVar4 = 1.0 / (*(float *)(param_1 + 0x160) - *(float *)(param_1 + 0x164));
  fVar5 = 1.0 / (*(float *)(param_1 + 0x16c) - *(float *)(param_1 + 0x168));
  fVar3 = fVar2 + fVar2;
  *(float *)(param_1 + 300) = fVar3;
  fVar6 = fVar4 + fVar4;
  *(float *)(param_1 + 0x130) = fVar6;
  fVar2 = -((*(float *)(param_1 + 0x158) + *(float *)(param_1 + 0x15c)) * fVar2);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x134);
  fVar4 = -((*(float *)(param_1 + 0x164) + *(float *)(param_1 + 0x160)) * fVar4);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x13c);
  fVar7 = fVar5 * *(float *)(param_1 + 0x16c);
  *(float *)(param_1 + 0xe8) =
       fVar3 * *(float *)(param_1 + 0x14c) + fVar2 * *(float *)(param_1 + 0x134);
  *(float *)(param_1 + 0xec) =
       fVar2 * *(float *)(param_1 + 0x138) + fVar3 * *(float *)(param_1 + 0x150);
  *(float *)(param_1 + 0xf0) =
       fVar2 * *(float *)(param_1 + 0x13c) + fVar3 * *(float *)(param_1 + 0x154);
  *(float *)(param_1 + 0xf4) =
       fVar3 * (-*(float *)(param_1 + 0x14c) * *(float *)(param_1 + 0x84) +
               -*(float *)(param_1 + 0x150) * *(float *)(param_1 + 0x88) +
               -*(float *)(param_1 + 0x154) * *(float *)(param_1 + 0x8c)) + fVar2 * fVar1;
  *(float *)(param_1 + 0xf8) =
       fVar6 * *(float *)(param_1 + 0x140) + fVar4 * *(float *)(param_1 + 0x134);
  *(float *)(param_1 + 0xfc) =
       fVar4 * *(float *)(param_1 + 0x138) + fVar6 * *(float *)(param_1 + 0x144);
  *(float *)(param_1 + 0x100) =
       fVar4 * *(float *)(param_1 + 0x13c) + fVar6 * *(float *)(param_1 + 0x148);
  *(float *)(param_1 + 0x104) =
       fVar6 * (-*(float *)(param_1 + 0x140) * *(float *)(param_1 + 0x84) +
               -*(float *)(param_1 + 0x144) * *(float *)(param_1 + 0x88) +
               -*(float *)(param_1 + 0x148) * *(float *)(param_1 + 0x8c)) + fVar4 * fVar1;
  *(float *)(param_1 + 0x108) = fVar7 * *(float *)(param_1 + 0x134);
  *(float *)(param_1 + 0x10c) = fVar7 * *(float *)(param_1 + 0x138);
  *(float *)(param_1 + 0x110) = fVar7 * *(float *)(param_1 + 0x13c);
  *(float *)(param_1 + 0x114) =
       fVar7 * fVar1 + -(fVar5 * *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0x168));
  *(float *)(param_1 + 0x124) = fVar1;
  return;
}


