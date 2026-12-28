
/* ==== FUN_0056cd60 @ 0056cd60 ==== 
 * signature: undefined FUN_0056cd60(void)
 * body: 0056cd60-0056cfc2
 */

void __fastcall FUN_0056cd60(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = -*(float *)(param_1 + 0x134) * *(float *)(param_1 + 0x84) +
          -*(float *)(param_1 + 0x138) * *(float *)(param_1 + 0x88) +
          -*(float *)(param_1 + 0x13c) * *(float *)(param_1 + 0x8c);
  fVar3 = 1.0 / (*(float *)(param_1 + 0x15c) - *(float *)(param_1 + 0x158));
  fVar1 = 1.0 / (*(float *)(param_1 + 0x160) - *(float *)(param_1 + 0x164));
  fVar2 = 1.0 / (*(float *)(param_1 + 0x16c) - *(float *)(param_1 + 0x168));
  fVar6 = fVar3 + fVar3;
  *(float *)(param_1 + 300) = fVar6;
  fVar4 = fVar1 + fVar1;
  *(float *)(param_1 + 0x130) = fVar4;
  fVar7 = -((*(float *)(param_1 + 0x158) + *(float *)(param_1 + 0x15c)) * fVar3);
  fVar3 = -((*(float *)(param_1 + 0x164) + *(float *)(param_1 + 0x160)) * fVar1);
  fVar1 = fVar2 * *(float *)(param_1 + 0x16c);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x13c);
  *(float *)(param_1 + 0xe8) =
       fVar6 * *(float *)(param_1 + 0x14c) + fVar7 * *(float *)(param_1 + 0x134);
  *(float *)(param_1 + 0xec) =
       fVar7 * *(float *)(param_1 + 0x138) + fVar6 * *(float *)(param_1 + 0x150);
  *(float *)(param_1 + 0xf0) =
       fVar7 * *(float *)(param_1 + 0x13c) + fVar6 * *(float *)(param_1 + 0x154);
  *(float *)(param_1 + 0xf4) =
       fVar6 * (-*(float *)(param_1 + 0x14c) * *(float *)(param_1 + 0x84) +
               -*(float *)(param_1 + 0x150) * *(float *)(param_1 + 0x88) +
               -*(float *)(param_1 + 0x154) * *(float *)(param_1 + 0x8c)) + fVar7 * fVar5;
  *(float *)(param_1 + 0xf8) =
       fVar4 * *(float *)(param_1 + 0x140) + fVar3 * *(float *)(param_1 + 0x134);
  *(float *)(param_1 + 0xfc) =
       fVar3 * *(float *)(param_1 + 0x138) + fVar4 * *(float *)(param_1 + 0x144);
  *(float *)(param_1 + 0x100) =
       fVar3 * *(float *)(param_1 + 0x13c) + fVar4 * *(float *)(param_1 + 0x148);
  *(float *)(param_1 + 0x104) =
       fVar4 * (-*(float *)(param_1 + 0x140) * *(float *)(param_1 + 0x84) +
               -*(float *)(param_1 + 0x144) * *(float *)(param_1 + 0x88) +
               -*(float *)(param_1 + 0x148) * *(float *)(param_1 + 0x8c)) + fVar3 * fVar5;
  *(float *)(param_1 + 0x108) = fVar1 * *(float *)(param_1 + 0x134);
  *(float *)(param_1 + 0x10c) = fVar1 * *(float *)(param_1 + 0x138);
  *(float *)(param_1 + 0x110) = fVar1 * *(float *)(param_1 + 0x13c);
  *(float *)(param_1 + 0x114) =
       fVar1 * fVar5 + -(fVar2 * *(float *)(param_1 + 0x16c) * *(float *)(param_1 + 0x168));
  *(float *)(param_1 + 0x124) = fVar5;
  return;
}


