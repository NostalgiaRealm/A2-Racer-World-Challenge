
/* ==== FUN_004d9ba0 @ 004d9ba0 ==== 
 * signature: undefined FUN_004d9ba0(void)
 * body: 004d9ba0-004da1ca
 */

void FUN_004d9ba0(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *unaff_retaddr;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined *puVar11;
  char *pcVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int local_20;
  undefined4 *local_1c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10;
  int *local_c;
  undefined1 local_8 [4];
  uint local_4;
  
  local_4 = 0;
  FUN_00475cf0();
  puVar8 = param_3;
  if (param_3 == (undefined4 *)0x0) {
    uVar3 = FUN_00489d70(&param_3,param_2,"General",&DAT_0060ba08,&DAT_0060b9fc);
    FUN_00475eb0(uVar3);
  }
  else {
    piVar5 = &local_10;
    puVar13 = &DAT_0060b9fc;
    puVar11 = &DAT_0060ba08;
    FUN_00477bd0("General");
    FUN_00478330(puVar11,puVar13);
    uVar3 = FUN_00479110(piVar5);
    FUN_00475eb0(uVar3);
  }
  FUN_00475e70();
  iVar4 = __strcmpi((char *)(local_20 + 6),"");
  if ((iVar4 == 0) || (iVar4 = __strcmpi((char *)(local_20 + 6),&DAT_00631468), iVar4 == 0)) {
    puVar8 = param_4;
    puVar7 = param_4;
    uVar9 = param_5;
    puVar16 = param_6;
    FUN_004bf620(&param_2);
    uVar3 = extraout_ECX;
    FUN_004bf620(&param_1);
    FUN_004d9980(uVar3,puVar8,puVar7,uVar9,puVar16);
    goto LAB_004da17a;
  }
  if (puVar8 == (undefined4 *)0x0) {
    FUN_00489d70(&local_10,param_2,s_general_0062d104,s_processChilds_00637e2c,s_false_00631b70);
  }
  else {
    piVar5 = &local_10;
    pcVar14 = s_false_00631b70;
    pcVar12 = s_processChilds_00637e2c;
    FUN_00477bd0(s_general_0062d104);
    FUN_00478330(pcVar12,pcVar14);
    FUN_00479110(piVar5);
  }
  uVar1 = FUN_00475510();
  param_3 = (undefined4 *)CONCAT31(param_3._1_3_,uVar1);
  FUN_00475e70();
  uVar3 = param_5;
  iVar4 = FUN_0049b400(&local_20);
  if (iVar4 == 0) {
    if ((char)param_3 != '\0') {
      uVar10 = extraout_ECX_00;
      puVar8 = param_4;
      puVar7 = param_6;
      FUN_004bf620(&param_2);
      uVar9 = extraout_ECX_01;
      FUN_004bf620(&param_1);
      FUN_004d9980(uVar9,uVar10,puVar8,uVar3,puVar7);
    }
    FUN_00475e70();
    if ((param_1 != (int *)0x0) && (iVar4 = param_1[1], param_1[1] = iVar4 + -1, iVar4 + -1 == 0)) {
      (**(code **)*param_1)(1);
    }
    if (param_2 == (undefined4 *)0x0) {
      return;
    }
    iVar4 = param_2[1];
    param_2[1] = iVar4 + -1;
    if (iVar4 + -1 != 0) {
      return;
    }
    (**(code **)*param_2)(1);
    return;
  }
  if (puVar8 == (undefined4 *)0x0) {
    FUN_00489d70(&local_10,param_2,s_general_0062d104,s_isSFX_00637e24,s_false_00631b70);
  }
  else {
    piVar5 = &local_10;
    pcVar14 = s_false_00631b70;
    pcVar12 = s_isSFX_00637e24;
    FUN_00477bd0(s_general_0062d104);
    FUN_00478330(pcVar12,pcVar14);
    FUN_00479110(piVar5);
  }
  cVar2 = FUN_00475510();
  FUN_00475e70();
  if (cVar2 == '\0') {
    if ((char)param_3 != '\0') {
      puVar8 = param_6;
      puVar7 = param_4;
      puVar16 = param_6;
      FUN_004bf620(&param_2);
      uVar9 = extraout_ECX_02;
      FUN_004bf620(&param_1);
      FUN_004d9980(uVar9,puVar8,puVar7,uVar3,puVar16);
    }
    goto LAB_004da17a;
  }
  puVar7 = (undefined4 *)0x0;
  if (puVar8 == (undefined4 *)0x0) {
    iVar4 = FUN_004799e0(0x20);
    if (iVar4 == 0) {
      puVar7 = (undefined4 *)0x0;
      uVar6 = local_4;
    }
    else {
      FUN_004898b0(local_14,param_2);
      puVar13 = local_14;
      uVar3 = FUN_00489760(local_8,param_2,puVar13);
      puVar7 = (undefined4 *)FUN_00476930(uVar3,puVar13);
      uVar6 = 3;
    }
    if ((uVar6 & 2) != 0) {
      uVar6 = uVar6 & 0xfffffffd;
      FUN_00475e70();
    }
    puVar8 = puVar7;
    if ((uVar6 & 1) != 0) {
      FUN_00475e70();
    }
  }
  uVar3 = FUN_004774d0(s_general_0062d104);
  FUN_00477760(local_18,uVar3,s_sfxname_00637e1c,&DAT_00654ebc);
  cVar2 = FUN_00477520(uVar3,s_movetoroot_00637e10,1);
  FUN_00475d20(s_Corona_0063423c);
  iVar4 = __strcmpi((char *)(local_20 + 6),(char *)(local_10 + 6));
  FUN_00475e70();
  if (iVar4 == 0) {
    iVar4 = thunk_FUN_00479a60(0x20);
    if (iVar4 == 0) goto LAB_004d9fcb;
    local_1c = (undefined4 *)FUN_004d2230(local_18);
  }
  else {
    iVar4 = __strcmpi((char *)(local_20 + 6),s_Sirene_006371cc);
    if (iVar4 == 0) {
      iVar4 = thunk_FUN_00479a60(0x20);
      if (iVar4 == 0) {
LAB_004d9fcb:
        local_1c = (undefined4 *)0x0;
      }
      else {
        local_1c = (undefined4 *)FUN_004da1d0(local_18);
      }
    }
    else {
      iVar4 = __strcmpi((char *)(local_20 + 6),s_ParticleSystem_006378a0);
      if (((iVar4 != 0) || (iVar4 = FUN_004cbd30(), *(char *)(iVar4 + 2) == '\0')) ||
         (iVar4 = thunk_FUN_00479a60(0x24), iVar4 == 0)) goto LAB_004d9fcb;
      local_1c = (undefined4 *)FUN_004d9080(local_18,param_4);
    }
  }
  if ((local_1c == (undefined4 *)0x0) ||
     (local_1c[1] = local_1c[1] + 1, local_1c == (undefined4 *)0x0)) {
    if (puVar7 != (undefined4 *)0x0) {
      (**(code **)*puVar7)(1);
    }
    if ((char)param_3 != '\0') {
      puVar8 = param_6;
      puVar7 = param_4;
      uVar9 = param_5;
      puVar16 = param_6;
      FUN_004bf620(&param_2);
      uVar3 = extraout_ECX_03;
      FUN_004bf620(&param_1);
      goto LAB_004da147;
    }
  }
  else {
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x9c))(param_2,1);
      FUN_00566ed0();
      FUN_00566b50();
      (**(code **)(*unaff_retaddr + 0x60))(0xbf800000,1);
    }
    piVar5 = (int *)FUN_0048b790();
    puVar16 = param_6;
    puVar15 = param_6;
    param_6 = (undefined4 *)*piVar5;
    uVar3 = param_5;
    uVar9 = param_5;
    FUN_004bf620(&param_2);
    (**(code **)((int)param_6 + 0x14))(uVar3,puVar8,uVar9,puVar15);
    param_6 = local_1c;
    if (local_1c != (undefined4 *)0x0) {
      local_1c[1] = local_1c[1] + 1;
    }
    if ((uint)*(ushort *)((int)local_c + 6) < *(ushort *)(local_c + 1) + 1) {
      uVar3 = FUN_004bf5f0(*(ushort *)(local_c + 1) + 1);
      FUN_004749e0(uVar3);
    }
    if (*local_c + (uint)*(ushort *)(local_c + 1) * 4 != 0) {
      FUN_004bf620(&param_6);
    }
    *(short *)(local_c + 1) = (short)local_c[1] + 1;
    if ((param_6 != (undefined4 *)0x0) &&
       (iVar4 = param_6[1], param_6[1] = iVar4 + -1, iVar4 + -1 == 0)) {
      FUN_00401e00();
    }
    if (puVar7 != (undefined4 *)0x0) {
      (**(code **)*puVar7)(1);
    }
    if ((char)param_3 != '\0') {
      puVar8 = param_4;
      puVar7 = param_4;
      uVar9 = param_5;
      FUN_004bf620(&param_2);
      uVar3 = extraout_ECX_04;
      FUN_004bf620(&param_1);
LAB_004da147:
      FUN_004d9980(uVar3,puVar8,puVar7,uVar9,puVar16);
    }
  }
  if (local_1c != (undefined4 *)0x0) {
    iVar4 = local_1c[1];
    local_1c[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      local_1c[1] = -1;
      (**(code **)*local_1c)(1);
    }
  }
  FUN_00475e70();
LAB_004da17a:
  FUN_00475e70();
  if ((param_1 != (int *)0x0) && (iVar4 = param_1[1], param_1[1] = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar4 = param_2[1], param_2[1] = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


