
/* ==== FUN_0050a270 @ 0050a270 ==== 
 * signature: undefined FUN_0050a270(void)
 * body: 0050a270-0050a425
 */

void __fastcall FUN_0050a270(int param_1)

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
  
  FUN_00502d60();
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
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0xbd0);
  FUN_005034f0(*(undefined4 *)
                (*(int *)(*(int *)(param_1 + 0xbfc) + *(int *)(param_1 + 0xbf8) * 4) + 4));
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x78) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xbfc) + *(int *)(param_1 + 0xbf8) * 4) + 8);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0xbdc);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0xbd8);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0xbd4);
  *(undefined4 *)(param_1 + 0x50) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xbfc) + *(int *)(param_1 + 0xbf8) * 4) + 0xc);
  *(undefined1 *)(param_1 + 0x54) = *(undefined1 *)(param_1 + 0xbec);
  *(undefined1 *)(param_1 + 0x55) = *(undefined1 *)(param_1 + 0xbed);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0xbf0);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0xbe0);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xbe4);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xbe8);
  if (*(short *)(param_1 + 0xc08) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0xc04) + iVar3 * 4);
      FUN_00505d90();
      local_24 = *(undefined4 *)(iVar2 + 4);
      local_20 = *(undefined4 *)(iVar2 + 8);
      local_1c = *(undefined4 *)(iVar2 + 0x20);
      local_c = *(undefined4 *)(param_1 + 0xbdc);
      local_18 = *(undefined4 *)(iVar2 + 0xc);
      local_14 = (float)*(int *)(iVar2 + 0x18);
      local_10 = 0;
      local_8 = *(undefined4 *)(iVar2 + 0x1c);
      local_4 = *(undefined4 *)(iVar2 + 0x10);
      FUN_00502e10(local_2c);
      iVar3 = iVar3 + 1;
      local_2c[0] = &PTR_FUN_00608338;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xc08));
  }
  return;
}


