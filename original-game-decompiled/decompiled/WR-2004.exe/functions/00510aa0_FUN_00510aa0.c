
/* ==== FUN_00510aa0 @ 00510aa0 ==== 
 * signature: undefined FUN_00510aa0(void)
 * body: 00510aa0-00510c88
 */

void __fastcall FUN_00510aa0(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  float local_154;
  undefined1 local_14c [332];
  
  pfVar1 = (float *)(param_1 + 0x100);
  FUN_00432a40(pfVar1,(float *)(param_1 + 0xe0));
  local_154 = *(float *)(param_1 + 0xd4);
  *(float *)(param_1 + 0xf0) = *(float *)(param_1 + 0xcc) + *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0xf4) = *(float *)(param_1 + 0xd0) + *(float *)(param_1 + 0xe4);
  *(float *)(param_1 + 0xf8) = local_154 + *(float *)(param_1 + 0xe8);
  FUN_00423af0(*(float *)(param_1 + 0xcc) * 0.017453292,*(float *)(param_1 + 0xd0) * 0.017453292,
               *(float *)(param_1 + 0xd4) * 0.017453292);
  *(float *)(param_1 + 0x11c) =
       ((local_174 * *(float *)(param_1 + 0x10c) - local_180 * *pfVar1) -
       local_17c * *(float *)(param_1 + 0x104)) - local_178 * *(float *)(param_1 + 0x108);
  *(float *)(param_1 + 0x110) =
       (local_180 * *(float *)(param_1 + 0x10c) +
       local_178 * *(float *)(param_1 + 0x104) + local_174 * *pfVar1) -
       local_17c * *(float *)(param_1 + 0x108);
  *(float *)(param_1 + 0x114) =
       (local_174 * *(float *)(param_1 + 0x104) +
       local_17c * *(float *)(param_1 + 0x10c) + local_180 * *(float *)(param_1 + 0x108)) -
       local_178 * *pfVar1;
  *(float *)(param_1 + 0x118) =
       (local_178 * *(float *)(param_1 + 0x10c) +
       local_17c * *pfVar1 + local_174 * *(float *)(param_1 + 0x108)) -
       local_180 * *(float *)(param_1 + 0x104);
  iVar2 = thunk_FUN_00479a60(0x60);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00434520(*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x10),param_1 + 0xa0);
  }
  *(undefined4 *)(param_1 + 0xc4) = uVar3;
  FUN_00510c90(0);
  FUN_0048e610();
  local_16c = 0;
  local_168 = 0;
  local_164 = 0;
  FUN_005c6260(*(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x10),&local_16c,0,
               -(*(int *)(param_1 + 200) != 0) & 3,-(*(int *)(param_1 + 200) != 1) & 3,0,0);
  (**(code **)(**(int **)(param_1 + 0x9c) + 0x10))(local_14c);
  return;
}


