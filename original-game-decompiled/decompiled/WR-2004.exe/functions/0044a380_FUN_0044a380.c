
/* ==== FUN_0044a380 @ 0044a380 ==== 
 * signature: undefined FUN_0044a380(void)
 * body: 0044a380-0044a4b9
 */

undefined4 * __fastcall FUN_0044a380(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint local_8 [2];
  
  puVar3 = (undefined4 *)thunk_FUN_00479a60(100);
  uVar5 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0059d1c0();
    puVar3[0xe] = &PTR_FUN_0060991c;
    puVar3[0x10] = 1;
    puVar3[0x13] = 1;
    puVar3[0x11] = 0;
    puVar3[0x12] = 0;
    puVar4 = (undefined4 *)FUN_004799e0(4);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
    }
    puVar3[0xf] = puVar4;
    puVar3[0x14] = 0;
    puVar3[0x15] = 0;
    puVar3[0x16] = 0x7f7fffff;
    puVar3[0x17] = 0;
    puVar3[0x18] = 0x3d088889;
    *puVar3 = &PTR_FUN_006098c4;
  }
  FUN_0059d760(puVar3);
  fVar1 = *(float *)(param_1 + 0x58);
  local_8[0] = puVar3[0x11];
  puVar3[0x16] = fVar1;
  puVar3[5] = fVar1;
  local_8[1] = 0;
  puVar3[6] = fVar1 + (float)puVar3[0x17];
  fVar2 = *(float *)(param_1 + 0x60);
  puVar3[0x18] = fVar2;
  fVar2 = fVar2 * (float)(int)local_8[0];
  puVar3[0x17] = fVar2;
  puVar3[6] = fVar2 + fVar1;
  if (local_8[0] <= (uint)puVar3[0x14]) {
    puVar3[0x14] = 0;
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0x44) != 0) {
    if (*(int *)(param_1 + 0x44) == 0) goto LAB_0044a443;
    do {
      uVar5 = *(uint *)(*(int *)(param_1 + 0x3c) + uVar6 * 4);
LAB_0044a443:
      if ((uint)puVar3[0x11] <= uVar6) {
        FUN_004594a0(uVar6 + 1);
      }
      if (uVar5 != 0) {
        *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 1;
      }
      local_8[0] = uVar5;
      FUN_0045d520(uVar6,local_8);
      if (local_8[0] != 0) {
        FUN_00401960();
      }
      FUN_0044a280();
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0x44));
  }
  fVar1 = (float)(uint)puVar3[0x11] * (float)puVar3[0x18];
  puVar3[0x17] = fVar1;
  puVar3[6] = fVar1 + (float)puVar3[0x16];
  if ((uint)puVar3[0x11] <= (uint)puVar3[0x14]) {
    puVar3[0x14] = 0;
  }
  return puVar3;
}


