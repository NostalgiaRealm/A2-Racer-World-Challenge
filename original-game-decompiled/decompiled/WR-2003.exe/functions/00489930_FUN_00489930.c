
/* ==== FUN_00489930 @ 00489930 ==== 
 * signature: undefined FUN_00489930(void)
 * body: 00489930-00489a61
 */

void __thiscall FUN_00489930(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *param_2 - *(float *)(param_1 + 0xa0);
  uVar3 = *(ushort *)(param_1 + 0x10);
  iVar5 = 0;
  fVar2 = param_2[1] - *(float *)(param_1 + 0xac);
  if (uVar3 != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0xc) + iVar5 * 4);
      local_8 = *(float *)(iVar4 + 0x10) + fVar1;
      local_4 = *(float *)(iVar4 + 0x14) + fVar2;
      FUN_00486b20(&local_8);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)uVar3);
  }
  iVar5 = 0;
  if (*(short *)(param_1 + 0x5c) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x58) + iVar5 * 4);
      if (iVar4 != 0) {
        local_10 = *(float *)(iVar4 + 0x2c) + fVar1;
        local_c = *(float *)(iVar4 + 0x38) + fVar2;
        FUN_004892d0(&local_10);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x5c));
  }
  fVar1 = *(float *)(param_1 + 0xa0);
  *(float *)(param_1 + 0xa0) = *param_2;
  fVar2 = *(float *)(param_1 + 0xac);
  *(float *)(param_1 + 0xac) = param_2[1];
  *(float *)(param_1 + 0xa4) = (*(float *)(param_1 + 0xa4) - fVar1) + *param_2;
  *(float *)(param_1 + 0xa8) = (*(float *)(param_1 + 0xa8) - fVar2) + param_2[1];
  return;
}


