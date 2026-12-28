
/* ==== FUN_005ffc20 @ 005ffc20 ==== 
 * signature: undefined FUN_005ffc20(void)
 * body: 005ffc20-005fff62
 */

void __fastcall FUN_005ffc20(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  unkbyte10 Var6;
  undefined4 *puVar7;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined1 local_34 [12];
  undefined1 local_28 [12];
  undefined1 local_1c [28];
  
  pfVar1 = (float *)(param_1 + 0x20);
  iVar3 = *(int *)(param_1 + 0x2c);
  FUN_004fa7b0(*pfVar1 - *(float *)(iVar3 + 0x1c),
               *(float *)(param_1 + 0x24) - *(float *)(iVar3 + 0x20),
               *(float *)(param_1 + 0x28) - *(float *)(iVar3 + 0x24));
  fVar4 = (float10)FUN_00408710();
  if (fVar4 <= (float10)1e-06) {
    local_4c = 0.0;
    fVar4 = (float10)0.0;
    local_48 = 0.0;
    local_44 = 0.0;
  }
  else {
    fVar5 = (float10)1.0 / fVar4;
    local_4c = (float)((float10)local_4c * fVar5);
    local_48 = (float)((float10)local_48 * fVar5);
    local_44 = (float)((float10)local_44 * fVar5);
  }
  *(float *)(param_1 + 0xbc) = (float)((float10)*(float *)(iVar3 + 0x28) + fVar4);
  fVar2 = ABS(local_48);
  if (fVar2 <= ABS(local_4c)) {
    if (ABS(local_44) < fVar2) {
      puVar7 = &DAT_0065892c;
    }
    else {
      puVar7 = &DAT_00658610;
    }
  }
  else if (ABS(local_4c) <= ABS(local_44)) {
    puVar7 = &DAT_00658460;
  }
  else {
    puVar7 = &DAT_0065892c;
  }
  FUN_0040dc90(&local_40,puVar7);
  fVar4 = (float10)FUN_00408710();
  if (fVar4 <= (float10)1e-06) {
    local_40 = 0.0;
    local_3c = 0.0;
    local_38 = 0.0;
  }
  else {
    fVar4 = (float10)1.0 / fVar4;
    local_40 = (float)((float10)local_40 * fVar4);
    local_3c = (float)((float10)local_3c * fVar4);
    local_38 = (float)((float10)local_38 * fVar4);
  }
  FUN_004fa7b0(local_48 * local_38 - local_44 * local_3c,local_44 * local_40 - local_38 * local_4c,
               local_3c * local_4c - local_48 * local_40);
  fVar4 = (float10)FUN_00408710();
  fStack_54 = (float)((ulonglong)(double)fVar2 >> 0x20);
  if (fVar4 <= (float10)1e-06) {
    FUN_004fa7b0(0,0,0);
  }
  else {
    FUN_0040dc60(local_28,(float)fVar4);
  }
  iVar3 = *(int *)(param_1 + 0x2c);
  fVar2 = *(float *)(iVar3 + 0x28);
  FUN_004fa7b0(fVar2 * local_4c,local_48 * fVar2,local_44 * fVar2);
  FUN_004fa7b0((float)fVar4 + *(float *)(iVar3 + 0x1c),fStack_54 + *(float *)(iVar3 + 0x20),
               local_50 + *(float *)(iVar3 + 0x24));
  FUN_004fa7b0(-local_4c,-local_48,-local_44);
  puVar7 = (undefined4 *)FUN_0058b260(local_1c,local_34);
  *(undefined4 *)(param_1 + 0xc0) = *puVar7;
  *(undefined4 *)(param_1 + 0xc4) = puVar7[1];
  *(undefined4 *)(param_1 + 200) = puVar7[2];
  *(undefined4 *)(param_1 + 0xcc) = puVar7[3];
  puVar7 = (undefined4 *)FUN_0058b260(&local_40,pfVar1);
  *(undefined4 *)(param_1 + 0xd0) = *puVar7;
  *(undefined4 *)(param_1 + 0xd4) = puVar7[1];
  *(undefined4 *)(param_1 + 0xd8) = puVar7[2];
  *(undefined4 *)(param_1 + 0xdc) = puVar7[3];
  puVar7 = (undefined4 *)FUN_0058b260(local_28,pfVar1);
  *(undefined4 *)(param_1 + 0xe0) = *puVar7;
  *(undefined4 *)(param_1 + 0xe4) = puVar7[1];
  *(undefined4 *)(param_1 + 0xe8) = puVar7[2];
  *(undefined4 *)(param_1 + 0xec) = puVar7[3];
  if (*(char *)(param_1 + 0x18) == '\0') {
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x28);
    return;
  }
  Var6 = FUN_00553d60();
  fVar4 = (float10)fptan(Var6);
  *(float *)(param_1 + 0xb8) = (float)(fVar4 * (float10)*(float *)(param_1 + 0xbc));
  return;
}


