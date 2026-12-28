
/* ==== FUN_0050f4d0 @ 0050f4d0 ==== 
 * signature: undefined FUN_0050f4d0(void)
 * body: 0050f4d0-0050f6ce
 */

void __fastcall FUN_0050f4d0(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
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
  
  if (((int)(uint)*(ushort *)(param_1 + 0xd7c) <= *(int *)(param_1 + 0xd80)) ||
     (*(int *)(param_1 + 0xd80) < 0)) {
    *(undefined4 *)(param_1 + 0xd80) = 0;
  }
  *(int *)(param_1 + 0xd80) =
       (*(int *)(param_1 + 0xd80) + 1) % (int)(uint)*(ushort *)(param_1 + 0xd7c);
  uVar3 = FUN_00559d5a();
  uVar3 = uVar3 & 0x80000003;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xd78) + *(int *)(param_1 + 0xd80) * 4);
  FUN_00507910();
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
  *(float *)(param_1 + 0x68) = fVar1;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_004d6040(*(undefined4 *)(iVar2 + 8));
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
  uVar3 = (uint)*(ushort *)(iVar2 + 0x19);
  if (1 < *(ushort *)(iVar2 + 0x19)) {
    local_38 = uVar3 - 1;
    if (0 < local_38) {
      local_38 = FUN_00559d5a();
      local_38 = local_38 % (int)uVar3;
      goto LAB_0050f630;
    }
    if (local_38 < 0) {
      iVar4 = FUN_00559d5a();
      local_38 = iVar4 % (1 - local_38) + local_38;
      goto LAB_0050f630;
    }
  }
  local_38 = 0;
LAB_0050f630:
  iVar4 = 0;
  do {
    FUN_0050a9a0();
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
    FUN_005079b0(local_2c);
    iVar4 = iVar4 + 1;
    local_2c[0] = &PTR_FUN_00614338;
  } while (iVar4 < 4);
  return;
}


