
/* ==== FUN_00487910 @ 00487910 ==== 
 * signature: undefined FUN_00487910(void)
 * body: 00487910-00487a2e
 */

void __thiscall FUN_00487910(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = *param_2 - *(float *)(param_1 + 0xa0);
  uVar3 = *(ushort *)(param_1 + 0x10);
  iVar5 = 0;
  local_c = param_2[1] - *(float *)(param_1 + 0xac);
  if (uVar3 != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0xc) + iVar5 * 4);
      local_18 = *(float *)(iVar4 + 0x10) + local_10;
      local_14 = *(float *)(iVar4 + 0x14) + local_c;
      local_8 = local_18;
      local_4 = local_14;
      FUN_00484980(&local_8);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)uVar3);
  }
  iVar5 = 0;
  if (*(short *)(param_1 + 0x5c) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x58) + iVar5 * 4);
      if (iVar4 != 0) {
        local_8 = *(float *)(iVar4 + 0x2c);
        local_4 = *(float *)(iVar4 + 0x38);
        local_18 = local_8 + local_10;
        local_14 = local_4 + local_c;
        FUN_004872f0(&local_18);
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


