
/* ==== FUN_0050eec0 @ 0050eec0 ==== 
 * signature: undefined FUN_0050eec0(void)
 * body: 0050eec0-0050f071
 */

void __fastcall FUN_0050eec0(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined **local_2c [2];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00507910();
  *(bool *)(param_1 + 0x60) = *(char *)(param_1 + 0x110) == '\x01';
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
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0xcf0);
  FUN_004d6040(*(undefined4 *)
                (*(int *)(*(int *)(param_1 + 0xd1c) + *(int *)(param_1 + 0xd18) * 4) + 4));
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x78) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd1c) + *(int *)(param_1 + 0xd18) * 4) + 8);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0xcfc);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0xcf8);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0xcf4);
  *(undefined4 *)(param_1 + 0x50) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd1c) + *(int *)(param_1 + 0xd18) * 4) + 0xc);
  *(undefined1 *)(param_1 + 0x54) = *(undefined1 *)(param_1 + 0xd0c);
  *(undefined1 *)(param_1 + 0x55) = *(undefined1 *)(param_1 + 0xd0d);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0xd10);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0xd00);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xd04);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xd08);
  if (*(short *)(param_1 + 0xd28) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0xd24) + iVar3 * 4);
      FUN_0050a9a0();
      local_24 = *(undefined4 *)(iVar2 + 4);
      local_20 = *(undefined4 *)(iVar2 + 8);
      local_1c = *(undefined4 *)(iVar2 + 0x20);
      local_c = *(undefined4 *)(param_1 + 0xcfc);
      local_18 = *(undefined4 *)(iVar2 + 0xc);
      local_14 = (float)*(int *)(iVar2 + 0x18);
      local_10 = 0;
      local_8 = *(undefined4 *)(iVar2 + 0x1c);
      local_4 = *(undefined4 *)(iVar2 + 0x10);
      FUN_005079b0(local_2c);
      iVar3 = iVar3 + 1;
      local_2c[0] = &PTR_FUN_00614338;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xd28));
  }
  return;
}


