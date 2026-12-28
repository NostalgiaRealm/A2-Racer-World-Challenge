
/* ==== FUN_005157f0 @ 005157f0 ==== 
 * signature: undefined FUN_005157f0(void)
 * body: 005157f0-005159e4
 */

void __fastcall FUN_005157f0(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  float local_154;
  undefined1 local_14c [332];
  
  pfVar1 = (float *)(param_1 + 0x100);
  FUN_004338b0(pfVar1,(float *)(param_1 + 0xe0));
  local_154 = *(float *)(param_1 + 0xd4);
  *(float *)(param_1 + 0xf8) = local_154 + *(float *)(param_1 + 0xe8);
  *(float *)(param_1 + 0xf0) = *(float *)(param_1 + 0xcc) + *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0xf4) = *(float *)(param_1 + 0xd0) + *(float *)(param_1 + 0xe4);
  FUN_004242a0(*(float *)(param_1 + 0xcc) * 0.017453292,*(float *)(param_1 + 0xd0) * 0.017453292,
               *(float *)(param_1 + 0xd4) * 0.017453292);
  *(float *)(param_1 + 0x118) =
       (local_17c * *(float *)(param_1 + 0x10c) +
       local_180 * *pfVar1 + local_178 * *(float *)(param_1 + 0x108)) -
       local_184 * *(float *)(param_1 + 0x104);
  *(float *)(param_1 + 0x11c) =
       ((local_178 * *(float *)(param_1 + 0x10c) - local_184 * *pfVar1) -
       local_180 * *(float *)(param_1 + 0x104)) - local_17c * *(float *)(param_1 + 0x108);
  *(float *)(param_1 + 0x110) =
       (local_184 * *(float *)(param_1 + 0x10c) +
       local_17c * *(float *)(param_1 + 0x104) + local_178 * *pfVar1) -
       local_180 * *(float *)(param_1 + 0x108);
  *(float *)(param_1 + 0x114) =
       (local_178 * *(float *)(param_1 + 0x104) +
       local_180 * *(float *)(param_1 + 0x10c) + local_184 * *(float *)(param_1 + 0x108)) -
       local_17c * *pfVar1;
  iVar2 = FUN_00423d90(0x60);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00435410(*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x10),param_1 + 0xa0);
  }
  *(undefined4 *)(param_1 + 0xc4) = uVar3;
  FUN_005159f0(0);
  FUN_00490900();
  local_16c = 0;
  local_168 = 0;
  local_164 = 0;
  FUN_005d19d0(*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x10),&local_16c,0,
               -(*(int *)(param_1 + 200) != 0) & 3,-(*(int *)(param_1 + 200) != 1) & 3,0,0);
  (**(code **)(**(int **)(param_1 + 0x9c) + 0x10))(local_14c);
  return;
}


