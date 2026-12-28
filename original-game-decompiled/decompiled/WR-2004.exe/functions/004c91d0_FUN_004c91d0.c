
/* ==== FUN_004c91d0 @ 004c91d0 ==== 
 * signature: undefined FUN_004c91d0(void)
 * body: 004c91d0-004c9256
 */

undefined1 * __fastcall FUN_004c91d0(undefined1 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = 1;
  param_1[1] = 1;
  param_1[2] = 1;
  param_1[3] = 1;
  param_1[4] = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 1;
  param_1[10] = 1;
  param_1[0xb] = 1;
  *(undefined4 *)(param_1 + 0xc) = 3;
  FUN_00475d20(s_scratch_particles_ini_00636f2c);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x44fa0000;
  *(undefined4 *)(param_1 + 0x24) = 0x3e800000;
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x40400000;
  *(undefined4 *)(param_1 + 0x30) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  FUN_00480530();
  uVar1 = FUN_0047ff00();
  FUN_004c9260(uVar1);
  return param_1;
}


