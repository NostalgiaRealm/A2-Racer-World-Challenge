
/* ==== FUN_004b6431 @ 004b6431 ==== 
 * signature: undefined FUN_004b6431(void)
 * body: 004b6431-004b643f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004b6431(int param_1)

{
  undefined4 *puVar1;
  float *in_EAX;
  undefined4 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int unaff_ESI;
  undefined4 *puVar8;
  float fVar9;
  undefined4 *puVar10;
  byte in_CF;
  float *unaff_retaddr;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [12];
  undefined4 auStack_74 [9];
  undefined4 auStack_50 [9];
  undefined1 auStack_2c [36];
  undefined4 uStack_8;
  float *pfStack_4;
  
  uStack_8 = *(undefined4 *)(unaff_ESI + 8);
  _DAT_e9614264 = _DAT_e9614264 + -0x119 + (uint)in_CF;
  pfStack_4 = in_EAX;
  if (*(int *)(param_1 + 0x40) == 0) {
    fVar6 = *unaff_retaddr;
    fVar7 = unaff_retaddr[1];
    fVar9 = unaff_retaddr[2];
  }
  else {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x44) + 0x1c);
    puVar3 = puVar1 + *(int *)(param_1 + 0x40) * 0xf;
    puVar8 = puVar3;
    puVar10 = auStack_50;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    fStack_98 = *unaff_retaddr - (float)puVar3[9];
    fStack_94 = unaff_retaddr[1] - (float)puVar3[10];
    fStack_90 = unaff_retaddr[2] - (float)puVar3[0xb];
    uVar2 = FUN_005b5260(auStack_2c);
    puVar3 = (undefined4 *)FUN_005b5090(auStack_80,&fStack_98,uVar2);
    uStack_8c = *puVar3;
    uStack_88 = puVar3[1];
    uStack_84 = puVar3[2];
    puVar3 = puVar1;
    puVar8 = auStack_74;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    pfVar4 = (float *)FUN_005b5090(auStack_80,&uStack_8c,auStack_74);
    fVar6 = *pfVar4 + (float)puVar1[9];
    fVar7 = pfVar4[1] + (float)puVar1[10];
    fVar9 = pfVar4[2] + (float)puVar1[0xb];
  }
  *pfStack_4 = fVar6;
  pfStack_4[1] = fVar7;
  pfStack_4[2] = fVar9;
  return;
}


