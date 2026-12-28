
/* ==== FUN_0044bb40 @ 0044bb40 ==== 
 * signature: undefined FUN_0044bb40(void)
 * body: 0044bb40-0044bc7b
 */

undefined4 * __fastcall FUN_0044bb40(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_8 [2];
  
  puVar3 = (undefined4 *)FUN_00423d90(100);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_005a4300();
    puVar3[0xe] = &PTR_FUN_00615928;
    puVar3[0x10] = 1;
    puVar3[0x13] = 1;
    puVar3[0x11] = 0;
    puVar3[0x12] = 0;
    puVar4 = (undefined4 *)FUN_0047bb40(4);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
    }
    puVar3[0xf] = puVar4;
    puVar3[0x14] = 0;
    puVar3[0x15] = 0;
    puVar3[0x16] = 0x7f7fffff;
    puVar3[0x17] = 0;
    puVar3[0x18] = 0x3d088889;
    *puVar3 = &PTR_FUN_006158d0;
  }
  FUN_005a48c0(puVar3);
  fVar1 = *(float *)(param_1 + 0x58);
  puVar3[0x16] = fVar1;
  puVar3[5] = fVar1;
  local_8[1] = 0;
  puVar3[6] = fVar1 + (float)puVar3[0x17];
  fVar2 = *(float *)(param_1 + 0x60);
  puVar3[0x18] = fVar2;
  local_8[0] = puVar3[0x11];
  fVar2 = fVar2 * (float)(int)local_8[0];
  puVar3[0x17] = fVar2;
  puVar3[6] = fVar2 + fVar1;
  if (local_8[0] <= (uint)puVar3[0x14]) {
    puVar3[0x14] = 0;
  }
  uVar5 = *(uint *)(param_1 + 0x44);
  uVar7 = 0;
  if (uVar5 != 0) {
    do {
      uVar6 = 0;
      if (uVar7 < uVar5) {
        uVar6 = *(uint *)(*(int *)(param_1 + 0x3c) + uVar7 * 4);
      }
      if ((uint)puVar3[0x11] <= uVar7) {
        FUN_0045aca0(uVar7 + 1);
      }
      if (uVar6 != 0) {
        *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 1;
      }
      local_8[0] = uVar6;
      FUN_0045adc0(uVar7,local_8);
      if (local_8[0] != 0) {
        FUN_004019a0();
      }
      FUN_0044ba40();
      uVar5 = *(uint *)(param_1 + 0x44);
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
  }
  fVar1 = (float)(uint)puVar3[0x11] * (float)puVar3[0x18];
  puVar3[0x17] = fVar1;
  puVar3[6] = fVar1 + (float)puVar3[0x16];
  if ((uint)puVar3[0x11] <= (uint)puVar3[0x14]) {
    puVar3[0x14] = 0;
  }
  return puVar3;
}


