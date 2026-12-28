
/* ==== FUN_00444460 @ 00444460 ==== 
 * signature: undefined FUN_00444460(void)
 * body: 00444460-004445a2
 */

void __thiscall
FUN_00444460(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  
  param_1[0xf] = param_5;
  param_1[0x10] = param_5 + 3U & 0xfffffffc;
  FUN_004441a0(param_7);
  iVar2 = param_1[0x10];
  param_1[6] = param_1[0x22];
  param_1[0x30] = param_1[8];
  *param_1 = 0x33d6bf95;
  param_1[1] = 0x33d6bf95;
  param_1[0x26] = 0x33d6bf95;
  param_1[0x38] = 0x33d6bf95;
  param_1[0x2c] = 0x33d6bf95;
  iVar3 = 0;
  param_1[0x31] = param_1[10];
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[2] = 0x38d1b718;
  param_1[0x1a] = 0;
  param_1[3] = 0x461c4000;
  param_1[0x24] = iVar2;
  param_1[0x25] = 0;
  param_1[0x1b] = 0x358637bd;
  param_1[0x2d] = param_5;
  param_1[0x2e] = iVar2;
  param_1[0x2f] = param_2;
  if (0 < iVar2) {
    do {
      *(int *)(param_1[0xd] + iVar3 * 4) = iVar3;
      *(int *)(param_1[0xe] + iVar3 * 4) = iVar3;
      pfVar1 = (float *)(param_3 + iVar3 * 4);
      *(undefined4 *)((param_4 - param_3) + (int)pfVar1) = 0;
      *(float *)(param_1[9] + iVar3 * 4) = -*pfVar1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[0x10]);
  }
  param_1[5] = param_3;
  param_1[4] = param_2;
  param_1[7] = param_4;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  FUN_00445250(param_6);
  FUN_00444730();
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  return;
}


