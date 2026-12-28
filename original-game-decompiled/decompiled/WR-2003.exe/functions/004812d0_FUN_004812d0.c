
/* ==== FUN_004812d0 @ 004812d0 ==== 
 * signature: undefined FUN_004812d0(void)
 * body: 004812d0-00481579;0048157b-0048173f
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall
FUN_004812d0(char *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  float10 fVar5;
  int *piVar6;
  int local_a0 [13];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*param_1 == '\0') {
    *(undefined4 *)(param_1 + 0x20) = param_4;
    uVar1 = __ftol();
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    iVar2 = FUN_00423d90(0x48);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00590a00(0x40,param_4,&DAT_00666e58,1);
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_004019a0();
    }
    *(int *)(param_1 + 0xc) = iVar2;
    local_a0[3] = 3;
    local_a0[1] = 2;
    local_a0[2] = 0;
    iVar2 = FUN_00599ba0(iVar2,local_a0 + 1);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (*(int *)(param_1 + 8) != 0) {
      FUN_004019a0();
    }
    *(int *)(param_1 + 8) = iVar2;
    iVar2 = FUN_0047bb40(0x3c);
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005a1dc0();
      if (piVar3 != (int *)0x0) {
        piVar3[1] = piVar3[1] + 1;
      }
    }
    local_a0[0] = *(int *)piVar3[9];
    uVar1 = *(undefined4 *)(param_1 + 8);
    if (local_a0[0] == 0) {
      iVar2 = FUN_00423d90(0x18);
      if (iVar2 == 0) {
        local_a0[0] = 0;
      }
      else {
        local_a0[0] = FUN_00471d80();
      }
      FUN_0045ba20(0,local_a0);
    }
    FUN_004e1fd0(uVar1);
    local_a0[0xc] = *param_2;
    local_6c = param_2[3];
    local_68 = 0;
    local_64 = param_2[1];
    local_5c = 0;
    local_60 = param_2[3];
    local_50 = 0;
    local_58 = param_2[1];
    local_44 = 0;
    local_54 = param_2[2];
    local_a0[4] = 0;
    local_4c = *param_2;
    local_a0[5] = 0;
    local_48 = param_2[2];
    local_a0[6] = 0;
    local_a0[7] = 0x3f800000;
    local_a0[8] = 0x3f800000;
    local_a0[9] = 0x3f800000;
    local_a0[10] = 0x3f800000;
    local_a0[0xb] = 0;
    local_40 = 0x3f800000;
    local_3c = 0x3f800000;
    local_38 = 0x3f800000;
    local_34 = 0x3f800000;
    local_30 = 0x3f800000;
    local_2c = 0x3f800000;
    local_28 = 0x3f800000;
    local_24 = 0x3f800000;
    local_20 = 0x3f800000;
    local_1c = 0x3f800000;
    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    local_10 = 0x3f800000;
    local_c = 0x3f800000;
    local_8 = 0x3f800000;
    local_4 = 0x3f800000;
    iVar2 = FUN_0047bb40(0x5c);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00583200();
    }
    *(undefined4 *)(iVar2 + 0x50) = 0x3f000000;
    *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + 1;
    iVar2 = FUN_00423d90(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_005946e0(4,local_a0 + 0xc,local_a0 + 4,&local_40);
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_004019a0();
    }
    *(int *)(param_1 + 0x10) = iVar2;
    puVar4 = (undefined4 *)FUN_0047bb40(0x20);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00407c90();
      *puVar4 = &PTR_FUN_00614868;
      FUN_00407c60(0,0);
      FUN_00407c30(6,0xf,1);
      FUN_00407c30(7,0xf,5);
      FUN_00407c60(0,9);
      FUN_00407c30(0,7,10);
      *(undefined1 *)(puVar4 + 6) = 0;
      puVar4[7] = 1;
    }
    FUN_00407c60(1,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407ce0(puVar4);
    puVar4 = (undefined4 *)FUN_0047bb40(0x20);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_00407c90();
      *puVar4 = &PTR_FUN_006148a0;
      puVar4[6] = 0;
      puVar4[7] = 1;
    }
    puVar4[7] = 0;
    puVar4[6] = 1;
    FUN_00407ce0(puVar4);
    piVar3[6] = 2;
    local_a0[0] = *(int *)piVar3[9];
    if (local_a0[0] == 0) {
      iVar2 = FUN_00423d90(0x18);
      if (iVar2 == 0) {
        local_a0[0] = 0;
      }
      else {
        local_a0[0] = FUN_00471d80();
      }
      FUN_0045ba20(0,local_a0);
    }
    *(undefined4 *)(local_a0[0] + 0xc) = 0;
    if (piVar3 != (int *)0x0) {
      piVar6 = piVar3;
      (**(code **)(*piVar3 + 0x2c))(piVar3);
      FUN_004e1fd0(piVar6);
    }
    if (param_1[1] != '\0') {
      iVar2 = *(int *)(param_1 + 0x10);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      local_a0[0] = iVar2;
      FUN_0041b770(local_a0);
      if (local_a0[0] != 0) {
        FUN_004019a0();
      }
      *(byte *)(iVar2 + 0x1c) = *(byte *)(iVar2 + 0x1c) | 1;
    }
    FUN_0056bf90(0,1);
    fVar5 = (float10)FUN_00569c00();
    *(float *)(param_1 + 0x24) = (float)fVar5;
    *(undefined4 *)(param_1 + 0x28) = param_5;
    *param_1 = '\x01';
    if (piVar3 != (int *)0x0) {
      piVar6 = piVar3 + 1;
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        (**(code **)*piVar3)(1);
      }
    }
  }
  return;
}


