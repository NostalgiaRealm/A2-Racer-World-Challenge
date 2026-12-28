
/* ==== FUN_0050b600 @ 0050b600 ==== 
 * signature: undefined FUN_0050b600(void)
 * body: 0050b600-0050c376
 */

int * __thiscall
FUN_0050b600(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,uint param_5)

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
  undefined4 *unaff_retaddr;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  TypeDescriptor *pTVar19;
  undefined8 uVar20;
  int local_c;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  FUN_00588af0();
  FUN_00475d20();
  cVar5 = FUN_0050dcc0();
  FUN_00475e70();
  if (cVar5 != '\0') {
    if ((((int *)param_2[6] != (int *)0x0) &&
        ((**(code **)(*(int *)param_2[6] + 0xa0))(&param_3,param_2), param_3 != (undefined4 *)0x0))
       && (iVar8 = param_3[1], param_3[1] = iVar8 + -1, iVar8 + -1 == 0)) {
      (**(code **)*param_3)();
    }
    if ((param_2 != (int *)0x0) && (iVar8 = param_2[1], param_2[1] = iVar8 + -1, iVar8 + -1 == 0)) {
      (**(code **)*param_2)();
    }
    return (int *)0x0;
  }
  uVar12 = *(undefined4 *)(param_1 + 0xc);
  bVar4 = true;
  piVar7 = (int *)FUN_00489760(&local_8,param_2);
  FUN_00475330(local_4,s__s__d_0063420c,*piVar7 + 6,uVar12);
  FUN_00475e70();
  FUN_00477bd0();
  local_8 = FUN_00477bd0();
  iVar8 = thunk_FUN_00479a60();
  if (iVar8 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_0050c5e0(local_4,param_1);
  }
  piVar9 = (int *)(param_1 + 0x40);
  piVar15 = piVar7 + 0x26;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar15 = *piVar9;
    piVar9 = piVar9 + 1;
    piVar15 = piVar15 + 1;
  }
  FUN_00588af0();
  FUN_00475d20();
  pbVar2 = (byte *)(piVar7 + 0x2e);
  FUN_0050dc60(&local_c,piVar7 + 0x26,pbVar2);
  FUN_00475e70();
  if ((*pbVar2 & 0x40) != 0) {
    FUN_00475330(&local_c,&DAT_006319a0,(double)(float)piVar7[0x2c]);
    FUN_00478330(&DAT_00634f3c,local_c + 6);
    FUN_00479020();
    FUN_00475e70();
  }
  cVar5 = FUN_00478510(s_PoliceBlockade_0063be9c,0);
  if (cVar5 != '\0') {
    *(undefined1 *)((int)piVar7 + 0x9a) = 0;
    piVar7[0x27] = -1;
  }
  cVar5 = FUN_00478510(s_CheckPoint_0062bf9c,0);
  if (cVar5 != '\0') {
    if ((((int *)param_2[6] != (int *)0x0) &&
        ((**(code **)(*(int *)param_2[6] + 0xa0))(&param_3,param_2), param_3 != (undefined4 *)0x0))
       && (iVar8 = param_3[1], param_3[1] = iVar8 + -1, iVar8 + -1 == 0)) {
      (**(code **)*param_3)();
    }
    (**(code **)*piVar7)();
    FUN_00475e70();
    if ((unaff_retaddr != (undefined4 *)0x0) &&
       (iVar8 = unaff_retaddr[1], unaff_retaddr[1] = iVar8 + -1, iVar8 + -1 == 0)) {
      (**(code **)*unaff_retaddr)(1);
    }
    return (int *)0x0;
  }
  cVar5 = FUN_00478510(s_UpdateChunkPosition_0063be88,0);
  if (cVar5 == '\x01') {
    uVar12 = 1;
  }
  else {
    uVar12 = 2;
  }
  FUN_0049e4c0(CONCAT44(uVar12,param_2));
  uVar6 = FUN_00478510(s_AIObstacle_0063be7c,0);
  *(undefined1 *)(piVar7 + 0x36) = uVar6;
  iVar8 = FUN_00478670(s_MaterialType_0063be6c,0);
  piVar7[0x24] = iVar8;
  uVar6 = FUN_00478510(s_CollisionTrigger_0063be58,0);
  *(undefined1 *)((int)piVar7 + 0xe9) = uVar6;
  cVar5 = FUN_00478510(s_Physics_0062ce34,0);
  uVar12 = param_4;
  if (cVar5 != '\0') {
    iVar8 = thunk_FUN_00479a60();
    if (iVar8 == 0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)FUN_004a1e90();
    }
    piVar7[0x22] = (int)piVar9;
    (**(code **)(*piVar9 + 8))(piVar7,param_3,uVar12,param_5,0);
  }
  if (piVar7[0x22] != 0) {
    if (((*pbVar2 & 2) == 0) || (*(char *)((int)piVar7 + 0x99) == '\0')) {
      cVar5 = FUN_00478510(s_NoFade_0063be50,0);
      *(bool *)((int)piVar7 + 0xea) = cVar5 == '\0';
    }
    else {
      *(undefined1 *)((int)piVar7 + 0xea) = 1;
    }
    FUN_004a2f70();
    FUN_0049e830();
    cVar5 = FUN_004a2f70();
    if ((cVar5 != '\0') == 0) {
      FUN_0049e4c0(param_2,1);
    }
    uVar14 = *(uint *)(param_1 + 0x30 + (uint)(cVar5 != '\0') * 4);
    if (uVar14 != 0) {
      puVar1 = (uint *)(*(int *)(piVar7[0x22] + 0x14) + 0x28);
      *puVar1 = *puVar1 | uVar14;
    }
  }
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  if (*(char *)(DAT_0065724c + 0x40) != '\0') {
    FUN_004774d0();
  }
  cVar5 = FUN_00478510(s_Particles_0063be44,0);
  if (cVar5 != '\0') {
    FUN_00475d20();
    uVar20 = 0x638250;
    pTVar19 = &CDaviGameObjectType::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar10 = FUN_0049b400(&param_4);
    puVar11 = (undefined4 *)FUN_00552c91(uVar10,uVar17,pTVar19,uVar20);
    FUN_00475e70();
    uVar20 = 0x637d88;
    pTVar19 = &CDaviGameObject::RTTI_Type_Descriptor;
    puVar11 = (undefined4 *)*puVar11;
    uVar18 = 0;
    uVar10 = extraout_ECX;
    puVar16 = param_3;
    uVar17 = uVar12;
    uVar14 = param_5;
    FUN_004bf620(&param_2);
    uVar10 = (*(code *)*puVar11)(uVar10,puVar16,uVar17,uVar14,uVar18,pTVar19,uVar20);
    iVar8 = FUN_00552c91(uVar10);
    if (iVar8 == 0) {
      if (piVar7[0x30] != 0) {
        FUN_00401e10();
      }
      piVar7[0x30] = 0;
    }
    else {
      FUN_00479ca0();
      FUN_004bf620();
      FUN_0053eb80();
      FUN_0041b330();
      FUN_0041b5d0();
    }
    FUN_0049dff0();
    FUN_00514240();
    FUN_0049ded0();
    FUN_0049b750();
  }
  cVar5 = FUN_00478510(s_Coronas_0063be3c,0);
  if (cVar5 != '\0') {
    FUN_00475d20();
    uVar20 = 0x634214;
    pTVar19 = &CDaviGameObjectType::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar10 = FUN_0049b400(&param_4);
    FUN_00552c91(uVar10,uVar17,pTVar19,uVar20);
    FUN_00475e70();
    uVar20 = 0x6341cc;
    pTVar19 = &CDaviGameObject::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar10 = extraout_ECX_00;
    puVar11 = param_3;
    uVar17 = uVar12;
    uVar14 = param_5;
    FUN_004bf620(&param_2);
    uVar10 = FUN_004a4820(uVar10,puVar11,uVar17,uVar14);
    iVar8 = FUN_00552c91(uVar10,uVar18,pTVar19,uVar20);
    if (iVar8 == 0) {
      if (piVar7[0x34] != 0) {
        FUN_00401e10();
      }
      piVar7[0x34] = 0;
    }
    else {
      FUN_00479ca0();
      FUN_004bf620();
      FUN_0053eb80();
      FUN_0041b330();
      FUN_0041b5d0();
    }
    FUN_0049b750();
  }
  cVar5 = FUN_00478510(s_TimeAnimation_0063be2c,0);
  if ((cVar5 != '\0') || (cVar5 = FUN_00478510(s_Animation_0062c64c,0), cVar5 != '\0')) {
    bVar4 = false;
    FUN_00475d20();
    uVar10 = FUN_0049b400();
    FUN_00475e70();
    puVar11 = (undefined4 *)
              FUN_00552c91(uVar10,0,&CDaviGameObjectType::RTTI_Type_Descriptor,
                           &CGOTimeControllerAnimationType::RTTI_Type_Descriptor,0);
    uVar20 = 0x63bdb4;
    pTVar19 = &CDaviGameObject::RTTI_Type_Descriptor;
    puVar11 = (undefined4 *)*puVar11;
    uVar17 = 0;
    uVar14 = param_5;
    puVar16 = param_3;
    uVar10 = uVar12;
    uVar13 = param_5;
    FUN_004bf620(&param_2);
    uVar10 = (*(code *)*puVar11)(uVar14,puVar16,uVar10,uVar13,uVar17,pTVar19,uVar20);
    iVar8 = FUN_00552c91(uVar10);
    piVar9 = piVar7 + 0x33;
    if (iVar8 == 0) {
      if (*piVar9 != 0) {
        FUN_00401e10();
      }
      *piVar9 = 0;
    }
    else {
      FUN_00479ca0();
      FUN_004bf620();
      FUN_0053eb80();
      FUN_0041b330();
      FUN_0041b5d0();
    }
    if (*(char *)(*(int *)(*piVar9 + 8) + 0x92) == '\0') {
      FUN_0049dff0();
    }
    FUN_00514240();
    FUN_0049ded0();
    FUN_0049b750();
  }
  cVar5 = FUN_00478510(s_Lantern_0063bdac,0);
  if (cVar5 != '\0') {
    FUN_00475d20();
    uVar20 = 0x63bd8c;
    pTVar19 = &CDaviGameObjectType::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar10 = FUN_0049b400(&param_4);
    FUN_00552c91(uVar10,uVar17,pTVar19,uVar20);
    FUN_00475e70();
    uVar20 = CONCAT44(param_5,uVar12);
    uVar10 = extraout_ECX_01;
    puVar11 = param_3;
    FUN_004bf620(&param_2);
    iVar8 = FUN_00512b70(uVar10,puVar11,uVar20);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    puVar11 = (undefined4 *)piVar7[0x35];
    if ((puVar11 != (undefined4 *)0x0) &&
       (iVar3 = puVar11[1], puVar11[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar11[1] = 0xffffffff;
      (**(code **)*puVar11)();
    }
    piVar7[0x35] = iVar8;
  }
  cVar5 = FUN_00478510(s_Water_00636b18,0);
  if (cVar5 != '\0') {
    bVar4 = false;
    FUN_00475d20();
    uVar20 = 0x63bd64;
    pTVar19 = &CDaviGameObjectType::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar10 = FUN_0049b400(&param_4);
    puVar11 = (undefined4 *)FUN_00552c91(uVar10,uVar17,pTVar19,uVar20);
    FUN_00475e70();
    uVar20 = 0x63bd40;
    pTVar19 = &CDaviGameObject::RTTI_Type_Descriptor;
    puVar11 = (undefined4 *)*puVar11;
    uVar18 = 0;
    uVar10 = extraout_ECX_02;
    puVar16 = param_3;
    uVar17 = uVar12;
    uVar14 = param_5;
    FUN_004bf620(&param_2);
    uVar10 = (*(code *)*puVar11)(uVar10,puVar16,uVar17,uVar14,uVar18,pTVar19,uVar20);
    iVar8 = FUN_00552c91(uVar10);
    if (iVar8 == 0) {
      if (piVar7[0x31] != 0) {
        FUN_00401e10();
      }
      piVar7[0x31] = 0;
    }
    else {
      FUN_00479ca0();
      FUN_004bf620();
      FUN_0053eb80();
      FUN_0041b330();
      FUN_0041b5d0();
    }
    FUN_0049dff0();
    FUN_00514240();
    FUN_0049ded0();
    FUN_0049b750();
  }
  cVar5 = FUN_00478510(s_Trigger_0063bd38,0);
  if (cVar5 != '\0') {
    FUN_00475d20();
    uVar20 = 0x63bd0c;
    pTVar19 = &CDaviGameObjectType::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar10 = FUN_0049b400(&param_4);
    puVar11 = (undefined4 *)FUN_00552c91(uVar10,uVar17,pTVar19,uVar20);
    FUN_00475e70();
    puVar11 = (undefined4 *)*puVar11;
    uVar20 = CONCAT44(param_5,uVar12);
    uVar12 = extraout_ECX_03;
    puVar16 = param_3;
    FUN_004bf620(&param_2);
    uVar12 = (*(code *)*puVar11)(uVar12,puVar16,uVar20);
    iVar8 = FUN_00552c91(uVar12,0,&CDaviGameObject::RTTI_Type_Descriptor,
                         &CDaviGameObjectTrigger::RTTI_Type_Descriptor,0);
    if (iVar8 == 0) {
      if (piVar7[0x32] != 0) {
        FUN_00401e10();
      }
      piVar7[0x32] = 0;
    }
    else {
      FUN_00479ca0();
      FUN_004bf620();
      FUN_0053eb80();
      FUN_0041b330();
      FUN_0041b5d0();
    }
    param_3 = *(undefined4 **)(param_1 + 100);
    if (param_3 != (undefined4 *)0x0) {
      param_3[1] = param_3[1] + 1;
    }
    iVar8 = FUN_00514240();
    if (param_3 != (undefined4 *)0x0) {
      param_3[1] = param_3[1] + 1;
    }
    if (*(int *)(iVar8 + 0xb4) != 0) {
      FUN_00401e10();
    }
    *(int *)(iVar8 + 0xb4) = (int)param_3;
    FUN_0041b5d0();
    FUN_0049dff0();
    FUN_00514240();
    FUN_0049ded0();
    FUN_0049b750();
  }
  FUN_00478510(s_Breakable_0063bcd8,0);
  cVar5 = FUN_00478510(s_RemoveGraphics_00633edc,0);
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
           (iVar8 = param_3[1], param_3[1] = iVar8 + -1, iVar8 + -1 == 0)) {
          (**(code **)*param_3)();
          piVar9 = param_2;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < (uint)piVar9[0x3c]);
    }
  }
  if ((((uint)piVar7[2] >> 3 & 1) != 0) && (piVar7[0x1b] != 0)) {
    FUN_0049e970();
  }
  if (piVar7[0x22] != 0) {
    *(code **)(*(int *)(piVar7[0x22] + 0x14) + 4) = FUN_0050c380;
  }
  (**(code **)(*piVar7 + 0x44))();
  FUN_0049e830();
  cVar5 = (**(code **)(*piVar7 + 0x48))();
  if (cVar5 != '\0') {
    FUN_00479c40();
    param_3 = (undefined4 *)piVar7[1];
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
      if ((uint)DAT_00631b00 < uVar13 + uVar14) {
        param_5 = (uint)DAT_00631b00;
      }
      uVar12 = FUN_0050b230();
      FUN_0041bf30(*(int *)(param_1 + 0x68),
                   *(int *)(param_1 + 0x68) + (uint)*(ushort *)(param_1 + 0x6c) * 4,uVar12);
      FUN_00479a20(*(undefined4 *)(param_1 + 0x68),(uint)*(ushort *)(param_1 + 0x6e) << 2);
      *(undefined4 *)(param_1 + 0x68) = uVar12;
      *(undefined2 *)(param_1 + 0x6e) = (undefined2)param_5;
    }
    if (*(int *)(param_1 + 0x68) + (uint)*(ushort *)(param_1 + 0x6c) * 4 != 0) {
      FUN_004bf620();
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
        FUN_00401e10();
      }
    }
  }
  if ((((((uint)piVar7[2] >> 3 & 1) != 0) && (piVar7[0x1b] != 0)) &&
      (*(char *)((int)piVar7 + 0xea) != '\0')) &&
     ((piVar7[0x22] != 0 && (*(char *)((int)piVar7 + 0x9a) != '\0')))) {
    FUN_004a02a0(piVar7[0x1b],1);
    *(undefined1 *)((int)piVar7 + 0x95) = 0;
  }
  if (((((uint)piVar7[2] >> 3 & 1) != 0) && (piVar7[0x1b] != 0)) && (bVar4)) {
    if (*(char *)((int)piVar7 + 0xea) != '\0') {
      FUN_0050cd60(piVar7[0x1b],0);
    }
    FUN_0048abc0();
  }
  cVar5 = FUN_00478510(s_Transparent_0063bccc,0);
  if (cVar5 != '\0') {
    puVar11 = (undefined4 *)FUN_004799e0();
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      FUN_00588770();
      *puVar11 = &PTR_FUN_00608838;
      *(undefined2 *)(puVar11 + 5) = 3;
      puVar11[6] = 3;
    }
    piVar9 = param_2;
    *(ushort *)(puVar11 + 5) = *(ushort *)(puVar11 + 5) & 0xfffd | 1;
    puVar11[1] = puVar11[1] + 1;
    uVar14 = param_2[0x2f];
    param_3 = puVar11;
    if (uVar14 != 0) {
      *(int *)(uVar14 + 4) = *(int *)(uVar14 + 4) + 1;
      param_5 = uVar14;
      iVar8 = FUN_004799e0();
      if (iVar8 != 0) {
        FUN_004bf620(&param_5);
        FUN_0048be40();
      }
      FUN_0041b310();
      *(int *)(iVar8 + 4) = piVar9[0x30];
      piVar9[0x30] = iVar8;
    }
    FUN_0041b190();
    if (param_3 != (undefined4 *)0x0) {
      FUN_00401960();
    }
  }
  if ((-1 < piVar7[0x27]) && (piVar7[0x22] != 0)) {
    *(code **)(*(int *)(piVar7[0x22] + 0x14) + 8) = FUN_0050d500;
  }
  FUN_00475e70();
  if ((param_2 != (int *)0x0) && (iVar8 = param_2[1], param_2[1] = iVar8 + -1, iVar8 + -1 == 0)) {
    (**(code **)*param_2)();
  }
  return piVar7;
}


