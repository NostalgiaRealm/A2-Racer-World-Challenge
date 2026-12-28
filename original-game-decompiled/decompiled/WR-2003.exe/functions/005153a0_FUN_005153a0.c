
/* ==== FUN_005153a0 @ 005153a0 ==== 
 * signature: undefined FUN_005153a0(void)
 * body: 005153a0-005156f0
 */

int FUN_005153a0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  bool bVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined *puVar13;
  TypeDescriptor *pTVar14;
  undefined1 *puVar15;
  TypeDescriptor *pTVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  undefined1 local_4 [4];
  
  FUN_00477f50(&DAT_006633a4);
  iVar3 = param_2;
  puVar17 = local_4;
  puVar15 = &DAT_006633a4;
  puVar13 = &DAT_006421b0;
  FUN_00479ef0(s_Physics_0063af00);
  FUN_0047a670(puVar13,puVar15);
  FUN_0047b380(puVar17);
  FUN_004780a0();
  uVar18 = 0;
  pTVar16 = &CDaviGameObjectSPOStartEnd::RTTI_Type_Descriptor;
  pTVar14 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar12 = 0;
  uVar2 = param_4;
  uVar10 = param_3;
  uVar11 = param_4;
  FUN_0050fda0(&param_1);
  uVar2 = FUN_004a7020(uVar2,iVar3,uVar10,uVar11);
  iVar3 = FUN_005587e1(uVar2,uVar12,pTVar14,pTVar16,uVar18);
  if (iVar3 != 0) {
    FUN_00479ef0(s_SPOStartEnd_0064a910);
    puVar19 = &param_4;
    FUN_0047a670(&DAT_0064a974,&DAT_00642da0);
    FUN_0047b470(puVar19);
    fVar9 = (float10)FUN_00477610();
    *(float *)(iVar3 + 0xcc) = (float)fVar9;
    FUN_004780a0();
    puVar19 = &param_4;
    FUN_0047a670(&DAT_0064a96c,&DAT_00642da0);
    FUN_0047b470(puVar19);
    fVar9 = (float10)FUN_00477610();
    *(float *)(iVar3 + 0xd0) = (float)fVar9;
    FUN_004780a0();
    puVar19 = &param_4;
    FUN_0047a670(&DAT_0064a964,&DAT_00642da0);
    FUN_0047b470(puVar19);
    fVar9 = (float10)FUN_00477610();
    *(float *)(iVar3 + 0xd4) = (float)fVar9;
    FUN_004780a0();
    puVar19 = &param_2;
    FUN_0047a670(&DAT_006421b0,s_translate_00646130);
    FUN_0047b470(puVar19);
    pcVar7 = s_translate_00646130;
    pbVar6 = (byte *)(param_2 + 6);
    pbVar4 = pbVar6;
    do {
      bVar1 = *pbVar4;
      bVar8 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_00515522:
        iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00515527;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar8 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_00515522;
      pbVar4 = pbVar4 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_00515527:
    if (iVar5 == 0) {
      *(undefined4 *)(iVar3 + 200) = 0;
    }
    else {
      pcVar7 = s_rotate_0064a95c;
      do {
        bVar1 = *pbVar6;
        bVar8 = bVar1 < (byte)*pcVar7;
        if (bVar1 != *pcVar7) {
LAB_00515563:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00515568;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar8 = bVar1 < (byte)pcVar7[1];
        if (bVar1 != pcVar7[1]) goto LAB_00515563;
        pbVar6 = pbVar6 + 2;
        pcVar7 = pcVar7 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_00515568:
      if (iVar5 == 0) {
        *(undefined4 *)(iVar3 + 200) = 1;
      }
    }
    puVar19 = &param_4;
    FUN_0047a670(s_resettime_0064a950,&DAT_00642da0);
    FUN_0047b470(puVar19);
    fVar9 = (float10)FUN_00477610();
    *(float *)(iVar3 + 0xd8) = (float)fVar9;
    FUN_004780a0();
    puVar19 = &param_4;
    FUN_0047a670(s_respawn_0064a948,&DAT_0063f830);
    FUN_0047b470(puVar19);
    iVar5 = FUN_00477620();
    *(bool *)(iVar3 + 0xdc) = iVar5 != 0;
    FUN_004780a0();
    puVar19 = &param_4;
    FUN_0047a670(s_force_0064a93c,&DAT_0064a944);
    FUN_0047b470(puVar19);
    fVar9 = (float10)FUN_00477610();
    *(float *)(iVar3 + 0xa0) = (float)fVar9;
    FUN_004780a0();
    puVar19 = &param_4;
    FUN_0047a670(&DAT_0064a930,&DAT_0064a938);
    FUN_0047b470(puVar19);
    fVar9 = (float10)FUN_00477610();
    *(float *)(iVar3 + 0xa4) = (float)fVar9;
    FUN_004780a0();
    puVar19 = &param_4;
    FUN_0047a670(s_torque_0064a928,&DAT_00642da0);
    FUN_0047b470(puVar19);
    fVar9 = (float10)FUN_00477610();
    *(float *)(iVar3 + 0xa8) = (float)fVar9;
    FUN_004780a0();
    puVar19 = &param_4;
    FUN_0047a670(s_angulardamp_0064a91c,&DAT_0064a938);
    FUN_0047b470(puVar19);
    fVar9 = (float10)FUN_00477610();
    *(float *)(iVar3 + 0xac) = (float)fVar9;
    FUN_004780a0();
    FUN_005157f0();
    FUN_004a09d0(1);
    FUN_004780a0();
  }
  if (((param_1 != (undefined4 *)0x0) &&
      (iVar5 = param_1[1], param_1[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
     (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return iVar3;
}


