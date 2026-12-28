
/* ==== FUN_004f26b0 @ 004f26b0 ==== 
 * signature: undefined FUN_004f26b0(void)
 * body: 004f26b0-004f2aa2
 */

void __fastcall FUN_004f26b0(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  float **ppfVar7;
  undefined1 *puVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  int iStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float *apfStack_70 [3];
  float fStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [16];
  float *pfStack_c;
  undefined4 *puStack_8;
  int iStack_4;
  
  uVar5 = (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0x88) + 0xec) + 0x34);
  iVar6 = uVar5 - 1;
  if (iVar6 < 1) {
    if (iVar6 < 0) {
      iVar2 = FUN_00559d5a();
      iVar6 = iVar2 % (1 - iVar6) + iVar6;
    }
    else {
      iVar6 = 0;
    }
  }
  else {
    iVar6 = FUN_00559d5a();
    iVar6 = iVar6 % (int)uVar5;
  }
  pfVar9 = &local_58;
  (**(code **)(**(int **)(param_1 + 0x88) + 0xb8))(iVar6,&local_60,&local_5c,pfVar9);
  iVar6 = 0;
  ppfVar7 = apfStack_70;
  do {
    iStack_8c = FUN_00559d5a();
    iStack_8c = iStack_8c % 10000;
    pfVar10 = (float *)((float)iStack_8c * 9.8000004e-05 + 0.01);
    if (iVar6 < 1) {
      pfVar9 = *ppfVar7;
      fStack_9c = (float)pfVar10 * *pfVar9;
      fStack_98 = (float)pfVar10 * pfVar9[1];
      fStack_94 = (float)pfVar10 * pfVar9[2];
      fStack_88 = fStack_9c;
      fStack_84 = fStack_98;
      fStack_80 = fStack_94;
    }
    else {
      pfVar1 = *ppfVar7;
      fStack_7c = (float)pfVar10 * *pfVar1;
      fStack_78 = (float)pfVar10 * pfVar1[1];
      fStack_9c = fStack_7c + fStack_9c;
      fStack_98 = fStack_98 + fStack_78;
      fStack_94 = fStack_94 + (float)pfVar10 * pfVar1[2];
      pfVar10 = (float *)((float)pfVar9 + (float)pfVar10);
    }
    iVar6 = iVar6 + 1;
    ppfVar7 = ppfVar7 + 1;
    pfVar9 = pfVar10;
  } while (iVar6 < 3);
  fVar11 = 1.0 / (float)pfVar10;
  FUN_0040e7d0(fVar11 * fStack_9c,fStack_98 * fVar11,fStack_94 * fVar11);
  FUN_0040e7d0(*apfStack_70[1] - *apfStack_70[0],apfStack_70[1][1] - apfStack_70[0][1],
               apfStack_70[1][2] - apfStack_70[0][2]);
  FUN_0040e7d0(*apfStack_70[2] - *apfStack_70[1],apfStack_70[2][1] - apfStack_70[1][1],
               apfStack_70[2][2] - apfStack_70[1][2]);
  FUN_0040e7d0(fStack_54 * local_5c - fStack_50 * local_60,
               fStack_50 * fStack_64 - local_5c * local_58,
               local_60 * local_58 - fStack_54 * fStack_64);
  FUN_005b5030(auStack_40,&stack0xffffff58);
  fStack_90 = *(float *)(iStack_4 + 0x54);
  fVar11 = *(float *)(iStack_4 + 0x50);
  iStack_8c = FUN_00559d5a();
  iStack_8c = iStack_8c % 10000;
  fStack_90 = (fStack_90 - fVar11) * (float)iStack_8c * 0.0001 + fVar11;
  FUN_004f2530(&fStack_7c,auStack_4c);
  *pfStack_c = fStack_7c;
  pfStack_c[1] = fStack_78;
  pfStack_c[2] = fStack_74;
  if (*(float *)(param_1 + 0x70) <= 0.0) {
    fStack_88 = DAT_00666fb8;
    fStack_84 = DAT_00666fbc;
    fStack_80 = DAT_00666fc0;
  }
  else {
    FUN_004f2530(&fStack_9c,auStack_4c);
    FUN_004f2530(&fStack_7c,auStack_4c);
    FUN_004096b0(auStack_40,&fStack_7c);
    FUN_00487750(&fStack_88,1.0 / *(float *)(param_1 + 0x70));
  }
  uVar3 = FUN_00487750(auStack_28,*(undefined4 *)(iStack_4 + 0x18));
  puVar8 = auStack_34;
  FUN_004096e0(auStack_1c,fStack_90,&stack0xffffff58,puVar8,uVar3);
  puVar4 = (undefined4 *)FUN_00411f00(puVar8,uVar3);
  *puStack_8 = *puVar4;
  puStack_8[1] = puVar4[1];
  puStack_8[2] = puVar4[2];
  return;
}


