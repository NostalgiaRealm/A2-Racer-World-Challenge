
/* ==== FUN_0040ada0 @ 0040ada0 ==== 
 * signature: undefined FUN_0040ada0(void)
 * body: 0040ada0-0040af44
 */

void __fastcall FUN_0040ada0(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int *piVar3;
  float10 fVar4;
  undefined1 local_10 [4];
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *(float *)(param_1 + 0x20);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  local_4 = *(float *)(param_1 + 0x28);
  piVar3 = (int *)FUN_004758b0(local_10,&DAT_0062c314);
  fVar4 = (float10)FUN_00478ca0(*piVar3 + 6,fVar1);
  local_c = (float)fVar4;
  FUN_00475e70();
  piVar3 = (int *)FUN_004758b0(&stack0x00000004,&DAT_0062c310);
  fVar4 = (float10)FUN_00478ca0(*piVar3 + 6,uVar2);
  local_8 = (float)fVar4;
  FUN_00475e70();
  piVar3 = (int *)FUN_004758b0(&stack0x00000004,&DAT_0062c30c);
  fVar4 = (float10)FUN_00478ca0(*piVar3 + 6,local_4);
  local_4 = (float)fVar4;
  FUN_00475e70();
  *(float *)(param_1 + 0x20) = local_c;
  *(float *)(param_1 + 0x24) = local_8;
  *(float *)(param_1 + 0x28) = local_4;
  fVar1 = *(float *)(param_1 + 0x14);
  local_8 = *(float *)(param_1 + 0x18);
  local_4 = *(float *)(param_1 + 0x1c);
  piVar3 = (int *)FUN_004758b0(&stack0x00000004,&DAT_0062c314);
  fVar4 = (float10)FUN_00478ca0(*piVar3 + 6,fVar1);
  local_c = (float)fVar4;
  FUN_00475e70();
  piVar3 = (int *)FUN_004758b0(&stack0x00000004,&DAT_0062c310);
  fVar4 = (float10)FUN_00478ca0(*piVar3 + 6,local_8);
  local_8 = (float)fVar4;
  FUN_00475e70();
  piVar3 = (int *)FUN_004758b0(&stack0x00000004,&DAT_0062c30c);
  fVar4 = (float10)FUN_00478ca0(*piVar3 + 6,local_4);
  local_4 = (float)fVar4;
  FUN_00475e70();
  *(float *)(param_1 + 0x14) = local_c;
  *(float *)(param_1 + 0x18) = local_8;
  *(float *)(param_1 + 0x1c) = local_4;
  fVar4 = (float10)FUN_00478ca0(DAT_00654df4 + 6,*(undefined4 *)(param_1 + 0x5c));
  *(float *)(param_1 + 0x5c) = (float)ABS(fVar4);
  return;
}


