
/* ==== FUN_00493350 @ 00493350 ==== 
 * signature: undefined FUN_00493350(void)
 * body: 00493350-004935ae
 */

void __thiscall FUN_00493350(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float local_98 [4];
  float local_88 [4];
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  float local_68 [4];
  float local_58 [4];
  undefined4 local_48 [9];
  undefined1 local_24 [36];
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
  local_98[0] = *(float *)(iVar4 + 0xc0);
  local_98[1] = *(float *)(iVar4 + 0xc4);
  local_98[2] = *(float *)(iVar4 + 200);
  local_98[3] = *(float *)(iVar4 + 0xcc);
  local_68[0] = *(float *)(param_1 + 0x2c8);
  local_68[1] = *(float *)(param_1 + 0x2cc);
  local_68[2] = *(float *)(param_1 + 0x2d0);
  local_68[3] = *(float *)(param_1 + 0x2d4);
  if (*(int *)(param_1 + 0xa4) != *(int *)(*(int *)(param_1 + 0xc0) + 0x84)) {
    FUN_00491410();
  }
  puVar5 = (undefined4 *)(param_1 + 0x68);
  puVar6 = local_48;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_005b5260(local_24);
  local_78 = local_98[0];
  local_74 = local_98[1];
  local_70 = local_98[2];
  FUN_005b5030(local_88,&local_78);
  fVar3 = local_98[3];
  local_58[0] = param_2 * *(float *)(param_1 + 0x2e4);
  local_98[1] = local_88[1];
  local_98[2] = local_88[2];
  local_58[1] = param_2 * *(float *)(param_1 + 0x2e8);
  local_98[0] = local_88[0];
  local_88[1] = (float)*(undefined4 *)(param_1 + 0x2dc);
  local_88[2] = (float)*(undefined4 *)(param_1 + 0x2e0);
  local_58[2] = param_2 * *(float *)(param_1 + 0x2ec);
  iVar4 = 0;
  local_88[0] = *(float *)(param_1 + 0x2d8);
  do {
    fVar1 = *(float *)((int)local_68 + iVar4);
    fVar2 = *(float *)((int)local_98 + iVar4);
    if (fVar2 <= fVar1) {
      if (*(float *)((int)local_58 + iVar4) <= fVar1 - fVar2) {
        local_6c = -1;
        goto LAB_004934d0;
      }
    }
    else if (*(float *)((int)local_58 + iVar4) <= fVar2 - fVar1) {
      local_6c = 1;
LAB_004934d0:
      *(float *)((int)local_98 + iVar4) =
           (float)local_6c * *(float *)((int)local_58 + iVar4) + *(float *)((int)local_68 + iVar4);
    }
    if (*(float *)((int)local_98 + iVar4) <= *(float *)((int)local_88 + iVar4)) {
      if (*(float *)((int)local_98 + iVar4) < -*(float *)((int)local_88 + iVar4)) {
        *(float *)((int)local_98 + iVar4) = -*(float *)((int)local_88 + iVar4);
      }
    }
    else {
      *(undefined4 *)((int)local_98 + iVar4) = *(undefined4 *)((int)local_88 + iVar4);
    }
    iVar4 = iVar4 + 4;
    if (0xb < iVar4) {
      *(float *)(param_1 + 0x2c8) = local_98[0];
      local_78 = local_98[0];
      *(float *)(param_1 + 0x2cc) = local_98[1];
      local_74 = local_98[1];
      *(float *)(param_1 + 0x2d0) = local_98[2];
      *(float *)(param_1 + 0x2d4) = local_98[3];
      local_70 = local_98[2];
      FUN_005b5030(local_88,&local_78);
      iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
      *(float *)(iVar4 + 0xc0) = local_88[0];
      *(float *)(iVar4 + 0xc4) = local_88[1];
      *(float *)(iVar4 + 200) = local_88[2];
      *(float *)(iVar4 + 0xcc) = fVar3;
      return;
    }
  } while( true );
}


