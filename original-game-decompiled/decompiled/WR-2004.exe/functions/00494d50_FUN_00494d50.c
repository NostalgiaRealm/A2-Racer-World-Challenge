
/* ==== FUN_00494d50 @ 00494d50 ==== 
 * signature: undefined FUN_00494d50(void)
 * body: 00494d50-00494e08
 */

void __fastcall FUN_00494d50(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined1 *)(param_1 + 0x11) = 1;
  FUN_00435260((*(int *)(param_1 + 8) + 0x75) * 0x10 + *(int *)(*(int *)(param_1 + 4) + 0xc4),
               &local_10);
  *(undefined4 *)(param_1 + 0x44) = local_10;
  iVar4 = *(int *)(param_1 + 8) * 0x8c;
  *(undefined4 *)(param_1 + 0x48) = local_c;
  *(undefined4 *)(param_1 + 0x4c) = local_8;
  if (*(float *)(*(int *)(*(int *)(param_1 + 4) + 0xc4) + 0x90 + iVar4) <= 1e-10) {
    *(undefined1 *)(param_1 + 0x5c) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x5c) = 1;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0xc4) + 0x98 + iVar4);
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  *(undefined4 *)(param_1 + 0x50) = *puVar1;
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  return;
}


