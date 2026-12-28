
/* ==== FUN_0060c3f9 @ 0060c3f9 ==== 
 * signature: undefined FUN_0060c3f9(void)
 * body: 0060c3f9-0060c3ff
 */

void __fastcall FUN_0060c3f9(int param_1,char *param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int unaff_EBX;
  float10 fVar4;
  float10 fVar5;
  unkbyte10 Var6;
  undefined4 *puVar7;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [28];
  
  *param_2 = *param_2 + (char)((uint)param_2 >> 8);
  *(undefined1 *)(unaff_EBX + 0x4c218c4) = *(undefined1 *)(unaff_EBX + 0x4c218c4);
  iVar3 = *(int *)(param_1 + 0x2c);
  pfVar1 = (float *)(param_1 + 0x20);
  FUN_0040e7d0(*pfVar1 - *(float *)(iVar3 + 0x1c),
               *(float *)(param_1 + 0x24) - *(float *)(iVar3 + 0x20),
               *(float *)(param_1 + 0x28) - *(float *)(iVar3 + 0x24));
  fVar4 = (float10)FUN_00408830();
  if (fVar4 <= (float10)1e-06) {
    fStack_4c = 0.0;
    fVar4 = (float10)0.0;
    fStack_48 = 0.0;
    fStack_44 = 0.0;
  }
  else {
    fVar5 = (float10)1.0 / fVar4;
    fStack_4c = (float)((float10)fStack_4c * fVar5);
    fStack_48 = (float)((float10)fStack_48 * fVar5);
    fStack_44 = (float)((float10)fStack_44 * fVar5);
  }
  *(float *)(param_1 + 0xbc) = (float)((float10)*(float *)(*(int *)(param_1 + 0x2c) + 0x28) + fVar4)
  ;
  fVar2 = ABS(fStack_48);
  if (fVar2 <= ABS(fStack_4c)) {
    if (ABS(fStack_44) < fVar2) {
      puVar7 = &DAT_00666fa8;
    }
    else {
      puVar7 = &DAT_00666c68;
    }
  }
  else if (ABS(fStack_4c) <= ABS(fStack_44)) {
    puVar7 = &DAT_00666a88;
  }
  else {
    puVar7 = &DAT_00666fa8;
  }
  FUN_0040de90(&fStack_40,puVar7);
  fVar4 = (float10)FUN_00408830();
  if (fVar4 <= (float10)1e-06) {
    fStack_40 = 0.0;
    fStack_3c = 0.0;
    fStack_38 = 0.0;
  }
  else {
    fVar4 = (float10)1.0 / fVar4;
    fStack_40 = (float)((float10)fStack_40 * fVar4);
    fStack_3c = (float)((float10)fStack_3c * fVar4);
    fStack_38 = (float)((float10)fStack_38 * fVar4);
  }
  FUN_0040e7d0(fStack_48 * fStack_38 - fStack_44 * fStack_3c,
               fStack_44 * fStack_40 - fStack_38 * fStack_4c,
               fStack_3c * fStack_4c - fStack_48 * fStack_40);
  fVar4 = (float10)FUN_00408830();
  fStack_54 = (float)((ulonglong)(double)fVar2 >> 0x20);
  if (fVar4 <= (float10)1e-06) {
    FUN_0040e7d0(0,0,0);
  }
  else {
    FUN_0040de60(auStack_28,(float)fVar4);
  }
  fVar2 = *(float *)(*(int *)(param_1 + 0x2c) + 0x28);
  FUN_0040e7d0(fVar2 * fStack_4c,fStack_48 * fVar2,fStack_44 * fVar2);
  iVar3 = *(int *)(param_1 + 0x2c);
  FUN_0040e7d0((float)fVar4 + *(float *)(iVar3 + 0x1c),fStack_54 + *(float *)(iVar3 + 0x20),
               fStack_50 + *(float *)(iVar3 + 0x24));
  FUN_0040e7d0(-fStack_4c,-fStack_48,-fStack_44);
  puVar7 = (undefined4 *)FUN_00591ec0(auStack_1c,auStack_34);
  *(undefined4 *)(param_1 + 0xc0) = *puVar7;
  *(undefined4 *)(param_1 + 0xc4) = puVar7[1];
  *(undefined4 *)(param_1 + 200) = puVar7[2];
  *(undefined4 *)(param_1 + 0xcc) = puVar7[3];
  puVar7 = (undefined4 *)FUN_00591ec0(&fStack_40,pfVar1);
  *(undefined4 *)(param_1 + 0xd0) = *puVar7;
  *(undefined4 *)(param_1 + 0xd4) = puVar7[1];
  *(undefined4 *)(param_1 + 0xd8) = puVar7[2];
  *(undefined4 *)(param_1 + 0xdc) = puVar7[3];
  puVar7 = (undefined4 *)FUN_00591ec0(auStack_28,pfVar1);
  *(undefined4 *)(param_1 + 0xe0) = *puVar7;
  *(undefined4 *)(param_1 + 0xe4) = puVar7[1];
  *(undefined4 *)(param_1 + 0xe8) = puVar7[2];
  *(undefined4 *)(param_1 + 0xec) = puVar7[3];
  if (*(char *)(param_1 + 0x18) == '\0') {
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x28);
    return;
  }
  Var6 = FUN_005598b0();
  fVar4 = (float10)fptan(Var6);
  *(float *)(param_1 + 0xb8) = (float)(fVar4 * (float10)*(float *)(param_1 + 0xbc));
  return;
}


