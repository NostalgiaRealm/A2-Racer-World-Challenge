
/* ==== FUN_005d7fd0 @ 005d7fd0 ==== 
 * signature: undefined FUN_005d7fd0(void)
 * body: 005d7fd0-005d850c
 */

void __thiscall FUN_005d7fd0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_1ac;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_194;
  float local_190;
  float local_18c;
  float local_184;
  float local_180;
  float local_17c;
  float local_174 [4];
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  float local_130;
  float local_12c;
  float local_128;
  float local_120;
  float local_11c;
  float local_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined4 local_90 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [64];
  
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x94) + param_2 * 4);
  puVar4 = (undefined4 *)(*(int *)(**(int **)(*(int *)(param_1 + 0x18) + 0x8c) + 0x98) + 0x110);
  puVar6 = local_90;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_0041f880(iVar3 + 8,local_90);
  FUN_00401000(local_40,0x10,3,FUN_0042d8d0);
  FUN_0041f970(local_90,local_40);
  local_174[0] = 0.0;
  local_174[1] = 0.0;
  local_174[2] = 0.0;
  local_174[param_3 % 3] = 1.0;
  FUN_00420090(local_174,local_c0);
  FUN_004200f0(local_c0,local_b0);
  local_130 = -local_174[0];
  local_12c = -local_174[1];
  local_128 = -local_174[2];
  FUN_00420090(&local_130,local_e0);
  FUN_004200f0(local_e0,local_50);
  local_110 = 0;
  local_10c = 0;
  local_108 = 0;
  FUN_0041fff0(&local_110,local_100);
  if (param_3 < 3) {
    FUN_00437410(&local_110,local_b0,local_c0,&local_194,local_d0);
    FUN_004200f0(&local_194,&local_160);
    local_150 = 0.0;
    local_14c = 0.0;
    local_148 = 0.0;
    FUN_00437410(local_100,&local_130,local_e0,&local_140,&local_184);
    FUN_00436050(local_100,&local_140,&local_184,local_f0);
    FUN_004200f0(local_f0,&local_120);
  }
  else {
    FUN_004374a0(local_b0,0x3f800000,&local_194);
    FUN_00420090(&local_194,&local_150);
    local_160 = 0.0;
    local_15c = 0.0;
    local_158 = 0.0;
    FUN_004374a0(local_174,0xbf800000,&local_184);
    local_140 = 0;
    local_13c = 0;
    local_138 = 0;
    FUN_00436050(local_100,&local_140,&local_184,local_f0);
    FUN_004200f0(local_f0,&local_120);
  }
  iVar3 = 0;
  if (0 < param_3) {
    piVar1 = (int *)(*(int *)(param_1 + 0x18) + 0x1c);
    do {
      if (*piVar1 == 0) {
        iVar3 = iVar3 + 1;
      }
      piVar1 = piVar1 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  iVar2 = *(int *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x20) * param_2 + iVar3;
  iVar5 = 0;
  local_1ac = 0;
  if (*(short *)(iVar2 + 0x92) != 0) {
    do {
      if (local_1ac == param_2) {
        local_1a4 = local_160 - local_120;
        local_1a0 = local_15c - local_11c;
        local_19c = local_158 - local_118;
        local_194 = local_150 - local_184;
        local_190 = local_14c - local_180;
        local_18c = local_148 - local_17c;
      }
      else {
        FUN_0041ff80(*(int *)(**(int **)(*(int *)(iVar2 + 0x94) + local_1ac * 4) + 0x98) + 0x140,
                     local_a0);
        FUN_00436050(local_a0,&local_140,&local_184,local_d0);
        FUN_004200f0(local_d0,&local_1a4);
        local_1a0 = local_1a0 * -1.0;
        local_19c = local_19c * -1.0;
        local_1a4 = local_1a4 * -1.0;
        local_194 = -local_184;
        local_190 = -local_180;
        local_18c = -local_17c;
        local_164 = local_19c;
      }
      iVar2 = iVar5;
      if (*(int *)(*(int *)(param_1 + 0x18) + 0x1c) == 0) {
        iVar2 = iVar5 + 1;
        FUN_00445770(local_1a4,iVar3,iVar5);
      }
      iVar5 = iVar2;
      if (*(int *)(*(int *)(param_1 + 0x18) + 0x20) == 0) {
        iVar5 = iVar2 + 1;
        FUN_00445770(local_1a0,iVar3,iVar2);
      }
      iVar2 = iVar5;
      if (*(int *)(*(int *)(param_1 + 0x18) + 0x24) == 0) {
        iVar2 = iVar5 + 1;
        FUN_00445770(local_19c,iVar3,iVar5);
      }
      iVar5 = iVar2;
      if (*(int *)(*(int *)(param_1 + 0x18) + 0x28) == 0) {
        iVar5 = iVar2 + 1;
        FUN_00445770(local_194,iVar3,iVar2);
      }
      iVar2 = iVar5;
      if (*(int *)(*(int *)(param_1 + 0x18) + 0x2c) == 0) {
        iVar2 = iVar5 + 1;
        FUN_00445770(local_190,iVar3,iVar5);
      }
      iVar5 = iVar2;
      if (*(int *)(*(int *)(param_1 + 0x18) + 0x30) == 0) {
        iVar5 = iVar2 + 1;
        FUN_00445770(local_18c,iVar3,iVar2);
      }
      iVar2 = *(int *)(param_1 + 0x18);
      local_1ac = local_1ac + 1;
    } while (local_1ac < (int)(uint)*(ushort *)(iVar2 + 0x92));
  }
  return;
}


