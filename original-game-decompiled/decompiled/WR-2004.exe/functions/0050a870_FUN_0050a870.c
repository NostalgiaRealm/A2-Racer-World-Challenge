
/* ==== FUN_0050a870 @ 0050a870 ==== 
 * signature: undefined FUN_0050a870(void)
 * body: 0050a870-0050aa69
 */

void __fastcall FUN_0050a870(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int extraout_EDX;
  int iVar4;
  int local_38;
  undefined **local_2c [2];
  int local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (((int)(uint)*(ushort *)(param_1 + 0xc5c) <= *(int *)(param_1 + 0xc60)) ||
     (*(int *)(param_1 + 0xc60) < 0)) {
    *(undefined4 *)(param_1 + 0xc60) = 0;
  }
  *(int *)(param_1 + 0xc60) =
       (*(int *)(param_1 + 0xc60) + 1) % (int)(uint)*(ushort *)(param_1 + 0xc5c);
  uVar3 = FUN_0055420a();
  uVar3 = uVar3 & 0x80000003;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xc58) + *(int *)(param_1 + 0xc60) * 4);
  FUN_00502d60();
  *(undefined1 *)(param_1 + 0x60) = 0;
  fVar1 = *(float *)(param_1 + 0x100);
  if (0.0 <= fVar1) {
    if (1.0 <= fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *(float *)(param_1 + 100) = fVar1;
  fVar1 = *(float *)(param_1 + 0x104);
  if (0.0 <= fVar1) {
    if (1.0 <= fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(float *)(param_1 + 0x68) = fVar1;
  FUN_005034f0(*(undefined4 *)(iVar2 + 8));
  *(uint *)(param_1 + 0x78) = uVar3;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x55) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0x42b40000;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined1 *)(param_1 + 0x88) = 1;
  uVar3 = (uint)*(ushort *)(extraout_EDX + 0x19);
  if (1 < *(ushort *)(extraout_EDX + 0x19)) {
    local_38 = uVar3 - 1;
    if (0 < local_38) {
      local_38 = FUN_0055420a();
      local_38 = local_38 % (int)uVar3;
      goto LAB_0050a9cb;
    }
    if (local_38 < 0) {
      iVar4 = FUN_0055420a();
      local_38 = iVar4 % (1 - local_38) + local_38;
      goto LAB_0050a9cb;
    }
  }
  local_38 = 0;
LAB_0050a9cb:
  iVar4 = 0;
  do {
    FUN_00505d90();
    if ((int)uVar3 <= iVar4) {
      local_20 = **(undefined4 **)(iVar2 + 0x15);
    }
    else {
      local_20 = *(undefined4 *)(*(int *)(iVar2 + 0x15) + ((iVar4 + local_38) % (int)uVar3) * 4);
    }
    local_18 = (uint)((int)uVar3 <= iVar4);
    if (iVar4 == 3) {
      local_24 = 1;
    }
    else {
      local_24 = iVar4 + 3;
    }
    local_14 = 0x3f800000;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 1;
    local_1c = iVar4;
    FUN_00502e10(local_2c);
    iVar4 = iVar4 + 1;
    local_2c[0] = &PTR_FUN_00608338;
  } while (iVar4 < 4);
  return;
}


