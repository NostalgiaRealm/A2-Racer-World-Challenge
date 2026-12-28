
/* ==== FUN_005102e0 @ 005102e0 ==== 
 * signature: undefined FUN_005102e0(void)
 * body: 005102e0-00511001
 */

int * __thiscall
FUN_005102e0(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,uint param_5)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  TypeDescriptor *pTVar19;
  undefined8 uVar20;
  int local_c;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  FUN_004fe430();
  FUN_00477f50();
  cVar5 = FUN_005129c0();
  FUN_004780a0();
  if (cVar5 != '\0') {
    if (((((int *)param_2[6] != (int *)0x0) &&
         ((**(code **)(*(int *)param_2[6] + 0xa0))(&param_3,param_2), param_3 != (undefined4 *)0x0))
        && (iVar8 = param_3[1], param_3[1] = iVar8 + -1, iVar8 + -1 == 0)) &&
       (param_3 != (undefined4 *)0x0)) {
      (**(code **)*param_3)();
    }
    if (((param_2 != (int *)0x0) && (iVar8 = param_2[1], param_2[1] = iVar8 + -1, iVar8 + -1 == 0))
       && (param_2 != (int *)0x0)) {
      (**(code **)*param_2)();
    }
    return (int *)0x0;
  }
  uVar12 = *(undefined4 *)(param_1 + 0xc);
  bVar4 = true;
  piVar7 = (int *)FUN_0048b9d0(&local_8,param_2);
  FUN_004774b0(local_4,s__s__d_00642528,*piVar7 + 6,uVar12);
  FUN_004780a0();
  FUN_00479ef0();
  local_8 = FUN_00479ef0();
  iVar8 = FUN_00423d90();
  if (iVar8 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_005112e0(local_4,param_1);
  }
  piVar9 = (int *)(param_1 + 0x40);
  piVar15 = piVar7 + 0x26;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar15 = *piVar9;
    piVar9 = piVar9 + 1;
    piVar15 = piVar15 + 1;
  }
  FUN_004fe430();
  FUN_00477f50();
  pbVar2 = (byte *)(piVar7 + 0x2e);
  FUN_00512960(&local_c,piVar7 + 0x26,pbVar2);
  FUN_004780a0();
  if ((*pbVar2 & 0x40) != 0) {
    FUN_004774b0(&local_c,&DAT_0063fc58,(double)(float)piVar7[0x2c]);
    FUN_0047a670(&DAT_00643290,local_c + 6);
    FUN_0047b380();
    FUN_004780a0();
  }
  cVar5 = FUN_0047a860(s_PoliceBlockade_0064a3d4,0);
  if (cVar5 != '\0') {
    *(undefined1 *)((int)piVar7 + 0x9a) = 0;
    piVar7[0x27] = -1;
  }
  cVar5 = FUN_0047a860(s_CheckPoint_0063a014,0);
  if (cVar5 != '\0') {
    if (((((int *)param_2[6] != (int *)0x0) &&
         ((**(code **)(*(int *)param_2[6] + 0xa0))(&param_3,param_2), param_3 != (undefined4 *)0x0))
        && (iVar8 = param_3[1], param_3[1] = iVar8 + -1, iVar8 + -1 == 0)) &&
       (param_3 != (undefined4 *)0x0)) {
      (**(code **)*param_3)();
    }
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)();
    }
    FUN_004780a0();
    if (((param_2 != (int *)0x0) && (iVar8 = param_2[1], param_2[1] = iVar8 + -1, iVar8 + -1 == 0))
       && (param_2 != (int *)0x0)) {
      (**(code **)*param_2)();
    }
    return (int *)0x0;
  }
  cVar5 = FUN_0047a860(s_UpdateChunkPosition_0064a3c0,0);
  if (cVar5 == '\x01') {
    uVar12 = 1;
  }
  else {
    uVar12 = 2;
  }
  FUN_004a07e0(CONCAT44(uVar12,param_2));
  uVar6 = FUN_0047a860(s_AIObstacle_0064a3b4,0);
  *(undefined1 *)(piVar7 + 0x36) = uVar6;
  iVar8 = FUN_0047a9c0(s_MaterialType_0064a3a4,0);
  piVar7[0x24] = iVar8;
  uVar6 = FUN_0047a860(s_CollisionTrigger_0064a390,0);
  *(undefined1 *)((int)piVar7 + 0xe9) = uVar6;
  cVar5 = FUN_0047a860(s_Physics_0063af00,0);
  uVar12 = param_4;
  if (cVar5 != '\0') {
    iVar8 = FUN_00423d90();
    if (iVar8 == 0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)FUN_004a42f0();
    }
    piVar7[0x22] = (int)piVar9;
    (**(code **)(*piVar9 + 8))(piVar7,param_3,uVar12,param_5,0);
  }
  if (piVar7[0x22] != 0) {
    if (((*pbVar2 & 2) == 0) || (*(char *)((int)piVar7 + 0x99) == '\0')) {
      cVar5 = FUN_0047a860(s_NoFade_0064a388,0);
      *(bool *)((int)piVar7 + 0xea) = cVar5 == '\0';
    }
    else {
      *(undefined1 *)((int)piVar7 + 0xea) = 1;
    }
    FUN_004a5430();
    FUN_004a0b50();
    cVar5 = FUN_004a5430();
    if ((cVar5 != '\0') == 0) {
      FUN_004a07e0(param_2,1);
    }
    uVar14 = *(uint *)(param_1 + 0x30 + (uint)(cVar5 != '\0') * 4);
    if (uVar14 != 0) {
      puVar1 = (uint *)(*(int *)(piVar7[0x22] + 0x14) + 0x28);
      *puVar1 = *puVar1 | uVar14;
    }
  }
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  if (*(char *)(DAT_00665798 + 0x40) != '\0') {
    FUN_004797f0();
  }
  cVar5 = FUN_0047a860(s_Particles_0064a37c,0);
  if (cVar5 != '\0') {
    FUN_00477f50();
    uVar20 = 0x646650;
    pTVar19 = &CDaviGameObjectType::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar10 = FUN_0049db10(&param_4);
    puVar11 = (undefined4 *)FUN_005587e1(uVar10,uVar17,pTVar19,uVar20);
    FUN_004780a0();
    uVar20 = 0x6461b0;
    pTVar19 = &CDaviGameObject::RTTI_Type_Descriptor;
    puVar11 = (undefined4 *)*puVar11;
    uVar18 = 0;
    uVar10 = extraout_ECX;
    puVar16 = param_3;
    uVar17 = uVar12;
    uVar14 = param_5;
    FUN_0050fda0(&param_2);
    uVar10 = (*(code *)*puVar11)(uVar10,puVar16,uVar17,uVar14,uVar18,pTVar19,uVar20);
    iVar8 = FUN_005587e1(uVar10);
    if (iVar8 == 0) {
      if (piVar7[0x30] != 0) {
        FUN_00401e50();
      }
      piVar7[0x30] = 0;
    }
    else {
      FUN_0047be10();
      FUN_0050fda0();
      FUN_0041beb0();
      FUN_0041bb00();
      FUN_0041bad0();
    }
    FUN_004a04c0();
    FUN_004e1e00();
    FUN_004a0490();
    FUN_0049de60();
  }
  cVar5 = FUN_0047a860(s_Coronas_0064a374,0);
  if (cVar5 != '\0') {
    FUN_00477f50();
    uVar20 = 0x642530;
    pTVar19 = &CDaviGameObjectType::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar10 = FUN_0049db10(&param_4);
    FUN_005587e1(uVar10,uVar17,pTVar19,uVar20);
    FUN_004780a0();
    uVar20 = 0x6424e8;
    pTVar19 = &CDaviGameObject::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar10 = extraout_ECX_00;
    puVar11 = param_3;
    uVar17 = uVar12;
    uVar14 = param_5;
    FUN_0050fda0(&param_2);
    uVar10 = FUN_004a6d60(uVar10,puVar11,uVar17,uVar14);
    iVar8 = FUN_005587e1(uVar10,uVar18,pTVar19,uVar20);
    if (iVar8 == 0) {
      if (piVar7[0x34] != 0) {
        FUN_00401e50();
      }
      piVar7[0x34] = 0;
    }
    else {
      FUN_0047be10();
      FUN_0050fda0();
      FUN_0041beb0();
      FUN_0041bb00();
      FUN_0041bad0();
    }
    FUN_0049de60();
  }
  cVar5 = FUN_0047a860(s_TimeAnimation_0064a364,0);
  if ((cVar5 != '\0') || (cVar5 = FUN_0047a860(s_Animation_0063a6ec,0), cVar5 != '\0')) {
    bVar4 = false;
    FUN_00477f50();
    uVar10 = FUN_0049db10();
    FUN_004780a0();
    puVar11 = (undefined4 *)
              FUN_005587e1(uVar10,0,&CDaviGameObjectType::RTTI_Type_Descriptor,
                           &CGOTimeControllerAnimationType::RTTI_Type_Descriptor,0);
    uVar20 = 0x64a2e8;
    pTVar19 = &CDaviGameObject::RTTI_Type_Descriptor;
    puVar11 = (undefined4 *)*puVar11;
    uVar17 = 0;
    uVar14 = param_5;
    puVar16 = param_3;
    uVar10 = uVar12;
    uVar13 = param_5;
    FUN_0050fda0(&param_2);
    uVar10 = (*(code *)*puVar11)(uVar14,puVar16,uVar10,uVar13,uVar17,pTVar19,uVar20);
    iVar8 = FUN_005587e1(uVar10);
    piVar9 = piVar7 + 0x33;
    if (iVar8 == 0) {
      if (*piVar9 != 0) {
        FUN_00401e50();
      }
      *piVar9 = 0;
    }
    else {
      FUN_0047be10();
      FUN_0050fda0();
      FUN_0041beb0();
      FUN_0041bb00();
      FUN_0041bad0();
    }
    if (*(char *)(*(int *)(*piVar9 + 8) + 0x92) == '\0') {
      FUN_004a04c0();
    }
    FUN_004e1e00();
    FUN_004a0490();
    FUN_0049de60();
  }
  cVar5 = FUN_0047a860(s_Lantern_0064a2e0,0);
  if (cVar5 != '\0') {
    FUN_00477f50();
    uVar20 = 0x64a2c0;
    pTVar19 = &CDaviGameObjectType::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar10 = FUN_0049db10(&param_4);
    FUN_005587e1(uVar10,uVar17,pTVar19,uVar20);
    FUN_004780a0();
    uVar20 = CONCAT44(param_5,uVar12);
    uVar10 = extraout_ECX_01;
    puVar11 = param_3;
    FUN_0050fda0(&param_2);
    iVar8 = FUN_005179f0(uVar10,puVar11,uVar20);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    puVar11 = (undefined4 *)piVar7[0x35];
    if (((puVar11 != (undefined4 *)0x0) &&
        (iVar3 = puVar11[1], puVar11[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (puVar11[1] = 0xffffffff, puVar11 != (undefined4 *)0x0)) {
      (**(code **)*puVar11)();
    }
    piVar7[0x35] = iVar8;
  }
  cVar5 = FUN_0047a860(s_Water_00644ed8,0);
  if (cVar5 != '\0') {
    bVar4 = false;
    FUN_00477f50();
    uVar20 = 0x64a298;
    pTVar19 = &CDaviGameObjectType::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar10 = FUN_0049db10(&param_4);
    puVar11 = (undefined4 *)FUN_005587e1(uVar10,uVar17,pTVar19,uVar20);
    FUN_004780a0();
    uVar20 = 0x64a270;
    pTVar19 = &CDaviGameObject::RTTI_Type_Descriptor;
    puVar11 = (undefined4 *)*puVar11;
    uVar18 = 0;
    uVar10 = extraout_ECX_02;
    puVar16 = param_3;
    uVar17 = uVar12;
    uVar14 = param_5;
    FUN_0050fda0(&param_2);
    uVar10 = (*(code *)*puVar11)(uVar10,puVar16,uVar17,uVar14,uVar18,pTVar19,uVar20);
    iVar8 = FUN_005587e1(uVar10);
    if (iVar8 == 0) {
      if (piVar7[0x31] != 0) {
        FUN_00401e50();
      }
      piVar7[0x31] = 0;
    }
    else {
      FUN_0047be10();
      FUN_0050fda0();
      FUN_0041beb0();
      FUN_0041bb00();
      FUN_0041bad0();
    }
    FUN_004a04c0();
    FUN_004e1e00();
    FUN_004a0490();
    FUN_0049de60();
  }
  cVar5 = FUN_0047a860(s_Trigger_0064a264,0);
  if (cVar5 != '\0') {
    FUN_00477f50();
    uVar20 = 0x64a238;
    pTVar19 = &CDaviGameObjectType::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar10 = FUN_0049db10(&param_4);
    puVar11 = (undefined4 *)FUN_005587e1(uVar10,uVar17,pTVar19,uVar20);
    FUN_004780a0();
    puVar11 = (undefined4 *)*puVar11;
    uVar20 = CONCAT44(param_5,uVar12);
    uVar12 = extraout_ECX_03;
    puVar16 = param_3;
    FUN_0050fda0(&param_2);
    uVar12 = (*(code *)*puVar11)(uVar12,puVar16,uVar20);
    iVar8 = FUN_005587e1(uVar12,0,&CDaviGameObject::RTTI_Type_Descriptor,
                         &CDaviGameObjectTrigger::RTTI_Type_Descriptor,0);
    if (iVar8 == 0) {
      if (piVar7[0x32] != 0) {
        FUN_00401e50();
      }
      piVar7[0x32] = 0;
    }
    else {
      FUN_0047be10();
      FUN_0050fda0();
      FUN_0041beb0();
      FUN_0041bb00();
      if (param_3 != (undefined4 *)0x0) {
        FUN_00401e50();
      }
    }
    if (*(int *)(param_1 + 100) != 0) {
      piVar9 = (int *)(*(int *)(param_1 + 100) + 4);
      *piVar9 = *piVar9 + 1;
    }
    FUN_004e1e00();
    FUN_00511010();
    FUN_004a04c0();
    FUN_004e1e00();
    FUN_004a0490();
    FUN_0049de60();
  }
  FUN_0047a860(s_Breakable_0064a204,0);
  cVar5 = FUN_0047a860(s_RemoveGraphics_006421e0,0);
  if (cVar5 != '\0') {
    (**(code **)(*param_2 + 0x60))(0xbf800000,1);
    uVar14 = 0;
    piVar9 = param_2;
    if (param_2[0x3c] != 0) {
      do {
        iVar8 = *(int *)(piVar9[0x3a] + uVar14 * 4);
        if (((iVar8 != 0) &&
            ((**(code **)(*piVar9 + 0xa0))(&param_3,iVar8), piVar9 = param_2,
            param_3 != (undefined4 *)0x0)) &&
           ((iVar8 = param_3[1], param_3[1] = iVar8 + -1, iVar8 + -1 == 0 &&
            (param_3 != (undefined4 *)0x0)))) {
          (**(code **)*param_3)();
          piVar9 = param_2;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < (uint)piVar9[0x3c]);
    }
  }
  if ((((uint)piVar7[2] >> 3 & 1) != 0) && (piVar7[0x1b] != 0)) {
    FUN_004a0ca0();
  }
  if (piVar7[0x22] != 0) {
    *(code **)(*(int *)(piVar7[0x22] + 0x14) + 4) = FUN_00511070;
  }
  (**(code **)(*piVar7 + 0x44))();
  FUN_004a0b50();
  cVar5 = (**(code **)(*piVar7 + 0x48))();
  if (cVar5 != '\0') {
    if (piVar7 == (int *)0x0) {
      param_3 = (undefined4 *)0x0;
    }
    else {
      FUN_0047bdb0();
      param_3 = (undefined4 *)piVar7[1];
    }
    if (param_3 != (undefined4 *)0x0) {
      param_3[1] = param_3[1] + 1;
    }
    uVar14 = (uint)*(ushort *)(param_1 + 0x6c);
    if ((uint)*(ushort *)(param_1 + 0x6e) < uVar14 + 1) {
      uVar13 = uVar14;
      if (*(ushort *)(param_1 + 0x6c) < 2) {
        uVar13 = 1;
      }
      param_5 = uVar13 + uVar14;
      if ((uint)DAT_0063fdc4 < uVar13 + uVar14) {
        param_5 = (uint)DAT_0063fdc4;
      }
      uVar12 = FUN_00555760();
      FUN_005192d0(*(int *)(param_1 + 0x68),
                   *(int *)(param_1 + 0x68) + (uint)*(ushort *)(param_1 + 0x6c) * 4,uVar12);
      FUN_0047bb80(*(undefined4 *)(param_1 + 0x68),(uint)*(ushort *)(param_1 + 0x6e) << 2);
      *(undefined4 *)(param_1 + 0x68) = uVar12;
      *(undefined2 *)(param_1 + 0x6e) = (undefined2)param_5;
    }
    if (*(int *)(param_1 + 0x68) + (uint)*(ushort *)(param_1 + 0x6c) * 4 != 0) {
      FUN_0050fda0();
    }
    *(short *)(param_1 + 0x6c) = *(short *)(param_1 + 0x6c) + 1;
    if (param_3 != (undefined4 *)0x0) {
      puVar11 = (undefined4 *)param_3[2];
      if (((puVar11 != (undefined4 *)0x0) && (iVar8 = puVar11[1], iVar8 != 0)) &&
         (*(int *)(iVar8 + 4) == 2)) {
        *(undefined4 *)(iVar8 + 8) = 0;
        (**(code **)*puVar11)();
      }
      if (param_3 != (undefined4 *)0x0) {
        FUN_00401e50();
      }
    }
  }
  if (((((uint)piVar7[2] >> 3 & 1) != 0) && (piVar7[0x1b] != 0)) &&
     ((*(char *)((int)piVar7 + 0xea) != '\0' &&
      ((piVar7[0x22] != 0 && (*(char *)((int)piVar7 + 0x9a) != '\0')))))) {
    FUN_004a26f0(piVar7[0x1b],1);
    *(undefined1 *)((int)piVar7 + 0x95) = 0;
  }
  if (((((uint)piVar7[2] >> 3 & 1) != 0) && (piVar7[0x1b] != 0)) && (bVar4)) {
    if (*(char *)((int)piVar7 + 0xea) != '\0') {
      FUN_00511a80(piVar7[0x1b],0);
    }
    FUN_0048cd40();
  }
  cVar5 = FUN_0047a860(s_Transparent_0064a1f8,0);
  if (cVar5 != '\0') {
    puVar11 = (undefined4 *)FUN_0047bb40();
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      FUN_0058f450();
      *puVar11 = &PTR_FUN_00614830;
      *(undefined2 *)(puVar11 + 5) = 3;
      puVar11[6] = 3;
    }
    *(ushort *)(puVar11 + 5) = *(ushort *)(puVar11 + 5) & 0xfffd | 1;
    if (puVar11 != (undefined4 *)0x0) {
      puVar11[1] = puVar11[1] + 1;
    }
    FUN_0041b6b0();
  }
  if ((-1 < piVar7[0x27]) && (piVar7[0x22] != 0)) {
    *(code **)(*(int *)(piVar7[0x22] + 0x14) + 8) = FUN_005121f0;
  }
  FUN_004780a0();
  if (((param_2 != (int *)0x0) && (iVar8 = param_2[1], param_2[1] = iVar8 + -1, iVar8 + -1 == 0)) &&
     (param_2 != (int *)0x0)) {
    (**(code **)*param_2)();
  }
  return piVar7;
}


