
/* ==== FUN_004ac620 @ 004ac620 ==== 
 * signature: undefined FUN_004ac620(void)
 * body: 004ac620-004ad42f
 */

undefined4 __thiscall FUN_004ac620(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((-1 < param_2) && (param_2 <= (int)(uint)*(ushort *)(param_1 + 5))) {
    local_10 = param_1;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665698,0);
    iVar2 = param_3;
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(param_3 + 0x1c) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665684,0);
    if ((((iVar3 == 0) || (*(float *)(iVar3 + 0x14) == 0.0)) ||
        (iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665690,0), iVar3 == 0)) ||
       (((*(float *)(iVar3 + 0x14) == 0.0 ||
         (iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665650,0), iVar3 == 0)) ||
        (*(float *)(iVar3 + 0x14) == 0.0)))) {
      *(undefined4 *)(iVar2 + 0x20) = 1;
      *(undefined4 *)(iVar2 + 0x24) = 0x3f800000;
      *(undefined4 *)(iVar2 + 0x28) = 0x3fe66666;
      *(undefined4 *)(iVar2 + 0x2c) = 0x3fd9999a;
    }
    else {
      *(undefined4 *)(iVar2 + 0x20) = 0;
      iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665650,0);
      if (iVar3 == 0) {
        local_1c = 0;
      }
      else {
        local_1c = *(undefined4 *)(iVar3 + 0x14);
      }
      iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665690,0);
      if (iVar3 == 0) {
        param_3 = 0;
      }
      else {
        param_3 = *(int *)(iVar3 + 0x14);
      }
      iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665684,0);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar3 + 0x14);
      }
      *(undefined4 *)(iVar2 + 0x24) = uVar4;
      *(int *)(iVar2 + 0x28) = param_3;
      *(undefined4 *)(iVar2 + 0x2c) = local_1c;
    }
    *(undefined4 *)(iVar2 + 0x38) = 0x3d4ccccd;
    *(undefined4 *)(iVar2 + 0x3c) = 0x3f99999a;
    *(undefined4 *)(iVar2 + 0x40) = 0x3f800000;
    *(undefined4 *)(iVar2 + 0x44) = 0x3f866666;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined1 *)(iVar2 + 0xa8) = 1;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_0066565c,0);
    if (iVar3 == 0) {
      local_c = 0.0;
    }
    else {
      local_c = *(float *)(iVar3 + 0x14);
    }
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665660,0);
    if (iVar3 == 0) {
      local_8 = 0.0;
    }
    else {
      local_8 = *(float *)(iVar3 + 0x14);
    }
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665654,0);
    if (iVar3 == 0) {
      local_4 = 0.0;
    }
    else {
      local_4 = *(float *)(iVar3 + 0x14);
    }
    *(float *)(iVar2 + 0x9c) = local_c;
    *(float *)(iVar2 + 0xa0) = local_8;
    *(float *)(iVar2 + 0xa4) = local_4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665644,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x45c) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665550,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x460) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_0066567c,0);
    if (iVar3 == 0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = *(float *)(iVar3 + 0x14);
    }
    *(float *)(iVar2 + 0x464) = fVar1;
    if (fVar1 < 1.0) {
      *(undefined4 *)(iVar2 + 0x464) = 0x3f800000;
    }
    if (5.0 < *(float *)(iVar2 + 0x464)) {
      *(undefined4 *)(iVar2 + 0x464) = 0x40a00000;
    }
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665594,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x468) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665570,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x46c) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665530,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x470) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665688,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x474) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_00665528,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x3ec) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_006655b4,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x498) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_0066558c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x49c) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_0066566c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4a0) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_0066554c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 1000) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_006655b0,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x478) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_006655ac,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x47c) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_006655c8,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x480) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665610,&DAT_006655c0,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x484) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665544,&DAT_006655a0,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4a4) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665544,&DAT_006655ec,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4a8) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665544,&DAT_006656a4,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x488) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665544,&DAT_006655d0,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x48c) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665544,&DAT_006655f8,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x490) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665544,&DAT_006655b8,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x494) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665544,&DAT_0066553c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4ac) = uVar4;
    FUN_004adf50(&DAT_006655f0,&DAT_006655a4,0);
    uVar4 = __ftol();
    *(undefined4 *)(iVar2 + 0x4b0) = uVar4;
    FUN_00477f20();
    iVar3 = 0;
    if (0 < *(int *)(iVar2 + 0x4b0)) {
      puVar6 = (undefined4 *)(iVar2 + 0x4b4);
      do {
        uVar4 = FUN_004774b0(&param_3,&DAT_006430d0,DAT_00665598 + 6,iVar3);
        FUN_004780e0(uVar4);
        FUN_004780a0();
        iVar5 = FUN_004adf50(&DAT_006655f0,local_20,0);
        if (iVar5 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(iVar5 + 0x14);
        }
        *puVar6 = uVar4;
        iVar3 = iVar3 + 1;
        puVar6 = puVar6 + 1;
        param_1 = local_10;
      } while (iVar3 < *(int *)(iVar2 + 0x4b0));
    }
    iVar3 = FUN_004adf50(&DAT_006655dc,&DAT_00665634,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x414) = uVar4;
    iVar3 = FUN_004adf50(&DAT_006655dc,&DAT_00665634,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x418) = uVar4;
    iVar3 = FUN_004adf50(&DAT_006655dc,&DAT_0066560c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x424) = uVar4;
    iVar3 = FUN_004adf50(&DAT_006655dc,&DAT_0066560c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x428) = uVar4;
    *(float *)(iVar2 + 0x434) = *(float *)(iVar2 + 0x424) * 0.8;
    *(float *)(iVar2 + 0x438) = *(float *)(iVar2 + 0x428) * 0.8;
    iVar3 = FUN_004adf50(&DAT_006655dc,&DAT_00665608,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x41c) = uVar4;
    iVar3 = FUN_004adf50(&DAT_006655dc,&DAT_00665608,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x420) = uVar4;
    iVar3 = FUN_004adf50(&DAT_006655dc,&DAT_00665674,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x42c) = uVar4;
    iVar3 = FUN_004adf50(&DAT_006655dc,&DAT_00665674,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x430) = uVar4;
    *(float *)(iVar2 + 0x43c) = *(float *)(iVar2 + 0x42c) * 0.8;
    *(float *)(iVar2 + 0x440) = *(float *)(iVar2 + 0x430) * 0.8;
    iVar3 = FUN_004adf50(&DAT_006655dc,&DAT_0066569c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x454) = uVar4;
    iVar3 = FUN_004adf50(&DAT_006655dc,&DAT_00665694,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x458) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665624,&DAT_00665520,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x62c) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665624,&DAT_00665524,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x630) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665624,&DAT_00665554,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x634) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665624,&DAT_0066555c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x638) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665624,&DAT_00665548,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x63c) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665624,&DAT_006655d4,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x640) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665624,&DAT_006655cc,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x644) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665624,&DAT_006655c4,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x648) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665624,&DAT_006655bc,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x64c) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665624,&DAT_006655d8,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x650) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665624,&DAT_00665600,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4e8) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665624,&DAT_0066556c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4ec) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665624,&DAT_00665590,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4f0) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665624,&DAT_0066564c,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4f4) = uVar4;
    *(undefined4 *)(iVar2 + 0x444) = 0x479c4000;
    *(undefined4 *)(iVar2 + 0x448) = 0x479c4000;
    *(undefined4 *)(iVar2 + 0x44c) = 0x479c4000;
    *(undefined4 *)(iVar2 + 0x450) = 0x479c4000;
    iVar3 = FUN_004adf50(&DAT_00665544,&DAT_00665668,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4d4) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665544,&DAT_00665540,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4d8) = uVar4;
    iVar3 = FUN_004adf50(&DAT_00665544,&DAT_00665568,0);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x4dc) = uVar4;
    fVar7 = (float10)FUN_004adf20(&DAT_00665544,&DAT_00665638,0);
    *(float *)(iVar2 + 0x4e0) = (float)fVar7;
    fVar7 = (float10)FUN_004adf20(&DAT_00665610,&DAT_0066562c,0);
    *(float *)(iVar2 + 0x5e8) = (float)fVar7;
    fVar7 = (float10)FUN_004adf20(&DAT_00665610,&DAT_00665620,0);
    *(float *)(iVar2 + 0x5ec) = (float)fVar7;
    fVar7 = (float10)FUN_004adf20(&DAT_0066563c,&DAT_00665580,0);
    local_c = (float)fVar7;
    fVar7 = (float10)FUN_004adf20(&DAT_0066563c,&DAT_00665584,0);
    local_8 = (float)fVar7;
    fVar7 = (float10)FUN_004adf20(&DAT_0066563c,&DAT_00665588,0);
    local_4 = (float)fVar7;
    *(float *)(iVar2 + 0x608) = local_c;
    *(float *)(iVar2 + 0x60c) = local_8;
    *(float *)(iVar2 + 0x610) = local_4;
    fVar7 = (float10)FUN_004adf20(&DAT_0066563c,&DAT_00665578,0);
    local_c = (float)fVar7;
    fVar7 = (float10)FUN_004adf20(&DAT_0066563c,&DAT_0066557c,0);
    local_8 = (float)fVar7;
    fVar7 = (float10)FUN_004adf20(&DAT_0066563c,&DAT_00665574,0);
    local_4 = (float)fVar7;
    *(float *)(iVar2 + 0x614) = local_c;
    *(float *)(iVar2 + 0x618) = local_8;
    *(float *)(iVar2 + 0x61c) = local_4;
    fVar7 = (float10)FUN_004adf20(&DAT_0066563c,&DAT_006655e8,0);
    local_c = (float)fVar7;
    fVar7 = (float10)FUN_004adf20(&DAT_0066563c,&DAT_006655e4,0);
    local_8 = (float)fVar7;
    fVar7 = (float10)FUN_004adf20(&DAT_0066563c,&DAT_006655e0,0);
    local_4 = (float)fVar7;
    *(float *)(iVar2 + 0x5f0) = local_c;
    *(float *)(iVar2 + 0x5f4) = local_8;
    *(float *)(iVar2 + 0x5f8) = local_4;
    fVar7 = (float10)FUN_004adf20(&DAT_0066563c,&DAT_00665604,0);
    local_c = (float)fVar7;
    fVar7 = (float10)FUN_004adf20(&DAT_0066563c,&DAT_006655fc,0);
    local_8 = (float)fVar7;
    fVar7 = (float10)FUN_004adf20(&DAT_0066563c,&DAT_00665618,0);
    local_4 = (float)fVar7;
    *(float *)(iVar2 + 0x5fc) = local_c;
    *(float *)(iVar2 + 0x600) = local_8;
    *(float *)(iVar2 + 0x604) = local_4;
    fVar7 = (float10)FUN_004adf20(&DAT_0066563c,&DAT_0066559c,0);
    *(float *)(iVar2 + 0x620) = (float)fVar7;
    fVar7 = (float10)FUN_004adf20(&DAT_0066563c,&DAT_00665628,0);
    *(float *)(iVar2 + 0x624) = (float)fVar7;
    fVar7 = (float10)FUN_004adf20(&DAT_0066563c,&DAT_00665670,0);
    *(float *)(iVar2 + 0x628) = (float)fVar7;
    FUN_004ad460(local_14,param_2);
    FUN_00477f50(s_vehicle_00643908);
    puVar6 = &param_2;
    puVar9 = local_14;
    puVar8 = local_18;
    FUN_004825b0();
    FUN_00482570(puVar8,puVar9,puVar6);
    FUN_004780a0();
    FUN_004abfb0(local_18);
    FUN_004ad430(param_1 + 0xc,iVar2 + 0x4f8);
    FUN_004ad430(param_1 + 0x5c,iVar2 + 0x548);
    FUN_004ad430(param_1 + 0xac,iVar2 + 0x598);
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    return 1;
  }
  return 0;
}


