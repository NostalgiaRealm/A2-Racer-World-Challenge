
/* ==== FUN_00432180 @ 00432180 ==== 
 * signature: undefined FUN_00432180(void)
 * body: 00432180-004322a8
 */

void __thiscall FUN_00432180(int param_1,float *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 local_40 [48];
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00401000(local_40,0x10,3,FUN_005af350);
  FUN_0041f820(param_2);
  for (puVar1 = *(undefined4 **)(param_1 + 0x7c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    FUN_0041f970(puVar1 + 3,puVar1 + 7);
  }
  if (9e-06 <= local_10 * local_10 + local_c * local_c + local_8 * local_8) {
    *(float *)(param_1 + 0x30) = local_10;
    *(float *)(param_1 + 0x34) = local_c;
    *(float *)(param_1 + 0x38) = local_8;
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffff3ff;
  }
  else {
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffff7ff | 0x400;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (((*param_2 == 1.0) && (param_2[5] == 1.0)) && (param_2[10] == 1.0)) {
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x2c) == 0) {
      uVar2 = thunk_FUN_00479a60(0x10);
      *(undefined4 *)(param_1 + 0x2c) = uVar2;
    }
    FUN_00423c20(local_40);
    FUN_00423f70();
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_00421b10(param_1);
  }
  return;
}


