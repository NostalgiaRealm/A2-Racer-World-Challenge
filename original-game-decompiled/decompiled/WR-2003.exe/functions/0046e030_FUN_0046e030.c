
/* ==== FUN_0046e030 @ 0046e030 ==== 
 * signature: undefined FUN_0046e030(void)
 * body: 0046e030-0046e2a2
 */

int * __thiscall FUN_0046e030(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *puVar8;
  int unaff_retaddr;
  undefined *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *local_c;
  uint local_8 [2];
  
  local_8[1] = 0;
  FUN_004774b0(&local_c,s_Mouse_d_0063f6ac,*(undefined4 *)(param_1 + 0xc));
  uVar2 = param_3;
  puVar8 = &param_3;
  iVar3 = (int)local_c + 6;
  puVar9 = &DAT_0063f5c0;
  FUN_00479ef0(s_General_0063a020);
  FUN_0047a670(puVar9,iVar3);
  uVar4 = FUN_0047b470(puVar8);
  FUN_004780e0(uVar4);
  FUN_004780a0();
  iVar3 = FUN_00423d90(0xb8);
  if (iVar3 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_0046e2d0(&local_c,param_1);
  }
  FUN_004a07e0(param_2,piVar5[0xc]);
  FUN_0046efc0(uVar2);
  puVar8 = &param_3;
  local_8[0] = uVar2;
  param_3 = param_3 & 0xffffff00;
  puVar6 = puVar8;
  FUN_00477f50(s_Properties_0063e064);
  uVar4 = FUN_0046f060(local_8,puVar8,puVar6);
  (**(code **)(*piVar5 + 0x48))(uVar4);
  if (((char)param_2 != '\0') && (local_c != (undefined4 *)0x0)) {
    (**(code **)*local_c)(1);
  }
  FUN_004a0c30(1);
  uVar11 = 0;
  uVar4 = FUN_004a1e70(0);
  uVar10 = extraout_ECX;
  FUN_004fbce0(uVar4);
  uVar4 = extraout_ECX_00;
  FUN_0050fda0(&stack0x00000000);
  FUN_00483c80(uVar4,uVar10,uVar11);
  puVar6 = (undefined4 *)FUN_00423d90(0x14);
  puVar8 = (undefined4 *)0x0;
  if (puVar6 != (undefined4 *)0x0) {
    FUN_00477f50(s_Default_0063ab90);
    local_8[0] = 1;
    FUN_0046f440();
    puVar6[2] = 0;
    *(undefined1 *)(puVar6 + 3) = 1;
    *(undefined1 *)((int)puVar6 + 0xd) = 1;
    *(undefined1 *)((int)puVar6 + 0xe) = 0;
    *puVar6 = &PTR_FUN_00615f7c;
    FUN_00478090(&param_2);
    *puVar6 = &PTR_FUN_00615f94;
    puVar8 = puVar6;
  }
  puVar6 = (undefined4 *)piVar5[0x22];
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + 1;
  }
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[2] = puVar6;
    if ((uint)*(ushort *)((int)puVar6 + 0x1e) < *(ushort *)(puVar6 + 7) + 1) {
      uVar4 = FUN_00558420(*(ushort *)(puVar6 + 7) + 1);
      FUN_0048de20(uVar4);
    }
    puVar1 = (undefined4 *)(puVar6[6] + (uint)*(ushort *)(puVar6 + 7) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar8;
    }
    *(short *)(puVar6 + 7) = *(short *)(puVar6 + 7) + 1;
  }
  if (puVar6 != (undefined4 *)0x0) {
    piVar7 = puVar6 + 1;
    *piVar7 = *piVar7 + -1;
    if (*piVar7 == 0) {
      puVar6[1] = 0xffffffff;
      (**(code **)*puVar6)(1);
    }
  }
  if ((local_8[0] & 1) != 0) {
    FUN_004780a0();
  }
  iVar3 = FUN_005587e1(param_3,0,&CDaviGameLevel::RTTI_Type_Descriptor,
                       &CDaviMenuMouseLevel::RTTI_Type_Descriptor,0);
  if (iVar3 != 0) {
    if (piVar5 == (int *)0x0) {
      FUN_0041bb00(0);
    }
    else {
      piVar7 = (int *)FUN_0047be10(&stack0x0000000c);
      param_2 = *piVar7;
      if (param_2 != 0) {
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      }
      FUN_0041beb0();
      FUN_0041bb00(param_2);
      FUN_0041bad0();
    }
  }
  FUN_004780a0();
  if (unaff_retaddr != 0) {
    FUN_004019a0();
  }
  return piVar5;
}


