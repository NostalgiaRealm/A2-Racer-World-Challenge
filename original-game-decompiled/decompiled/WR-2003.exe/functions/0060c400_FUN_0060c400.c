
/* ==== FUN_0060c400 @ 0060c400 ==== 
 * signature: undefined FUN_0060c400(void)
 * body: 0060c400-0060c70b
 */

void __fastcall FUN_0060c400(int param_1)

{
  float *pfVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float local_30;
  float local_2c;
  float local_28;
  float local_24 [5];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  float local_4;
  
  FUN_0060c0b0();
  iVar4 = *(int *)(param_1 + 0x4c);
  pfVar1 = (float *)(param_1 + 0x20);
  *(float *)(iVar4 + 0x50) = *pfVar1;
  *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(param_1 + 0x28);
  FUN_0056bf90(0,1);
  local_c = *(undefined4 *)(param_1 + 0xd8);
  local_24[0] = *(float *)(param_1 + 0xd0);
  local_24[3] = *(float *)(param_1 + 0xd4);
  local_8 = *(undefined4 *)(param_1 + 0xe8);
  local_24[1] = *(float *)(param_1 + 0xe0);
  local_24[4] = *(float *)(param_1 + 0xe4);
  FUN_0040e7d0(-*(float *)(param_1 + 0xc0),-*(float *)(param_1 + 0xc4),-*(float *)(param_1 + 200));
  local_4 = local_28;
  local_24[2] = local_30;
  local_10 = local_2c;
  pfVar6 = local_24;
  pfVar7 = (float *)(*(int *)(param_1 + 0x4c) + 0x2c);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar7 = pfVar7 + 1;
  }
  FUN_0056bf90(0,1);
  if (*(char *)(param_1 + 0x18) == '\0') {
    local_24[0] = 0.5 / (*(float *)(param_1 + 0xb8) * 1.05);
    local_24[1] = 0.0;
    local_24[2] = 0.0;
    local_24[3] = 0.0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0.0;
    local_24[4] = local_24[0];
    pfVar6 = local_24;
    pfVar7 = (float *)(*(int *)(param_1 + 0x4c) + 0x100);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar7 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar7 = pfVar7 + 1;
    }
    iVar4 = *(int *)(param_1 + 0x4c);
    *(undefined4 *)(iVar4 + 0x124) = 0x3f000000;
    *(undefined4 *)(iVar4 + 0x128) = 0x3f000000;
    *(undefined4 *)(iVar4 + 300) = 0;
  }
  else {
    local_24[0] = 0.5 / *(float *)(param_1 + 0xb8);
    local_24[1] = 0.0;
    local_24[2] = 0.0;
    local_24[3] = 0.0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_24[4] = local_24[0];
    local_4 = 1.0 / (*(float *)(param_1 + 0xbc) * *(float *)(param_1 + 0xb8));
    pfVar6 = local_24;
    pfVar7 = (float *)(*(int *)(param_1 + 0x4c) + 0x100);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar7 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar7 = pfVar7 + 1;
    }
    iVar4 = *(int *)(param_1 + 0x4c);
    *(undefined4 *)(iVar4 + 0x124) = 0x3f000000;
    *(undefined4 *)(iVar4 + 0x128) = 0x3f000000;
    *(undefined4 *)(iVar4 + 300) = 0;
  }
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_24[3] = 0.0;
  local_24[2] = 0.0;
  local_24[1] = 0.0;
  local_28 = 0.0;
  local_2c = 0.5;
  local_30 = 0.5;
  local_24[0] = local_24[4];
  FUN_0056bf90(0,1);
  if (*(char *)(param_1 + 0x9c) == '\0') {
    puVar8 = (undefined4 *)
             (**(int **)(*(int *)(param_1 + 0xa4) + 0x38) +
             *(int *)(*(int *)(param_1 + 0xa4) + 0x2c));
    for (uVar5 = *(int *)(param_1 + 0xb4) * *(int *)(param_1 + 0xb0) & 0x3fffffff; uVar5 != 0;
        uVar5 = uVar5 - 1) {
      *puVar8 = 0xffffffff;
      puVar8 = puVar8 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar8 = 0xff;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    FUN_0060d040(*(undefined4 *)(param_1 + 0x2c));
    piVar2 = (int *)(*(int *)(param_1 + 0xa4) + 0x44);
    *piVar2 = *piVar2 + 1;
  }
  else {
    FUN_0060ccb0();
  }
  if (*(int *)(param_1 + 0xa8) == 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x30) + 4);
    *(int **)(param_1 + 0xf4) = piVar2;
    uVar3 = (**(code **)(*piVar2 + 0x3c))(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0xa8) = uVar3;
  }
  uVar3 = *(undefined4 *)(param_1 + 0xa8);
  FUN_0049fc70(pfVar1);
  iVar4 = *(int *)(param_1 + 0x2c);
  local_28 = *(float *)(iVar4 + 0x8c) - *(float *)(param_1 + 0x28);
  local_2c = *(float *)(iVar4 + 0x88) - *(float *)(param_1 + 0x24);
  local_30 = *(float *)(iVar4 + 0x84) - *pfVar1;
  FUN_0049fcc0(&local_30);
  FUN_0049fd10(0x42c80000);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + 4) + 0x40))(uVar3);
  return;
}


