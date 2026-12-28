
/* ==== FUN_00439080 @ 00439080 ==== 
 * signature: undefined FUN_00439080(void)
 * body: 00439080-004393b6
 */

void __thiscall FUN_00439080(int *param_1,undefined4 *param_2,float *param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  uint uVar7;
  float10 fVar8;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = *(int *)(*param_1 + 0xc);
  fVar2 = *(float *)(iVar1 + 0xfc);
  fVar3 = *(float *)(iVar1 + 0xf8);
  local_20 = fVar3;
  local_1c = fVar2;
  FUN_004261e0(fVar3,fVar2);
  iVar4 = *param_1;
  local_24 = ((local_20 - *(float *)(iVar4 + 0x84)) + local_1c) - *(float *)(iVar4 + 0x88);
  if (local_24 < *(float *)(iVar1 + 0xac)) {
    local_24 = *(float *)(iVar1 + 0xac);
    fVar5 = *(float *)(iVar1 + 0xb0);
  }
  else {
    fVar5 = 1.0 / local_24;
  }
  *(float *)(iVar4 + 0x8c) = fVar5;
  iVar4 = *param_1;
  *(float *)(iVar4 + 0x84) = fVar3;
  *(float *)(iVar4 + 0x88) = fVar2;
  iVar4 = *param_1;
  *(undefined4 *)(iVar4 + 0x100) = *param_2;
  *(undefined4 *)(iVar4 + 0x104) = param_2[1];
  *(undefined4 *)(iVar4 + 0x108) = param_2[2];
  *(undefined4 *)(iVar4 + 0x10c) = param_2[3];
  FUN_004249f0(*param_1 + 0xf0,*param_1 + 0x100);
  iVar4 = *param_1;
  *(undefined4 *)(iVar4 + 0xf0) = *param_2;
  *(undefined4 *)(iVar4 + 0xf4) = param_2[1];
  *(undefined4 *)(iVar4 + 0xf8) = param_2[2];
  *(undefined4 *)(iVar4 + 0xfc) = param_2[3];
  iVar4 = *param_1;
  *(undefined4 *)(iVar4 + 0x84) = *(undefined4 *)(iVar1 + 0x108);
  *(undefined4 *)(iVar4 + 0x88) = *(undefined4 *)(iVar1 + 0x10c);
  iVar1 = *param_1;
  local_c = param_3[1] - *(float *)(iVar1 + 0xd4);
  local_8 = param_3[2] - *(float *)(iVar1 + 0xd8);
  local_10 = *param_3 - *(float *)(iVar1 + 0xd0);
  fVar8 = (float10)FUN_0041f010();
  iVar1 = *param_1;
  fVar2 = (float)fVar8;
  fVar3 = param_3[1];
  fVar5 = param_3[2];
  *(float *)(iVar1 + 0xd0) = *param_3;
  *(float *)(iVar1 + 0xd8) = fVar5;
  *(float *)(iVar1 + 0xd4) = fVar3;
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0xe0) = 0;
  *(undefined4 *)(iVar1 + 0xe4) = 0;
  *(undefined4 *)(iVar1 + 0xe8) = 0;
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0xc0) = 0;
  *(undefined4 *)(iVar1 + 0xc4) = 0;
  *(undefined4 *)(iVar1 + 200) = 0;
  iVar1 = *param_1;
  fVar3 = param_3[1];
  fVar5 = param_3[2];
  *(float *)(iVar1 + 0x140) = *param_3;
  *(float *)(iVar1 + 0x148) = fVar5;
  *(float *)(iVar1 + 0x144) = fVar3;
  FUN_004242f0(*param_1 + 0x110);
  if (param_4 == 0) {
    *(undefined4 *)(*param_1 + 0x160) = 0;
    local_18 = 0;
    local_1c = 0.0;
    local_20 = 0.0;
    local_14 = 0x3f800000;
  }
  else {
    *(float *)(*param_1 + 0x160) = fVar2 * *(float *)(*param_1 + 0x8c);
  }
  FUN_00438f40(&local_20);
  iVar1 = *param_1;
  uVar7 = (uint)*(ushort *)(iVar1 + 0x6e);
  local_20 = *(float *)(iVar1 + 0x168) * *(float *)(iVar1 + 8) * local_24 + fVar2;
  do {
    uVar7 = uVar7 - 1;
    if ((int)uVar7 < 0) {
      *(undefined4 *)(*param_1 + 0x160) = 0;
      *(undefined4 *)(*param_1 + 0x164) = 0;
      *(undefined4 *)(*param_1 + 0x168) = 0;
      return;
    }
    iVar1 = *(int *)(*(int *)(*param_1 + 0x70) + uVar7 * 4);
    fVar3 = local_20 + *(float *)(iVar1 + 0x5c);
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    *(float *)(iVar1 + 0x5c) = fVar3;
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(float *)(iVar1 + 0x54) = fVar3;
    *(float *)(iVar1 + 0x58) = fVar2 + *(float *)(iVar1 + 0x58);
    if (0x7ffffff < *(int *)(iVar1 + 0x78) * 0x1000000) {
      FUN_00422280(iVar1);
      FUN_00433680();
      FUN_00433630();
    }
    if (param_4 == 0) {
      FUN_00427de0(iVar1);
    }
    fVar3 = *(float *)(iVar1 + 0x6c) - *(float *)(iVar1 + 0x5c);
    iVar4 = 100;
    while (fVar3 < 0.0) {
      (**(code **)(**(int **)((uint)*(ushort *)(iVar1 + 0x72) * 0x10 + 0xc + *(int *)(iVar1 + 0x68))
                  + 4))((float *)(iVar1 + 0x44),fVar3);
      if (iVar4 < 0) break;
      iVar4 = iVar4 + -1;
      fVar3 = *(float *)(iVar1 + 0x6c) - *(float *)(iVar1 + 0x5c);
    }
    if ((float)*(int *)(iVar1 + 0x60) < *(float *)(iVar1 + 0x44)) {
      FUN_00424b30();
      uVar6 = __ftol();
      *(undefined4 *)(iVar1 + 0x60) = uVar6;
    }
  } while( true );
}


