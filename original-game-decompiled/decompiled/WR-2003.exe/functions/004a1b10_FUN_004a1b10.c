
/* ==== FUN_004a1b10 @ 004a1b10 ==== 
 * signature: undefined FUN_004a1b10(void)
 * body: 004a1b10-004a1da0
 */

undefined4 * __thiscall
FUN_004a1b10(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,char param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *local_44;
  int local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined1 local_34 [52];
  
  puVar2 = param_2;
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  piVar4 = (int *)FUN_0048b9d0(&local_44,param_2);
  FUN_004774b0(local_3c,s__s__d_00642528,*piVar4 + 6,uVar7);
  FUN_004780a0();
  local_38 = FUN_004a24e0(param_3);
  FUN_004797f0(s_CORONA_00642520);
  FUN_0047aa70(&local_40,s_Texture_0064250c,s_corona_tga_00642514);
  uVar9 = 0;
  local_44 = (undefined4 *)0x0;
  param_3._0_1_ = '\x01';
  if (puVar2[0x3c] != 0) {
    do {
      uVar1 = *(uint *)(puVar2[0x3a] + uVar9 * 4);
      if (uVar1 != 0) {
        cVar3 = FUN_00407a70(&DAT_00666f98);
        puVar5 = (undefined4 *)(-(uint)(cVar3 != '\0') & uVar1);
        if ((puVar5 == (undefined4 *)0x0) || (local_44 != (undefined4 *)0x0)) {
          param_3._0_1_ = '\0';
          break;
        }
        puVar5[1] = puVar5[1] + 1;
        local_44 = puVar5;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)puVar2[0x3c]);
  }
  puVar5 = (undefined4 *)FUN_00423d90(0x8c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    uVar7 = param_4[0x16];
    FUN_0049fd30(local_3c,param_1);
    puVar5[0x22] = 0;
    *puVar5 = &PTR_FUN_00618404;
    iVar6 = FUN_00423d90(0x188);
    if (iVar6 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_00606e10(puVar2,local_40 + 6,uVar7);
    }
    puVar5[0x22] = uVar7;
    FUN_004a0b50(0);
  }
  puVar8 = local_44;
  param_2 = (undefined4 *)((uint)param_2 & 0xffffff00);
  FUN_004a1e80(local_38,local_44,&param_2);
  if (((char)param_3 != '\0') || ((char)param_2 != '\0')) {
    if (puVar8 != (undefined4 *)0x0) {
      FUN_0057b750();
      (**(code **)(*(int *)puVar8[6] + 0xa0))(&param_4,puVar8);
      if (((param_4 != (undefined4 *)0x0) &&
          (iVar6 = param_4[1], param_4[1] = iVar6 + -1, iVar6 + -1 == 0)) &&
         (param_4 != (undefined4 *)0x0)) {
        (**(code **)*param_4)(1);
      }
    }
    if (((char)param_2 != '\0') || (((char)param_3 != '\0' && (param_6 != '\0')))) {
      puVar8 = (undefined4 *)FUN_00484050(local_34,puVar5[0x22] + 0x2c);
      puVar10 = (undefined4 *)(puVar5[0x22] + 0x2c);
      for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      uVar7 = FUN_004fe430();
      FUN_0058f710(uVar7);
      piVar4 = (int *)puVar2[6];
      (**(code **)(*piVar4 + 0xa0))(&param_6,puVar2);
      if (((param_4 != (undefined4 *)0x0) &&
          (iVar6 = param_4[1], param_4[1] = iVar6 + -1, iVar6 + -1 == 0)) &&
         (param_4 != (undefined4 *)0x0)) {
        (**(code **)*param_4)(1);
      }
      (**(code **)(*piVar4 + 0x9c))(puVar5[0x22],1);
      puVar8 = local_44;
    }
  }
  if (puVar8 != (undefined4 *)0x0) {
    piVar4 = puVar8 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)*puVar8)(1);
    }
  }
  FUN_004780a0();
  FUN_004780a0();
  if (puVar2 != (undefined4 *)0x0) {
    piVar4 = puVar2 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  return puVar5;
}


