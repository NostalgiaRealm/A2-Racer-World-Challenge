
/* ==== FUN_00445be0 @ 00445be0 ==== 
 * signature: undefined FUN_00445be0(void)
 * body: 00445be0-00445d35
 */

void __thiscall
FUN_00445be0(float *param_1,float param_2,float param_3,float param_4,float param_5,
            undefined4 param_6,undefined4 param_7)

{
  float *pfVar1;
  int iVar2;
  
  param_1[0xf] = param_5;
  param_1[0x10] = (float)((int)param_5 + 3U & 0xfffffffc);
  FUN_00445920(param_7);
  param_1[0x11] = 0.0;
  param_1[0x13] = 0.0;
  *param_1 = 1e-07;
  param_1[1] = 1e-07;
  param_1[0x2d] = param_5;
  param_1[0x2f] = param_2;
  param_1[2] = *param_1 * 1000.0;
  param_1[0x1a] = 0.0;
  param_1[3] = 10000.0;
  param_1[0x24] = param_1[0x10];
  param_1[0x25] = 0.0;
  param_1[0x1b] = *param_1 * 10.0;
  param_1[6] = param_1[0x22];
  param_1[0x26] = param_1[1];
  param_1[0x30] = param_1[8];
  param_1[0x38] = *param_1;
  param_1[0x2c] = *param_1;
  iVar2 = 0;
  param_1[0x31] = param_1[10];
  param_1[0x2e] = param_1[0x10];
  if (0 < (int)param_1[0x10]) {
    do {
      *(int *)((int)param_1[0xd] + iVar2 * 4) = iVar2;
      *(int *)((int)param_1[0xe] + iVar2 * 4) = iVar2;
      pfVar1 = (float *)((int)param_3 + iVar2 * 4);
      *(undefined4 *)(((int)param_4 - (int)param_3) + (int)pfVar1) = 0;
      *(float *)((int)param_1[9] + iVar2 * 4) = -*pfVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[0x10]);
  }
  param_1[5] = param_3;
  param_1[4] = param_2;
  param_1[7] = param_4;
  param_1[0x16] = 0.0;
  param_1[0x17] = 0.0;
  param_1[0x18] = 0.0;
  param_1[0x19] = 0.0;
  param_1[0x15] = 0.0;
  param_1[0x14] = 0.0;
  FUN_004469b0(param_6);
  FUN_00445ed0();
  param_1[0x31] = 0.0;
  param_1[0x30] = 0.0;
  param_1[0x2f] = 0.0;
  param_1[0x2b] = 0.0;
  param_1[0x2a] = 0.0;
  param_1[0x29] = 0.0;
  param_1[0x3d] = 0.0;
  param_1[0x3c] = 0.0;
  param_1[0x3b] = 0.0;
  return;
}


