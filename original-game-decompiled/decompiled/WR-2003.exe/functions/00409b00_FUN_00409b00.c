
/* ==== FUN_00409b00 @ 00409b00 ==== 
 * signature: undefined FUN_00409b00(void)
 * body: 00409b00-00409eff
 */

void __fastcall FUN_00409b00(int param_1)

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
  piVar3 = (int *)FUN_00477a70(local_10,&DAT_0063a3a4);
  fVar5 = (float10)FUN_0047b000(*piVar3 + 6,fVar1);
  local_c = (float)fVar5;
  FUN_004780a0();
  piVar3 = (int *)FUN_00477a70(&stack0x00000004,&DAT_0063a3a0);
  fVar5 = (float10)FUN_0047b000(*piVar3 + 6,uVar4);
  local_8 = (float)fVar5;
  FUN_004780a0();
  piVar3 = (int *)FUN_00477a70(&stack0x00000004,&DAT_0063a39c);
  fVar5 = (float10)FUN_0047b000(*piVar3 + 6,local_4);
  local_4 = (float)fVar5;
  FUN_004780a0();
  *(float *)(param_1 + 0x20) = local_c;
  *(float *)(param_1 + 0x24) = local_8;
  *(float *)(param_1 + 0x28) = local_4;
  fVar1 = *(float *)(param_1 + 0x14);
  local_8 = *(float *)(param_1 + 0x18);
  local_4 = *(float *)(param_1 + 0x1c);
  piVar3 = (int *)FUN_00477a70(&stack0x00000004,&DAT_0063a3a4);
  fVar5 = (float10)FUN_0047b000(*piVar3 + 6,fVar1);
  local_c = (float)fVar5;
  FUN_004780a0();
  piVar3 = (int *)FUN_00477a70(&stack0x00000004,&DAT_0063a3a0);
  fVar5 = (float10)FUN_0047b000(*piVar3 + 6,local_8);
  local_8 = (float)fVar5;
  FUN_004780a0();
  piVar3 = (int *)FUN_00477a70(&stack0x00000004,&DAT_0063a39c);
  fVar5 = (float10)FUN_0047b000(*piVar3 + 6,local_4);
  local_4 = (float)fVar5;
  FUN_004780a0();
  *(float *)(param_1 + 0x14) = local_c;
  *(float *)(param_1 + 0x18) = local_8;
  *(float *)(param_1 + 0x1c) = local_4;
  uVar2 = FUN_0047ae80(DAT_00663290 + 6,*(undefined1 *)(param_1 + 0x90));
  *(undefined1 *)(param_1 + 0x90) = uVar2;
  fVar5 = (float10)FUN_0047b000(DAT_006631a0 + 6,*(undefined4 *)(param_1 + 0x94));
  *(float *)(param_1 + 0x94) = (float)ABS(fVar5);
  fVar5 = (float10)FUN_0047b000(DAT_00663280 + 6,*(undefined4 *)(param_1 + 0x98));
  *(float *)(param_1 + 0x98) = (float)ABS(fVar5);
  fVar5 = (float10)FUN_0047b000(DAT_006632d4 + 6,*(undefined4 *)(param_1 + 0x5c));
  *(float *)(param_1 + 0x5c) = (float)ABS(fVar5);
  fVar5 = (float10)FUN_0047b000(DAT_0066338c + 6,*(undefined4 *)(param_1 + 0x88));
  *(float *)(param_1 + 0x88) = (float)ABS(fVar5);
  fVar5 = (float10)FUN_0047b000(DAT_00663370 + 6,*(undefined4 *)(param_1 + 0x84));
  *(float *)(param_1 + 0x84) = (float)ABS(fVar5);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x5c);
  uVar4 = FUN_0047b190(DAT_0066328c + 6,*(undefined4 *)(param_1 + 0x6c));
  *(undefined4 *)(param_1 + 0x6c) = uVar4;
  FUN_00409f30();
  fVar5 = (float10)FUN_0047b000(DAT_006632a8 + 6,*(undefined4 *)(param_1 + 0x74));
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
  fVar5 = (float10)FUN_0047b000(DAT_00663384 + 6,*(undefined4 *)(param_1 + 0xc0));
  *(float *)(param_1 + 0xc0) = (float)fVar5;
  fVar5 = (float10)FUN_0047b000(DAT_006632f4 + 6,*(undefined4 *)(param_1 + 0xc4));
  *(float *)(param_1 + 0xc4) = (float)fVar5;
  fVar5 = (float10)FUN_0047b000(DAT_00663374 + 6,*(undefined4 *)(param_1 + 0xcc));
  *(float *)(param_1 + 0xcc) = (float)fVar5;
  fVar5 = (float10)FUN_0047b000(DAT_006632c0 + 6,*(undefined4 *)(param_1 + 0xd0));
  *(float *)(param_1 + 0xd0) = (float)fVar5;
  fVar5 = (float10)FUN_0047b000(DAT_006632e8 + 6,*(undefined4 *)(param_1 + 0xd8));
  *(float *)(param_1 + 0xd8) = (float)fVar5;
  fVar5 = (float10)FUN_0047b000(DAT_0066337c + 6,*(undefined4 *)(param_1 + 0xdc));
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
  fVar5 = (float10)FUN_0047b000(DAT_00663320 + 6,*(undefined4 *)(param_1 + 0x78));
  *(float *)(param_1 + 0x78) = (float)fVar5;
  *(float *)(param_1 + 0x7c) = (float)fVar5;
  return;
}


