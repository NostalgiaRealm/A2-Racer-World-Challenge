
/* ==== FUN_00437fd0 @ 00437fd0 ==== 
 * signature: undefined FUN_00437fd0(void)
 * body: 00437fd0-004382ee
 */

void __thiscall FUN_00437fd0(int *param_1,undefined4 *param_2,float *param_3,int param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  float10 fVar8;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar2 = *(int *)(*param_1 + 0xc);
  fVar3 = *(float *)(iVar2 + 0xfc);
  fVar4 = *(float *)(iVar2 + 0xf8);
  local_20 = fVar4;
  local_1c = fVar3;
  FUN_00425970(fVar4,fVar3);
  iVar5 = *param_1;
  local_24 = ((local_20 - *(float *)(iVar5 + 0x84)) + local_1c) - *(float *)(iVar5 + 0x88);
  if (*(float *)(iVar2 + 0xac) < local_24 == (*(float *)(iVar2 + 0xac) == local_24)) {
    local_24 = *(float *)(iVar2 + 0xac);
    fVar1 = *(float *)(iVar2 + 0xb0);
  }
  else {
    fVar1 = 1.0 / local_24;
  }
  *(float *)(iVar5 + 0x8c) = fVar1;
  iVar5 = *param_1;
  *(float *)(iVar5 + 0x84) = fVar4;
  *(float *)(iVar5 + 0x88) = fVar3;
  iVar5 = *param_1;
  *(undefined4 *)(iVar5 + 0x100) = *param_2;
  *(undefined4 *)(iVar5 + 0x104) = param_2[1];
  *(undefined4 *)(iVar5 + 0x108) = param_2[2];
  *(undefined4 *)(iVar5 + 0x10c) = param_2[3];
  FUN_00424200(*param_1 + 0xf0,*param_1 + 0x100);
  iVar5 = *param_1;
  *(undefined4 *)(iVar5 + 0xf0) = *param_2;
  *(undefined4 *)(iVar5 + 0xf4) = param_2[1];
  *(undefined4 *)(iVar5 + 0xf8) = param_2[2];
  *(undefined4 *)(iVar5 + 0xfc) = param_2[3];
  iVar5 = *param_1;
  *(undefined4 *)(iVar5 + 0x84) = *(undefined4 *)(iVar2 + 0x108);
  *(undefined4 *)(iVar5 + 0x88) = *(undefined4 *)(iVar2 + 0x10c);
  iVar2 = *param_1;
  local_c = param_3[1] - *(float *)(iVar2 + 0xd4);
  local_8 = param_3[2] - *(float *)(iVar2 + 0xd8);
  local_10 = *param_3 - *(float *)(iVar2 + 0xd0);
  fVar8 = (float10)FUN_0041e990();
  iVar2 = *param_1;
  fVar3 = (float)fVar8;
  fVar4 = param_3[1];
  fVar1 = param_3[2];
  *(float *)(iVar2 + 0xd0) = *param_3;
  *(float *)(iVar2 + 0xd4) = fVar4;
  *(float *)(iVar2 + 0xd8) = fVar1;
  iVar2 = *param_1;
  *(undefined4 *)(iVar2 + 0xe0) = 0;
  *(undefined4 *)(iVar2 + 0xe4) = 0;
  *(undefined4 *)(iVar2 + 0xe8) = 0;
  iVar2 = *param_1;
  *(undefined4 *)(iVar2 + 0xc0) = 0;
  *(undefined4 *)(iVar2 + 0xc4) = 0;
  *(undefined4 *)(iVar2 + 200) = 0;
  fVar4 = param_3[1];
  iVar2 = *param_1;
  fVar1 = param_3[2];
  *(float *)(iVar2 + 0x140) = *param_3;
  *(float *)(iVar2 + 0x144) = fVar4;
  *(float *)(iVar2 + 0x148) = fVar1;
  FUN_00423b40(*param_1 + 0x110);
  iVar2 = *param_1;
  if (param_4 == 0) {
    *(undefined4 *)(iVar2 + 0x160) = 0;
    local_18 = 0;
    local_1c = 0.0;
    local_20 = 0.0;
    local_14 = 0x3f800000;
  }
  else {
    *(float *)(iVar2 + 0x160) = fVar3 * *(float *)(iVar2 + 0x8c);
  }
  FUN_00437e90(&local_20);
  iVar2 = *param_1;
  uVar6 = (uint)*(ushort *)(iVar2 + 0x6e);
  local_20 = *(float *)(iVar2 + 0x168) * *(float *)(iVar2 + 8) * local_24 + fVar3;
  do {
    uVar6 = uVar6 - 1;
    if ((int)uVar6 < 0) {
      *(undefined4 *)(*param_1 + 0x160) = 0;
      *(undefined4 *)(*param_1 + 0x164) = 0;
      *(undefined4 *)(*param_1 + 0x168) = 0;
      return;
    }
    iVar2 = *(int *)(*(int *)(*param_1 + 0x70) + uVar6 * 4);
    fVar4 = local_20 + *(float *)(iVar2 + 0x5c);
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(float *)(iVar2 + 0x5c) = fVar4;
    *(undefined4 *)(iVar2 + 0x50) = 0;
    *(float *)(iVar2 + 0x54) = fVar4;
    *(float *)(iVar2 + 0x58) = fVar3 + *(float *)(iVar2 + 0x58);
    if ('\a' < *(char *)(iVar2 + 0x78)) {
      FUN_00421b10(iVar2);
      FUN_00432840();
      FUN_004327f0();
    }
    if (param_4 == 0) {
      FUN_004274f0(iVar2);
    }
    fVar4 = *(float *)(iVar2 + 0x6c) - *(float *)(iVar2 + 0x5c);
    iVar5 = 100;
    while (fVar4 < 0.0) {
      (**(code **)(**(int **)((uint)*(ushort *)(iVar2 + 0x72) * 0x10 + 0xc + *(int *)(iVar2 + 0x68))
                  + 4))((float *)(iVar2 + 0x44),fVar4);
      if (iVar5 < 0) break;
      iVar5 = iVar5 + -1;
      fVar4 = *(float *)(iVar2 + 0x6c) - *(float *)(iVar2 + 0x5c);
    }
    if ((float)*(int *)(iVar2 + 0x60) < *(float *)(iVar2 + 0x44)) {
      FUN_00424330();
      uVar7 = __ftol();
      *(undefined4 *)(iVar2 + 0x60) = uVar7;
    }
  } while( true );
}


