
/* ==== FUN_004099c0 @ 004099c0 ==== 
 * signature: undefined FUN_004099c0(void)
 * body: 004099c0-00409dc5
 */

void __fastcall FUN_004099c0(int param_1)

{
  float fVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined1 local_10 [4];
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *(float *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  local_4 = *(float *)(param_1 + 0x28);
  piVar3 = (int *)FUN_004758b0(local_10,&DAT_0062c314);
  fVar5 = (float10)FUN_00478ca0(*piVar3 + 6,fVar1);
  local_c = (float)fVar5;
  FUN_00475e70();
  piVar3 = (int *)FUN_004758b0(&stack0x00000004,&DAT_0062c310);
  fVar5 = (float10)FUN_00478ca0(*piVar3 + 6,uVar4);
  local_8 = (float)fVar5;
  FUN_00475e70();
  piVar3 = (int *)FUN_004758b0(&stack0x00000004,&DAT_0062c30c);
  fVar5 = (float10)FUN_00478ca0(*piVar3 + 6,local_4);
  local_4 = (float)fVar5;
  FUN_00475e70();
  *(float *)(param_1 + 0x20) = local_c;
  *(float *)(param_1 + 0x24) = local_8;
  *(float *)(param_1 + 0x28) = local_4;
  fVar1 = *(float *)(param_1 + 0x14);
  local_8 = *(float *)(param_1 + 0x18);
  local_4 = *(float *)(param_1 + 0x1c);
  piVar3 = (int *)FUN_004758b0(&stack0x00000004,&DAT_0062c314);
  fVar5 = (float10)FUN_00478ca0(*piVar3 + 6,fVar1);
  local_c = (float)fVar5;
  FUN_00475e70();
  piVar3 = (int *)FUN_004758b0(&stack0x00000004,&DAT_0062c310);
  fVar5 = (float10)FUN_00478ca0(*piVar3 + 6,local_8);
  local_8 = (float)fVar5;
  FUN_00475e70();
  piVar3 = (int *)FUN_004758b0(&stack0x00000004,&DAT_0062c30c);
  fVar5 = (float10)FUN_00478ca0(*piVar3 + 6,local_4);
  local_4 = (float)fVar5;
  FUN_00475e70();
  *(float *)(param_1 + 0x14) = local_c;
  *(float *)(param_1 + 0x18) = local_8;
  *(float *)(param_1 + 0x1c) = local_4;
  uVar2 = FUN_00478b20(DAT_00654db0 + 6,*(undefined1 *)(param_1 + 0x90));
  *(undefined1 *)(param_1 + 0x90) = uVar2;
  fVar5 = (float10)FUN_00478ca0(DAT_00654cc0 + 6,*(undefined4 *)(param_1 + 0x94));
  *(float *)(param_1 + 0x94) = (float)ABS(fVar5);
  fVar5 = (float10)FUN_00478ca0(DAT_00654da0 + 6,*(undefined4 *)(param_1 + 0x98));
  *(float *)(param_1 + 0x98) = (float)ABS(fVar5);
  fVar5 = (float10)FUN_00478ca0(DAT_00654df4 + 6,*(undefined4 *)(param_1 + 0x5c));
  *(float *)(param_1 + 0x5c) = (float)ABS(fVar5);
  fVar5 = (float10)FUN_00478ca0(DAT_00654ea4 + 6,*(undefined4 *)(param_1 + 0x88));
  *(float *)(param_1 + 0x88) = (float)ABS(fVar5);
  fVar5 = (float10)FUN_00478ca0(DAT_00654e88 + 6,*(undefined4 *)(param_1 + 0x84));
  *(float *)(param_1 + 0x84) = (float)ABS(fVar5);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x5c);
  uVar4 = FUN_00478e30(DAT_00654dac + 6,*(undefined4 *)(param_1 + 0x6c));
  *(undefined4 *)(param_1 + 0x6c) = uVar4;
  FUN_00409e00();
  fVar5 = (float10)FUN_00478ca0(DAT_00654dc8 + 6,*(undefined4 *)(param_1 + 0x74));
  *(float *)(param_1 + 0x74) = (float)fVar5;
  if ((float10)0.0 <= fVar5) {
    if ((float10)1.0 < fVar5) {
      fVar5 = (float10)1.0;
    }
  }
  else {
    fVar5 = (float10)0.001;
  }
  *(float *)(param_1 + 0x74) = (float)fVar5;
  fVar5 = (float10)FUN_00478ca0(DAT_00654e9c + 6,*(undefined4 *)(param_1 + 0xc0));
  *(float *)(param_1 + 0xc0) = (float)fVar5;
  fVar5 = (float10)FUN_00478ca0(DAT_00654e14 + 6,*(undefined4 *)(param_1 + 0xc4));
  *(float *)(param_1 + 0xc4) = (float)fVar5;
  fVar5 = (float10)FUN_00478ca0(DAT_00654e8c + 6,*(undefined4 *)(param_1 + 0xcc));
  *(float *)(param_1 + 0xcc) = (float)fVar5;
  fVar5 = (float10)FUN_00478ca0(DAT_00654de0 + 6,*(undefined4 *)(param_1 + 0xd0));
  *(float *)(param_1 + 0xd0) = (float)fVar5;
  fVar5 = (float10)FUN_00478ca0(DAT_00654e08 + 6,*(undefined4 *)(param_1 + 0xd8));
  *(float *)(param_1 + 0xd8) = (float)fVar5;
  fVar5 = (float10)FUN_00478ca0(DAT_00654e94 + 6,*(undefined4 *)(param_1 + 0xdc));
  *(float *)(param_1 + 0xdc) = (float)fVar5;
  if (0.001 <= *(float *)(param_1 + 0xcc)) {
    if (*(float *)(param_1 + 0xcc) <= 1.0) {
      uVar4 = *(undefined4 *)(param_1 + 0xcc);
    }
    else {
      uVar4 = 0x3f800000;
    }
  }
  else {
    uVar4 = 0x3a83126f;
  }
  *(undefined4 *)(param_1 + 0xcc) = uVar4;
  if (0.001 <= *(float *)(param_1 + 0xd8)) {
    if (*(float *)(param_1 + 0xd8) <= 1.0) {
      uVar4 = *(undefined4 *)(param_1 + 0xd8);
    }
    else {
      uVar4 = 0x3f800000;
    }
  }
  else {
    uVar4 = 0x3a83126f;
  }
  *(undefined4 *)(param_1 + 0xd8) = uVar4;
  fVar5 = (float10)FUN_00478ca0(DAT_00654e40 + 6,*(undefined4 *)(param_1 + 0x78));
  *(float *)(param_1 + 0x78) = (float)fVar5;
  *(float *)(param_1 + 0x7c) = (float)fVar5;
  return;
}


