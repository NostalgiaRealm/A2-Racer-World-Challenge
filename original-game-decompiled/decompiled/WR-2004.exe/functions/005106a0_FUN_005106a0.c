
/* ==== FUN_005106a0 @ 005106a0 ==== 
 * signature: undefined FUN_005106a0(void)
 * body: 005106a0-005109a2
 */

int FUN_005106a0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined *puVar11;
  TypeDescriptor *pTVar12;
  undefined1 *puVar13;
  TypeDescriptor *pTVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined1 local_4 [4];
  
  FUN_00475d20(&DAT_00654ebc);
  iVar2 = param_2;
  puVar15 = local_4;
  puVar13 = &DAT_00654ebc;
  puVar11 = &DAT_00633eac;
  FUN_00477bd0(s_Physics_0062ce34);
  FUN_00478330(puVar11,puVar13);
  FUN_00479020(puVar15);
  FUN_00475e70();
  uVar16 = 0;
  pTVar14 = &CDaviGameObjectSPOStartEnd::RTTI_Type_Descriptor;
  pTVar12 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar10 = 0;
  uVar1 = param_4;
  uVar8 = param_3;
  uVar9 = param_4;
  FUN_004bf620(&param_1);
  uVar1 = FUN_004a4ad0(uVar1,iVar2,uVar8,uVar9);
  iVar2 = FUN_00552c91(uVar1,uVar10,pTVar12,pTVar14,uVar16);
  if (iVar2 != 0) {
    FUN_00477bd0(s_SPOStartEnd_0063c3c8);
    puVar17 = &param_4;
    FUN_00478330(&DAT_0063c42c,&DAT_00634aa0);
    FUN_00479110(puVar17);
    fVar7 = (float10)FUN_00475470();
    *(float *)(iVar2 + 0xcc) = (float)fVar7;
    FUN_00475e70();
    puVar17 = &param_4;
    FUN_00478330(&DAT_0063c424,&DAT_00634aa0);
    FUN_00479110(puVar17);
    fVar7 = (float10)FUN_00475470();
    *(float *)(iVar2 + 0xd0) = (float)fVar7;
    FUN_00475e70();
    puVar17 = &param_4;
    FUN_00478330(&DAT_0063c41c,&DAT_00634aa0);
    FUN_00479110(puVar17);
    fVar7 = (float10)FUN_00475470();
    *(float *)(iVar2 + 0xd4) = (float)fVar7;
    FUN_00475e70();
    puVar17 = &param_2;
    FUN_00478330(&DAT_00633eac,s_translate_00637d10);
    FUN_00479110(puVar17);
    iVar3 = 10;
    bVar6 = true;
    pcVar4 = (char *)(param_2 + 6);
    pcVar5 = s_translate_00637d10;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      *(undefined4 *)(iVar2 + 200) = 0;
    }
    else {
      iVar3 = 7;
      bVar6 = true;
      pcVar4 = (char *)(param_2 + 6);
      pcVar5 = s_rotate_0063c414;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        *(undefined4 *)(iVar2 + 200) = 1;
      }
    }
    puVar17 = &param_4;
    FUN_00478330(s_resettime_0063c408,&DAT_00634aa0);
    FUN_00479110(puVar17);
    fVar7 = (float10)FUN_00475470();
    *(float *)(iVar2 + 0xd8) = (float)fVar7;
    FUN_00475e70();
    puVar17 = &param_4;
    FUN_00478330(s_respawn_0063c400,&DAT_0063158c);
    FUN_00479110(puVar17);
    iVar3 = FUN_00475480();
    *(bool *)(iVar2 + 0xdc) = iVar3 != 0;
    FUN_00475e70();
    puVar17 = &param_4;
    FUN_00478330(s_force_0063c3f4,&DAT_0063c3fc);
    FUN_00479110(puVar17);
    fVar7 = (float10)FUN_00475470();
    *(float *)(iVar2 + 0xa0) = (float)fVar7;
    FUN_00475e70();
    puVar17 = &param_4;
    FUN_00478330(&DAT_0063c3e8,&DAT_0063c3f0);
    FUN_00479110(puVar17);
    fVar7 = (float10)FUN_00475470();
    *(float *)(iVar2 + 0xa4) = (float)fVar7;
    FUN_00475e70();
    puVar17 = &param_4;
    FUN_00478330(s_torque_0063c3e0,&DAT_00634aa0);
    FUN_00479110(puVar17);
    fVar7 = (float10)FUN_00475470();
    *(float *)(iVar2 + 0xa8) = (float)fVar7;
    FUN_00475e70();
    puVar17 = &param_4;
    FUN_00478330(s_angulardamp_0063c3d4,&DAT_0063c3f0);
    FUN_00479110(puVar17);
    fVar7 = (float10)FUN_00475470();
    *(float *)(iVar2 + 0xac) = (float)fVar7;
    FUN_00475e70();
    FUN_00510aa0();
    FUN_0049e6b0(1);
    FUN_00475e70();
  }
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar3 = param_1[1], param_1[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  return iVar2;
}


