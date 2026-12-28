
/* ==== FUN_0040af00 @ 0040af00 ==== 
 * signature: undefined FUN_0040af00(void)
 * body: 0040af00-0040b0a3
 */

void __fastcall FUN_0040af00(int param_1)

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
  piVar3 = (int *)FUN_00477a70(local_10,&DAT_0063a3a4);
  fVar4 = (float10)FUN_0047b000(*piVar3 + 6,fVar1);
  local_c = (float)fVar4;
  FUN_004780a0();
  piVar3 = (int *)FUN_00477a70(&stack0x00000004,&DAT_0063a3a0);
  fVar4 = (float10)FUN_0047b000(*piVar3 + 6,uVar2);
  local_8 = (float)fVar4;
  FUN_004780a0();
  piVar3 = (int *)FUN_00477a70(&stack0x00000004,&DAT_0063a39c);
  fVar4 = (float10)FUN_0047b000(*piVar3 + 6,local_4);
  local_4 = (float)fVar4;
  FUN_004780a0();
  *(float *)(param_1 + 0x20) = local_c;
  *(float *)(param_1 + 0x24) = local_8;
  *(float *)(param_1 + 0x28) = local_4;
  fVar1 = *(float *)(param_1 + 0x14);
  local_8 = *(float *)(param_1 + 0x18);
  local_4 = *(float *)(param_1 + 0x1c);
  piVar3 = (int *)FUN_00477a70(&stack0x00000004,&DAT_0063a3a4);
  fVar4 = (float10)FUN_0047b000(*piVar3 + 6,fVar1);
  local_c = (float)fVar4;
  FUN_004780a0();
  piVar3 = (int *)FUN_00477a70(&stack0x00000004,&DAT_0063a3a0);
  fVar4 = (float10)FUN_0047b000(*piVar3 + 6,local_8);
  local_8 = (float)fVar4;
  FUN_004780a0();
  piVar3 = (int *)FUN_00477a70(&stack0x00000004,&DAT_0063a39c);
  fVar4 = (float10)FUN_0047b000(*piVar3 + 6,local_4);
  local_4 = (float)fVar4;
  FUN_004780a0();
  *(float *)(param_1 + 0x14) = local_c;
  *(float *)(param_1 + 0x18) = local_8;
  *(float *)(param_1 + 0x1c) = local_4;
  fVar4 = (float10)FUN_0047b000(DAT_006632d4 + 6,*(undefined4 *)(param_1 + 0x5c));
  *(float *)(param_1 + 0x5c) = (float)ABS(fVar4);
  return;
}


